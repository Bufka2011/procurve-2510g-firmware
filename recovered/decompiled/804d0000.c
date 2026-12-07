/* Ghidra pseudocode, grouped by entry address. */

/* 0x804d018c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804d018c(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = 0;
  iVar1 = FUN_804cfc30();
  if (iVar1 < 0) {
    return iVar1;
  }
  FUN_8055a284(_DAT_80956cd0,0xffffffff);
  puVar2 = _DAT_80956cd4;
  if (_DAT_80956cd4 != (undefined4 *)0x0) {
    do {
      if ((puVar2[1] == param_2) && (puVar2[2] == param_3)) break;
      puVar2 = (undefined4 *)*puVar2;
    } while (puVar2 != (undefined4 *)0x0);
    if (puVar2 != (undefined4 *)0x0) goto LAB_804d0258;
  }
  puVar2 = (undefined4 *)FUN_80559af0(0xc,s_bcm_esw_stk_cb_8087ff60);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = -2;
  }
  else {
    puVar2[1] = param_2;
    puVar2[2] = param_3;
    *puVar2 = 0;
    if (_DAT_80956cd8 == (undefined4 *)0x0) {
      _DAT_80956cd4 = puVar2;
    }
    else {
      *_DAT_80956cd8 = puVar2;
    }
    _DAT_80956cd8 = puVar2;
  }
LAB_804d0258:
  FUN_8055a324(_DAT_80956cd0);
  return iVar3;
}


/* 0x804d0288 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804d0288(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;

  iVar1 = FUN_804cfc30();
  if (-1 < iVar1) {
    FUN_8055a284(_DAT_80956cd0,0xffffffff);
    piVar2 = (int *)0x0;
    piVar3 = _DAT_80956cd4;
    if (_DAT_80956cd4 != (int *)0x0) {
      do {
        if ((piVar3[1] == param_2) && (piVar3[2] == param_3)) break;
        piVar4 = (int *)*piVar3;
        piVar2 = piVar3;
        piVar3 = piVar4;
      } while (piVar4 != (int *)0x0);
      if (piVar3 != (int *)0x0) {
        if (piVar2 == (int *)0x0) {
          _DAT_80956cd4 = (int *)*piVar3;
        }
        else {
          *piVar2 = *piVar3;
        }
        if (_DAT_80956cd8 == piVar3) {
          _DAT_80956cd8 = piVar2;
        }
      }
    }
    FUN_8055a324(_DAT_80956cd0);
    iVar1 = 0;
    if (piVar3 != (int *)0x0) {
      FUN_80559be4(piVar3);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804d037c */

int FUN_804d037c(int param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int *piVar10;
  undefined1 auStack_a0 [52];
  uint local_6c;
  uint local_68;
  uint local_64;
  uint local_60;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  iVar4 = param_1 * 4;
  piVar5 = (int *)(&DAT_80ae8600 + iVar4);
  uVar9 = *(uint *)(*piVar5 + 0x558);
  if (-1 < (int)uVar9) {
    piVar10 = (int *)(&DAT_80ae85f0 + iVar4);
    do {
      if (*(int *)(*piVar5 + 0x55c) < (int)uVar9) {
        return 0;
      }
      uVar2 = uVar9;
      if ((int)uVar9 < 0) {
        uVar2 = uVar9 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x560) >> (uVar9 & 0x1f) & 1) != 0) {
        iVar3 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x40))(param_1,uVar9,auStack_a0);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_28 = local_6c;
        local_24 = local_68;
        local_20 = local_64;
        local_1c = local_60;
        uVar6 = local_6c | *(uint *)(*piVar10 + 0x947c);
        uVar8 = local_68 | *(uint *)(*piVar10 + 0x9480);
        uVar7 = local_64 & ~*(uint *)(*piVar10 + 0x947c);
        uVar2 = local_60 & ~*(uint *)(*piVar10 + 0x9480);
        if (((((local_6c != uVar6) || (local_68 != uVar8)) || (local_64 != uVar7)) ||
            (bVar1 = local_60 != uVar2, local_6c = uVar6, local_68 = uVar8, local_64 = uVar7,
            local_60 = uVar2, bVar1)) &&
           (local_6c = uVar6, local_68 = uVar8, local_64 = uVar7, local_60 = uVar2,
           iVar3 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x44))(param_1,uVar9,auStack_a0),
           iVar3 < 0)) {
          return iVar3;
        }
      }
      uVar9 = uVar9 + 1;
    } while (-1 < (int)uVar9);
  }
  return 0;
}


/* 0x804d0558 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804d0558(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_804d037c();
  if ((((-1 < iVar1) && (iVar1 = FUN_804ef1d0(param_1,param_2,param_3), -1 < iVar1)) &&
      (iVar1 = FUN_804f6fe4(param_1,param_2,param_3), -1 < iVar1)) &&
     ((iVar1 = FUN_804aad44(param_1,param_2,param_3), -1 < iVar1 &&
      (iVar1 = 0, piVar2 = _DAT_80956cd4, _DAT_80956cd4 != (int *)0x0)))) {
    do {
      (*(code *)piVar2[1])(param_1,param_2,param_3,piVar2[2]);
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804d061c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_804d061c(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int *piVar5;
  int local_20;
  int local_1c;

  if (((DAT_808713d0 & 0x10008) == 0x10008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__Port_set__p__d__flags_0x_8087ff70,param_1,param_2,param_3)
    ;
  }
  if ((((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
      (piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar5 == 0)) ||
     ((*(uint *)(*(int *)(&DAT_80ae7c00 + param_1 * 4) + 0x1c) & 0x1000) == 0)) {
    if ((DAT_808713d0 & 0x10004) != 0x10004) {
      return -3;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -3;
    }
    pcVar4 = s_Remote_8087ffb0;
    if (((-1 < param_1) && (param_1 < DAT_80889b40)) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)
       ) {
      pcVar4 = s_Invalid_8087ffa8;
    }
    (*(code *)PTR_FUN_808714d8)(s_STK___s_unit__d_8087ff94,pcVar4,param_1);
    return -3;
  }
  if ((int)param_2 < 0) {
    param_2 = *(uint *)(*piVar5 + 0x618);
  }
  if ((*(uint *)(param_2 * 4 + *piVar5 + 0x678) & 0xc400c1f) == 0) {
    if ((DAT_808713d0 & 0x10004) != 0x10004) {
      return -4;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -4;
    }
    pcVar4 = s_STK__invalid_port___d__d__8087ffb8;
    goto LAB_804d0a28;
  }
  iVar1 = FUN_804cfc30();
  if (iVar1 < 0) {
    if ((DAT_808713d0 & 0x10004) != 0x10004) {
      return iVar1;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return iVar1;
    }
    (*(code *)PTR_FUN_808714d8)(s_STK__init_failure___d__8087ffd4,iVar1);
    return iVar1;
  }
  if ((param_3 & 3) != 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = ((int)uVar2 >> 5) * 4;
    if ((*(uint *)(iVar1 + *piVar5 + 0x340) >> (param_2 & 0x1f) & 1) == 0) {
      if (((param_3 & 0x80) != 0) ||
         ((*(uint *)(iVar1 + *piVar5 + 0x120) >> (param_2 & 0x1f) & 1) == 0)) {
        if ((DAT_808713d0 & 0x10004) != 0x10004) {
          return -4;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -4;
        }
        pcVar4 = s_STK__Invalid_SL_stk_cfg__unit__d_8087ffec;
        goto LAB_804d0a28;
      }
      uVar2 = param_3 | 0x40;
      iVar1 = FUN_8047d22c(param_1,param_2,&local_20,&local_1c);
      if (iVar1 < 0) {
        if ((DAT_808713d0 & 0x10004) != 0x10004) {
          return iVar1;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return iVar1;
        }
        (*(code *)PTR_FUN_808714d8)(s_STK__bcm_port_pause_get_failure___80880018,iVar1);
        return iVar1;
      }
      if (((local_20 != 0) || (local_1c != 0)) &&
         (iVar1 = FUN_8047d2e8(param_1,param_2,0,0), iVar1 < 0)) {
        if ((DAT_808713d0 & 0x10004) != 0x10004) {
          return iVar1;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return iVar1;
        }
        (*(code *)PTR_FUN_808714d8)(s_STK__bcm_port_pause_set_failure___80880040,iVar1);
        return iVar1;
      }
    }
    else {
      if ((param_3 & 0x40) != 0) {
        if ((DAT_808713d0 & 0x10004) != 0x10004) {
          return -4;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -4;
        }
        pcVar4 = s_STK__Invalid_HG_stk_cfg__unit__d_80880068;
        goto LAB_804d0a28;
      }
      uVar2 = param_3 | 0x80;
    }
    uVar3 = param_3 & 0x18;
    param_3 = uVar2;
    if (uVar3 == 0x18) {
      if ((DAT_808713d0 & 0x10004) != 0x10004) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      pcVar4 = s_STK__Dimplex_not_supported__unit_80880094;
LAB_804d0a28:
      (*(code *)PTR_FUN_808714d8)(pcVar4,param_1,param_2);
      return -4;
    }
  }
  if ((param_3 & 0x440) == 0x440) {
    param_3 = param_3 | 4;
  }
  FUN_8055a284(_DAT_80956cd0,0xffffffff);
  iVar1 = FUN_804d0fb4(param_1,param_2,param_3);
  FUN_8055a324(_DAT_80956cd0);
  return iVar1;
}


/* 0x804d0aa0 */

undefined4 FUN_804d0aa0(int param_1,int param_2,int param_3)

{
  int iVar1;

  if ((-1 < param_1) && (iVar1 = param_1 * 4, param_1 < DAT_80889b40)) {
    if (*(int *)(&DAT_80ae8600 + iVar1) == 0) {
      return 0xfffffffd;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae7c00 + iVar1) + 0x1c) & 0x1000) != 0) {
      if (param_2 != 0) {
        FUN_805e4eb0(param_2,*(int *)(&DAT_80ae85f0 + iVar1) + 0x947c,8);
      }
      if (param_3 != 0) {
        FUN_805e4eb0(param_3,*(int *)(&DAT_80ae85f0 + iVar1) + 0x9484,8);
      }
      return 0;
    }
  }
  return 0xfffffffd;
}


/* 0x804d0c1c */

uint FUN_804d0c1c(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;

  if (((DAT_808713d0 & 0x10008) == 0x10008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__Mode_set__flags_0x_x_808800c4,param_1,param_2);
  }
  if (param_1 < 0) {
    return 0xfffffffd;
  }
  if (param_1 < DAT_80889b40) {
    piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (*piVar2 == 0) {
      return 0xfffffffd;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae7c00 + param_1 * 4) + 0x1c) & 0x1000) != 0) {
      if ((param_2 & 0x40) == 0) {
        if ((param_2 & 0x20) == 0) {
          return 0;
        }
        return -(uint)((*(uint *)*piVar2 & 8) != 0) & 0xfffffff0;
      }
      if ((*(uint *)*piVar2 & 8) == 0) {
        uVar1 = FUN_804d28a0(param_1,1);
        return uVar1;
      }
      return 0;
    }
  }
  return 0xfffffffd;
}


/* 0x804d0ea0 */

undefined4 FUN_804d0ea0(void)

{
  return 0;
}


/* 0x804d0ea8 */

undefined4 FUN_804d0ea8(void)

{
  return 0xfffffff0;
}


/* 0x804d0eb0 */

undefined4 FUN_804d0eb0(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    uVar2 = 0xfffffff0;
  }
  else {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    uVar2 = 0;
    if (((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
          (param_2 & 0x1f) & 1) == 0) && (uVar2 = 0xfffffff0, param_3 == 0)) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x804d0f2c */

undefined4 FUN_804d0f2c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  switch(*(undefined4 *)(param_1 * 4 + -0x7f517c80)) {
  case 0:
    uVar1 = FUN_804d0ea0();
    break;
  case 1:
  case 2:
  case 7:
    uVar1 = 0;
    break;
  case 3:
  case 4:
  case 5:
  case 6:
    uVar1 = FUN_804d0ea8();
    break;
  case 8:
  case 9:
  case 10:
  case 0xb:
    uVar1 = FUN_804d0eb0();
  }
  return uVar1;
}


/* 0x804d0fb4 */

void FUN_804d0fb4(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined1 auStack_28 [8];

  if ((((**(uint **)(&DAT_80ae8600 + param_1 * 4) & 8) == 0) && ((param_3 & 0x42) == 0x42)) &&
     (iVar1 = FUN_804d28a0(param_1,1), iVar1 < 0)) {
    return;
  }
  iVar1 = FUN_804d0f2c(param_1,param_2,param_3);
  if (iVar1 < 0) {
    return;
  }
  piVar4 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  FUN_805e4eb0(*piVar4 + 0x948c,*piVar4 + 0x947c,8);
  FUN_805e4eb0(auStack_28,*piVar4 + 0x9484,8);
  if ((param_3 & 2) == 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = ((int)uVar2 >> 5) * 4;
    uVar2 = ~(1 << (param_2 & 0x1f));
    *(uint *)(iVar1 + *piVar4 + 0x947c) = *(uint *)(iVar1 + *piVar4 + 0x947c) & uVar2;
    iVar3 = iVar1 + *piVar4;
    uVar2 = *(uint *)(iVar1 + *piVar4 + 0x9484) & uVar2;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = ((int)uVar2 >> 5) * 4;
    uVar2 = 1 << (param_2 & 0x1f);
    *(uint *)(iVar1 + *piVar4 + 0x947c) = *(uint *)(iVar1 + *piVar4 + 0x947c) | uVar2;
    if ((param_3 & 4) != 0) {
      *(uint *)(iVar1 + *piVar4 + 0x9484) = *(uint *)(iVar1 + *piVar4 + 0x9484) | uVar2;
      goto LAB_804d11a0;
    }
    iVar3 = iVar1 + *piVar4;
    uVar2 = *(uint *)(iVar1 + *piVar4 + 0x9484) & ~uVar2;
  }
  *(uint *)(iVar3 + 0x9484) = uVar2;
LAB_804d11a0:
  FUN_804d0558(param_1,param_2,param_3);
  return;
}


/* 0x804d11d4 */

undefined4 FUN_804d11d4(int param_1,uint param_2)

{
  if (((DAT_808713d0 & 0x10008) == 0x10008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__SL_count_set_to__d_808800e4,param_1,param_2);
  }
  if (param_1 < 0) {
    return 0xfffffffd;
  }
  if (param_1 < DAT_80889b40) {
    if (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0) {
      return 0xfffffffd;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae7c00 + param_1 * 4) + 0x1c) & 0x1000) != 0) {
      if (param_2 < 0x21) {
        return 0xfffffff0;
      }
      return 0xfffffffc;
    }
  }
  return 0xfffffffd;
}


/* 0x804d132c */

void FUN_804d132c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined1 auStack_14 [4];

  iVar1 = FUN_804838e8(param_1,1,param_2,0xffffffff,&local_18,auStack_14);
  if (-1 < iVar1) {
    if (((DAT_808713d0 & 0x10000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_STK__d__modid_set_to__d__mapped___80880100,param_1,param_2,local_18);
    }
    FUN_80484040(param_1,local_18);
  }
  return;
}


/* 0x804d13c8 */

int FUN_804d13c8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_18;
  undefined1 auStack_14 [4];

  iVar1 = FUN_80483f94();
  if (-1 < iVar1) {
    iVar1 = FUN_804838e8(param_1,2,*param_2,0xffffffff,&local_18,auStack_14);
    if (-1 < iVar1) {
      iVar1 = 0;
      *param_2 = local_18;
    }
  }
  return iVar1;
}


/* 0x804d145c */

int FUN_804d145c(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_48 [16];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [2];

  if (((DAT_808713d0 & 0x10008) == 0x10008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__Set_my_modid__d_80880124,param_1,param_2);
  }
  iVar3 = param_1 * 4;
  if ((param_2 < 0) ||
     (piVar5 = (int *)(&DAT_80ae8600 + iVar3), *(int *)(*piVar5 + 0x1218) < param_2)) {
    return -0xd;
  }
  *(int *)(*(int *)(&DAT_80ae85f0 + iVar3) + 8) = param_2;
  uVar4 = *(uint *)(iVar3 + -0x7f517c80);
  if (uVar4 != 0) {
    if (0xb < uVar4) {
      return -0x10;
    }
    if (uVar4 < 9) {
      return -0x10;
    }
    uVar4 = *(uint *)(*piVar5 + 0x558);
    if (-1 < (int)uVar4) {
      do {
        if (*(int *)(*piVar5 + 0x55c) < (int)uVar4) break;
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar5 + 0x560) >> (uVar4 & 0x1f) & 1) != 0) {
          iVar3 = FUN_80598374(param_1,0x1c8,0xffffffff,uVar4,auStack_48);
          if (iVar3 < 0) {
            return iVar3;
          }
          FUN_80572de4(param_1,0x1c8,auStack_48,0xb50,param_2);
          iVar3 = FUN_80598b78(param_1,0x1c8,0xffffffff,uVar4,auStack_48);
          if (iVar3 < 0) {
            return iVar3;
          }
        }
        uVar4 = uVar4 + 1;
      } while (-1 < (int)uVar4);
    }
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar4 = *(uint *)(*piVar5 + 0x338);
    if (-1 < (int)uVar4) {
      do {
        if (*(int *)(*piVar5 + 0x33c) < (int)uVar4) break;
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        iVar3 = ((int)uVar1 >> 5) * 4;
        if ((*(uint *)(iVar3 + *piVar5 + 0x340) >> (uVar4 & 0x1f) & 1) != 0) {
          iVar2 = FUN_80598374(param_1,0x1c8,0xffffffff,uVar4,auStack_48);
          if (iVar2 < 0) {
            return iVar2;
          }
          FUN_80572de4(param_1,0x1c8,auStack_48,0xb50,param_2);
          iVar2 = FUN_80598b78(param_1,0x1c8,0xffffffff,uVar4,auStack_48);
          if (iVar2 < 0) {
            return iVar2;
          }
          if ((*(uint *)(iVar3 + *piVar5 + 0x230) >> (uVar4 & 0x1f) & 1) != 0) {
            uVar6 = FUN_805a09a8(param_1,0x9bb,uVar4,0);
            FUN_8059ef3c(param_1,uVar6,&local_38);
            FUN_805a0204(param_1,0x9bb,&local_38,0xb50,param_2);
            uVar6 = FUN_805a09a8(param_1,0x9bb,uVar4,0);
            FUN_8059f32c(param_1,uVar6,local_38);
          }
        }
        uVar4 = uVar4 + 1;
      } while (-1 < (int)uVar4);
    }
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar6 = *(undefined4 *)(*piVar5 + 0x620);
    iVar3 = FUN_80598374(param_1,0x1c8,0xffffffff,uVar6,auStack_48);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_80572de4(param_1,0x1c8,auStack_48,0xb50,param_2);
    iVar3 = FUN_80598b78(param_1,0x1c8,0xffffffff,uVar6,auStack_48);
    if (iVar3 < 0) {
      return iVar3;
    }
    iVar3 = FUN_80598374(param_1,0x84,0xffffffff,uVar6,auStack_48);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_80572de4(param_1,0x84,auStack_48,0xb50,param_2);
    iVar3 = FUN_80598b78(param_1,0x84,0xffffffff,uVar6,auStack_48);
    if (iVar3 < 0) {
      return iVar3;
    }
    if ((*(uint *)(*piVar5 + 0x11350) & 0x8000000) != 0) {
      for (uVar4 = *(uint *)(*piVar5 + 0x5e0);
          (-1 < (int)uVar4 && ((int)uVar4 <= *(int *)(*piVar5 + 0x5e4))); uVar4 = uVar4 + 1) {
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar5 + 0x5e8) >> (uVar4 & 0x1f) & 1) != 0) {
          uVar6 = FUN_805a09a8(param_1,0x2ab,uVar4,0);
          iVar3 = FUN_8059ef3c(param_1,uVar6,&local_34);
          if (iVar3 < 0) {
            return iVar3;
          }
          FUN_805a0204(param_1,0x2ab,&local_34,0xb50,param_2);
          uVar6 = FUN_805a09a8(param_1,0x2ab,uVar4,0);
          iVar3 = FUN_8059f32c(param_1,uVar6,local_34);
          if (iVar3 < 0) {
            return iVar3;
          }
        }
      }
      uVar7 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620);
      uVar6 = FUN_805a09a8(param_1,0x4da,uVar7,0);
      iVar3 = FUN_8059ef3c(param_1,uVar6,&local_34);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_805a0204(param_1,0x4da,&local_34,0xb50,param_2);
      uVar6 = FUN_805a09a8(param_1,0x4da,uVar7,0);
      iVar3 = FUN_8059f32c(param_1,uVar6,local_34);
      if (iVar3 < 0) {
        return iVar3;
      }
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x100000) != 0) {
      uVar6 = FUN_805a09a8(param_1,0x664,0xfffffff6,0);
      iVar3 = FUN_8059ef3c(param_1,uVar6,local_30);
      if (iVar3 < 0) {
        return iVar3;
      }
      FUN_805a0204(param_1,0x664,local_30,0xb50,param_2);
      uVar6 = FUN_805a09a8(param_1,0x664,0xfffffff6,0);
      iVar3 = FUN_8059f32c(param_1,uVar6,local_30[0]);
      if (iVar3 < 0) {
        return iVar3;
      }
      return 0;
    }
  }
  return 0;
}


/* 0x804d1a50 */

int FUN_804d1a50(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  undefined1 auStack_20 [16];

  *param_2 = 0;
  uVar4 = *(uint *)(param_1 * 4 + -0x7f517c80);
  if (uVar4 != 0) {
    if (0xb < uVar4) {
      return -0x10;
    }
    if (uVar4 < 9) {
      return -0x10;
    }
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar4 = *(uint *)(*piVar5 + 0x4d0);
    if (-1 < (int)uVar4) {
      while ((int)uVar4 <= *(int *)(*piVar5 + 0x4d4)) {
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar5 + 0x4d8) >> (uVar4 & 0x1f) & 1) != 0) {
          iVar2 = FUN_80598374(param_1,0x1c8,0xffffffff,uVar4,auStack_20);
          if (iVar2 < 0) {
            return iVar2;
          }
          uVar3 = FUN_80572dbc(param_1,0x1c8,auStack_20,0xb50);
          *param_2 = uVar3;
          return 0;
        }
        uVar4 = uVar4 + 1;
        if ((int)uVar4 < 0) {
          return 0;
        }
      }
    }
  }
  return 0;
}


/* 0x804d1b74 */

int FUN_804d1b74(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined1 auStack_24 [4];

  if (((DAT_808713d0 & 0x10000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__modport_set__modid__d_to_80880140,param_1,param_2,param_3)
    ;
  }
  if ((param_2 < 0) ||
     (piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4), *(int *)(*piVar5 + 0x1218) < param_2)) {
    iVar1 = -4;
  }
  else {
    uVar4 = *(uint *)(param_1 * 4 + -0x7f517c80);
    if (uVar4 == 9) {
      iVar2 = FUN_805766f4(param_1,param_3,&local_30);
      iVar1 = -0x12;
      if (iVar2 == 0) {
        FUN_8055a284(*(undefined4 *)(*piVar5 + 0xea8c),0xffffffff);
        iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,param_2,auStack_2c);
        if (-1 < iVar1) {
          FUN_80572de4(param_1,0x1bb,auStack_2c,0x750,local_30);
          iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,param_2,auStack_2c);
        }
        FUN_8055a324(*(undefined4 *)(*piVar5 + 0xea8c));
      }
    }
    else {
      iVar1 = -0x10;
      if (8 < uVar4) {
        if (uVar4 < 0xc) {
          iVar2 = FUN_805766f4(param_1,param_3,&local_28);
          iVar1 = -0x12;
          if (iVar2 == 0) {
            piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
            FUN_8055a284(*(undefined4 *)(*piVar5 + 0xea8c),0xffffffff);
            uVar4 = *(uint *)(*piVar5 + 0x5e0);
            iVar1 = 0;
            if (-1 < (int)uVar4) {
              do {
                if (*(int *)(*piVar5 + 0x5e4) < (int)uVar4) break;
                uVar3 = uVar4;
                if ((int)uVar4 < 0) {
                  uVar3 = uVar4 + 0x1f;
                }
                if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar5 + 0x5e8) >> (uVar4 & 0x1f) & 1) != 0)
                {
                  iVar2 = uVar4 * (*(int *)(*piVar5 + 0x1218) + 1) + param_2;
                  iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,iVar2,auStack_24);
                  if (-1 < iVar1) {
                    FUN_80572de4(param_1,0x1bb,auStack_24,0x750,local_28);
                    iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,iVar2,auStack_24);
                  }
                }
                uVar4 = uVar4 + 1;
              } while (-1 < (int)uVar4);
            }
            FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xea8c));
          }
        }
        else {
          iVar1 = -0x10;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804d1e74 */

int FUN_804d1e74(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  if (-1 < param_2) {
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if (param_2 <= *(int *)(*piVar6 + 0x1218)) {
      uVar4 = *(uint *)(param_1 * 4 + -0x7f517c80);
      if (uVar4 == 9) {
        puVar5 = auStack_20;
        FUN_80598374(param_1,0x1bb,0xffffffff,param_2,puVar5);
      }
      else {
        if (uVar4 < 9) {
          return -0x10;
        }
        if (0xb < uVar4) {
          return -0x10;
        }
        FUN_805e5050(auStack_1c,0,4);
        uVar4 = *(uint *)(*piVar6 + 0x228);
        while( true ) {
          if (((int)uVar4 < 0) || (*(int *)(*piVar6 + 0x22c) < (int)uVar4)) goto LAB_804d1fdc;
          uVar1 = uVar4;
          if ((int)uVar4 < 0) {
            uVar1 = uVar4 + 0x1f;
          }
          if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar6 + 0x230) >> (uVar4 & 0x1f) & 1) != 0)
          break;
          uVar4 = uVar4 + 1;
        }
        iVar3 = FUN_80598374(param_1,0x1bb,0xffffffff,
                             uVar4 * (*(int *)(*piVar6 + 0x1218) + 1) + param_2,auStack_1c);
        if (iVar3 < 0) {
          return iVar3;
        }
LAB_804d1fdc:
        puVar5 = auStack_1c;
      }
      uVar2 = FUN_80572dbc(param_1,0x1bb,puVar5,0x750);
      iVar3 = FUN_80576830(param_1,uVar2,param_3);
      return iVar3;
    }
  }
  return -4;
}


/* 0x804d2028 */

void FUN_804d2028(int param_1,undefined4 param_2)

{
  uint uVar1;

  if (((DAT_808713d0 & 0x10008) == 0x10008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__Clearing_mod_port_info_o_8088016c,param_1,param_2);
  }
  uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x618);
  if ((int)uVar1 < 0) {
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x338);
    uVar1 = uVar1 & (int)~uVar1 >> 0x1f;
  }
  FUN_80483ecc(param_1,param_2,uVar1);
  return;
}


/* 0x804d20d0 */

undefined4 FUN_804d20d0(int param_1)

{
  uint uVar1;
  int iVar2;

  if (((DAT_808713d0 & 0x10008) == 0x10008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__Clearing_all_mod_port_in_8088019c,param_1);
  }
  uVar1 = *(uint *)(param_1 * 4 + -0x7f517c80);
  if (uVar1 != 2) {
    if (uVar1 < 2) {
      return 0xfffffff0;
    }
    if (0xb < uVar1) {
      return 0xfffffff0;
    }
    if (uVar1 < 7) {
      return 0xfffffff0;
    }
  }
  iVar2 = 0;
  if (-1 < *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218)) {
    do {
      FUN_80483be0(param_1,iVar2);
      iVar2 = iVar2 + 1;
    } while (iVar2 <= *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218));
  }
  return 0;
}


/* 0x804d21d0 */

int FUN_804d21d0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  uint local_30;
  undefined1 auStack_2c [4];
  uint local_28;
  undefined1 auStack_24 [4];

  if (((DAT_808713d0 & 0x10000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__modport_add__modid__d_to_808801c4,param_1,param_2,param_3)
    ;
  }
  if ((param_2 < 0) ||
     (piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4), *(int *)(*piVar5 + 0x1218) < param_2)) {
    return -4;
  }
  uVar4 = *(uint *)(param_1 * 4 + -0x7f517c80);
  if (uVar4 == 9) {
    local_30 = 0;
    iVar1 = FUN_805766f4(param_1,param_3,&local_30);
    if (iVar1 != 0) {
      return -0x12;
    }
    FUN_8055a284(*(undefined4 *)(*piVar5 + 0xea8c),0xffffffff);
    iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,param_2,auStack_2c);
    if (-1 < iVar1) {
      uVar4 = FUN_80572dbc(param_1,0x1bb,auStack_2c,0x750);
      if ((uVar4 & local_30) != 0) {
        FUN_8055a324(*(undefined4 *)(*piVar5 + 0xea8c));
        return 0;
      }
      FUN_80572de4(param_1,0x1bb,auStack_2c,0x750,uVar4 | local_30);
      iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,param_2,auStack_2c);
    }
  }
  else {
    if (uVar4 < 9) {
      return -0x10;
    }
    if (0xb < uVar4) {
      return -0x10;
    }
    iVar1 = FUN_805766f4(param_1,param_3,&local_28);
    if (iVar1 != 0) {
      return -0x12;
    }
    piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar5 + 0xea8c),0xffffffff);
    uVar4 = *(uint *)(*piVar5 + 0x228);
    iVar1 = 0;
    if (-1 < (int)uVar4) {
      do {
        if (*(int *)(*piVar5 + 0x22c) < (int)uVar4) break;
        uVar2 = uVar4;
        if ((int)uVar4 < 0) {
          uVar2 = uVar4 + 0x1f;
        }
        if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x230) >> (uVar4 & 0x1f) & 1) != 0) {
          iVar3 = uVar4 * (*(int *)(*piVar5 + 0x1218) + 1) + param_2;
          iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,iVar3,auStack_24);
          if (-1 < iVar1) {
            uVar2 = FUN_80572dbc(param_1,0x1bb,auStack_24,0x750);
            if ((uVar2 & local_28) != 0) {
              iVar3 = *piVar5;
              goto LAB_804d24ec;
            }
            FUN_80572de4(param_1,0x1bb,auStack_24,0x750,uVar2 | local_28);
            iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,iVar3,auStack_24);
          }
        }
        uVar4 = uVar4 + 1;
      } while (-1 < (int)uVar4);
    }
  }
  iVar3 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_804d24ec:
  FUN_8055a324(*(undefined4 *)(iVar3 + 0xea8c));
  return iVar1;
}


/* 0x804d2530 */

int FUN_804d2530(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint local_30;
  undefined1 auStack_2c [4];
  uint local_28;
  undefined1 auStack_24 [4];

  if (((DAT_808713d0 & 0x10000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_STK__d__modport_delete__modid__d_808801f0,param_1,param_2,param_3)
    ;
  }
  if (param_2 < 0) {
    return -4;
  }
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar4 + 0x1218) < param_2) {
    return -4;
  }
  uVar3 = *(uint *)(param_1 * 4 + -0x7f517c80);
  if (uVar3 == 9) {
    local_30 = 0;
    iVar1 = FUN_805766f4(param_1,param_3,&local_30);
    if (iVar1 != 0) {
      return -0x12;
    }
    FUN_8055a284(*(undefined4 *)(*piVar4 + 0xea8c),0xffffffff);
    iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,param_2,auStack_2c);
    if (-1 < iVar1) {
      uVar3 = FUN_80572dbc(param_1,0x1bb,auStack_2c,0x750);
      if ((uVar3 & local_30) == 0) {
        iVar1 = *piVar4;
LAB_804d26e4:
        FUN_8055a324(*(undefined4 *)(iVar1 + 0xea8c));
        return -4;
      }
      FUN_80572de4(param_1,0x1bb,auStack_2c,0x750,uVar3 & ~local_30);
      iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,param_2,auStack_2c);
    }
  }
  else {
    if (uVar3 < 9) {
      return -0x10;
    }
    if (0xb < uVar3) {
      return -0x10;
    }
    iVar1 = FUN_805766f4(param_1,param_3,&local_28);
    if (iVar1 != 0) {
      return -0x12;
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_8055a284(*(undefined4 *)(*piVar4 + 0xea8c),0xffffffff);
    uVar3 = *(uint *)(*piVar4 + 0x228);
    iVar1 = 0;
    if (-1 < (int)uVar3) {
      do {
        if (*(int *)(*piVar4 + 0x22c) < (int)uVar3) break;
        uVar2 = uVar3;
        if ((int)uVar3 < 0) {
          uVar2 = uVar3 + 0x1f;
        }
        if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar4 + 0x230) >> (uVar3 & 0x1f) & 1) != 0) {
          iVar5 = uVar3 * (*(int *)(*piVar4 + 0x1218) + 1) + param_2;
          iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,iVar5,auStack_24);
          if (-1 < iVar1) {
            uVar2 = FUN_80572dbc(param_1,0x1bb,auStack_24,0x750);
            if ((uVar2 & local_28) == 0) {
              iVar1 = *piVar4;
              goto LAB_804d26e4;
            }
            FUN_80572de4(param_1,0x1bb,auStack_24,0x750,uVar2 & ~local_28);
            iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,iVar5,auStack_24);
          }
        }
        uVar3 = uVar3 + 1;
      } while (-1 < (int)uVar3);
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xea8c));
  return iVar1;
}


/* 0x804d2890 */

undefined4 FUN_804d2890(void)

{
  return 0xfffffff0;
}


/* 0x804d2898 */

undefined4 FUN_804d2898(void)

{
  return 0;
}


/* 0x804d28a0 */

int FUN_804d28a0(int param_1,int param_2)

{
  uint uVar1;
  char *pcVar2;
  int iVar3;

  iVar3 = -0x10;
  if (((DAT_808713d0 & 0x10008) == 0x10008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    pcVar2 = s__disable__80880240;
    if (param_2 != 0) {
      pcVar2 = &DAT_8088023c;
    }
    (*(code *)PTR_FUN_808714d8)(s_STK__SL_mode_set_unit__d_s_80880220,param_1,pcVar2);
  }
  if (param_2 == 0) {
    return -0x10;
  }
  uVar1 = *(uint *)(param_1 * 4 + -0x7f517c80);
  if (uVar1 < 5) {
    if (uVar1 < 3) {
      if (uVar1 == 0) {
        iVar3 = FUN_804d2898(param_1);
      }
      goto LAB_804d2984;
    }
  }
  else if (uVar1 != 6) goto LAB_804d2984;
  iVar3 = FUN_804d2890(param_1);
LAB_804d2984:
  if (iVar3 == 0) {
    if (param_2 == 0) {
      **(uint **)(&DAT_80ae8600 + param_1 * 4) =
           **(uint **)(&DAT_80ae8600 + param_1 * 4) & 0xfffffff7;
    }
    else {
      **(uint **)(&DAT_80ae8600 + param_1 * 4) = **(uint **)(&DAT_80ae8600 + param_1 * 4) | 8;
    }
  }
  return iVar3;
}


/* 0x804d2a00 */

int FUN_804d2a00(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 auStack_20 [8];

  param_3 = param_2 * 0x80 + param_3;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xea8c),0xffffffff);
  iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,param_3,auStack_20);
  if (-1 < iVar1) {
    FUN_80572de4(param_1,0x1bb,auStack_20,0x750,param_4);
    iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,param_3,auStack_20);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xea8c));
  return iVar1;
}


/* 0x804d2af0 */

int FUN_804d2af0(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [8];

  iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,param_2 * 0x80 + param_3,auStack_18);
  if (-1 < iVar1) {
    param_4[1] = 0;
    *param_4 = param_4[1];
    uVar2 = FUN_80572dbc(param_1,0x1bb,auStack_18,0x750);
    iVar1 = 0;
    *param_4 = uVar2;
  }
  return iVar1;
}


/* 0x804d2b98 */

int FUN_804d2b98(int param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_20 [8];

  param_3 = param_2 * 0x80 + param_3;
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xea8c),0xffffffff);
  iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,param_3,auStack_20);
  if (-1 < iVar1) {
    uVar2 = FUN_80572dbc(param_1,0x1bb,auStack_20,0x750);
    FUN_80572de4(param_1,0x1bb,auStack_20,0x750,uVar2 & ~param_4);
    iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,param_3,auStack_20);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xea8c));
  return iVar1;
}


/* 0x804d2ca4 */

int FUN_804d2ca4(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 auStack_28 [8];

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (((param_3 & ~*(uint *)(*piVar3 + 0x340)) == 0) &&
     ((param_4 & ~*(uint *)(*piVar3 + 0x344)) == 0)) {
    uVar2 = *(uint *)(*piVar3 + 0x1224);
    FUN_8055a284(*(undefined4 *)(*piVar3 + 0xea8c),0xffffffff);
    iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,param_2,auStack_28);
    if (-1 < iVar1) {
      FUN_80572de4(param_1,0x1bb,auStack_28,0x750,param_3 >> (uVar2 & 0x1f));
      iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,param_2,auStack_28);
    }
    FUN_8055a324(*(undefined4 *)(*piVar3 + 0xea8c));
  }
  else {
    iVar1 = -0x12;
  }
  return iVar1;
}


/* 0x804d2dfc */

int FUN_804d2dfc(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_20 [8];

  uVar3 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1224);
  iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,param_2,auStack_20);
  if (-1 < iVar1) {
    iVar2 = FUN_80572dbc(param_1,0x1bb,auStack_20,0x750);
    param_3[1] = 0;
    iVar1 = 0;
    *param_3 = param_3[1];
    *param_3 = iVar2 << (uVar3 & 0x1f);
  }
  return iVar1;
}


/* 0x804d2e9c */

int FUN_804d2e9c(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_28 [8];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (((param_3 & ~*(uint *)(*piVar4 + 0x340)) == 0) &&
     ((param_4 & ~*(uint *)(*piVar4 + 0x344)) == 0)) {
    uVar3 = *(uint *)(*piVar4 + 0x1224);
    FUN_8055a284(*(undefined4 *)(*piVar4 + 0xea8c),0xffffffff);
    iVar1 = FUN_80598374(param_1,0x1bb,0xffffffff,param_2,auStack_28);
    if (-1 < iVar1) {
      uVar2 = FUN_80572dbc(param_1,0x1bb,auStack_28,0x750);
      FUN_80572de4(param_1,0x1bb,auStack_28,0x750,uVar2 & ~(param_3 >> (uVar3 & 0x1f)));
      iVar1 = FUN_80598b78(param_1,0x1bb,0xffffffff,param_2,auStack_28);
    }
    FUN_8055a324(*(undefined4 *)(*piVar4 + 0xea8c));
  }
  else {
    iVar1 = -0x12;
  }
  return iVar1;
}


/* 0x804d3010 */

undefined4
FUN_804d3010(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      uVar1 = FUN_804d2ca4(param_1,param_3,param_4,param_5);
    }
  }
  else {
    uVar1 = FUN_804d2a00(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


/* 0x804d30a8 */

undefined4 FUN_804d30a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      uVar1 = FUN_804d2dfc(param_1,param_3,param_4);
    }
  }
  else {
    uVar1 = FUN_804d2af0();
  }
  return uVar1;
}


/* 0x804d3128 */

undefined4
FUN_804d3128(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      uVar1 = 0xfffffff0;
    }
    else {
      uVar1 = FUN_804d2e9c(param_1,param_3,param_4,param_5);
    }
  }
  else {
    uVar1 = FUN_804d2b98(param_1,param_2,param_3,param_4,param_5);
  }
  return uVar1;
}


/* 0x804d31c0 */

int FUN_804d31c0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(param_1 * 4 + -0x7f6a9320);
  iVar1 = FUN_8055bba0(puVar2,0x140,s_modmap_state_8088024c);
  if (-1 < iVar1) {
    FUN_805e5050(*puVar2,0,0x140);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804d3220 */

int FUN_804d3220(int param_1,int param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int local_28;
  int local_24;

  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if ((*(uint *)(*piVar3 + 0x11348) & 0x8000000) == 0) {
    return -0x10;
  }
  if (0x3f < param_4) {
    return -4;
  }
  if (param_3 == 0xffffffff) {
    FUN_8055a284(*(undefined4 *)(*piVar3 + 0x74d8),0xffffffff);
    *(uint *)(param_2 * 4 + *(int *)(param_1 * 4 + -0x7f6a9320)) = param_4;
    FUN_8055a324(*(undefined4 *)(*piVar3 + 0x74d8));
    return 0;
  }
  if (0x7f < param_3) {
    return -4;
  }
  if ((int)param_3 < (int)param_4) {
    return -4;
  }
  FUN_8055a284(*(undefined4 *)(*piVar3 + 0x74d8),0xffffffff);
  if ((*(uint *)(*piVar3 + 0xc) & 0x1c000) == 0) {
    uVar1 = FUN_805a09a8(param_1,0x785,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_28);
    if (iVar2 < 0) goto LAB_804d3478;
    local_24 = local_28;
    FUN_805a0204(param_1,0x785,&local_24,0xafe,param_3 - param_4);
    if (local_24 != local_28) {
      uVar1 = FUN_805a09a8(param_1,0x785,param_2,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_24);
    }
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x557,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_28);
    if (iVar2 < 0) goto LAB_804d3478;
    local_24 = local_28;
    FUN_805a0204(param_1,0x557,&local_24,0xafb,param_3 - param_4);
    if (local_24 != local_28) {
      uVar1 = FUN_805a09a8(param_1,0x557,param_2,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_24);
      if (-1 < iVar2) {
        uVar1 = FUN_805a09a8(param_1,0x2a3,param_2,0);
        iVar2 = FUN_8059f32c(param_1,uVar1,local_24);
      }
    }
  }
  *(uint *)(param_2 * 4 + *(int *)(param_1 * 4 + -0x7f6a9320)) = param_4;
LAB_804d3478:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8));
  return iVar2;
}


/* 0x804d34c4 */

int FUN_804d34c4(int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 local_20 [2];

  iVar1 = -0x10;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x8000000) != 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
      uVar2 = FUN_805a09a8(param_1,0x785,param_2,0);
      iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = 0x785;
      uVar3 = 0xafe;
    }
    else {
      uVar2 = FUN_805a09a8(param_1,0x557,param_2,0);
      iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      uVar2 = 0x557;
      uVar3 = 0xafb;
    }
    iVar1 = FUN_8059fcc4(param_1,uVar2,local_20[0],uVar3);
    *param_3 = iVar1;
    *param_4 = *(int *)(param_2 * 4 + *(int *)(param_1 * 4 + -0x7f6a9320));
    iVar1 = 0;
    *param_3 = *param_3 + *param_4;
  }
  return iVar1;
}


/* 0x804d3608 */

int FUN_804d3608(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint local_res8;
  int local_resc;
  undefined1 auStack_98 [4];
  int aiStack_94 [15];
  undefined1 auStack_58 [4];
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48 [3];
  int local_3c;
  int local_34;
  int local_2c;

  iVar3 = param_6;
  aiStack_94[1] = DAT_806b3bb0;
  aiStack_94[2] = DAT_806b3bb4;
  aiStack_94[3] = DAT_806b3bb8;
  aiStack_94[4] = DAT_806b3bbc;
  aiStack_94[5] = DAT_806b3bc0;
  aiStack_94[6] = DAT_806b3bc4;
  aiStack_94[7] = DAT_806b3bc8;
  aiStack_94[8] = DAT_806b3bcc;
  aiStack_94[9] = DAT_806b3bd0;
  aiStack_94[10] = DAT_806b3bd4;
  aiStack_94[0xb] = DAT_806b3bd8;
  aiStack_94[0xc] = DAT_806b3bdc;
  aiStack_94[0xd] = DAT_806b3be0;
  if (param_2 == 1) {
    local_34 = ((*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x29c8) -
                *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                          + 0x1c) + 0x1f8) + 0xc)) + 1) / 2;
    local_2c = ((*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x1888) -
                *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                          + 0x1c) + 0xe4) + 0xc)) + 1) / 2;
  }
  else {
    local_34 = 0;
    local_2c = 0;
  }
  local_res8 = param_3;
  local_resc = param_4;
  local_3c = param_2;
  if (param_6 == 0) {
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8),0xffffffff);
    iVar3 = FUN_80598374(param_1,0x39,0xffffffff,local_res8 + local_2c,auStack_58);
    if (-1 < iVar3) {
      FUN_80572574(param_1,0x39,auStack_58,0xdcc,&local_4c);
      FUN_80572574(param_1,0x39,auStack_58,0xae7,local_48);
      FUN_805e5050(auStack_58,0,4);
      iVar3 = -4;
      if (((local_4c == param_5) && (local_48[0] == local_resc)) &&
         (iVar3 = FUN_80598374(param_1,0x7e,0xffffffff,local_48[0] + local_34,auStack_98),
         -1 < iVar3)) {
        iVar3 = 0;
        if (aiStack_94[9] != -1) {
          puVar4 = auStack_98;
          piVar8 = aiStack_94 + 10;
LAB_804d3ca4:
          FUN_80572574(param_1,0x7e,auStack_98,*(undefined4 *)(puVar4 + 0x28),&local_54);
          FUN_80572574(param_1,0x7e,auStack_98,*(undefined4 *)(puVar4 + 0x18),&local_50);
          if ((local_54 != local_res8) || (local_50 != param_5)) goto LAB_804d3e54;
          if (*(int *)(puVar4 + 8) == -1) {
            local_54 = 0;
            *(undefined4 *)(local_resc * 4 + *(int *)(param_1 * 4 + -0x7f6a9320) + 0x20) = 0;
            FUN_80572cb8(param_1,0x7e,auStack_98,*(undefined4 *)(puVar4 + 0x28),&local_54);
            iVar7 = *(int *)(puVar4 + 0x18);
          }
          else {
            iVar7 = iVar3;
            if (*piVar8 != -1) {
              iVar5 = iVar3 * 4;
              piVar8 = aiStack_94 + 10 + iVar3;
              puVar4 = auStack_98 + iVar5;
              piVar9 = aiStack_94 + iVar3 + 6;
              do {
                FUN_80572574(param_1,0x7e,auStack_98,*piVar9,&local_54);
                FUN_80572cb8(param_1,0x7e,auStack_98,*(undefined4 *)(puVar4 + 0x18),&local_54);
                FUN_80572574(param_1,0x7e,auStack_98,*piVar8,&local_54);
                FUN_80572cb8(param_1,0x7e,auStack_98,*(undefined4 *)(puVar4 + 0x28),&local_54);
                piVar6 = (int *)((int)aiStack_94 + iVar5 + 8);
                if (*piVar6 != -1) {
                  FUN_80572574(param_1,0x7e,auStack_98,*piVar6,&local_54);
                  FUN_80572cb8(param_1,0x7e,auStack_98,*(undefined4 *)(puVar4 + 8),&local_54);
                }
                piVar8 = piVar8 + 1;
                iVar5 = iVar5 + 4;
                puVar4 = puVar4 + 4;
                piVar9 = piVar9 + 1;
                iVar7 = iVar7 + 1;
              } while (*piVar8 != -1);
            }
            local_54 = 0;
            FUN_80572cb8(param_1,0x7e,auStack_98,aiStack_94[iVar7 + 5],&local_54);
            FUN_80572cb8(param_1,0x7e,auStack_98,aiStack_94[iVar7 + 9],&local_54);
            iVar7 = aiStack_94[iVar7];
          }
          FUN_80572cb8(param_1,0x7e,auStack_98,iVar7,&local_54);
        }
LAB_804d3e6c:
        if (aiStack_94[iVar3 + 9] == -1) {
          iVar3 = -1;
        }
        else {
          iVar3 = FUN_80598b78(param_1,0x39,0xffffffff,local_res8 + local_2c,auStack_58);
          if (-1 < iVar3) {
            iVar3 = FUN_80598b78(param_1,0x7e,0xffffffff,local_resc + local_34,auStack_98);
          }
          if (local_res8 == 0) {
            *(undefined4 *)(local_3c * 4 + *(int *)(param_1 * 4 + -0x7f6a9320) + 0x120) = 0;
          }
        }
      }
    }
  }
  else {
    if (0x1f < (param_5 + param_6) - 1) {
      return -4;
    }
    FUN_805e5050(auStack_58,0,4);
    FUN_80572cb8(param_1,0x39,auStack_58,0xdcc,&param_5);
    FUN_80572cb8(param_1,0x39,auStack_58,0xae7,&local_resc);
    local_50 = (param_5 + iVar3) - 1;
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8),0xffffffff);
    iVar3 = FUN_80598374(param_1,0x7e,0xffffffff,local_resc + local_34,auStack_98);
    bVar2 = false;
    if (-1 < iVar3) {
      iVar3 = 0;
      if (aiStack_94[9] != -1) {
        piVar8 = (int *)(param_1 * 4 + -0x7f6a9320);
        iVar7 = local_3c * 4;
        puVar4 = auStack_98;
        do {
          FUN_80572574(param_1,0x7e,auStack_98,*(undefined4 *)(puVar4 + 0x28),&local_54);
          if (local_54 == 0) {
            if (local_res8 == 0) {
              *(int *)(local_3c * 4 + *(int *)(param_1 * 4 + -0x7f6a9320) + 0x120) = local_resc + 1;
              iVar5 = iVar3 << 2;
              goto LAB_804d3928;
            }
            iVar5 = iVar3 << 2;
            if (((*(int *)(iVar7 + *piVar8 + 0x120) == 0) ||
                (iVar5 = iVar3 << 2, *(int *)(iVar7 + *piVar8 + 0x120) != local_resc + 1)) ||
               (bVar2)) goto LAB_804d3928;
            bVar2 = true;
          }
          piVar9 = (int *)(puVar4 + 0x2c);
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 4;
        } while (*piVar9 != -1);
      }
      iVar5 = iVar3 << 2;
LAB_804d3928:
      puVar4 = auStack_98 + iVar5;
      if (*(int *)((int)aiStack_94 + iVar5 + 0x24) == -1) {
        iVar3 = -4;
      }
      else {
        if (0 < iVar3) {
          do {
            FUN_80572574(param_1,0x7e,auStack_98,*(undefined4 *)((int)aiStack_94 + iVar5),&local_54)
            ;
            if (local_54 <= local_50) break;
            if (*(int *)(puVar4 + 8) == -1) {
              *(uint *)(local_resc * 4 + *(int *)(param_1 * 4 + -0x7f6a9320) + 0x20) = local_54;
            }
            else {
              FUN_80572cb8(param_1,0x7e,auStack_98,*(undefined4 *)(puVar4 + 8),&local_54);
            }
            iVar3 = iVar3 + -1;
            FUN_80572574(param_1,0x7e,auStack_98,*(undefined4 *)((int)aiStack_94 + iVar5 + 0x10),
                         &local_54);
            FUN_80572cb8(param_1,0x7e,auStack_98,*(undefined4 *)(puVar4 + 0x18),&local_54);
            iVar7 = iVar5 + 0x20;
            iVar5 = iVar5 + -4;
            FUN_80572574(param_1,0x7e,auStack_98,*(undefined4 *)((int)aiStack_94 + iVar7),&local_54)
            ;
            puVar1 = (undefined4 *)(puVar4 + 0x28);
            puVar4 = puVar4 + -4;
            FUN_80572cb8(param_1,0x7e,auStack_98,*puVar1,&local_54);
          } while (0 < iVar3);
        }
        if (aiStack_94[iVar3 + 1] == -1) {
          *(uint *)(local_resc * 4 + *(int *)(param_1 * 4 + -0x7f6a9320) + 0x20) = local_50;
        }
        else {
          FUN_80572cb8(param_1,0x7e,auStack_98,aiStack_94[iVar3 + 1],&local_50);
        }
        FUN_80572cb8(param_1,0x7e,auStack_98,aiStack_94[iVar3 + 5],&param_5);
        FUN_80572cb8(param_1,0x7e,auStack_98,aiStack_94[iVar3 + 9],&local_res8);
        iVar3 = FUN_80598b78(param_1,0x39,0xffffffff,local_res8 + local_2c,auStack_58);
        if (-1 < iVar3) {
          iVar3 = FUN_80598b78(param_1,0x7e,0xffffffff,local_resc + local_34,auStack_98);
        }
      }
    }
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8));
  return iVar3;
LAB_804d3e54:
  piVar9 = (int *)(puVar4 + 0x2c);
  piVar8 = piVar8 + 1;
  iVar3 = iVar3 + 1;
  puVar4 = puVar4 + 4;
  if (*piVar9 == -1) goto LAB_804d3e6c;
  goto LAB_804d3ca4;
}


/* 0x804d3f5c */

int FUN_804d3f5c(int param_1,uint param_2,uint param_3,uint param_4,uint param_5,int param_6)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint local_res8;
  uint local_resc;
  undefined1 auStack_c8 [4];
  int aiStack_c4 [15];
  uint local_88;
  undefined1 auStack_84 [4];
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74 [2];
  uint local_6c;
  uint local_64;
  uint local_5c;
  int local_54;
  int *local_4c;
  undefined1 *local_44;
  int *local_3c;
  int *local_34;
  int *local_2c;

  iVar4 = param_6;
  local_64 = 0xffffffff;
  aiStack_c4[1] = DAT_806b3bb0;
  aiStack_c4[2] = DAT_806b3bb4;
  aiStack_c4[3] = DAT_806b3bb8;
  aiStack_c4[4] = DAT_806b3bbc;
  aiStack_c4[5] = DAT_806b3bc0;
  aiStack_c4[6] = DAT_806b3bc4;
  aiStack_c4[7] = DAT_806b3bc8;
  aiStack_c4[8] = DAT_806b3bcc;
  aiStack_c4[9] = DAT_806b3bd0;
  aiStack_c4[10] = DAT_806b3bd4;
  aiStack_c4[0xb] = DAT_806b3bd8;
  aiStack_c4[0xc] = DAT_806b3bdc;
  aiStack_c4[0xd] = DAT_806b3be0;
  iVar8 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x8000000) == 0) {
    iVar3 = -0x10;
  }
  else {
    local_res8 = param_3;
    local_resc = param_4;
    local_6c = param_2;
    if (((DAT_808713d0 & 0x10008) == 0x10008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)
                (s_STK_unit__d_port__d__Mapping_fmo_8088025c,param_1,param_2,param_3,param_4,param_5
                 ,param_6);
    }
    iVar3 = -4;
    if ((local_res8 < 0x80) && (iVar3 = -4, local_resc < 0x40)) {
      if (-1 < (int)local_6c) {
        if ((*(uint *)(((int)local_6c >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
             (local_6c & 0x1f) & 1) == 0) {
          return -4;
        }
        local_64 = *(uint *)(local_6c * 8 +
                            *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x28));
      }
      iVar3 = param_1 * 4;
      piVar9 = (int *)(&DAT_80ae8600 + iVar3);
      if ((*(uint *)(*piVar9 + 0xc) & 0x1c000) == 0) {
        if (iVar4 == 0) {
          FUN_8055a284(*(undefined4 *)(*piVar9 + 0x74d8),0xffffffff);
          local_5c = (uint)*(ushort *)
                            (*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 800) + 0x14);
          local_44 = auStack_84;
          local_3c = (int *)(iVar3 + -0x7f6a9320);
          local_4c = piVar9;
          if ((**(uint **)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 800) & 0x10000) == 0)
          goto LAB_804d482c;
          bVar2 = *(ushort *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 800) + 0x14) <
                  local_5c;
LAB_804d4c60:
          if (!bVar2) {
            do {
              if (((((*(uint *)(*(int *)(*(int *)(*(int *)(*local_4c + 0x1132c) + 0x1c) + 800) +
                               0x18) & 1 << (local_5c & 0x1f)) != 0) &&
                   (*(char *)(*local_4c + local_5c + 0x8bc) != '\0')) &&
                  ((~local_6c >> 0x1f & (uint)(local_64 != local_5c)) == 0)) &&
                 (iVar8 = FUN_80598374(param_1,0xc6,local_5c,local_res8,local_44), -1 < iVar8)) {
                FUN_80572574(param_1,0xc6,local_44,0xdcb,&local_78);
                FUN_80572574(param_1,0xc6,local_44,0xae1,local_74);
                FUN_805e5050(local_44,0,4);
                iVar8 = -4;
                if (((local_78 == param_5) && (local_74[0] == local_resc)) &&
                   (iVar8 = FUN_80598374(param_1,200,local_5c,local_74[0],auStack_c8), -1 < iVar8))
                {
                  iVar4 = 0;
                  if (aiStack_c4[9] != -1) {
                    piVar9 = aiStack_c4 + 10;
                    local_2c = piVar9;
                    local_34 = aiStack_c4 + 6;
                    iVar8 = 0;
                    do {
                      FUN_80572574(param_1,200,auStack_c8,
                                   *(undefined4 *)((int)aiStack_c4 + iVar8 + 0x24),&local_80);
                      FUN_80572574(param_1,200,auStack_c8,
                                   *(undefined4 *)((int)aiStack_c4 + iVar8 + 0x14),&local_7c);
                      if ((local_80 == local_res8) && (local_7c == param_5)) {
                        if (*(int *)((int)aiStack_c4 + iVar8 + 4) == -1) {
                          local_80 = 0;
                          *(undefined4 *)(local_resc * 4 + *local_3c + 0x20) = 0;
                          FUN_80572cb8(param_1,200,auStack_c8,
                                       *(undefined4 *)((int)aiStack_c4 + iVar8 + 0x24),&local_80);
                          FUN_80572cb8(param_1,200,auStack_c8,
                                       *(undefined4 *)((int)aiStack_c4 + iVar8 + 0x14),&local_80);
                          iVar4 = iVar4 << 2;
                        }
                        else {
                          iVar8 = iVar4;
                          if (*piVar9 != -1) {
                            iVar3 = iVar4 * 4;
                            puVar5 = auStack_c8 + iVar3;
                            piVar9 = local_2c + iVar4;
                            piVar10 = local_34 + iVar4;
                            do {
                              FUN_80572574(param_1,200,auStack_c8,*piVar10,&local_80);
                              FUN_80572cb8(param_1,200,auStack_c8,*(undefined4 *)(puVar5 + 0x18),
                                           &local_80);
                              FUN_80572574(param_1,200,auStack_c8,*piVar9,&local_80);
                              FUN_80572cb8(param_1,200,auStack_c8,*(undefined4 *)(puVar5 + 0x28),
                                           &local_80);
                              piVar7 = (int *)((int)aiStack_c4 + iVar3 + 8);
                              if (*piVar7 != -1) {
                                FUN_80572574(param_1,200,auStack_c8,*piVar7,&local_80);
                                FUN_80572cb8(param_1,200,auStack_c8,*(undefined4 *)(puVar5 + 8),
                                             &local_80);
                              }
                              piVar9 = piVar9 + 1;
                              iVar3 = iVar3 + 4;
                              puVar5 = puVar5 + 4;
                              piVar10 = piVar10 + 1;
                              iVar8 = iVar8 + 1;
                            } while (*piVar9 != -1);
                          }
                          local_80 = 0;
                          FUN_80572cb8(param_1,200,auStack_c8,aiStack_c4[iVar8 + 5],&local_80);
                          FUN_80572cb8(param_1,200,auStack_c8,aiStack_c4[iVar8 + 9],&local_80);
                          FUN_80572cb8(param_1,200,auStack_c8,aiStack_c4[iVar8],&local_80);
                          iVar4 = iVar4 << 2;
                        }
                        goto LAB_804d4b78;
                      }
                      iVar3 = iVar8 + 0x28;
                      piVar9 = piVar9 + 1;
                      iVar4 = iVar4 + 1;
                      iVar8 = iVar8 + 4;
                    } while (*(int *)((int)aiStack_c4 + iVar3) != -1);
                  }
                  iVar4 = iVar4 << 2;
LAB_804d4b78:
                  if (*(int *)((int)aiStack_c4 + iVar4 + 0x24) == -1) {
                    iVar8 = -1;
                    break;
                  }
                  iVar8 = FUN_80598b78(param_1,0xc6,local_5c,local_res8,local_44);
                  if ((iVar8 < 0) ||
                     (iVar8 = FUN_80598b78(param_1,200,local_5c,local_resc,auStack_c8), iVar8 < 0))
                  break;
                  if (local_res8 == 0) {
                    *(undefined4 *)
                     (*(int *)(local_5c * 4 + *local_4c + 0x944) * 4 + *local_3c + 0x120) = 0;
                  }
                }
              }
              local_5c = local_5c + 1;
              if ((**(uint **)(*(int *)(*(int *)(*local_4c + 0x1132c) + 0x1c) + 800) & 0x10000) != 0
                 ) goto code_r0x804d4c40;
LAB_804d482c:
              if ((int)(uint)*(ushort *)
                              (*(int *)(*(int *)(*(int *)(*local_4c + 0x1132c) + 0x1c) + 800) + 0x16
                              ) < (int)local_5c) break;
            } while( true );
          }
          goto LAB_804d4c68;
        }
        if ((param_5 + iVar4) - 1 < 0x20) {
          FUN_805e5050(auStack_84,0,4);
          FUN_80572cb8(param_1,0xc6,auStack_84,0xdcb,&param_5);
          FUN_80572cb8(param_1,0xc6,auStack_84,0xae1,&local_resc);
          local_7c = (param_5 + iVar4) - 1;
          FUN_8055a284(*(undefined4 *)(*piVar9 + 0x74d8),0xffffffff);
          local_5c = (uint)*(ushort *)
                            (*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 800) + 0x14);
          piVar10 = (int *)(iVar3 + -0x7f6a9320);
          local_54 = iVar3;
          if ((**(uint **)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 800) & 0x10000) == 0)
          goto LAB_804d4360;
          iVar4 = *(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 800);
LAB_804d4714:
          if ((int)local_5c <= (int)(uint)*(ushort *)(iVar4 + 0x14)) {
            do {
              if ((((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 800) + 0x18)
                    & 1 << (local_5c & 0x1f)) != 0) &&
                  (*(char *)(*piVar9 + local_5c + 0x8bc) != '\0')) &&
                 ((~local_6c >> 0x1f & (uint)(local_64 != local_5c)) == 0)) {
                iVar8 = FUN_80598374(param_1,200,local_5c,local_resc,auStack_c8);
                bVar2 = false;
                if (-1 < iVar8) {
                  iVar4 = 0;
                  if (aiStack_c4[9] != -1) {
                    iVar8 = 0;
                    do {
                      FUN_80572574(param_1,200,auStack_c8,
                                   *(undefined4 *)((int)aiStack_c4 + iVar8 + 0x24),&local_80);
                      iVar3 = *(int *)(local_5c * 4 + *piVar9 + 0x944);
                      if (local_80 == 0) {
                        if (local_res8 == 0) {
                          *(uint *)(iVar3 * 4 + *(int *)(local_54 + -0x7f6a9320) + 0x120) =
                               local_resc + 1;
                          iVar6 = iVar4 << 2;
                          goto LAB_804d44d8;
                        }
                        iVar3 = iVar3 * 4;
                        if (*(int *)(iVar3 + *piVar10 + 0x120) == 0) {
                          iVar6 = iVar4 << 2;
                          goto LAB_804d44d8;
                        }
                        iVar6 = iVar4 * 4;
                        if ((*(int *)(iVar3 + *piVar10 + 0x120) != local_resc + 1) || (bVar2))
                        goto LAB_804d44d8;
                        bVar2 = true;
                      }
                      iVar3 = iVar8 + 0x28;
                      iVar4 = iVar4 + 1;
                      iVar8 = iVar8 + 4;
                    } while (*(int *)((int)aiStack_c4 + iVar3) != -1);
                  }
                  iVar6 = iVar4 << 2;
LAB_804d44d8:
                  puVar5 = auStack_c8 + iVar6;
                  if (*(int *)((int)aiStack_c4 + iVar6 + 0x24) == -1) {
                    iVar8 = -4;
                  }
                  else {
                    if (0 < iVar4) {
                      do {
                        FUN_80572574(param_1,200,auStack_c8,*(undefined4 *)((int)aiStack_c4 + iVar6)
                                     ,&local_80);
                        if (local_80 <= local_7c) break;
                        if (*(int *)(puVar5 + 8) == -1) {
                          *(uint *)(local_resc * 4 + *piVar10 + 0x20) = local_80;
                        }
                        else {
                          FUN_80572cb8(param_1,200,auStack_c8,*(undefined4 *)(puVar5 + 8),&local_80)
                          ;
                        }
                        iVar4 = iVar4 + -1;
                        FUN_80572574(param_1,200,auStack_c8,
                                     *(undefined4 *)((int)aiStack_c4 + iVar6 + 0x10),&local_80);
                        FUN_80572cb8(param_1,200,auStack_c8,*(undefined4 *)(puVar5 + 0x18),&local_80
                                    );
                        iVar8 = iVar6 + 0x20;
                        iVar6 = iVar6 + -4;
                        FUN_80572574(param_1,200,auStack_c8,*(undefined4 *)((int)aiStack_c4 + iVar8)
                                     ,&local_80);
                        puVar1 = (undefined4 *)(puVar5 + 0x28);
                        puVar5 = puVar5 + -4;
                        FUN_80572cb8(param_1,200,auStack_c8,*puVar1,&local_80);
                      } while (0 < iVar4);
                    }
                    if (aiStack_c4[iVar4 + 1] == -1) {
                      *(uint *)(local_resc * 4 + *piVar10 + 0x20) = local_7c;
                    }
                    else {
                      FUN_80572cb8(param_1,200,auStack_c8,aiStack_c4[iVar4 + 1],&local_7c);
                    }
                    FUN_80572cb8(param_1,200,auStack_c8,aiStack_c4[iVar4 + 5],&param_5);
                    FUN_80572cb8(param_1,200,auStack_c8,aiStack_c4[iVar4 + 9],&local_res8);
                    iVar8 = FUN_80598b78(param_1,0xc6,local_5c,local_res8,auStack_84);
                    if ((iVar8 < 0) ||
                       (iVar8 = FUN_80598b78(param_1,200,local_5c,local_resc,auStack_c8), iVar8 < 0)
                       ) break;
                  }
                }
              }
              local_5c = local_5c + 1;
              if ((**(uint **)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 800) & 0x10000) != 0)
              goto code_r0x804d46fc;
LAB_804d4360:
              if ((int)(uint)*(ushort *)
                              (*(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 800) + 0x16)
                  < (int)local_5c) break;
            } while( true );
          }
LAB_804d4c68:
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8));
          return iVar8;
        }
        iVar3 = -4;
      }
      else if ((int)local_6c < 0) {
        local_88 = 0;
        do {
          iVar3 = FUN_804d3608(param_1,local_88,local_res8,local_resc,param_5,iVar4);
          if (iVar3 < 0) {
            return iVar3;
          }
          local_88 = local_88 + 1;
        } while ((int)local_88 < 2);
      }
      else {
        iVar3 = FUN_80484264(param_1,local_6c,&local_88);
        if ((-1 < iVar3) && (iVar3 = -4, local_88 < 2)) {
          iVar3 = FUN_804d3608(param_1,local_88,local_res8,local_resc,param_5,iVar4);
        }
      }
    }
  }
  return iVar3;
code_r0x804d4c40:
  bVar2 = (int)(uint)*(ushort *)
                      (*(int *)(*(int *)(*(int *)(*local_4c + 0x1132c) + 0x1c) + 800) + 0x14) <
          (int)local_5c;
  goto LAB_804d4c60;
code_r0x804d46fc:
  iVar4 = *(int *)(*(int *)(*(int *)(*piVar9 + 0x1132c) + 0x1c) + 800);
  goto LAB_804d4714;
}


/* 0x804d4cc0 */

int FUN_804d4cc0(int param_1,int param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_90 [8];
  int local_88 [4];
  undefined4 local_78 [4];
  int local_68 [6];
  int local_50;
  undefined1 auStack_4c [4];
  int local_48;
  int local_44 [2];
  int local_3c;
  int local_34;
  int *local_2c;

  local_88[0] = DAT_806b3bb0;
  local_88[1] = DAT_806b3bb4;
  local_88[2] = DAT_806b3bb8;
  local_88[3] = DAT_806b3bbc;
  local_78[0] = DAT_806b3bc0;
  local_78[1] = DAT_806b3bc4;
  local_78[2] = DAT_806b3bc8;
  local_78[3] = DAT_806b3bcc;
  local_68[0] = DAT_806b3bd0;
  local_68[1] = DAT_806b3bd4;
  local_68[2] = DAT_806b3bd8;
  local_68[3] = DAT_806b3bdc;
  local_68[4] = DAT_806b3be0;
  local_3c = param_2;
  local_34 = param_3;
  local_2c = param_4;
  iVar2 = FUN_80484264(param_1,param_2,&local_50);
  if (-1 < iVar2) {
    if (local_50 == 0) {
      iVar3 = 0;
      iVar2 = 0;
    }
    else {
      iVar3 = ((*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x29c8) -
               *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                         + 0x1c) + 0x1f8) + 0xc)) + 1) / 2;
      iVar2 = ((*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x1888) -
               *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                         + 0x1c) + 0xe4) + 0xc)) + 1) / 2;
    }
    FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8),0xffffffff);
    iVar2 = FUN_80598374(param_1,0x39,0xffffffff,local_34 + iVar2,auStack_4c);
    if (-1 < iVar2) {
      FUN_80572574(param_1,0x39,auStack_4c,0xdcc,param_5);
      FUN_80572574(param_1,0x39,auStack_4c,0xae7,local_2c);
      iVar2 = FUN_80598374(param_1,0x7e,0xffffffff,*local_2c + iVar3,auStack_90);
      iVar3 = 0;
      if (-1 < iVar2) {
        if (local_68[0] != -1) {
          iVar4 = 0;
          do {
            FUN_80572574(param_1,0x7e,auStack_90,*(undefined4 *)((int)local_68 + iVar4),&local_48);
            FUN_80572574(param_1,0x7e,auStack_90,*(undefined4 *)((int)local_78 + iVar4),local_44);
            if ((local_48 == local_34) && (*param_5 == local_44[0])) {
              if (*(int *)((int)local_88 + iVar4) == -1) {
                local_48 = *(int *)(*local_2c * 4 + *(int *)(param_1 * 4 + -0x7f6a9320) + 0x20);
              }
              else {
                FUN_80572574(param_1,0x7e,auStack_90,*(undefined4 *)((int)local_88 + iVar4),
                             &local_48);
              }
              *param_6 = (local_48 - local_44[0]) + 1;
              break;
            }
            iVar1 = iVar4 + 4;
            iVar3 = iVar3 + 1;
            iVar4 = iVar4 + 4;
          } while (*(int *)((int)local_68 + iVar1) != -1);
        }
        if (local_68[iVar3] == -1) {
          iVar2 = -7;
        }
        else if ((local_34 == 0) &&
                (*(int *)(local_3c * 4 + *(int *)(param_1 * 4 + -0x7f6a9320) + 0x120) !=
                 *local_2c + 1)) {
          iVar2 = -7;
        }
      }
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8));
  }
  return iVar2;
}


/* 0x804d5094 */

int FUN_804d5094(int param_1,uint param_2,int param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_88 [8];
  int local_80 [4];
  undefined4 local_70 [4];
  int local_60 [6];
  undefined1 auStack_48 [4];
  int local_44;
  int local_40 [3];
  int local_34;
  int *local_2c;

  local_80[0] = DAT_806b3bb0;
  local_80[1] = DAT_806b3bb4;
  local_80[2] = DAT_806b3bb8;
  local_80[3] = DAT_806b3bbc;
  local_70[0] = DAT_806b3bc0;
  local_70[1] = DAT_806b3bc4;
  local_70[2] = DAT_806b3bc8;
  local_70[3] = DAT_806b3bcc;
  local_60[0] = DAT_806b3bd0;
  local_60[1] = DAT_806b3bd4;
  local_60[2] = DAT_806b3bd8;
  local_60[3] = DAT_806b3bdc;
  local_60[4] = DAT_806b3be0;
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = -0x10;
  if ((*(uint *)(*piVar3 + 0x11348) & 0x8000000) != 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -4;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x230) >> (param_2 & 0x1f) & 1) != 0) {
      local_34 = param_3;
      local_2c = param_4;
      if ((*(uint *)(*piVar3 + 0xc) & 0x1c000) == 0) {
        uVar5 = *(undefined4 *)(param_2 * 8 + *(int *)(*(int *)(*piVar3 + 0x1132c) + 0x28));
        FUN_8055a284(*(undefined4 *)(*piVar3 + 0x74d8),0xffffffff);
        iVar1 = FUN_80598374(param_1,0xc6,uVar5,local_34,auStack_48);
        if (-1 < iVar1) {
          FUN_80572574(param_1,0xc6,auStack_48,0xdcb,param_5);
          FUN_80572574(param_1,0xc6,auStack_48,0xae1,local_2c);
          iVar1 = FUN_80598374(param_1,200,uVar5,*local_2c,auStack_88);
          if (-1 < iVar1) {
            iVar6 = 0;
            if (local_60[0] != -1) {
              puVar4 = auStack_88;
              do {
                FUN_80572574(param_1,200,auStack_88,*(undefined4 *)(puVar4 + 0x28),&local_44);
                FUN_80572574(param_1,200,auStack_88,*(undefined4 *)(puVar4 + 0x18),local_40);
                if ((local_44 == local_34) && (*param_5 == local_40[0])) {
                  if (*(int *)(puVar4 + 8) == -1) {
                    local_44 = *(int *)(*local_2c * 4 + *(int *)(param_1 * 4 + -0x7f6a9320) + 0x20);
                  }
                  else {
                    FUN_80572574(param_1,200,auStack_88,*(undefined4 *)(puVar4 + 8),&local_44);
                  }
                  *param_6 = (local_44 - local_40[0]) + 1;
                  break;
                }
                piVar3 = (int *)(puVar4 + 0x2c);
                iVar6 = iVar6 + 1;
                puVar4 = puVar4 + 4;
              } while (*piVar3 != -1);
            }
            if (local_60[iVar6] == -1) {
              iVar1 = -7;
            }
            else if ((local_34 == 0) &&
                    (*(int *)(param_2 * 4 + *(int *)(param_1 * 4 + -0x7f6a9320) + 0x120) !=
                     *local_2c + 1)) {
              iVar1 = -7;
            }
          }
        }
        FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8));
      }
      else {
        iVar1 = FUN_804d4cc0(param_1,param_2,param_3,param_4,param_5,param_6);
      }
    }
  }
  return iVar1;
}


/* 0x804d5454 */

undefined4 FUN_804d5454(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int local_18;
  int local_14;

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = 0xfffffff0;
  if ((*(uint *)(*piVar4 + 0x11348) & 0x8000000) != 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xfffffffc;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar4 + 0x230) >> (param_2 & 0x1f) & 1) != 0) {
      if ((*(uint *)(*piVar4 + 0xc) & 0x1c000) == 0) {
        uVar1 = 0xfffffffc;
        if (param_3 == param_2 - 1) {
          uVar1 = 0;
        }
      }
      else {
        uVar1 = 0xfffffffc;
        if (param_3 < 2) {
          FUN_8055a284(*(undefined4 *)(*piVar4 + 0x74d8),0xffffffff);
          uVar1 = FUN_805a09a8(param_1,0x557,param_2,0);
          iVar3 = FUN_8059ef3c(param_1,uVar1,&local_18);
          if (-1 < iVar3) {
            local_14 = local_18;
            FUN_805a0204(param_1,0x557,&local_14,0x81e,param_3 != 0);
            if (local_14 != local_18) {
              uVar1 = FUN_805a09a8(param_1,0x557,param_2,0);
              iVar3 = FUN_8059f32c(param_1,uVar1,local_14);
              if (-1 < iVar3) {
                uVar1 = FUN_805a09a8(param_1,0x2a3,param_2,0);
                FUN_8059f32c(param_1,uVar1,local_14);
              }
            }
          }
          FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8));
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804d5608 */

int FUN_804d5608(int param_1,uint param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_18 [2];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar1 = -0x10;
  if ((*(uint *)(*piVar4 + 0x11348) & 0x8000000) != 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -4;
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar4 + 0x230) >> (param_2 & 0x1f) & 1) != 0) {
      if ((*(uint *)(*piVar4 + 0xc) & 0x1c000) == 0) {
        iVar1 = param_2 - 1;
      }
      else {
        uVar3 = FUN_805a09a8(param_1,0x557,param_2,0);
        iVar1 = FUN_8059ef3c(param_1,uVar3,local_18);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_8059fcc4(param_1,0x557,local_18[0],0x81e);
      }
      *param_3 = iVar1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804d576c */

undefined4 FUN_804d576c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int local_20;
  int local_1c;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x8000000) == 0) {
    return 0xfffffff0;
  }
  if (((DAT_808713d0 & 0x10008) == 0x10008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    puVar3 = &DAT_808802d0;
    if (param_3 != 0) {
      puVar3 = &DAT_808802cc;
    }
    (*(code *)PTR_FUN_808714d8)(s_STK__d___sabling_mod_mapping_por_808802a4,param_1,puVar3,param_2);
  }
  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8),0xffffffff);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
    uVar1 = FUN_805a09a8(param_1,0x785,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_20);
    if (iVar2 < 0) goto LAB_804d5974;
    local_1c = local_20;
    FUN_805a0204(param_1,0x785,&local_1c,0x4f0,param_3 != 0);
    FUN_805a0204(param_1,0x785,&local_1c,0x81d,param_3 != 0);
    if (local_1c == local_20) goto LAB_804d5974;
    uVar1 = 0x785;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x557,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_20);
    if (iVar2 < 0) goto LAB_804d5974;
    local_1c = local_20;
    FUN_805a0204(param_1,0x557,&local_1c,0x81d,param_3 != 0);
    if (local_1c == local_20) goto LAB_804d5974;
    uVar1 = FUN_805a09a8(param_1,0x557,param_2,0);
    iVar2 = FUN_8059f32c(param_1,uVar1,local_1c);
    if (iVar2 < 0) goto LAB_804d5974;
    uVar1 = 0x2a3;
  }
  uVar1 = FUN_805a09a8(param_1,uVar1,param_2,0);
  FUN_8059f32c(param_1,uVar1,local_1c);
LAB_804d5974:
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x74d8));
  return 0;
}


/* 0x804d59bc */

int FUN_804d59bc(int param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_20;
  undefined4 local_1c;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x8000000) == 0) {
    return -0x10;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) == 0) {
    uVar1 = FUN_805a09a8(param_1,0x785,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_1c);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_8059fcc4(param_1,0x785,local_1c,0x81d);
    uVar1 = 0x785;
    local_20 = local_1c;
  }
  else {
    uVar1 = FUN_805a09a8(param_1,0x557,param_2,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_20);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_8059fcc4(param_1,0x557,local_20,0x81d);
    uVar1 = FUN_805a09a8(param_1,0x2a3,param_2,0);
    iVar3 = FUN_8059ef3c(param_1,uVar1,&local_20);
    if (iVar3 < 0) {
      return iVar3;
    }
    uVar1 = 0x2a3;
  }
  iVar3 = FUN_8059fcc4(param_1,uVar1,local_20,0x4f0);
  *param_3 = (uint)(iVar2 != 0 && iVar3 != 0);
  return -(uint)((uint)(iVar2 != 0 || iVar3 != 0) != *param_3);
}


/* 0x804d5c04 */

int FUN_804d5c04(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 *param_5,undefined4 *param_6)

{
  int iVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    piVar2 = (int *)(param_1 * 4 + -0x7f517c40);
    if (*piVar2 == 0) {
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = param_3;
      }
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = param_4;
      }
      iVar1 = 0;
    }
    else {
      iVar1 = (*(code *)*piVar2)(param_1,param_2,param_3,param_4,param_5,param_6);
      if (iVar1 < 0) {
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = param_3;
        }
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = param_4;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804d5cf0 */

int FUN_804d5cf0(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  uint local_30 [4];

  iVar1 = FUN_8055dc88(param_1,s_bcm_stat_pbmp_808802e0);
  if (iVar1 == 0) {
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    FUN_805e4eb0(local_30,*piVar6 + 0x4d8,8);
    if ((*(uint *)(*piVar6 + 0x11344) & 0x40000) != 0) {
      iVar1 = *(int *)(*piVar6 + 0x620);
      if (iVar1 < 0) {
        iVar1 = iVar1 + 0x1f;
      }
      local_30[iVar1 >> 5] = local_30[iVar1 >> 5] | 1 << (*(uint *)(*piVar6 + 0x620) & 0x1f);
    }
  }
  else {
    FUN_8055de00(local_30,param_1,s_bcm_stat_pbmp_808802f0,0);
  }
  uVar2 = FUN_80559fb8();
  uVar8 = 1000000;
  if ((uVar2 & 0x400000) != 0) {
    uVar8 = 25000000;
  }
  uVar8 = FUN_8055ddc8(param_1,s_bcm_stat_interval_80880300,uVar8);
  uVar3 = FUN_8055ddc8(param_1,s_bcm_stat_flags_80880314,1);
  iVar1 = FUN_8055ddc8(param_1,s_bcm_stat_jumbo_80880324,0x5ee);
  piVar6 = (int *)(param_1 * 4 + -0x7f517c00);
  *piVar6 = iVar1;
  if (0x3a11 < *piVar6 - 0x5eeU) {
    *piVar6 = 0x5ee;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    iVar1 = FUN_80482024(param_1,0xffffffff,0x50,0x100);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80482024(param_1,0xffffffff,0x51,0x1000);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80482024(param_1,0xffffffff,0x52,0x4000);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80482024(param_1,0xffffffff,0x59,0x50);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80482024(param_1,0xffffffff,0x5a,0xa0);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80482024(param_1,0xffffffff,0x5b,0x40);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80482024(param_1,0xffffffff,0x5c,0x40000);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80482024(param_1,0xffffffff,0x5d,0x11);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar1 = FUN_80482024(param_1,0xffffffff,0x5e,0x88);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d0);
    if (-1 < (int)uVar2) {
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      puVar7 = (undefined4 *)(param_1 * 4 + -0x7f517c00);
      do {
        if (*(int *)(*piVar6 + 0x4d4) < (int)uVar2) break;
        uVar4 = uVar2;
        if ((int)uVar2 < 0) {
          uVar4 = uVar2 + 0x1f;
        }
        iVar1 = ((int)uVar4 >> 5) * 4;
        if ((*(uint *)(iVar1 + *piVar6 + 0x4d8) >> (uVar2 & 0x1f) & 1) != 0) {
          if (((*(uint *)(iVar1 + *piVar6 + 0x120) >> (uVar2 & 0x1f) & 1) == 0) &&
             ((*(uint *)(iVar1 + *piVar6 + 0x98) >> (uVar2 & 0x1f) & 1) == 0)) {
            local_30[2] = 0;
            local_30[3] = *puVar7;
            uVar5 = FUN_805a09a8(param_1,0x661,uVar2,0);
            FUN_8059f22c(param_1,0x661,uVar5,local_30[2],local_30[3]);
          }
          else {
            uVar5 = FUN_805a09a8(param_1,0x3a0,uVar2,0);
            FUN_8059f32c(param_1,uVar5,*puVar7);
          }
        }
        uVar2 = uVar2 + 1;
      } while (-1 < (int)uVar2);
    }
  }
  uVar2 = FUN_80559fb8();
  if (((uVar2 & 0xb0000) != 0) && (uVar2 = FUN_80559fb8(), (uVar2 & 0x400000) == 0)) {
    return 0;
  }
  iVar1 = FUN_8056771c(param_1,local_30[0],local_30[1],0);
  if ((-1 < iVar1) &&
     (iVar1 = FUN_8056a5bc(param_1,uVar3,uVar8,local_30[0],local_30[1]), -1 < iVar1)) {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804d6110 */

void FUN_804d6110(void)

{
  FUN_8056aa7c();
  return;
}


/* 0x804d6130 */

int FUN_804d6130(int param_1,uint param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int local_30 [2];
  int local_28;
  int local_24;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  iVar1 = -0x12;
  if (((*(uint *)(iVar4 + *piVar2 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
     (iVar1 = -0x12, *(int *)(param_2 * 4 + *piVar2 + 0x678) != 0)) {
    if (param_2 == *(uint *)(*piVar2 + 0x620)) {
      if (param_3 == 1) {
        *param_4 = 0;
        param_4[1] = *(int *)(*piVar2 + 0x13dc);
        iVar1 = 0;
      }
      else if (param_3 == 0) {
        *param_4 = 0;
        param_4[1] = *(int *)(*piVar2 + 0x13e0);
        iVar1 = 0;
      }
      else if (param_3 == 6) {
        *param_4 = 0;
        param_4[1] = *(int *)(*piVar2 + 0x13e8);
        iVar1 = 0;
      }
      else if (param_3 == 7) {
        *param_4 = 0;
        param_4[1] = *(int *)(*piVar2 + 0x13e4);
        iVar1 = 0;
      }
      else {
        param_4[1] = 0;
        *param_4 = param_4[1];
        iVar1 = 0;
      }
    }
    else {
      if ((((*(uint *)(iVar4 + *piVar2 + 0x98) >> (param_2 & 0x1f) & 1) == 0) ||
          ((*(uint *)(*piVar2 + 0x11340) & 0x4000000) == 0)) &&
         (((*(uint *)(*piVar2 + 0xc) & 0x1ff300) == 0 ||
          ((*(uint *)(iVar4 + *piVar2 + 0x120) >> (param_2 & 0x1f) & 1) == 0)))) {
        iVar1 = FUN_8058b030(param_1,param_2,local_30);
        if (iVar1 < 0) {
          return iVar1;
        }
        if (local_30[0] != 2) {
          if (local_30[0] == 3) {
            uVar3 = param_2;
            if ((int)param_2 < 0) {
              uVar3 = param_2 + 0x1f;
            }
            iVar1 = ((int)uVar3 >> 5) * 4;
            if ((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
                 (param_2 & 0x1f) & 1) == 0) {
              iVar1 = FUN_8050b120(param_1,param_2,param_3,param_4);
              return iVar1;
            }
            iVar4 = FUN_804d7c80(param_1,param_2,param_3,param_4);
            if (iVar4 < 0) {
              return iVar4;
            }
            if ((*(uint *)(iVar1 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x3c8) >>
                 (param_2 & 0x1f) & 1) != 0) {
              iVar1 = FUN_804ff8b0(param_1,param_2,param_3,&local_28,0);
              if (iVar1 < 0) {
                return iVar1;
              }
              uVar3 = param_4[1];
              param_4[1] = param_4[1] + local_24;
              if ((uint)param_4[1] < uVar3) {
                iVar1 = *param_4 + 1;
              }
              else {
                iVar1 = *param_4;
              }
              *param_4 = iVar1 + local_28;
              return 0;
            }
          }
          else {
            FUN_800ee044(s_Assertion_failed__0__file_stat_c_80880334);
          }
          return 0;
        }
      }
      iVar1 = FUN_804ff8b0(param_1,param_2,param_3,param_4,1);
    }
  }
  return iVar1;
}


/* 0x804d6474 */

undefined4 FUN_804d6474(int param_1,uint param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_c;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  uVar1 = 0xffffffee;
  if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
        (param_2 & 0x1f) & 1) != 0) &&
     (uVar1 = 0xffffffee, *(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0
     )) {
    uVar1 = FUN_804820ec();
    *param_4 = local_c;
  }
  return uVar1;
}


/* 0x804d6508 */

uint FUN_804d6508(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint local_10 [2];

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  uVar1 = 0xffffffee;
  if (((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar2 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
     (uVar1 = 0xffffffee, *(int *)(param_2 * 4 + *piVar2 + 0x678) != 0)) {
    if (param_2 == *(uint *)(*piVar2 + 0x620)) {
      *(undefined4 *)(*piVar2 + 0x13e0) = 0;
      *(undefined4 *)(*piVar2 + 0x13dc) = 0;
      *(undefined4 *)(*piVar2 + 0x13e8) = 0;
      uVar1 = 0;
      *(undefined4 *)(*piVar2 + 0x13e4) = 0;
    }
    else {
      local_10[1] = 0;
      local_10[0] = 0;
      local_10[(int)uVar3 >> 5] = local_10[(int)uVar3 >> 5] | 1 << (param_2 & 0x1f);
      uVar1 = FUN_8056771c(param_1,local_10[0],local_10[1],0);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804d65fc */

int FUN_804d65fc(int param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_30 [2];

  local_30[0] = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    return -0x10;
  }
  if (8 < param_3 - 0x50) {
    if (param_3 < 0x59) {
      return -4;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      if (0x67 < param_3) {
        return -4;
      }
    }
    else if (100 < param_3) {
      return -4;
    }
  }
  if ((((((2 < param_3 - 0x50) && (5 < param_3 - 0x59)) || (param_3 == 0x50 && param_4 == 0x100)) ||
       (((param_3 == 0x51 && param_4 == 0x1000 || (param_3 == 0x52 && param_4 == 0x4000)) ||
        ((param_3 == 0x59 && param_4 == 0x50 ||
         ((param_3 == 0x5a && param_4 == 0xa0 || (param_3 == 0x5b && param_4 == 0x40)))))))) ||
      (param_3 == 0x5c && param_4 == 0x40000)) ||
     ((param_3 == 0x5d && param_4 == 0x11 || (iVar1 = -0xf, param_3 == 0x5e && param_4 == 0x88)))) {
    uVar4 = param_2;
    if ((int)param_2 < 0) {
      uVar4 = param_2 + 0x1f;
    }
    if ((((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
           (param_2 & 0x1f) & 1) != 0) &&
        (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) != 0)) ||
       (iVar1 = -0x12, param_2 == 0xffffffff)) {
      iVar1 = 0;
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      puVar5 = (undefined4 *)0x80880368;
      iVar7 = 0;
      do {
        if ((*(uint *)((int)&DAT_80880360 + iVar7) == param_3) &&
           ((*(uint *)(*piVar6 + 0xc) & 0x1ff200) != 0)) {
          uVar3 = FUN_805a09a8(param_1,*puVar5,0xfffffff6,0);
          iVar2 = FUN_8059ef3c(param_1,uVar3,local_30);
          if (iVar2 < 0) {
            return iVar2;
          }
          if ((*(uint *)(*piVar6 + 0xc) & 0x1ff200) != 0) {
            if ((*(uint *)(*piVar6 + 0x11354) & 2) == 0) {
              uVar4 = -(uint)((*(uint *)(*piVar6 + 0xc) & 0x1c000) != 0) | 0x7ffffff;
            }
            else {
              uVar4 = 0x1fffffff;
            }
            FUN_805a0204(param_1,*puVar5,local_30,0xe6,param_4 & uVar4);
          }
          iVar2 = FUN_8059f32c(param_1,uVar3,local_30[0]);
          if (iVar2 < 0) {
            return iVar2;
          }
        }
        puVar5 = puVar5 + 3;
        iVar1 = iVar1 + 1;
        iVar7 = iVar7 + 0xc;
      } while (iVar1 < 9);
      iVar7 = 0;
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar1 = 0;
      do {
        if (*(uint *)((int)&DAT_808803cc + iVar1) == param_3) {
          if ((*(uint *)(*piVar6 + 0xc) & 0x1ff200) == 0) {
            FUN_80567944(param_1,*(undefined4 *)(iVar1 + -0x7f77fc30),0,0);
            return 0;
          }
          uVar3 = FUN_805a09a8(param_1,*(undefined4 *)(iVar1 + -0x7f77fc2c),0xfffffff6,0);
          iVar7 = FUN_8059ef3c(param_1,uVar3,local_30);
          if (iVar7 < 0) {
            return iVar7;
          }
          if ((*(uint *)(*piVar6 + 0x11354) & 2) == 0) {
            uVar4 = -(uint)((*(uint *)(*piVar6 + 0xc) & 0x1c000) != 0) & 0xfffffff | 0x1fffff;
          }
          else {
            uVar4 = 0x7fffff;
          }
          FUN_805a0204(param_1,*(undefined4 *)(iVar1 + -0x7f77fc2c),local_30,0xe6,param_4 & uVar4);
          iVar1 = FUN_8059f32c(param_1,uVar3,local_30[0]);
          if (iVar1 < 0) {
            return iVar1;
          }
          return 0;
        }
        iVar7 = iVar7 + 1;
        iVar1 = iVar1 + 0xc;
      } while (iVar7 < 0xf);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804d6ac8 */

int FUN_804d6ac8(int param_1,uint param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 local_28 [2];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    return -0x10;
  }
  if (8 < param_3 - 0x50) {
    if (param_3 < 0x59) {
      return -4;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      if (0x67 < param_3) {
        return -4;
      }
    }
    else if (100 < param_3) {
      return -4;
    }
  }
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 0x1f;
  }
  iVar1 = -0x12;
  if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar5 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) {
    iVar1 = 0;
    if (*(int *)(param_2 * 4 + *piVar5 + 0x678) == 0) {
      iVar1 = -0x12;
    }
    else {
      puVar6 = (undefined4 *)0x80880368;
      iVar3 = 0;
      do {
        if (*(uint *)((int)&DAT_80880360 + iVar3) == param_3) {
          if ((*(uint *)(*piVar5 + 0xc) & 0x1ff200) != 0) {
            uVar2 = FUN_805a09a8(param_1,*puVar6,0xfffffff6,0);
            iVar1 = FUN_8059ef3c(param_1,uVar2,local_28);
            if (iVar1 < 0) {
              return iVar1;
            }
            if ((*(uint *)(*piVar5 + 0xc) & 0x1ff200) != 0) {
              uVar2 = FUN_8059fcc4(param_1,*puVar6,local_28[0],0xe6);
              *param_4 = uVar2;
            }
          }
          break;
        }
        puVar6 = puVar6 + 3;
        iVar1 = iVar1 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar1 < 9);
      iVar3 = 0;
      puVar6 = (undefined4 *)0x808803d4;
      iVar1 = 0;
      do {
        if (*(uint *)((int)&DAT_808803cc + iVar1) == param_3) {
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
            uVar2 = FUN_805a09a8(param_1,*puVar6,0xfffffff6,0);
            iVar1 = FUN_8059ef3c(param_1,uVar2,local_28);
            if (iVar1 < 0) {
              return iVar1;
            }
            if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
              return 0;
            }
            uVar2 = FUN_8059fcc4(param_1,*puVar6,local_28[0],0xe6);
            *param_4 = uVar2;
            return 0;
          }
          break;
        }
        puVar6 = puVar6 + 3;
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + 0xc;
      } while (iVar3 < 0xf);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804d6d74 */

undefined4 FUN_804d6d74(int param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;

  if (param_2 != 2) {
    if (param_2 != 1) {
      return 0xfffffffc;
    }
    switch(param_3) {
    case 0x28:
      *param_4 = 0;
      return 0;
    case 0x29:
      uVar2 = 1;
      break;
    case 0x2a:
      uVar2 = 2;
      break;
    case 0x2b:
      uVar2 = 3;
      break;
    case 0x2c:
      uVar2 = 4;
      break;
    case 0x2d:
      uVar2 = 5;
      break;
    case 0x2e:
      uVar2 = 6;
      break;
    case 0x2f:
      uVar2 = 7;
      break;
    case 0x30:
      uVar2 = 8;
      break;
    case 0x31:
      uVar2 = 9;
      break;
    case 0x32:
      uVar2 = 10;
      break;
    case 0x33:
      uVar2 = 0xb;
      break;
    case 0x34:
      uVar2 = 0xc;
      break;
    case 0x35:
      uVar2 = 0xd;
      break;
    case 0x36:
      uVar2 = 0xe;
      break;
    case 0x37:
      uVar2 = 0xf;
      break;
    case 0x38:
      uVar2 = 0x10;
      break;
    case 0x39:
      uVar2 = 0x11;
      break;
    case 0x3a:
      uVar2 = 0x12;
      break;
    case 0x3b:
      uVar2 = 0x13;
      break;
    case 0x3c:
      uVar2 = 0x14;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x100200) != 0) break;
      uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
      uVar2 = 0x14;
      goto joined_r0x804d726c;
    case 0x3d:
      uVar2 = 0x15;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x100200) != 0) break;
      uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
      uVar2 = 0x15;
      goto joined_r0x804d730c;
    case 0x3e:
      uVar2 = 0x16;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x100200) != 0) break;
      uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
      uVar2 = 0x16;
      goto joined_r0x804d730c;
    case 0x3f:
      uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
      uVar2 = 0x17;
      goto joined_r0x804d7374;
    case 0x40:
      uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
      uVar2 = 0x18;
joined_r0x804d7374:
      uVar1 = uVar1 & 0x1c000;
      goto joined_r0x804d7374;
    case 0x41:
      uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
      uVar2 = 0x19;
joined_r0x804d726c:
      uVar1 = uVar1 & 0x1c000;
      goto joined_r0x804d7374;
    case 0x42:
      uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
      uVar2 = 0x1a;
joined_r0x804d730c:
      uVar1 = uVar1 & 0x1c000;
joined_r0x804d7374:
      if (uVar1 == 0) {
LAB_804d7438:
        return 0xfffffff0;
      }
      break;
    case 0x43:
      uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000;
      uVar2 = 0x1b;
      goto joined_r0x804d7374;
    case 0x44:
    case 0x45:
    case 0x46:
    case 0x47:
    case 0x48:
      goto LAB_804d7438;
    default:
      goto LAB_804d7438;
    }
    goto LAB_804d7418;
  }
  switch(param_3) {
  case 0:
    *param_4 = 0;
    return 0;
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
    uVar2 = 4;
    break;
  case 5:
    uVar2 = 5;
    break;
  case 6:
    uVar2 = 6;
    break;
  case 7:
    uVar2 = 7;
    break;
  case 8:
    uVar2 = 8;
    break;
  case 9:
    uVar2 = 9;
    break;
  case 10:
    uVar2 = 10;
    break;
  case 0xb:
    uVar2 = 0xb;
    break;
  case 0xc:
    uVar2 = 0xc;
    break;
  case 0xd:
    uVar2 = 0xd;
    break;
  case 0xe:
    uVar2 = 0xe;
    break;
  case 0xf:
    uVar2 = 0xf;
    break;
  case 0x10:
    uVar2 = 0x10;
    break;
  case 0x11:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
    uVar2 = 0x11;
    goto joined_r0x804d6e84;
  case 0x12:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
    uVar2 = 0x12;
joined_r0x804d6e84:
    if ((uVar1 & 0x1ff200) == 0) {
      return 0xfffffffc;
    }
    break;
  case 0x13:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      return 0xfffffff0;
    }
    uVar2 = 0x13;
    break;
  case 0x14:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
    uVar2 = 0x13;
    goto joined_r0x804d726c;
  case 0x15:
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1c000) != 0) {
      return 0xfffffff0;
    }
    uVar2 = 0x14;
    break;
  case 0x16:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
    uVar2 = 0x14;
    goto joined_r0x804d730c;
  case 0x17:
    uVar2 = 0x15;
    break;
  case 0x18:
    uVar2 = 0x16;
    break;
  case 0x19:
    uVar2 = 0x17;
    break;
  case 0x1a:
    uVar2 = 0x18;
    break;
  case 0x1b:
    uVar2 = 0x19;
    break;
  case 0x1c:
    uVar2 = 0x1a;
    break;
  case 0x1d:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
    uVar3 = 0x100200;
    goto LAB_804d6fb4;
  case 0x1e:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x100200;
    uVar2 = 0x1c;
    goto joined_r0x804d714c;
  case 0x1f:
  case 0x21:
    goto LAB_804d7438;
  case 0x20:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x100000;
    uVar2 = 0x1d;
    goto joined_r0x804d7374;
  case 0x22:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80;
    uVar2 = 0x1f;
    goto joined_r0x804d714c;
  case 0x23:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
    uVar3 = 0x1c000;
LAB_804d6fb4:
    uVar2 = 0x1b;
    if ((uVar1 & uVar3) == 0) {
      return 0xfffffffc;
    }
    break;
  case 0x24:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
    uVar2 = 0x1c;
    goto joined_r0x804d714c;
  case 0x25:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
    uVar2 = 0x1d;
    goto joined_r0x804d714c;
  case 0x26:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
    uVar2 = 0x1e;
    goto joined_r0x804d714c;
  case 0x27:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc);
    uVar2 = 0x1f;
joined_r0x804d714c:
    uVar1 = uVar1 & 0x1c000;
joined_r0x804d714c:
    if (uVar1 == 0) {
LAB_804d7438:
      return 0xfffffffc;
    }
    break;
  default:
LAB_804d7438:
    return 0xfffffff9;
  case 0x49:
  case 0x4a:
    goto LAB_804d7438;
  }
LAB_804d7418:
  *param_4 = uVar2;
  return 0;
}


/* 0x804d7440 */

int FUN_804d7440(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_28;
  uint local_24;

  iVar3 = 0;
  puVar5 = (undefined4 *)0x80880368;
  iVar4 = 0;
  do {
    if (*(int *)((int)&DAT_80880360 + iVar4) == param_3) {
      uVar1 = FUN_805a09a8(param_1,*puVar5,0xfffffff6,0);
      iVar3 = FUN_8059ef3c(param_1,uVar1,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      uVar2 = FUN_8059fcc4(param_1,*puVar5,local_28,0xe6);
      iVar3 = FUN_804d6d74(param_1,2,param_4,&local_24);
      if (iVar3 < 0) {
        return iVar3;
      }
      goto joined_r0x804d74f8;
    }
    puVar5 = puVar5 + 3;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0xc;
  } while (iVar3 < 9);
  iVar3 = 0;
  puVar5 = (undefined4 *)0x808803d4;
  iVar4 = 0;
  while (*(int *)((int)&DAT_808803cc + iVar4) != param_3) {
    puVar5 = puVar5 + 3;
    iVar3 = iVar3 + 1;
    iVar4 = iVar4 + 0xc;
    if (0xe < iVar3) {
      return -7;
    }
  }
  uVar1 = FUN_805a09a8(param_1,*puVar5,0xfffffff6,0);
  iVar3 = FUN_8059ef3c(param_1,uVar1,&local_28);
  if (iVar3 < 0) {
    return iVar3;
  }
  uVar2 = FUN_8059fcc4(param_1,*puVar5,local_28,0xe6);
  iVar3 = FUN_804d6d74(param_1,1,param_4,&local_24);
  if (iVar3 < 0) {
    return iVar3;
  }
joined_r0x804d74f8:
  if (param_5 == 0) {
    uVar2 = uVar2 & ~(1 << (local_24 & 0x1f));
  }
  else {
    uVar2 = uVar2 | 1 << (local_24 & 0x1f);
  }
  FUN_805a0204(param_1,*puVar5,&local_28,0xe6,uVar2);
  iVar3 = FUN_8059f32c(param_1,uVar1,local_28);
  return iVar3;
}


/* 0x804d7638 */

undefined4 FUN_804d7638(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    return 0xfffffff0;
  }
  if (8 < param_3 - 0x50) {
    if (param_3 < 0x59) {
      return 0xfffffffc;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      if (param_3 < 0x68) goto LAB_804d76d0;
    }
    else if (param_3 < 0x65) goto LAB_804d76d0;
    return 0xfffffffc;
  }
LAB_804d76d0:
  if (param_3 - 0x50 < 3) {
    return 0xfffffff1;
  }
  if (param_3 - 0x59 < 6) {
    return 0xfffffff1;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return 0xffffffee;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return 0xffffffee;
  }
  uVar1 = FUN_804d7440();
  return uVar1;
}


/* 0x804d7768 */

undefined4 FUN_804d7768(int param_1,uint param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    return 0xfffffff0;
  }
  if (8 < param_3 - 0x50) {
    if (param_3 < 0x59) {
      return 0xfffffffc;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      if (param_3 < 0x68) goto LAB_804d7800;
    }
    else if (param_3 < 0x65) goto LAB_804d7800;
    return 0xfffffffc;
  }
LAB_804d7800:
  if (param_3 - 0x50 < 3) {
    return 0xfffffff1;
  }
  if (param_3 - 0x59 < 6) {
    return 0xfffffff1;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return 0xffffffee;
  }
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return 0xffffffee;
  }
  uVar1 = FUN_804d7440();
  return uVar1;
}


/* 0x804d7890 */

int FUN_804d7890(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    return -0x10;
  }
  if (8 < param_3 - 0x50) {
    if (param_3 < 0x59) {
      return -4;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      if (0x67 < param_3) {
        return -4;
      }
    }
    else if (100 < param_3) {
      return -4;
    }
  }
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar1 = -0x12;
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) != 0) {
    iVar1 = 0;
    if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
      iVar1 = -0x12;
    }
    else {
      do {
        iVar2 = FUN_80481dcc(param_1,param_2,param_3,iVar1);
        iVar1 = iVar1 + 1;
        if (iVar2 < 0) {
          return iVar2;
        }
      } while (iVar1 < 0x4b);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804d79f0 */

int FUN_804d79f0(int param_1,uint param_2,uint param_3,undefined4 param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_20;
  uint local_1c;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    return -0x10;
  }
  if (8 < param_3 - 0x50) {
    if (param_3 < 0x59) {
      return -4;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) == 0) {
      if (param_3 < 0x68) goto LAB_804d7aa4;
    }
    else if (param_3 < 0x65) goto LAB_804d7aa4;
    return -4;
  }
LAB_804d7aa4:
  if (param_3 - 0x50 < 3) {
    return -0xf;
  }
  if (param_3 - 0x59 < 6) {
    return -0xf;
  }
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
       (param_2 & 0x1f) & 1) == 0) {
    return -0x12;
  }
  iVar2 = 0;
  if (*(int *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0) {
    return -0x12;
  }
  puVar5 = (undefined4 *)0x80880368;
  iVar4 = 0;
  do {
    if (*(uint *)((int)&DAT_80880360 + iVar4) == param_3) {
      uVar1 = FUN_805a09a8(param_1,*puVar5,0xfffffff6,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_20);
      if (iVar2 < 0) {
        return iVar2;
      }
      uVar3 = FUN_8059fcc4(param_1,*puVar5,local_20,0xe6);
      uVar1 = 2;
      goto LAB_804d7c0c;
    }
    puVar5 = puVar5 + 3;
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 0xc;
  } while (iVar2 < 9);
  iVar2 = 0;
  puVar5 = (undefined4 *)0x808803d4;
  iVar4 = 0;
  while (*(uint *)((int)&DAT_808803cc + iVar4) != param_3) {
    puVar5 = puVar5 + 3;
    iVar2 = iVar2 + 1;
    iVar4 = iVar4 + 0xc;
    if (0xe < iVar2) {
      return -7;
    }
  }
  uVar1 = FUN_805a09a8(param_1,*puVar5,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,&local_20);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar3 = FUN_8059fcc4(param_1,*puVar5,local_20,0xe6);
  uVar1 = 1;
LAB_804d7c0c:
  iVar2 = FUN_804d6d74(param_1,uVar1,param_4,&local_1c);
  if (iVar2 < 0) {
    return iVar2;
  }
  *param_5 = (uint)((uVar3 & 1 << (local_1c & 0x1f)) != 0);
  return 0;
}


/* 0x804d7c80 */

int FUN_804d7c80(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint local_40;
  uint local_3c;
  undefined4 local_38;
  undefined4 local_34;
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5b2,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) {
LAB_804e0940:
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
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5c6,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5bf,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5b1,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5b7,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x172c) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x172c) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x172c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5cb,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5b8,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5bc,0,&local_28);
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
          (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) == 0)) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5c5,0,&local_28);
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
LAB_804de7f0:
          local_3c = 0;
          local_40 = 0;
        }
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1724) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1724) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1724) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5c9,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 2:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5bf,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5b1,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 3:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81c,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 4:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5b7,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5bc,0,&local_28);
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
    if (local_30[0] < 0x5f3) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5c5,0,&local_28);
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
    }
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5ca,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5b9,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 5:
  case 10:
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
  case 0x65:
  case 0x66:
  case 0x67:
    break;
  case 6:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5df,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 7:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5ea,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5e8,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5de,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
        goto LAB_804de7f0;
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d4) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d4) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5f5,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 8:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5e8,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5de,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 9:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bc,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0xb:
    iVar3 = FUN_8047e178(param_1,param_2,local_20);
    if ((iVar3 < 0) ||
       (uVar2 = local_3c + local_20[0], bVar1 = local_3c <= uVar2, local_3c = uVar2, bVar1))
    goto LAB_804e095c;
    local_40 = local_40 + 1;
    break;
  case 0xc:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2100) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2100) + 0x10) & 2) != 0
       )) {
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
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2104) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x841,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0xd:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x211c) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x211c) + 0x10) & 2) != 0
       )) {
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
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x848,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0xe:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bd,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0xf:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x211c) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x211c) + 0x10) & 2) != 0
       )) {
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
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2110) + 0x10) & 2) != 0
       )) {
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
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 0x10) & 2) != 0
       )) {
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
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x845,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x11:
    if (local_30[0] < 0x5f3) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5c5,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5e9,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x12:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5c6,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x13:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5ea,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x14:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 0x10) & 2) != 0
       )) {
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
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2110) + 0x10) & 2) != 0
       )) {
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x845,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2148) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2148) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2148) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x852,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x15:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x20b8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x82e,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x16:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5bf,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5e8,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x17:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5b1,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5de,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x18:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5ca,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x19:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5b9,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1744) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1744) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1744) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5d1,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1694) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1694) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1694) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5a5,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1748) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1748) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1748) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5d2,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1698) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1698) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1698) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5a6,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x174c) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x174c) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x174c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5d3,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x169c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x169c) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x169c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5a7,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1750) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1750) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1750) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5d4,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a0) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5a8,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1754) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1754) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1754) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5d5,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5a9,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x1f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5d7,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5ab,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1758) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1758) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1758) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5d6,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a8) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a8) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16a8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5aa,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x20:
    if (local_30[0] < 0x5f3) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5c5,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5e9,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x21:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5bc,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x22:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5b2,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5df,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x23:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5c6,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5ea,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x25:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5b7,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x26:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5ea,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1788) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1788) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1788) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5e2,0,&local_28);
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
      if ((((*(int *)(*piVar4 + 0x11350) < 0) || (*(int *)(param_1 * 4 + -0x7f517c00) < 0x5ef)) &&
          (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) != 0)) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5e9,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5f6,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5e0,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
        goto LAB_804de7f0;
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17ac) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17ac) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17ac) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5eb,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x27:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5c6,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5b7,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5bc,0,&local_28);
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
      if ((((*(int *)(*piVar4 + 0x11350) < 0) || (*(int *)(param_1 * 4 + -0x7f517c00) < 0x5ef)) &&
          (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) != 0)) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5c5,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1728) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5ca,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5b9,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d8) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d8) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5b6,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
        goto LAB_804de7f0;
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x171c) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x171c) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x171c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5c7,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x29:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5b7,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x30:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5f6,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1780) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5e0,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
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
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5bc,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    else {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1704) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1704) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1704) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5c1,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1700) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1700) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1700) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5c0,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x34:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16d4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5b5,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x35:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1734) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1734) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1734) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5cd,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x36:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1730) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1730) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1730) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5cc,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x37:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17dc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17dc) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17dc) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5f7,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x38:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5b2,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x39:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1718) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5c6,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5bf,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5b1,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16dc) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5b7,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x172c) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x172c) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x172c) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5cb,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16e0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5b8,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16f0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5bc,0,&local_28);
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
          (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) == 0)) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1714) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5c5,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
        goto LAB_804de7f0;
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1724) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1724) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1724) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5c9,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x3a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16fc) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5bf,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16c4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5b1,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x177c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5df,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11358) & 0x40000) == 0) {
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a8) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5ea,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) != 0) &&
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 0x10) & 2) !=
          0)) {
        if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 4) != 4) {
          iVar3 = FUN_805669e8(param_1,param_2,0x5e8,0,&local_28);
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5de,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        if ((local_40 <= local_28) && ((local_40 != local_28 || (local_3c <= local_24))))
        goto LAB_804de7f0;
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
      if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d4) == 0) ||
         ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d4) + 0x10) & 2) ==
          0)) goto LAB_804e095c;
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17d4) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5f5,0,&local_28);
        if (iVar3 < 0) {
          return iVar3;
        }
        local_24 = local_3c + local_24;
        bVar1 = local_24 < local_3c;
        local_3c = local_24;
        if (bVar1) goto LAB_804e0940;
        local_40 = local_40 + local_28;
      }
    }
    break;
  case 0x3e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x17a0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5e8,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x3f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1778) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5de,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x40:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(uint *)(*piVar4 + 0x11354) & 1) == 0) goto LAB_804e095c;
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
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x531,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x41:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x848,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x42:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2120) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x848,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x43:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2114) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x845,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x44:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8b9,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x45:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8ba,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x46:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x531,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x47:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bb,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x48:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81d,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x49:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c0) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c0) + 0x10) & 2) != 0
       )) {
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
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x14c4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x531,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81e,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8be,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5d7,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5ab,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x175c) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5d7,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16ac) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5ab,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1760) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1760) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1760) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5d8,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b0) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b0) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5ac,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x4f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b8) != 0) &&
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b8) + 0x10) & 2) != 0
       )) {
      if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x16b8) + 4) != 4) {
        iVar3 = FUN_805669e8(param_1,param_2,0x5ae,0,&local_28);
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
    if ((*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1768) == 0) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1768) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x1768) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x5da,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x50:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2070) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81c,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x51:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2074) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81d,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x52:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2078) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81e,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x53:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x207c) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x207c) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x207c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x81f,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x54:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2080) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2080) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2080) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x820,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x55:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2084) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2084) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2084) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x821,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x56:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2088) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2088) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2088) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x822,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x57:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x208c) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x208c) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x208c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x823,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x58:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2090) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2090) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2090) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x824,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x59:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8b9,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5a:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22e8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8ba,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5b:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22ec) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bb,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5c:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f0) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bc,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5d:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f4) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bd,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5e:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22f8) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8be,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x5f:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22fc) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22fc) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x22fc) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8bf,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x60:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2300) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2300) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2300) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8c0,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x61:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2304) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2304) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2304) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8c1,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 0x62:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2308) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2308) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2308) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8c2,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 99:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x230c) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x230c) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x230c) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8c3,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  case 100:
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    if ((((*(uint *)(*piVar4 + 0x11354) & 1) == 0) ||
        (*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2310) == 0)) ||
       ((*(uint *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2310) + 0x10) & 2) == 0
       )) goto LAB_804e095c;
    if (*(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x18) + 0x2310) + 4) != 4) {
      iVar3 = FUN_805669e8(param_1,param_2,0x8c4,0,&local_28);
      if (iVar3 < 0) {
        return iVar3;
      }
      local_24 = local_3c + local_24;
      bVar1 = local_24 < local_3c;
      local_3c = local_24;
      if (bVar1) goto LAB_804e0940;
      local_40 = local_40 + local_28;
    }
    break;
  default:
    FUN_8055d918(0x8010000,s__bcm_stat_xe_get__Statistic_not_s_80880480,param_3);
    return -4;
  }
LAB_804e095c:
  FUN_805e4eb0(param_4,&local_40,8);
  return 0;
}

