/* Ghidra pseudocode, grouped by entry address. */

/* 0x80220080 */

undefined4 FUN_80220080(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  uVar1 = FUN_803f1c70();
  iVar2 = FUN_803d6fd0(param_1);
  if (iVar2 != 0) {
    uVar3 = FUN_80226b08(&LAB_8021ffa8,iVar2);
  }
  FUN_803f1d20(uVar1);
  return uVar3;
}


/* 0x802200e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802200e8(uint param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  ushort uVar5;
  undefined1 local_48 [24];
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  uint local_20;
  uint local_1c;

  if (param_2 == 0) {
    uVar5 = 1;
    uVar3 = 1;
    do {
      piVar4 = (int *)(uVar3 * 4 + -0x7f6612c0);
      if ((*piVar4 != 0) && ((*(uint *)(*piVar4 + 0xb0) & 8) != 0)) {
        if (*(uint *)(*piVar4 + 0xb4) == param_1) {
          return 1;
        }
        FUN_80621c94(_DAT_8091d75c,0xffffffff);
        for (piVar4 = *(int **)(*piVar4 + 0xdc); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
          if (piVar4[1] == param_1) {
            FUN_80621a38(_DAT_8091d75c);
            return 1;
          }
        }
        FUN_80621a38(_DAT_8091d75c);
      }
      uVar5 = uVar5 + 1;
      uVar3 = (uint)uVar5;
    } while (uVar5 < 0x41);
LAB_802202c8:
    uVar2 = 0;
  }
  else {
    local_48[0] = 0;
    do {
      do {
        iVar1 = FUN_801370e8(&DAT_80746770,local_48);
        if (iVar1 == 0) {
          local_48[0] = 0;
          while( true ) {
            iVar1 = FUN_801370e8(s_IP_IFADDR_8074693c,local_48);
            if (iVar1 == 0) break;
            FUN_805f3c44(local_48,s___d__ld_807a0ddc,&local_1c);
            if (local_1c == param_1) {
              return 1;
            }
          }
          goto LAB_802202c8;
        }
        iVar1 = FUN_80135840(&DAT_80746770,s_INITIP__s_80747c48,local_48,&local_30);
      } while (((iVar1 == 0) || (local_30 != 2)) ||
              (iVar1 = FUN_801361a0(&DAT_80746770,s_ADDR__s_80747c88,local_48), iVar1 == 0));
      FUN_805f3c44(iVar1,s__d__d__d__d_807a0dd0,&local_2c,&local_28,&local_24,&local_20);
      local_1c = local_2c << 0x18 | local_28 << 0x10 | local_24 << 8 | local_20;
    } while (local_1c != param_1);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x802202ec */

undefined4 FUN_802202ec(void)

{
  return 0;
}


/* 0x802202f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802202f4(void)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;

  _DAT_8091d764 = 4;
  _DAT_8091d72c = 0x20;
  _DAT_8091d734 = FUN_805f84d4(0x84);
  iVar2 = FUN_805f84d4((_DAT_8091d72c + 1) * _DAT_8091d764);
  puVar3 = (undefined1 *)FUN_805f84d4(_DAT_8091d764);
  if ((_DAT_8091d734 == 0 || iVar2 == 0) || (puVar3 == (undefined1 *)0x0)) {
    FUN_800edcbc(s_ip_util_c_807a0de4,0x738,0x102,PTR_s_internal_error_8072c904);
  }
  iVar7 = 0;
  iVar6 = 0;
  uVar4 = 0;
  FUN_805e5050(puVar3,0,_DAT_8091d764);
  puVar5 = puVar3;
  do {
    *puVar5 = (char)uVar4;
    FUN_805e4eb0(iVar2,puVar3,_DAT_8091d764);
    iVar1 = _DAT_8091d764;
    *(int *)(iVar7 * 4 + _DAT_8091d734) = iVar2;
    iVar2 = iVar2 + iVar1;
    if (uVar4 == 0xff) {
      uVar4 = 0;
      puVar5 = puVar5 + 1;
      iVar6 = iVar6 + 1;
    }
    uVar4 = uVar4 >> 1 | 0x80;
    iVar7 = iVar7 + 1;
  } while (iVar6 < iVar1);
  FUN_805f84f8(puVar3);
  return;
}


/* 0x80220478 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80220478(int param_1)

{
  return *(undefined4 *)(param_1 * 4 + _DAT_8091d734);
}


/* 0x80220494 */

int FUN_80220494(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;

  bVar1 = 0;
  iVar4 = 0;
  if (0 < param_2) {
    pbVar3 = param_1 + param_2;
    do {
      iVar2 = (int)(char)(&DAT_807a0df0)[*param_1];
      if ((iVar2 < 0) || ((bool)(bVar1 & iVar2 != 0))) {
        return -1;
      }
      if (iVar2 != 8) {
        bVar1 = 1;
      }
      param_1 = param_1 + 1;
      iVar4 = iVar4 + iVar2;
    } while ((int)param_1 < (int)pbVar3);
  }
  return iVar4;
}


/* 0x8022050c */

undefined4 FUN_8022050c(undefined4 param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  uVar1 = FUN_800adb2c(param_3);
  iVar2 = FUN_8022a424(0,0,1,0xa0,uVar1,param_1);
  if (iVar2 == 0) {
    FUN_802148a0(param_1,param_3,1);
    iVar4 = 0;
    do {
      FUN_800ee3fc(0xfa);
      iVar2 = FUN_8022a424(0,0,1,0xa0,uVar1,param_1);
      iVar4 = iVar4 + 1;
      if (iVar2 != 0) goto LAB_80220560;
      uVar3 = 0;
    } while (iVar4 < 4);
  }
  else {
LAB_80220560:
    FUN_805e4eb0(param_2,**(undefined4 **)(iVar2 + 4),6);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x802205e4 */

undefined4 FUN_802205e4(ushort param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  if ((param_2 & 0xffff) < 0x23ef) {
    uVar1 = 0;
    if (param_1 != 0 && param_1 < 0x41) {
      iVar2 = FUN_8021f35c();
      if (iVar2 == 0) {
        uVar1 = 0;
      }
      else {
        *(uint *)(iVar2 + 0x20) = param_2 & 0xffff;
        uVar1 = 1;
      }
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80220650 */

undefined4 FUN_80220650(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  ushort uVar4;
  undefined4 uVar5;

  uVar5 = 0;
  iVar1 = FUN_800ac964();
  uVar4 = 1;
  if (iVar1 == 0) {
    uVar5 = 0;
  }
  else {
    uVar3 = 1;
    do {
      iVar1 = FUN_800ac9ac(uVar3);
      if (iVar1 != 0) {
        piVar2 = (int *)(uVar3 * 4 + -0x7f6612c0);
        if (((*(uint *)(*piVar2 + 0xb0) & 8) != 0) && (*(int *)(*piVar2 + 0xb4) == param_1)) {
          uVar5 = 1;
          break;
        }
        if (*(int *)(*piVar2 + 0xdc) != 0) {
          for (piVar2 = *(int **)(*piVar2 + 0xdc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
            if (piVar2[1] == param_1) {
              uVar5 = 1;
              break;
            }
          }
        }
      }
      uVar4 = uVar4 + 1;
      uVar3 = (uint)uVar4;
    } while (uVar4 < 0x41);
  }
  return uVar5;
}


/* 0x80220748 */

/* WARNING: Removing unreachable block (ram,0x80220c5c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_80220748(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  short sVar4;
  int *piVar3;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  code *pcVar10;
  byte *pbVar11;
  byte *pbVar12;
  int *piVar13;

  bVar1 = false;
  piVar8 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar2 = (undefined4 *)param_1[1];
  }
  else {
    puVar2 = (undefined4 *)*param_1;
  }
  *puVar2 = 0;
  iVar9 = *piVar8;
  piVar13 = piVar8;
  do {
    if (iVar9 == 0) {
      *param_1 = (int)piVar8;
      if (bVar1) {
        puVar2 = (undefined4 *)FUN_8030cfac();
      }
      return puVar2;
    }
    piVar13 = piVar13 + 1;
    uVar6 = (uint)*(ushort *)(iVar9 + 0xf0);
    iVar5 = *(int *)(iVar9 + 0xbc);
    pbVar11 = (byte *)(iVar9 + *(int *)(iVar9 + 0xbc) +
                      *(int *)(&DAT_806635c0 + *(int *)(iVar9 + 0xe0) * 4));
    if (((uint)pbVar11 & 3) != 0) {
      iVar5 = *(int *)(iVar9 + 0xbc);
      iVar7 = *(int *)(iVar9 + 0xbc);
      *(undefined4 *)(iVar9 + 0xbc) = 0x136;
      *(undefined4 *)(iVar9 + 0xc0) = *(undefined4 *)(iVar9 + 0xbc);
      *(int *)(iVar9 + 0x34) = (*(int *)(iVar9 + 0x34) - iVar5) + *(int *)(iVar9 + 0xbc);
      FUN_805e4eb0(iVar9 + *(int *)(iVar9 + 0xbc),iVar9 + iVar7);
      iVar5 = *(int *)(iVar9 + 0xbc);
      pbVar11 = (byte *)(iVar9 + *(int *)(iVar9 + 0xbc) +
                        *(int *)(&DAT_806635c0 + *(int *)(iVar9 + 0xe0) * 4));
    }
    pbVar12 = (byte *)(iVar9 + iVar5);
    iVar5 = FUN_803198cc(*(undefined4 *)(pbVar11 + 0x10));
    if ((iVar5 != 0) || (iVar5 = FUN_803198cc(*(undefined4 *)(pbVar11 + 0xc)), iVar5 != 0))
    goto LAB_80220968;
    if ((_DAT_8091db20 & 1) == 0) {
      FUN_80621c94(_DAT_8091d74c,0xffffffff);
      if ((_DAT_8091d73c == 1) && (iVar5 = FUN_800f2768(_DAT_8091d718), iVar5 != 1)) {
        FUN_800f24ec(_DAT_8091d718,0x1e,_DAT_8099f440,0x60033);
      }
      FUN_80621a38(_DAT_8091d74c);
    }
    iVar5 = FUN_800ac964();
    if ((iVar5 == 0) || (iVar5 = FUN_8021f96c(pbVar11), iVar5 != 0)) {
LAB_80220978:
      pcVar10 = *(code **)(*(int *)(uVar6 * 4 + -0x7f6612c0) + 0xd4);
      iVar5 = (int)pbVar11 - iVar9;
      if (pcVar10 != (code *)0x0) {
        sVar4 = FUN_8021f9a4(pbVar11);
        iVar5 = (int)pbVar11 - iVar9;
        if (sVar4 == 0x44) {
          iVar7 = (*pcVar10)(uVar6,pbVar12,*(int *)(iVar9 + 0x34) - *(int *)(iVar9 + 0xbc));
          iVar5 = (int)pbVar11 - iVar9;
          if (iVar7 == 1) {
            _DAT_8099f458 = _DAT_8099f458 + 1;
            _DAT_8099f450 = _DAT_8099f450 + 1;
            puVar2 = (undefined4 *)FUN_800abe70(iVar9,uVar6);
            goto LAB_80220c64;
          }
        }
      }
      *(int *)(iVar9 + 0xbc) = iVar5;
      if (*(int *)(iVar9 + 0xe8) == 3) {
        _DAT_8099f450 = _DAT_8099f450 + 1;
        iVar5 = FUN_8021ec98(pbVar11,(*pbVar11 & 0xf) << 1,0);
        if (iVar5 == 0) {
          iVar5 = FUN_8021f85c(iVar9);
          if (iVar5 == 0) {
            FUN_800abe70(iVar9,uVar6);
            puVar2 = (undefined4 *)((int)_DAT_8099f454 + 1);
            _DAT_8099f454 = puVar2;
          }
          else {
            _DAT_8099f458 = _DAT_8099f458 + 1;
            puVar2 = (undefined4 *)FUN_80217940(iVar9);
          }
        }
        else {
          FUN_800abe70(iVar9,uVar6);
          _DAT_8099f454 = (undefined4 *)((int)_DAT_8099f454 + 1);
          piVar3 = (int *)(uVar6 * 4 + -0x7f6612c0);
          iVar9 = *piVar3;
          *(int *)(iVar9 + 0xe0) = *(int *)(*piVar3 + 0xe0) + 1;
          puVar2 = *(undefined4 **)(iVar9 + 0xe0);
        }
      }
      else {
        if (*(int *)(iVar9 + 0xe8) == 6) {
          FUN_802176dc(iVar9,uVar6);
        }
        else if (((((*(uint *)(iVar9 + 0xd4) & 4) != 0) && ((*pbVar12 & 1) != 0)) &&
                 (iVar5 = FUN_805e4e60(pbVar12,&DAT_806b1858,6), iVar5 != 0)) &&
                (_DAT_8091d760 == 1)) {
          bVar1 = true;
          FUN_80217ab4(uVar6,pbVar12,*(undefined4 *)(pbVar11 + 0x10));
        }
        piVar3 = (int *)(uVar6 * 4 + -0x7f6612c0);
        if ((*(uint *)(*piVar3 + 0xb0) & 0x10) == 0) {
          _DAT_8099f450 = _DAT_8099f450 + 1;
          _DAT_8099f46c = _DAT_8099f46c + 1;
          puVar2 = (undefined4 *)FUN_800abe70(iVar9,uVar6);
        }
        else if ((*(uint *)(*piVar3 + 0xb0) & 1) == 0) {
          FUN_800abe70(iVar9,uVar6);
          iVar9 = *piVar3;
          *(int *)(iVar9 + 0xe4) = *(int *)(*piVar3 + 0xe4) + 1;
          puVar2 = *(undefined4 **)(iVar9 + 0xe4);
        }
        else if ((*(uint *)(iVar9 + 0xd0) & 4) == 0) {
          puVar2 = (undefined4 *)FUN_800abe70(iVar9,*(undefined2 *)(iVar9 + 0xf0));
        }
        else {
          if (((*(uint *)(iVar9 + 0xd4) & 8) != 0) || ((*(uint *)(iVar9 + 0xd4) & 0x10) != 0)) {
            FUN_800ecea4(iVar9);
            FUN_800abe70(iVar9,*(undefined2 *)(iVar9 + 0xf0));
          }
          *(uint *)(iVar9 + 0x34) = (uint)*(ushort *)(pbVar11 + 2) + *(int *)(iVar9 + 0xbc);
          puVar2 = (undefined4 *)FUN_80220cc0(iVar9);
        }
      }
    }
    else {
      iVar5 = FUN_80220650(*(undefined4 *)(pbVar11 + 0x10));
      if (iVar5 == 0) {
        iVar5 = FUN_800ac9ac(uVar6);
        if (iVar5 == 0) goto LAB_80220978;
      }
      else {
        iVar5 = FUN_800ac9ac(uVar6);
        if (iVar5 != 0) goto LAB_80220978;
      }
LAB_80220968:
      puVar2 = (undefined4 *)FUN_800abe70(iVar9,uVar6);
    }
LAB_80220c64:
    iVar9 = *piVar13;
  } while( true );
}


/* 0x80220cc0 */

void FUN_80220cc0(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_30 [16];
  undefined1 local_20 [8];

  uVar1 = *(ushort *)(param_1 + 0xf0);
  iVar4 = param_1 + *(int *)(param_1 + 0xbc);
  uVar2 = *(uint *)(param_1 + 0xe0);
  iVar3 = 0;
  if (((uVar2 != 2) && (uVar2 < 3)) && (uVar2 == 1)) {
    FUN_805e4eb0(auStack_30,iVar4 - *(int *)(&DAT_806635c0 + *(int *)(param_1 + 0xe0) * 4),0xe);
    if (*(int *)(param_1 + 0x18) == 0) {
      local_20[0] = (undefined1)*(undefined4 *)(param_1 + 0x18);
      iVar3 = FUN_803da848(iVar4,*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc),
                           *(undefined4 *)((uint)uVar1 * 4 + -0x7f6612c0),4,local_20,FUN_800e8ac4,
                           param_1,0,0);
    }
    if (iVar3 != 0) {
      FUN_803da078(*(undefined4 *)((uint)uVar1 * 4 + -0x7f6612c0),auStack_30,iVar3);
      return;
    }
  }
  FUN_800e8ac4(param_1);
  return;
}


/* 0x80220df0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80220df0(uint param_1,int param_2)

{
  undefined4 uVar1;
  int *piVar2;
  undefined1 auStack_88 [120];

  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  if (param_2 != 0) {
    piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f6612c0);
    *(uint *)(*piVar2 + 0xb0) = *(uint *)(*piVar2 + 0xb0) | 0x20;
  }
  uVar1 = _DAT_8091d75c;
  piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f6612c0);
  if ((((*(uint *)(*piVar2 + 0xb0) & 0x10) == 0) || ((*(uint *)(*piVar2 + 0xb0) & 0x20) == 0)) ||
     ((*(uint *)(*piVar2 + 0xb0) & 1) != 0)) {
    FUN_80621a38(_DAT_8091d75c);
  }
  else {
    *(uint *)(*piVar2 + 0xb0) = *(uint *)(*piVar2 + 0xb0) | 1;
    FUN_80621a38(uVar1);
    if ((*(uint *)(*piVar2 + 0xb0) & 8) != 0) {
      FUN_805f2cf0(auStack_88,*(undefined4 *)(_DAT_80968b40 + 4),*(uint *)(*piVar2 + 0xb4) >> 0x18,
                   *(uint *)(*piVar2 + 0xb4) >> 0x10 & 0xff,*(uint *)(*piVar2 + 0xb4) >> 8 & 0xff,
                   *(uint *)(*piVar2 + 0xb4) & 0xff);
      FUN_8021eb50(auStack_88,0xc,param_1 & 0xffff);
    }
    FUN_803d7784(*piVar2);
  }
  return;
}


/* 0x80220f6c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80220f6c(uint param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [120];

  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  if (param_2 != 0) {
    piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f6612c0);
    *(uint *)(*piVar1 + 0xb0) = *(uint *)(*piVar1 + 0xb0) & 0xffffffdf;
  }
  uVar2 = _DAT_8091d75c;
  piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f6612c0);
  if (((*(uint *)(*piVar1 + 0xb0) & 0x10) == 0) || ((*(uint *)(*piVar1 + 0xb0) & 1) == 0)) {
    FUN_80621a38(_DAT_8091d75c);
  }
  else {
    *(uint *)(*piVar1 + 0xb0) = *(uint *)(*piVar1 + 0xb0) & 0xfffffffe;
    FUN_80621a38(uVar2);
    uVar2 = FUN_803f1c70();
    FUN_803d7708(*piVar1);
    if ((*(uint *)(*piVar1 + 0xb0) & 8) != 0) {
      FUN_805f2cf0(auStack_88,*(undefined4 *)(_DAT_80968b44 + 4),*(uint *)(*piVar1 + 0xb4) >> 0x18,
                   *(uint *)(*piVar1 + 0xb4) >> 0x10 & 0xff,*(uint *)(*piVar1 + 0xb4) >> 8 & 0xff,
                   *(uint *)(*piVar1 + 0xb4) & 0xff);
      FUN_8021eb50(auStack_88,0xd,param_1 & 0xffff);
    }
    FUN_803f1d20(uVar2);
  }
  return;
}


/* 0x802210f0 */

void FUN_802210f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined4 uVar4;

  iVar1 = *(int *)(param_1 + 0x7c);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0x7c);
    if (iVar1 != 0) {
      *(undefined4 *)(param_1 + 0x7c) = *(undefined4 *)(iVar1 + 4);
      if (*(int *)(param_1 + 0x7c) == 0) {
        *(undefined4 *)(param_1 + 0x80) = 0;
      }
      *(undefined4 *)(iVar1 + 4) = 0;
      *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + -1;
    }
    iVar2 = FUN_800e8f04();
    if (iVar2 == 0) break;
    iVar1 = FUN_803da65c(iVar2 + 0x134,iVar1,0xffffffff);
    *(undefined4 *)(iVar2 + 0xbc) = 0x134;
    *(int *)(iVar2 + 0x34) = *(int *)(iVar2 + 0xbc) + iVar1;
    if (*(short *)(iVar2 + *(int *)(iVar2 + 0xbc) + 0xc) == 0x806) {
      *(undefined4 *)(iVar2 + 0xe4) = 3;
    }
    else {
      *(undefined4 *)(iVar2 + 0xe4) = 1;
    }
    *(undefined4 *)(iVar2 + 0xe0) = 1;
    uVar3 = FUN_8021f1e4(param_1);
    iVar1 = iVar2 + *(int *)(iVar2 + 0xbc);
    if (((*(char *)(iVar1 + 0x17) != '\x11') ||
        (uVar4 = 6, *(short *)((*(byte *)(iVar1 + 0xe) & 0xf) * 4 + iVar1 + 0x10) != 0x208)) &&
       (uVar4 = 2, *(char *)(iVar1 + 0x17) == 'Y')) {
      uVar4 = 6;
    }
    if ((*(byte *)(iVar2 + *(int *)(iVar2 + 0xbc)) & 1) == 0) {
      FUN_800abc48(iVar2,uVar3,0);
    }
    else {
      FUN_800abce4(iVar2,uVar3,uVar4);
    }
    iVar1 = *(int *)(param_1 + 0x7c);
  }
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
  FUN_804001f0(iVar1);
  return;
}


/* 0x802212a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_802212a4(undefined2 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = FUN_800e8f04();
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0xbc) = 0x134;
    *(int *)(iVar1 + 0x34) = *(int *)(iVar1 + 0xbc) + param_3;
    *(undefined2 *)(iVar1 + 0xf2) = param_1;
    *(undefined4 *)(iVar1 + 0xe4) = 1;
    *(undefined4 *)(iVar1 + 0xe4) = param_4;
    FUN_805e4eb0(iVar1 + *(int *)(iVar1 + 0xbc),param_2,param_3);
    FUN_800abc48(iVar1,param_1,0,2);
    _DAT_8099f45c = _DAT_8099f45c + 1;
  }
  return iVar1 != 0;
}


/* 0x8022136c */

undefined4 FUN_8022136c(int param_1,int param_2,undefined2 param_3,int param_4)

{
  undefined2 uVar1;

  *(undefined4 *)(param_1 + 0xbc) = 0x134;
  if (param_4 != 0) {
    FUN_800ecea4();
  }
  *(int *)(param_1 + 0x34) = param_2 + 0x134;
  uVar1 = FUN_800addbc(param_3);
  FUN_800abc48(param_1,uVar1,0,6);
  return 1;
}


/* 0x802213f0 */

undefined4 FUN_802213f0(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((((0x60 < *(int *)(param_1 + 0x1c)) && (uVar1 = 0, *(int *)(param_1 + 0x1c) < 0x105f)) &&
      (uVar1 = 0, 0 < *(int *)(param_1 + 0x1c) + -0x60)) &&
     (uVar1 = 1, 0xffe < *(int *)(param_1 + 0x1c) + -0x60)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80221440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80221440(uint param_1,int param_2)

{
  int *piVar1;

  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  if (param_2 == 1) {
    piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f6612c0);
    *(uint *)(*piVar1 + 0xb0) = *(uint *)(*piVar1 + 0xb0) | 4;
  }
  else {
    piVar1 = (int *)((param_1 & 0xffff) * 4 + -0x7f6612c0);
    *(uint *)(*piVar1 + 0xb0) = *(uint *)(*piVar1 + 0xb0) & 0xfffffffb;
  }
  FUN_80621a38(_DAT_8091d75c);
  return;
}


/* 0x802214f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802214f0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int *piVar2;

  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  param_1 = param_1 & 0xffff;
  FUN_80220f6c(param_1,0,param_2);
  piVar2 = (int *)(param_1 * 4 + -0x7f6612c0);
  *(uint *)(*piVar2 + 0xb0) = *(uint *)(*piVar2 + 0xb0) & 0xfffffffd;
  uVar1 = _DAT_8091d75c;
  *(uint *)(*piVar2 + 0xb0) = *(uint *)(*piVar2 + 0xb0) & 0xfffffff7;
  FUN_80621a38(uVar1);
  FUN_80315e2c(param_1,0,0);
  FUN_8021d9e0(param_1,0);
  if ((*(uint *)(*piVar2 + 0xb0) & 4) == 0) {
    FUN_802a2a6c(param_1,*(undefined4 *)(*piVar2 + 0xb4),0,0,2);
  }
  if ((*(uint *)(*piVar2 + 0xb0) & 4) == 0) {
    FUN_802a2a6c(param_1,*(undefined4 *)(*piVar2 + 0xb4),0,0,2);
  }
  return;
}


/* 0x80221618 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80221618(uint param_1)

{
  undefined2 uVar2;
  int iVar1;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_20 [24];

  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  uVar4 = _DAT_8091d75c;
  param_1 = param_1 & 0xffff;
  piVar3 = (int *)(param_1 * 4 + -0x7f6612c0);
  if ((*(uint *)(*piVar3 + 0xb0) & 0x10) == 0) {
    *(uint *)(*piVar3 + 0xb0) = *(uint *)(*piVar3 + 0xb0) | 0x10;
    FUN_80621a38(uVar4);
    if (_DAT_8091d758 == 0) {
      _DAT_8091d758 = 1;
      FUN_8021eb50(*(undefined4 *)(_DAT_80968b2c + 4),7,0);
    }
    FUN_805f2cf0(auStack_20,s__s_ld_807a0ef0,s_ipVlan_807a0ef8,param_1);
    FUN_8022399c(param_1);
    uVar2 = FUN_800ade2c(param_1);
    iVar1 = FUN_800aead8(uVar2);
    if (iVar1 == 0) {
      uVar4 = 0x5dc;
    }
    else {
      uVar4 = 0x23ee;
    }
    FUN_802205e4(param_1,uVar4);
  }
  else {
    FUN_80621a38(_DAT_8091d75c);
  }
  return 0;
}


/* 0x80221738 */

undefined4 FUN_80221738(uint param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0) != 0) {
    FUN_80223a90();
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8022177c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022177c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;

  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  param_1 = param_1 & 0xffff;
  piVar3 = (int *)(param_1 * 4 + -0x7f6612c0);
  if ((*(uint *)(*piVar3 + 0xb0) & 8) != 0) {
    FUN_802214f0(param_1,param_2);
  }
  *(uint *)(*piVar3 + 0xb0) = *(uint *)(*piVar3 + 0xb0) & 0xffffffef;
  *(uint *)(*piVar3 + 0xb0) = *(uint *)(*piVar3 + 0xb0) & 0xfffffffb;
  *(uint *)(*piVar3 + 0xb0) = *(uint *)(*piVar3 + 0xb0) & 0xffffffbf;
  uVar2 = *(undefined4 *)(*piVar3 + 0xb0);
  FUN_80221738(param_1);
  uVar1 = _DAT_8091d75c;
  *(undefined4 *)(*piVar3 + 0xb0) = uVar2;
  FUN_80621a38(uVar1);
  return;
}


/* 0x80221868 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80221868(ushort param_1,undefined2 param_2,uint param_3,uint param_4,int param_5,int param_6)

{
  undefined4 uVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 auStack_b8 [136];
  ushort local_30;
  undefined2 local_2e;
  uint local_2c;

  local_2e = 0;
  iVar3 = FUN_8021f8f0(param_3,param_4);
  if (iVar3 == 0) {
    FUN_805f2cf0(auStack_b8,*(undefined4 *)(_DAT_80968b50 + 4),param_3 >> 0x18,
                 param_3 >> 0x10 & 0xff,param_3 >> 8 & 0xff,param_3 & 0xff);
    uVar6 = 0x10;
LAB_80221970:
    FUN_8021eb50(auStack_b8,uVar6,param_1);
    uVar6 = 0xffffffff;
  }
  else {
    iVar3 = FUN_8021f74c(param_1,param_3,param_4,&local_30,&local_2e,0);
    uVar2 = local_30;
    if (iVar3 != 0) {
      if (param_5 == 1) {
        FUN_805f2cf0(auStack_b8,*(undefined4 *)(_DAT_80968b48 + 4),param_3 >> 0x18,
                     param_3 >> 0x10 & 0xff,param_3 >> 8 & 0xff,param_3 & 0xff);
        uVar6 = 0xe;
        goto LAB_80221970;
      }
      if (((local_30 == param_1) &&
          (uVar4 = FUN_80222fc0(local_30,param_3,&local_2c), uVar4 == uVar2)) &&
         (local_2c == param_4)) {
        FUN_80223384(uVar4,param_3,0,param_6);
      }
      else {
        if ((*(uint *)(*(int *)((uint)local_30 * 4 + -0x7f6612c0) + 0xb0) & 4) != 0) {
          piVar5 = (int *)((uint)param_1 * 4 + -0x7f6612c0);
          *(undefined2 *)(*piVar5 + 0xc4) = param_2;
          *(uint *)(*piVar5 + 200) = param_3;
          *(uint *)(*piVar5 + 0xcc) = param_4;
          *(undefined4 *)(*piVar5 + 0xd0) = 2;
          *(uint *)(*piVar5 + 0xb0) = *(uint *)(*piVar5 + 0xb0) | 0x40;
          iVar3 = FUN_80230c3c((uint)local_30,local_2e,1,0,0,0);
          if (iVar3 == 0) {
            return 0;
          }
        }
        if ((*(uint *)(*(int *)((uint)local_30 * 4 + -0x7f6612c0) + 0xb0) & 8) != 0) {
          FUN_80223ef4((uint)local_30,0x80206919,0,0,0);
        }
        FUN_8022177c(local_30,param_6);
      }
    }
    uVar7 = (uint)param_1;
    piVar5 = (int *)(uVar7 * 4 + -0x7f6612c0);
    *(uint *)(*piVar5 + 0xb0) = *(uint *)(*piVar5 + 0xb0) & 0xffffffbf;
    if ((*(uint *)(*piVar5 + 0xb0) & 8) == 0) {
      FUN_80220f6c(uVar7,0,param_6);
    }
    else {
      FUN_802214f0(uVar7,param_6);
    }
    uVar7 = (uint)param_1;
    iVar3 = FUN_80221618(uVar7);
    uVar1 = _DAT_8091d75c;
    uVar6 = 0xffffffff;
    if (iVar3 == 0) {
      piVar5 = (int *)(uVar7 * 4 + -0x7f6612c0);
      *(uint *)(*piVar5 + 0xb0) = *(uint *)(*piVar5 + 0xb0) | 0x10;
      FUN_80621c94(uVar1,0xffffffff);
      iVar3 = *piVar5;
      *(undefined2 *)(iVar3 + 0xae) = param_2;
      *(uint *)(iVar3 + 0xb4) = param_3;
      *(uint *)(iVar3 + 0xb8) = param_4;
      *(uint *)(iVar3 + 0xbc) = param_3 & param_4;
      uVar6 = _DAT_8091d75c;
      *(uint *)(iVar3 + 0xb0) = *(uint *)(iVar3 + 0xb0) | 8;
      FUN_80621a38(uVar6);
      if (param_5 == 0) {
        FUN_80230c3c(uVar7,param_2,2,param_3,param_4,0);
        FUN_80223ef4(uVar7,0x8020690c,param_3,param_4,0);
      }
      FUN_80315e2c(uVar7,1,param_3);
      FUN_8021d9e0(uVar7,1);
      if (param_6 != 0 && param_5 == 0) {
        FUN_802a2a6c(uVar7,param_3,param_4,0,1);
        FUN_802a2a6c(uVar7,param_3,param_4,0,1);
      }
      uVar6 = 0;
    }
  }
  return uVar6;
}


/* 0x80221c40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80221c40(undefined4 param_1)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort uVar8;
  undefined1 auStack_b8 [136];
  undefined1 auStack_30 [2];
  undefined1 auStack_2e [6];

  do {
    bVar2 = false;
    uVar8 = 1;
    do {
      FUN_80621c94(_DAT_8091d75c,0xffffffff);
      uVar7 = (uint)uVar8;
      piVar4 = (int *)(uVar7 * 4 + -0x7f6612c0);
      if (((*(uint *)(*piVar4 + 0xb0) & 0x40) != 0) && ((*(uint *)(*piVar4 + 0xb0) & 4) == 0)) {
        if (*(int *)(*piVar4 + 0xd0) == 1) {
LAB_80221d60:
          FUN_8022177c(uVar7,param_1);
          bVar2 = true;
          FUN_80621a38(_DAT_8091d75c);
          break;
        }
        if (*(int *)(*piVar4 + 0xd0) == 2) {
          uVar5 = *(uint *)(*piVar4 + 200);
          uVar6 = *(undefined4 *)(*piVar4 + 0xcc);
          uVar1 = *(undefined2 *)(*piVar4 + 0xc4);
          iVar3 = FUN_8021f8f0(uVar5,uVar6);
          if (iVar3 == 0) {
            FUN_805f2cf0(auStack_b8,*(undefined4 *)(_DAT_80968b50 + 4),uVar5 >> 0x18,
                         uVar5 >> 0x10 & 0xff,uVar5 >> 8 & 0xff,uVar5 & 0xff);
            FUN_8021eb50(auStack_b8,0x10,uVar7);
            goto LAB_80221d60;
          }
          iVar3 = FUN_8021f74c(uVar7,uVar5,uVar6,auStack_30,auStack_2e,0);
          if ((iVar3 == 0) && (iVar3 = FUN_80221868(uVar7,uVar1,uVar5,uVar6,0,param_1), iVar3 == 0))
          {
            FUN_80220df0(uVar7,0,param_1);
            bVar2 = true;
          }
        }
      }
      uVar8 = uVar8 + 1;
      FUN_80621a38(_DAT_8091d75c);
    } while (uVar8 < 0x41);
    if (!bVar2) {
      return;
    }
  } while( true );
}


/* 0x80221e2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80221e2c(ushort param_1,undefined2 param_2,int param_3,uint param_4,uint param_5,
                undefined4 param_6,uint param_7,uint param_8)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStack_c8 [136];
  undefined1 auStack_40 [24];

  iVar4 = -1;
  if (param_8 == 2) {
    uVar5 = (uint)param_1;
    piVar3 = (int *)(uVar5 * 4 + -0x7f6612c0);
    if ((*(uint *)(*piVar3 + 0xb0) & 4) == 0) {
      return -1;
    }
    if (param_4 != 0) {
      iVar4 = FUN_80221868(uVar5,param_2,param_4,param_5,1,2);
      if (iVar4 == 0) {
        FUN_80223ef4(uVar5,0x8020690c,param_4,param_5,0);
        FUN_805f2cf0(auStack_c8,*(undefined4 *)(_DAT_80968b1c + 4),param_4 >> 0x18,
                     param_4 >> 0x10 & 0xff,param_4 >> 8 & 0xff,param_4 & 0xff,param_5 >> 0x18,
                     param_5 >> 0x10 & 0xff,param_5 >> 8 & 0xff,param_5 & 0xff);
        FUN_8021eb50(auStack_c8,3,uVar5);
        FUN_80220df0(uVar5,0,2);
        *(undefined4 *)(*piVar3 + 0xc0) = param_6;
        FUN_80228120();
        return 0;
      }
      FUN_80230c3c(uVar5,param_2,1,0,0,0);
      FUN_8022177c(uVar5,2);
      return iVar4;
    }
    if ((*(uint *)(*piVar3 + 0xb0) & 8) != 0) {
      FUN_80223ef4(uVar5,0x80206919,0,0,0);
    }
    FUN_802214f0(uVar5,2);
    if ((*(uint *)(*piVar3 + 0xb0) & 0x40) == 0) {
      return -1;
    }
    FUN_80221440(uVar5,0);
    FUN_80221c40(2);
    *(undefined4 *)(*piVar3 + 0xc0) = 0;
    FUN_80228120();
    return -1;
  }
  if (1 < param_8) {
    if (param_8 != 4) {
      return -1;
    }
    if (param_3 == 1) {
      FUN_80220f6c(param_1,0,4);
      return 0;
    }
    if (param_3 == 2) {
      FUN_80220df0(param_1,0,4);
      return 0;
    }
    return -1;
  }
  if (param_3 == 2) {
    piVar3 = (int *)((uint)param_1 * 4 + -0x7f6612c0);
    if (((((*(uint *)(*piVar3 + 0xb0) & 0x10) == 0) || ((*(uint *)(*piVar3 + 0xb0) & 4) != 0)) ||
        (*(uint *)(*piVar3 + 0xb4) != param_4)) || (*(uint *)(*piVar3 + 0xb8) != param_5)) {
      uVar5 = (uint)param_1;
      piVar3 = (int *)(uVar5 * 4 + -0x7f6612c0);
      if ((*(uint *)(*piVar3 + 0xb0) & 4) != 0) {
        *(undefined2 *)(*piVar3 + 0xc4) = param_2;
        *(uint *)(*piVar3 + 200) = param_4;
        *(uint *)(*piVar3 + 0xcc) = param_5;
        *(undefined4 *)(*piVar3 + 0xd0) = 2;
        *(uint *)(*piVar3 + 0xb0) = *(uint *)(*piVar3 + 0xb0) | 0x40;
        iVar4 = FUN_80230c3c(uVar5,param_2,1,param_4,param_5,0);
        if (iVar4 == 0) goto LAB_80222230;
      }
      iVar4 = FUN_80221868(uVar5,param_2,param_4,param_5,0,param_8);
      if (iVar4 != 0) {
        return iVar4;
      }
      FUN_80223ef4(uVar5,0x8020690c,param_4,param_5,0);
      FUN_80220df0(uVar5,0,param_8);
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
    }
  }
  else if (param_3 < 3) {
    if (param_3 == 1) {
      uVar5 = (uint)param_1;
      FUN_80223524(uVar5,param_8);
      piVar3 = (int *)(uVar5 * 4 + -0x7f6612c0);
      if ((*(uint *)(*piVar3 + 0xb0) & 0x10) == 0) {
        return 0;
      }
      iVar4 = FUN_80230c3c(uVar5,param_2,1,param_4,param_5,0);
      if (((*(uint *)(*piVar3 + 0xb0) & 4) == 0) || (iVar4 != 0)) {
        uVar5 = (uint)param_1;
        FUN_80223ef4(uVar5,0x80206919,0,0,0);
        *(undefined4 *)(*(int *)(uVar5 * 4 + -0x7f6612c0) + 0xc0) = 0;
        iVar4 = 0;
        FUN_80228120();
        FUN_8022177c(uVar5,param_8);
      }
      else {
        *(undefined2 *)(*piVar3 + 0xc4) = param_2;
        *(uint *)(*piVar3 + 200) = param_4;
        *(uint *)(*piVar3 + 0xcc) = param_5;
        *(undefined4 *)(*piVar3 + 0xd0) = 1;
        *(uint *)(*piVar3 + 0xb0) = *(uint *)(*piVar3 + 0xb0) | 0x40;
        iVar4 = 0;
      }
    }
  }
  else if (param_3 == 3) {
    uVar5 = (uint)param_1;
    piVar3 = (int *)(uVar5 * 4 + -0x7f6612c0);
    if ((*(uint *)(*piVar3 + 0xb0) & 4) == 0) {
      FUN_80223524(uVar5,param_8);
      if ((*(uint *)(*piVar3 + 0xb0) & 8) != 0) {
        FUN_80223ef4(uVar5,0x80206919,0,0,0);
      }
      FUN_8022177c(uVar5,param_8);
      iVar4 = FUN_80221618(uVar5);
      if (iVar4 != 0) {
        return -1;
      }
      FUN_80221440(uVar5,1);
      FUN_80220df0(uVar5,0,param_8);
      iVar4 = FUN_80230c3c(uVar5,param_2,3,param_4,param_5,0);
    }
    else if ((*(uint *)(*piVar3 + 0xb0) & 0x40) == 0) {
      iVar4 = 0;
    }
    else {
      FUN_80621c94(_DAT_8091d75c,0xffffffff);
      uVar1 = _DAT_8091d75c;
      *(uint *)(*piVar3 + 0xb0) = *(uint *)(*piVar3 + 0xb0) & 0xffffffbf;
      FUN_80621a38(uVar1);
      FUN_80230c3c(uVar5,param_2,3,param_4,param_5,0);
      iVar4 = 0;
    }
  }
  if (iVar4 != 0) {
    return iVar4;
  }
LAB_80222230:
  iVar4 = 0;
  piVar3 = (int *)((uint)param_1 * 4 + -0x7f6612c0);
  if ((*(uint *)(*piVar3 + 0xb0) & 0x10) == 0) {
    return 0;
  }
  param_7 = param_7 & 0x100;
  if ((*(uint *)(*piVar3 + 0xb0) & 0x100) == param_7) {
    return 0;
  }
  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  *(uint *)(*piVar3 + 0xb0) = *(uint *)(*piVar3 + 0xb0) & 0xfffffeff | param_7;
  FUN_805f2cf0(auStack_40,s__s_ld_807a0f00,s_ipVlan_807a0f08,*(undefined2 *)(*piVar3 + 0xac));
  iVar2 = FUN_803f5ea0(auStack_40,0x10000,param_7);
  if (iVar2 == -1) {
    iVar4 = -1;
  }
  FUN_80621a38(_DAT_8091d75c);
  return iVar4;
}


/* 0x8022251c */

byte FUN_8022251c(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;

  uVar1 = FUN_800adb08(param_1[7]);
  param_1[2] = 0;
  iVar2 = (uint)(param_1[6] == 1) << 8;
  if (param_3 == 0) {
    iVar2 = FUN_80221e2c(uVar1,param_1[7] - 0x60 & 0xffff,param_1[5],*param_1,param_1[1],param_1[2],
                         iVar2,0);
  }
  else {
    iVar2 = FUN_8021e588(uVar1,param_1[7] - 0x60 & 0xffff,param_1[5],*param_1,param_1[1],param_1[2],
                         iVar2,param_3);
  }
  return -(iVar2 != 0) & 5;
}


/* 0x802225e8 */

undefined4 FUN_802225e8(undefined4 *param_1)

{
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    FUN_802282cc(*param_1);
  }
  if ((*(byte *)(param_1 + 3) & 4) != 0) {
    DAT_808396e0 = (uint)(param_1[2] == 1);
  }
  return 0;
}


/* 0x80222650 */

undefined4 FUN_80222650(uint param_1)

{
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0) != 0) {
    FUN_8021d914();
  }
  return 1;
}


/* 0x80222690 */

undefined4 FUN_80222690(uint param_1)

{
  if (*(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0) != 0) {
    FUN_8021d33c();
  }
  return 1;
}


/* 0x802226d0 */

byte FUN_802226d0(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  short sVar5;
  short sVar6;
  byte bVar7;
  uint *puVar8;
  code *pcVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  int iVar13;
  uint *puVar14;
  uint *puVar15;
  int iVar16;
  ushort uVar18;
  uint uVar17;
  undefined4 *puVar19;
  int iVar20;
  uint local_48 [3];
  int local_3c;
  uint local_34;
  uint *local_2c;

  iVar20 = 0x41;
  local_3c = DAT_8079ffb4 + 0x40;
  FUN_80604a5c(0x80939cd0,0x104);
  for (puVar19 = param_1; puVar19 != (undefined4 *)0x0; puVar19 = (undefined4 *)puVar19[9]) {
    if ((((code *)*puVar19 == FUN_803845e8) && (iVar16 = puVar19[7], iVar16 != 0)) &&
       ((*(int *)(iVar16 + 8) == 1 || (*(int *)(iVar16 + 8) == 5)))) {
      uVar1 = FUN_800adb08(*(undefined4 *)(iVar16 + 0xc));
      if ((uVar1 & 0xffff) != 0) {
        piVar2 = (int *)((uVar1 & 0xffff) * 4 + -0x7f6c6330);
        local_3c = local_3c + 1;
        *piVar2 = *piVar2 + 1;
      }
    }
  }
  iVar13 = (local_3c + 1) * 0x14;
  iVar16 = FUN_805f84d4(iVar13);
  if (iVar16 == 0) {
    bVar7 = 0xd;
  }
  else {
    FUN_80604a5c(iVar16,iVar13);
    uVar18 = 1;
    uVar1 = 1;
    do {
      iVar13 = FUN_800ade50(uVar1);
      if (iVar13 != 0) {
        piVar2 = (int *)(uVar1 * 4 + -0x7f6612c0);
        if (((*(uint *)(*piVar2 + 0xb0) & 0x40) == 0) || (*(int *)(*piVar2 + 0xd0) != 2)) {
          piVar2 = (int *)((uint)uVar18 * 4 + -0x7f6612c0);
          if ((*(uint *)(*piVar2 + 0xb0) & 8) != 0) {
            puVar19 = (undefined4 *)((uint)uVar18 * 0x14 + iVar16);
            *puVar19 = *(undefined4 *)(*piVar2 + 0xb4);
            uVar3 = *(undefined4 *)(*piVar2 + 0xb8);
            goto LAB_802228a0;
          }
        }
        else {
          puVar19 = (undefined4 *)(uVar1 * 0x14 + iVar16);
          *puVar19 = *(undefined4 *)(*piVar2 + 200);
          uVar3 = *(undefined4 *)(*piVar2 + 0xcc);
LAB_802228a0:
          puVar19[1] = uVar3;
        }
        iVar10 = (uint)uVar18 * 0x14 + iVar16;
        *(int *)(iVar10 + 0xc) = iVar16 + iVar20 * 0x14;
        piVar2 = (int *)((uint)uVar18 * 4 + -0x7f6612c0);
        *(undefined4 *)(iVar10 + 0x10) = *(undefined4 *)(iVar10 + 0xc);
        iVar13 = 0;
        if (*(int *)(*piVar2 + 0xdc) != 0) {
          puVar19 = *(undefined4 **)(iVar10 + 0x10);
          for (piVar2 = *(int **)(*piVar2 + 0xdc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
            *puVar19 = piVar2[1];
            puVar19[1] = piVar2[2];
            iVar13 = iVar13 + 1;
            puVar19 = puVar19 + 5;
          }
          *(undefined4 **)((uint)uVar18 * 0x14 + iVar16 + 0x10) = puVar19;
        }
        iVar20 = iVar20 + *(int *)((uint)uVar18 * 4 + -0x7f6c6330) + iVar13;
      }
      uVar18 = uVar18 + 1;
      uVar1 = (uint)uVar18;
    } while (uVar18 < 0x41);
    for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[9]) {
      if ((code *)*param_1 == FUN_80383f10) {
        puVar19 = (undefined4 *)param_1[7];
        uVar1 = FUN_800adb08(puVar19[7]);
        uVar4 = uVar1 & 0xffff;
        if (uVar4 != 0) {
          puVar11 = (undefined4 *)(uVar4 * 0x14 + iVar16);
          puVar11[2] = param_1;
          if (puVar19[5] == 2) {
            *puVar11 = *puVar19;
            puVar11[1] = puVar19[1];
          }
          else if (puVar19[5] == 3) {
            piVar2 = (int *)(uVar4 * 4 + -0x7f6612c0);
            if ((((*(uint *)(*piVar2 + 0xb0) & 8) == 0) || ((*(uint *)(*piVar2 + 0xb0) & 0x10) == 0)
                ) || ((*(uint *)(*piVar2 + 0xb0) & 4) == 0)) {
              *(undefined4 *)((uVar1 & 0xffff) * 0x14 + iVar16) = 0;
            }
            else {
              *puVar11 = *(undefined4 *)(*piVar2 + 0xb4);
              puVar11[1] = *(undefined4 *)(*piVar2 + 0xb8);
            }
          }
          else if (puVar19[5] == 1) {
            *puVar11 = 0;
          }
        }
      }
      else if ((code *)*param_1 == FUN_803845e8) {
        piVar2 = (int *)param_1[7];
        uVar1 = FUN_800adb08(piVar2[3]);
        uVar4 = uVar1 & 0xffff;
        if (uVar4 != 0) {
          if (piVar2[2] == 5) {
            iVar20 = uVar4 * 0x14 + iVar16;
            piVar12 = *(int **)(iVar20 + 0x10);
            *(int **)(iVar20 + 0x10) = piVar12 + 5;
            iVar20 = *piVar2;
LAB_80222b9c:
            *piVar12 = iVar20;
            piVar12[1] = piVar2[1];
            piVar12[2] = (int)param_1;
          }
          else if (piVar2[2] == 1) {
            iVar20 = uVar4 * 0x14 + iVar16;
            piVar12 = *(int **)(iVar20 + 0xc);
            if (piVar12 != *(int **)(iVar20 + 0x10)) {
              do {
                if ((*piVar12 == *piVar2) && (piVar12[1] == piVar2[1])) {
                  *piVar12 = *piVar2;
                  piVar12[1] = piVar2[1];
                  piVar12[2] = (int)param_1;
                  break;
                }
                piVar12 = piVar12 + 5;
              } while (piVar12 != *(int **)(iVar20 + 0x10));
            }
            iVar20 = (uVar1 & 0xffff) * 0x14 + iVar16;
            if (piVar12 == *(int **)(iVar20 + 0x10)) {
              piVar12 = *(int **)(iVar20 + 0x10);
              *(int **)(iVar20 + 0x10) = piVar12 + 5;
              iVar20 = *piVar2;
              goto LAB_80222b9c;
            }
          }
          else if (piVar2[2] == 6) {
            iVar20 = uVar4 * 0x14 + iVar16;
            piVar12 = *(int **)(iVar20 + 0xc);
            if (piVar12 != *(int **)(iVar20 + 0x10)) {
              do {
                if ((*piVar12 == *piVar2) && (piVar12[1] == piVar2[1])) {
                  piVar12[1] = 0;
                  *piVar12 = piVar12[1];
                  piVar12[2] = (int)param_1;
                  break;
                }
                piVar12 = piVar12 + 5;
              } while (piVar12 != *(int **)(iVar20 + 0x10));
            }
          }
        }
      }
    }
    puVar14 = (uint *)(iVar16 + 0x14);
    puVar8 = (uint *)(iVar16 + local_3c * 0x14);
    if (puVar14 <= puVar8) {
      puVar15 = puVar14;
      local_2c = puVar8;
      do {
        if ((puVar15[2] != 0) && (*puVar15 != 0)) {
          local_34 = puVar15[2];
          puVar19 = (undefined4 *)puVar15[2];
          pcVar9 = (code *)*puVar19;
          if (pcVar9 != FUN_80383f10) {
            puVar8 = (uint *)puVar19[7];
          }
          else {
            puVar8 = (uint *)puVar19[7];
          }
          uVar4 = *puVar8;
          uVar1 = puVar8[1];
          puVar14 = (uint *)(iVar16 + 0x14);
          if (puVar14 <= local_2c) {
            iVar20 = local_3c * 0x14;
            do {
              if ((*puVar14 != 0) && (puVar14 != puVar15)) {
                uVar17 = uVar1;
                if (uVar1 < puVar14[1]) {
                  uVar17 = puVar14[1];
                }
                if (((*puVar14 & uVar17) == (uVar4 & uVar17)) &&
                   ((((pcVar9 != FUN_80383f10 ||
                      (sVar5 = FUN_800addbc(*(int *)(*(int *)(puVar15[2] + 0x1c) + 0x1c) - 0x60U &
                                            0xffff), sVar5 == 0)) ||
                     (sVar6 = FUN_80222fc0(sVar5,uVar4,local_48), sVar6 != sVar5)) ||
                    (local_48[0] != uVar17)))) {
                  *(undefined2 *)(local_34 + 0x14) = 1;
                  break;
                }
              }
              puVar14 = puVar14 + 5;
            } while (puVar14 <= (uint *)(iVar16 + iVar20));
            if (puVar14 <= local_2c) break;
          }
        }
        puVar14 = puVar15 + 5;
        puVar15 = puVar14;
      } while (puVar14 <= local_2c);
    }
    FUN_805f84f8(iVar16);
    bVar7 = -(puVar14 <= (uint *)(iVar16 + local_3c * 0x14)) & 0xc;
  }
  return bVar7;
}


/* 0x80222e1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80222e1c(void)

{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;

  uVar1 = FUN_800adb08();
  uVar1 = uVar1 & 0xffff;
  uVar3 = 0;
  if (uVar1 == 0 || 0x40 < uVar1) {
    uVar3 = 0;
  }
  else {
    FUN_80621c94(_DAT_8091d75c,0xffffffff);
    piVar2 = (int *)(uVar1 * 4 + -0x7f6612c0);
    if ((*(uint *)(*piVar2 + 0xb0) & 0x10) != 0) {
      uVar3 = *(undefined4 *)(*piVar2 + 0xb4);
    }
    FUN_80621a38(_DAT_8091d75c);
  }
  return uVar3;
}


/* 0x80222ebc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80222ebc(uint param_1)

{
  int iVar1;
  int *piVar2;

  if ((param_1 & 0xffff) == 0) {
    iVar1 = DAT_8079ffb4;
  }
  else {
    piVar2 = (int *)((param_1 & 0xffff) * 4 + -0x7f6612c0);
    iVar1 = -1;
    if (*piVar2 != 0) {
      FUN_80621c94(_DAT_8091d75c,0xffffffff);
      iVar1 = 0;
      for (piVar2 = *(int **)(*piVar2 + 0xdc); piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
        iVar1 = iVar1 + 1;
      }
      FUN_80621a38(_DAT_8091d75c);
    }
  }
  return iVar1;
}


/* 0x80222f5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80222f5c(uint param_1)

{
  int iVar1;

  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  iVar1 = *(int *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0) + 0xdc);
  FUN_80621a38(_DAT_8091d75c);
  return iVar1 != 0;
}


/* 0x80222fc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ushort FUN_80222fc0(ushort param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;

  uVar2 = (uint)param_1;
  if (uVar2 == 0) {
    param_1 = 1;
    uVar2 = 0x40;
  }
  do {
    uVar1 = (uint)param_1;
    if (uVar2 < uVar1) {
      return 0;
    }
    iVar3 = FUN_800ade50(uVar1);
    if (iVar3 != 0) {
      FUN_80621c94(_DAT_8091d75c,0xffffffff);
      for (piVar4 = *(int **)(*(int *)(uVar1 * 4 + -0x7f6612c0) + 0xdc);
          (piVar4 != (int *)0x0 && ((uint)piVar4[1] < param_2)); piVar4 = (int *)*piVar4) {
      }
      FUN_80621a38(_DAT_8091d75c);
      if ((piVar4 != (int *)0x0) && (piVar4[1] == param_2)) {
        if (param_3 == (undefined4 *)0x0) {
          return param_1;
        }
        *param_3 = piVar4[2];
        return param_1;
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}


/* 0x802230e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802230e4(uint param_1,uint param_2,int param_3,int param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;

  piVar1 = (int *)FUN_805f84d4(0xc);
  uVar2 = _DAT_8091d75c;
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    piVar1[1] = param_2;
    piVar1[2] = param_3;
    FUN_80621c94(uVar2,0xffffffff);
    iVar3 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0);
    iVar4 = *(int *)(iVar3 + 0xdc);
    piVar5 = (int *)(iVar3 + 0xdc);
    while ((iVar4 != 0 && (*(uint *)(*piVar5 + 4) < param_2))) {
      piVar5 = (int *)*piVar5;
      iVar4 = *piVar5;
    }
    *piVar1 = *piVar5;
    *piVar5 = (int)piVar1;
    param_1 = param_1 & 0xffff;
    piVar1 = (int *)(param_1 * 4 + -0x7f6612c0);
    uVar6 = *(uint *)(*piVar1 + 0xb0) & 0x10;
    if (uVar6 == 0) {
      *(uint *)(*piVar1 + 0xb0) = *(uint *)(*piVar1 + 0xb0) | 0x80;
    }
    FUN_800ade2c(param_1);
    FUN_80621a38(_DAT_8091d75c);
    if (uVar6 != 0) {
      FUN_80223ef4(param_1,0x8040691a,param_2,param_3,0x4000);
    }
    DAT_8079ffb4 = DAT_8079ffb4 + 1;
    uVar2 = 1;
    if (param_4 == 5) {
      FUN_802a2a6c(param_1,param_2,param_3,1,1);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x80223270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80223270(uint param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;

  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  piVar1 = *(int **)(*(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0) + 0xdc);
  if (piVar1 != (int *)0x0) {
    do {
      if (param_2 <= (uint)piVar1[1]) break;
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
    if ((piVar1 != (int *)0x0) && (piVar1[1] == param_2)) {
      piVar1[2] = param_3;
      uVar2 = *(uint *)(*(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0) + 0xb0);
      FUN_80621a38(_DAT_8091d75c);
      if ((uVar2 & 0x10) != 0) {
        FUN_80223ef4(param_1 & 0xffff,0x80206916,param_2,param_3,0x4000);
      }
      return 1;
    }
  }
  FUN_80621a38(_DAT_8091d75c);
  return 0;
}


/* 0x80223384 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80223384(uint param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;

  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  iVar1 = *(int *)((param_1 & 0xffff) * 4 + -0x7f6612c0);
  iVar2 = *(int *)(iVar1 + 0xdc);
  piVar3 = (int *)(iVar1 + 0xdc);
  while ((iVar2 != 0 && (*(uint *)(*piVar3 + 4) < param_2))) {
    piVar3 = (int *)*piVar3;
    iVar2 = *piVar3;
  }
  if ((*piVar3 == 0) || (*(uint *)(*piVar3 + 4) != param_2)) {
    FUN_80621a38(_DAT_8091d75c);
  }
  else {
    piVar5 = (int *)*piVar3;
    param_1 = param_1 & 0xffff;
    *piVar3 = *piVar5;
    FUN_800ade2c(param_1);
    uVar4 = *(uint *)(*(int *)(param_1 * 4 + -0x7f6612c0) + 0xb0);
    FUN_80621a38(_DAT_8091d75c);
    FUN_805f84f8(piVar5);
    if (param_3 != 0 && (uVar4 & 0x10) != 0) {
      FUN_80223ef4(param_1,0x80206919,param_2,0,0x4000);
    }
    DAT_8079ffb4 = DAT_8079ffb4 + -1;
    if (param_4 == 5) {
      FUN_802a2a6c(param_1,param_2,0,1,2);
    }
  }
  return 1;
}


/* 0x80223524 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80223524(uint param_1)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;

  FUN_80621c94(_DAT_8091d75c,0xffffffff);
  param_1 = param_1 & 0xffff;
  piVar1 = (int *)(param_1 * 4 + -0x7f6612c0);
  uVar2 = *(uint *)(*piVar1 + 0xb0);
  FUN_80621a38(_DAT_8091d75c);
  while( true ) {
    FUN_80621c94(_DAT_8091d75c,0xffffffff);
    puVar3 = *(undefined4 **)(*piVar1 + 0xdc);
    if (puVar3 == (undefined4 *)0x0) break;
    uVar4 = puVar3[1];
    *(undefined4 *)(*piVar1 + 0xdc) = *puVar3;
    FUN_805f84f8();
    FUN_80621a38(_DAT_8091d75c);
    if ((uVar2 & 0x10) != 0) {
      FUN_80223ef4(param_1,0x80206919,uVar4,0,0x4000);
    }
    FUN_802a2a6c(param_1,uVar4,0,1,2);
  }
  FUN_80621a38(_DAT_8091d75c);
  return 1;
}


/* 0x8022364c */

byte FUN_8022364c(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined2 uVar2;
  short sVar3;
  int iVar1;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar5 = *param_1;
  uVar6 = param_1[1];
  uVar2 = FUN_800adb08(param_1[3]);
  if (param_2 == 2) {
    iVar1 = FUN_80223384(uVar2,uVar5,1,param_3);
    bVar4 = iVar1 == 0;
  }
  else {
    if (param_2 != 3) {
      return 5;
    }
    if (param_1[2] != 1) {
      return 0;
    }
    sVar3 = FUN_80222fc0(uVar2,uVar5,0);
    if (sVar3 == 0) {
      iVar1 = FUN_802230e4(uVar2,uVar5,uVar6,param_3);
      bVar4 = iVar1 == 0;
    }
    else {
      iVar1 = FUN_80223270(uVar2,uVar5,uVar6);
      bVar4 = iVar1 == 0;
    }
  }
  return -bVar4 & 5;
}


/* 0x8022373c */

undefined4 FUN_8022373c(uint param_1,uint param_2)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_38 [16];
  undefined4 local_28;
  undefined4 local_24;
  int local_1c;

  if (param_1 != 0 && param_1 < 0xfff) {
    puVar1 = (undefined1 *)FUN_803c50dc(0xffffffff,0,0xffffffff,0xa0,param_1 + 0x60);
    if (puVar1 == (undefined1 *)0x0) {
      puVar1 = auStack_38;
      if (1 < param_2) {
        return 0;
      }
      FUN_80604a5c(puVar1,0x24);
      local_24 = 1;
      local_28 = 0x23fc;
      local_1c = param_1 + 0x60;
    }
    if (param_2 != 0) {
      *(uint *)(puVar1 + 0x14) = param_2;
    }
    FUN_805e5050(puVar1 + 0x20,0xff,2);
    iVar2 = FUN_802213f0(puVar1);
    if ((iVar2 != 0) && (iVar2 = FUN_8022251c(puVar1,3,1), iVar2 == 0)) {
      return 1;
    }
  }
  return 0;
}


/* 0x80223814 */

undefined4 FUN_80223814(undefined2 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8022373c(param_1,0);
  uVar2 = 0;
  if (iVar1 == 1) {
    uVar2 = FUN_8021e1b4(param_1);
  }
  return uVar2;
}


/* 0x80223858 */

undefined4 FUN_80223858(undefined2 param_1)

{
  ushort uVar3;
  int iVar1;
  undefined4 uVar2;

  uVar3 = FUN_800addbc(param_1);
  iVar1 = FUN_8022373c(param_1,1);
  uVar2 = 0;
  if (iVar1 == 1) {
    if (uVar3 != 0 && uVar3 < 0x41) {
      FUN_80230f9c(uVar3,param_1);
    }
    uVar2 = FUN_8021e1d4(param_1);
  }
  return uVar2;
}


/* 0x802238d0 */

undefined4 FUN_802238d0(void)

{
  return 0;
}


/* 0x802238d8 */

undefined4 FUN_802238d8(void)

{
  return 0;
}


/* 0x802238e0 */

bool FUN_802238e0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  int iVar1;
  undefined1 auStack_58 [16];
  undefined1 local_48;
  undefined1 local_47;
  uint local_44;
  undefined1 local_38;
  undefined1 local_37;
  uint local_34;
  undefined1 local_28;
  undefined1 local_27;
  uint local_24;

  FUN_80604a5c(auStack_58,0x40);
  FUN_805e52d0(auStack_58,param_2);
  local_48 = 0x10;
  local_47 = 2;
  local_34 = ~param_4 | param_3;
  local_38 = 0x10;
  local_37 = 2;
  local_28 = 0x10;
  local_27 = 2;
  local_44 = param_3;
  local_24 = param_4;
  iVar1 = FUN_805f54a4(param_1,0x8040691a,auStack_58);
  return iVar1 == 0;
}


/* 0x8022399c */

void FUN_8022399c(uint param_1)

{
  undefined2 uVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6612c0);
  FUN_805e4eb0(*piVar2 + 0x94,param_1 * 6 + -0x7f698df0,6);
  *(ushort *)(*piVar2 + 0x1a) = *(ushort *)(*piVar2 + 0x1a) & 0xfebe;
  FUN_803dacdc(*piVar2,param_1,s_ipVlan_807a0f10,FUN_80223ac4,FUN_80223b58,FUN_803d9c00,FUN_80223b2c
              );
  *(ushort *)(*piVar2 + 0x1a) = *(ushort *)(*piVar2 + 0x1a) | 0x8000;
  *(code **)(*piVar2 + 0x68) = FUN_802210f0;
  uVar1 = FUN_800adb2c(param_1 & 0xffff);
  *(undefined2 *)(*piVar2 + 0x14) = uVar1;
  return;
}


/* 0x80223a90 */

void FUN_80223a90(int param_1)

{
  FUN_803dad84(*(undefined4 *)(param_1 * 4 + -0x7f6612c0));
  return;
}


/* 0x80223ac4 */

undefined4 FUN_80223ac4(int param_1)

{
  ushort uVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6612c0);
  *(ushort *)(*piVar3 + 0x1a) = *(ushort *)(*piVar3 + 0x1a) & 0xfebe;
  if ((*(uint *)(*piVar3 + 0xb0) & 0x20) == 0) {
    iVar2 = *piVar3;
    uVar1 = *(ushort *)(*piVar3 + 0x1a) | 0x40;
  }
  else {
    iVar2 = *piVar3;
    uVar1 = *(ushort *)(*piVar3 + 0x1a) | 0x41;
  }
  *(ushort *)(iVar2 + 0x1a) = uVar1;
  return 0;
}


/* 0x80223b2c */

undefined4 FUN_80223b2c(int param_1)

{
  int *piVar1;

  piVar1 = (int *)(param_1 * 4 + -0x7f6612c0);
  *(ushort *)(*piVar1 + 0x1a) = *(ushort *)(*piVar1 + 0x1a) & 0xfefe;
  return 0;
}


/* 0x80223b58 */

uint FUN_80223b58(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  byte local_15;
  undefined1 local_14;
  undefined1 local_13;

  uVar1 = 0;
  iVar2 = (int)*(short *)(param_1 + 0x16);
  if (param_2 == 0x80206932) {
    if (*(char *)(param_3 + 0x11) == '\0') {
      FUN_8061fd60(param_3 + 0x12,&local_18,6);
    }
    else if (*(char *)(param_3 + 0x11) == '\x02') {
      if (*(int *)(param_3 + 0x14) == 0) {
        uVar1 = 0x16;
      }
      else {
        local_18 = 1;
        local_17 = 0;
        local_16 = 0x5e;
        local_15 = *(byte *)(param_3 + 0x15) & 0x7f;
        local_14 = *(undefined1 *)(param_3 + 0x16);
        local_13 = *(undefined1 *)(param_3 + 0x17);
      }
    }
    else {
      uVar1 = 0x2f;
    }
    if (uVar1 != 0) {
      return uVar1;
    }
    uVar1 = FUN_803da44c(param_3,*(undefined4 *)(iVar2 * 4 + -0x7f6612c0));
  }
  else {
    if (0x80206932 < param_2) {
      if (param_2 == 0xc0206911) {
        return 0;
      }
      if (param_2 < 0xc0206912) {
        if (param_2 == 0x8040691a) {
          return 0;
        }
        return 0x16;
      }
      if (param_2 == 0xc0206921) {
        FUN_805e4eb0(param_3 + 0x12,*(int *)(iVar2 * 4 + -0x7f6612c0) + 0x94,6);
        return 0;
      }
      return 0x16;
    }
    if (param_2 == 0x80206910) {
      if ((*(ushort *)(param_1 + 0x1a) & 0x100) != 0) {
        return 0x2d;
      }
      if ((*(ushort *)(param_1 + 0x1a) & 1) == 0) {
        FUN_80223b2c(iVar2);
        return 0x3e;
      }
      FUN_80223ac4(iVar2);
      return 0;
    }
    if (param_2 < 0x80206911) {
      if (param_2 == 0x8020690c) {
        uVar1 = FUN_803dab18(param_1,param_3,*(int *)(iVar2 * 4 + -0x7f6612c0) + 0x94);
        return uVar1;
      }
      return 0x16;
    }
    if (param_2 != 0x80206931) {
      return 0x16;
    }
    if (*(char *)(param_3 + 0x11) == '\0') {
      FUN_8061fd60(param_3 + 0x12,&local_18,6);
    }
    else if (*(char *)(param_3 + 0x11) == '\x02') {
      if (*(int *)(param_3 + 0x14) == 0) {
        uVar1 = 0x16;
      }
      else {
        local_18 = 1;
        local_17 = 0;
        local_16 = 0x5e;
        local_15 = *(byte *)(param_3 + 0x15) & 0x7f;
        local_14 = *(undefined1 *)(param_3 + 0x16);
        local_13 = *(undefined1 *)(param_3 + 0x17);
      }
    }
    else {
      uVar1 = 0x2f;
    }
    if (uVar1 != 0) {
      return uVar1;
    }
    uVar1 = FUN_803da228(param_3,*(undefined4 *)(iVar2 * 4 + -0x7f6612c0));
  }
  return uVar1 & -(uint)(uVar1 != 0x34);
}


/* 0x80223e24 */

void FUN_80223e24(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;

  iVar1 = FUN_803daec0();
  if (iVar1 == 0) {
    iVar1 = FUN_803f6344(&DAT_807a0f18);
    *(undefined2 *)(iVar1 + 0x14) = 0x1060;
    iVar1 = FUN_803f5cd0(&DAT_807a0f1c,s_127_0_0_1_807a0f20);
    uVar3 = 0x1e9;
    if (iVar1 == 0) {
      iVar1 = FUN_802246f0(0x7f000000,0xff000000,0xffffffff,0,0,1,0,0,0,0xfa,0);
      uVar3 = 0x1f7;
      if (iVar1 == 0) {
        return;
      }
      pcVar2 = s_ip_bsd_inf_c_807a0f3c;
    }
    else {
      pcVar2 = s_ip_bsd_inf_c_807a0f2c;
    }
    FUN_800edcbc(pcVar2,uVar3,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x80223ef4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80223ef4(ushort param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_a0 [16];
  undefined1 local_90;
  undefined1 local_8f;
  uint local_8c;
  undefined1 auStack_80 [16];
  undefined1 local_70;
  undefined1 local_6f;
  uint local_6c;
  undefined1 local_50;
  undefined1 local_4f;
  uint local_4c;
  undefined1 auStack_40 [24];

  if (param_3 != 0 && param_4 == 0) {
    if ((int)param_3 < 0) {
      param_4 = -(uint)((param_3 & 0xc0000000) != 0x80000000) & 0xffffff00 | 0xffff0000;
    }
    else {
      param_4 = 0xff000000;
    }
  }
  puVar1 = (undefined4 *)FUN_8021f35c(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
  FUN_805f2cf0(auStack_40,&DAT_807a0f4c,*puVar1,(int)*(short *)((int)puVar1 + 0x16));
  iVar2 = FUN_803fb0cc(2,2,0);
  if (iVar2 < 0) {
    return;
  }
  FUN_805e5050(auStack_a0,0,0x20);
  FUN_805e52d0(auStack_a0,auStack_40);
  iVar3 = FUN_805f54a4(iVar2,0xc0206921,auStack_a0);
  uVar5 = 0;
  if (iVar3 == 0) {
    uVar5 = local_8c;
  }
  iVar3 = FUN_805f54a4(iVar2,0xc0206925,auStack_a0);
  uVar6 = 0;
  if (iVar3 == 0) {
    uVar6 = local_8c;
  }
  if (param_2 == 0x80206916) {
LAB_80224098:
    if ((param_3 == uVar5) && (param_4 == uVar6)) goto LAB_80224250;
  }
  else {
    if (param_2 < 0x80206917) {
      if (param_2 != 0x8020690c) goto LAB_80224250;
      goto LAB_80224098;
    }
    if (param_2 != 0x80206919) {
      if (param_2 == 0x8040691a) {
        if (param_5 == 0x8000) {
          uVar7 = 0x8000;
        }
        else {
          uVar7 = 0x4000;
        }
        FUN_802238e0(iVar2,auStack_40,param_3,param_4,uVar7);
      }
      goto LAB_80224250;
    }
  }
  if (uVar5 != 0 || param_2 == 0x80206919) {
    FUN_805e5050(auStack_a0,0,0x20);
    FUN_805e52d0(auStack_a0,auStack_40);
    local_90 = 0x10;
    local_8f = 2;
    local_8c = param_3;
    if (param_2 == 0x8020690c || param_3 == 0) {
      local_8c = uVar5;
    }
    FUN_803e5ecc(local_8c);
    FUN_805f54a4(iVar2,0x80206919,auStack_a0);
  }
  if (param_2 != 0x80206919 && param_3 != 0) {
    FUN_80604a5c(auStack_80,0x40);
    FUN_805e52d0(auStack_80,auStack_40);
    local_70 = 0x10;
    local_6f = 2;
    if (param_4 != 0) {
      local_50 = 0x10;
      local_4f = 2;
      local_4c = param_4;
    }
    local_6c = param_3;
    iVar3 = FUN_805f54a4(iVar2,0x8040691a,auStack_80);
    if (iVar3 != 0) {
      FUN_805f53c4(iVar2);
      return;
    }
    if (param_2 == 0x8020690c) {
      FUN_80621c94(_DAT_8091d75c,0xffffffff);
      piVar4 = (int *)((uint)param_1 * 4 + -0x7f6612c0);
      if (((*(uint *)(*piVar4 + 0xb0) & 0x80) != 0) &&
         (iVar3 = FUN_80224294(iVar2,auStack_40), iVar3 != 0)) {
        *(uint *)(*piVar4 + 0xb0) = *(uint *)(*piVar4 + 0xb0) & 0xffffff7f;
      }
      FUN_80621a38(_DAT_8091d75c);
    }
  }
LAB_80224250:
  FUN_805f53c4(iVar2);
  FUN_80228120();
  return;
}


/* 0x80224294 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80224294(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  int *piVar3;

  piVar3 = (int *)((param_3 & 0xffff) * 4 + -0x7f6612c0);
  if ((*(uint *)(*piVar3 + 0xb0) & 0x80) == 0) {
    bVar2 = true;
  }
  else {
    FUN_80621c94(_DAT_8091d75c,0xffffffff);
    piVar3 = *(int **)(*piVar3 + 0xdc);
    while ((piVar3 != (int *)0x0 &&
           (iVar1 = FUN_802238e0(param_1,param_2,piVar3[1],piVar3[2],0x4000), iVar1 != 0))) {
      piVar3 = (int *)*piVar3;
    }
    FUN_80621a38(_DAT_8091d75c);
    bVar2 = piVar3 == (int *)0x0;
  }
  return bVar2;
}


/* 0x80224370 */

void FUN_80224370(byte *param_1,byte *param_2,int *param_3)

{
  uint uVar1;
  int *piVar2;

  FUN_805e5050(param_3 + 1,0,0x20);
  uVar1 = 0;
  if (param_1 < param_2) {
    piVar2 = param_3;
    do {
      if ((*param_3 >> (uVar1 & 0x1f) & 1U) != 0) {
        piVar2[1] = (int)param_1;
        if (*param_1 == 0) {
          param_1 = param_1 + 4;
        }
        else {
          param_1 = param_1 + (*param_1 - 1 | 3) + 1;
        }
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 1;
    } while ((int)uVar1 < 8 && param_1 < param_2);
  }
  return;
}


/* 0x8022441c */

int FUN_8022441c(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_20 [2];

  local_30 = 2;
  local_2c = 3;
  local_28 = param_1;
  uVar1 = FUN_803f1c70();
  iVar2 = FUN_803e738c(&local_30,3,0,local_20,0,0);
  if (iVar2 < 0) {
    FUN_803f1d20(uVar1);
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_805f84d4(local_20[0]);
    if (iVar2 == 0) {
      FUN_803f1d20(uVar1);
      iVar2 = 0;
    }
    else {
      iVar3 = FUN_803e738c(&local_30,3,iVar2,local_20,0,0);
      if (iVar3 < 0) {
        FUN_803f1d20(uVar1);
        FUN_805f84f8(iVar2);
        iVar2 = 0;
      }
      else {
        FUN_803f1d20(uVar1);
        *param_2 = local_20[0];
      }
    }
  }
  return iVar2;
}


/* 0x80224524 */

void FUN_80224524(void)

{
  uint uVar1;
  ushort local_408;
  char local_406;
  undefined1 local_405;

  do {
    do {
      do {
        uVar1 = FUN_805f546c(DAT_807a0f60,&local_408,0x400);
      } while (0x3f7 < uVar1 - 9);
    } while ((local_406 != '\x03') || (local_408 != uVar1));
    switch(local_405) {
    case 0xc:
    case 0xd:
    case 0xe:
      FUN_80227d2c();
    }
  } while( true );
}


/* 0x802245c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802245c8(void)

{
  undefined4 local_10 [2];

  DAT_807a0f60 = FUN_803fb0cc(0x11,3,0);
  if (DAT_807a0f60 < 0) {
    FUN_800edcbc(s_ifInfoTask_c_807a0f64,0x182,0x102,PTR_s_internal_error_8072c904);
  }
  local_10[0] = 0;
  FUN_803fb5d0(DAT_807a0f60,0xffff,0x40,local_10,4);
  local_10[0] = 0x8000;
  FUN_803fb5d0(DAT_807a0f60,0xffff,0x1002,local_10,4);
  _DAT_8091d730 = FUN_80612d20(s_ifInfo_807a0f74,0x69,0,0x1f9c,FUN_80224524,0,0,0,0,0,0,0,0,0,0);
  if (_DAT_8091d730 == -1) {
    FUN_800edcbc(s_ifInfoTask_c_807a0f7c,0x194,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x802246f0 */

undefined4
FUN_802246f0(uint param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 param_7,undefined4 param_8,undefined1 param_9,int param_10,
            int *param_11)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 local_70;
  undefined1 local_6f;
  undefined1 local_6e;
  uint local_6c;
  undefined1 local_60;
  undefined1 local_5f;
  uint local_5c;
  undefined1 local_50;
  undefined1 local_4f;
  uint local_4c;
  int local_40 [3];
  undefined4 local_34;
  undefined1 local_29;

  uVar4 = 0;
  local_29 = param_9;
  if (param_11 != (int *)0x0) {
    *param_11 = 0;
  }
  if ((param_1 & 0xf0000000) == 0xf0000000 || (param_1 & 0xf0000000) == 0xe0000000) {
    return 0xffffffff;
  }
  if (param_1 == 0xffffffff) {
    return 0xffffffff;
  }
  if ((param_2 & ~param_2 + 1) != ~param_2 + 1) {
    return 0xffffffff;
  }
  if ((param_3 != 0xffffffff) &&
     ((param_3 & 0xf0000000) == 0xf0000000 || (param_3 & 0xf0000000) == 0xe0000000)) {
    return 0xffffffff;
  }
  param_2 = param_2 & -(uint)(param_1 != 0);
  if (0xd < param_6 - 1U) {
    return 0xffffffff;
  }
  local_34 = param_4;
  iVar1 = FUN_80226344(param_1,param_2,param_6);
  if (iVar1 == 0) {
    if (param_10 == 0xff) {
      return 0xffffffff;
    }
    if (param_2 != 0) {
      param_1 = param_1 & param_2;
    }
    FUN_805e5050(&local_70,0,0x10);
    local_6f = 2;
    local_70 = 0x10;
    uVar5 = (undefined1)param_6;
    puVar3 = (undefined1 *)0x0;
    local_6e = uVar5;
    local_6c = param_1;
    if (param_2 == 0xffffffff) {
      uVar4 = 4;
    }
    else {
      puVar3 = &local_60;
      FUN_805e5050(puVar3,0,0x10);
      local_5f = 2;
      local_60 = 0x10;
      local_5c = param_2;
      FUN_803db4d0(puVar3);
    }
    FUN_805e5050(&local_50,0,0x10);
    local_4f = 2;
    local_50 = 0x10;
    uVar2 = FUN_803f1c70();
    if (param_3 == 0xffffffff) {
      uVar4 = uVar4 | 8;
      local_4c = 0x7f000001;
    }
    else if (param_3 == param_1 || param_3 == 0) {
      local_6e = 0;
      iVar1 = FUN_803d7104(&local_70);
      if (iVar1 == 0) {
        iVar1 = FUN_803d71a8(&local_70);
      }
      local_6e = uVar5;
      if (iVar1 == 0) goto LAB_80224a74;
      local_4c = *(uint *)(iVar1 + 0x3c);
    }
    else {
      local_4c = param_3;
    }
    if (param_3 != 0) {
      if (param_6 == 3 || param_6 == 1) {
        iVar1 = FUN_803d7038(&local_50);
        if (iVar1 == 0) {
          uVar4 = uVar4 | 2;
        }
      }
      else {
        iVar1 = FUN_803d7038(&local_50);
        uVar4 = uVar4 | 2;
        if (iVar1 != 0) {
          FUN_803f1d20(uVar2);
          DAT_807a0f90 = DAT_807a0f90 + 1;
          return 0xffffffff;
        }
      }
    }
    iVar1 = FUN_803e45bc(1,&local_70,&local_50,puVar3,uVar4,0,param_5,param_10,local_40);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x74) = param_7;
      *(undefined1 *)(iVar1 + 0x7c) = local_29;
      *(undefined4 *)(iVar1 + 0x90) = param_8;
      *(undefined4 *)(iVar1 + 0x88) = local_34;
      if ((*(int *)(iVar1 + 0x3c) == 0) || ((*(ushort *)(*(int *)(iVar1 + 0x3c) + 0x1a) & 1) == 0))
      {
        if ((*(char *)(*(int *)(iVar1 + 0xc) + 2) == '\x03') ||
           (local_40[0] = -1, *(char *)(*(int *)(iVar1 + 0xc) + 2) == '\x01')) {
          local_40[0] = FUN_80227698(iVar1);
        }
      }
      else {
        local_40[0] = FUN_803e4bb8(1,iVar1,0);
      }
      if (local_40[0] == 0) {
        if (param_11 != (int *)0x0) {
          *(short *)(iVar1 + 0x36) = *(short *)(iVar1 + 0x36) + 1;
          *param_11 = iVar1;
        }
        FUN_803f1d20(uVar2);
        return 0;
      }
      FUN_803e4a34(iVar1);
    }
  }
  else {
    uVar2 = FUN_803f1c70();
    if (*(short *)(iVar1 + 0x36) < 2) {
      FUN_803e4070(iVar1);
    }
    else {
      *(short *)(iVar1 + 0x36) = *(short *)(iVar1 + 0x36) + -1;
    }
  }
LAB_80224a74:
  FUN_803f1d20(uVar2);
  return 0xffffffff;
}


/* 0x80224ae0 */

undefined4 FUN_80224ae0(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_803f1c70();
  uVar2 = 0;
  if ((*(uint *)(param_1 + 0xa0) & 4) == 0) {
    if ((*(uint *)(param_1 + 0xa0) & 0x102) != 0) {
      uVar2 = FUN_803e4fe0(param_1);
    }
  }
  else {
    uVar2 = FUN_802276e4(param_1);
  }
  *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + -1;
  FUN_803e4a34();
  FUN_803f1d20(uVar1);
  return uVar2;
}


/* 0x80224b80 */

undefined4 FUN_80224b80(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80226344();
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_80224ae0(iVar1);
  }
  return uVar2;
}


/* 0x80224bb0 */

undefined4
FUN_80224bb0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7,int param_8)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_48 [2];
  undefined1 local_46;
  undefined1 local_38;
  undefined1 local_37;
  int local_34;

  uVar1 = FUN_803f1c70();
  if (param_8 == 0xff) {
    FUN_80224ae0(param_1);
  }
  else {
    *(undefined4 *)(param_1 + 0x94) = param_4;
    *(undefined4 *)(param_1 + 0x74) = param_5;
    *(undefined1 *)(param_1 + 0x7c) = param_7;
    *(undefined4 *)(param_1 + 0x90) = param_6;
    *(undefined4 *)(param_1 + 0x88) = param_3;
    uVar3 = (uint)*(short *)(param_1 + 0x34);
    FUN_805e5050(&local_38,0,0x10);
    local_37 = 2;
    local_38 = 0x10;
    if (param_2 == -1) {
      uVar3 = uVar3 | 8;
      local_34 = 0x7f000001;
    }
    else if ((param_2 == *(int *)(*(int *)(param_1 + 0xc) + 4)) || (param_2 == 0)) {
      FUN_805e4eb0(auStack_48,*(int *)(param_1 + 0xc),0x10);
      local_46 = 0;
      iVar2 = FUN_803d7104(auStack_48);
      if ((iVar2 == 0) && (iVar2 = FUN_803d71a8(auStack_48), iVar2 == 0)) goto LAB_80224db4;
      local_34 = *(int *)(iVar2 + 0x3c);
      uVar3 = uVar3 & 0xfffffff7;
    }
    else {
      uVar3 = uVar3 & 0xfffffff7;
      local_34 = param_2;
    }
    iVar2 = FUN_803e52c4(param_1,&local_38,param_4,param_8,uVar3);
    if (iVar2 != 0) {
      if (((*(char *)(*(int *)(param_1 + 0xc) + 2) != '\x03') &&
          (*(char *)(*(int *)(param_1 + 0xc) + 2) != '\x01')) ||
         ((*(uint *)(param_1 + 0xa0) & 4) != 0)) {
LAB_80224db4:
        FUN_803f1d20(uVar1);
        return 0xffffffff;
      }
      if (*(int *)(param_1 + 0x40) != 0) {
        if ((*(int *)(*(int *)(param_1 + 0x40) + 0x14) != 0) &&
           ((*(ushort *)(param_1 + 0x34) & 1) != 0)) {
          (**(code **)(*(int *)(param_1 + 0x40) + 0x14))(2,param_1,0);
        }
        iVar2 = *(int *)(param_1 + 0x40);
        if ((int)((uint)*(ushort *)(iVar2 + 0x1a) << 0x10) < 1) {
          FUN_803d75a4(*(undefined4 *)(param_1 + 0x40));
        }
        else {
          *(short *)(iVar2 + 0x1a) = *(short *)(iVar2 + 0x1a) + -1;
        }
        *(undefined4 *)(param_1 + 0x40) = 0;
        *(undefined4 *)(param_1 + 0x3c) = 0;
      }
    }
    if ((*(char *)(*(int *)(param_1 + 0xc) + 2) == '\x03') ||
       (*(char *)(*(int *)(param_1 + 0xc) + 2) == '\x01')) {
      if ((*(uint *)(param_1 + 0xa0) & 4) == 0) {
        if ((*(int *)(param_1 + 0x40) == 0) ||
           ((*(ushort *)(*(int *)(param_1 + 0x3c) + 0x1a) & 1) == 0)) {
          if ((*(uint *)(param_1 + 0xa0) & 0x102) != 0) {
            FUN_803e4fe0(param_1);
          }
          FUN_80227698(param_1);
        }
      }
      else {
        FUN_80227808(param_1);
      }
    }
  }
  FUN_803f1d20(uVar1);
  return 0;
}


/* 0x80224e88 */

undefined4
FUN_80224e88(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined1 param_9,undefined4 param_10)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80226344(param_1,param_2,param_6);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_80224bb0(iVar1,param_3,param_4,param_5,param_7,param_8,param_9,param_10);
    FUN_802266bc(iVar1);
  }
  return uVar2;
}


/* 0x80224f40 */

undefined4 FUN_80224f40(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint *puVar3;

  uVar2 = 4;
  if ((*(ushort *)(param_1 + 0x34) & 0x30) == 0) {
    uVar2 = 2;
    if (*(char *)(*(int *)(param_1 + 0xc) + 2) != '\0') {
      uVar2 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 2);
    }
  }
  if ((*(uint *)(param_2 * 4 + -0x7f63b7f0) & 1 << (uVar2 & 0x1f)) == 0) {
    uVar1 = 0;
    if (*(char *)(param_2 + -0x7f660bd0) != '\0') {
      FUN_805f2918(s_Not_enabled__807a0fa4);
      uVar1 = 0;
    }
  }
  else {
    for (puVar3 = *(uint **)(param_2 * 4 + -0x7f646a70); uVar1 = 1, puVar3 != (uint *)0x0;
        puVar3 = (uint *)puVar3[2]) {
      uVar2 = puVar3[1];
      if (*(int *)(param_1 + 0x10) != 0) {
        uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + 4) & uVar2;
      }
      if ((uVar2 == puVar3[1]) && ((*(uint *)(*(int *)(param_1 + 0xc) + 4) & puVar3[1]) == *puVar3))
      {
        if (*(char *)(param_2 + -0x7f660bd0) == '\0') {
          return 0;
        }
        FUN_805f2918(s_Matched_filter__3ld__3ld__3ld__3_807a0fb8,*puVar3 >> 0x18,
                     *puVar3 >> 0x10 & 0xff,*puVar3 >> 8 & 0xff,*puVar3 & 0xff,puVar3[1] >> 0x18,
                     puVar3[1] >> 0x10 & 0xff,puVar3[1] >> 8 & 0xff,puVar3[1] & 0xff);
        return 0;
      }
    }
  }
  return uVar1;
}


/* 0x802250dc */

void FUN_802250dc(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (((*(ushort *)(param_2 + 0x34) & 0x1008) == 0) &&
     (((((*(ushort *)(param_2 + 0x34) & 4) == 0 || ((*(ushort *)(param_2 + 0x34) & 0x400) == 0)) ||
       (*(char *)(*(int *)(param_2 + 0x30) + 1) != '\x12')) &&
      (iVar2 = *(int *)(param_2 + 0xc), (*(uint *)(iVar2 + 4) & 0xff000000) != 0x7f000000)))) {
    uVar5 = 4;
    if (((*(ushort *)(param_2 + 0x34) & 0x30) == 0) && (uVar5 = 2, *(char *)(iVar2 + 2) != '\0')) {
      uVar5 = (uint)*(byte *)(iVar2 + 2);
    }
    uVar3 = 1;
    if (uVar5 - 1 < 0xe) {
      piVar4 = (int *)&DAT_8099ef64;
      do {
        if ((*piVar4 != 0) && (uVar3 != uVar5)) {
          if (*(char *)(uVar3 + 0x8099f430) != '\0') {
            iVar2 = *(int *)(param_2 + 0xc);
            if (*(int *)(param_2 + 0x10) == 0) {
              uVar1 = 0xff;
            }
            else {
              uVar1 = *(uint *)(*(int *)(param_2 + 0x10) + 4) >> 0x18;
            }
            if (*(int *)(param_2 + 0x10) == 0) {
              uVar6 = 0xff;
            }
            else {
              uVar6 = *(uint *)(*(int *)(param_2 + 0x10) + 4) >> 0x10 & 0xff;
            }
            if (*(int *)(param_2 + 0x10) == 0) {
              uVar7 = 0xff;
            }
            else {
              uVar7 = *(uint *)(*(int *)(param_2 + 0x10) + 4) >> 8 & 0xff;
            }
            if (*(int *)(param_2 + 0x10) == 0) {
              uVar8 = 0xff;
            }
            else {
              uVar8 = *(uint *)(*(int *)(param_2 + 0x10) + 4) & 0xff;
            }
            FUN_805f2918(s_Leak__3ld__3ld__3ld__3ld__3ld__3_807a0ff4,*(uint *)(iVar2 + 4) >> 0x18,
                         *(uint *)(iVar2 + 4) >> 0x10 & 0xff,*(uint *)(iVar2 + 4) >> 8 & 0xff,
                         *(uint *)(iVar2 + 4) & 0xff,uVar1,uVar6,uVar7,uVar8,uVar5,uVar3);
          }
          iVar2 = FUN_80224f40(param_2,uVar3);
          if (iVar2 == 0) {
            if (*(char *)(uVar3 + 0x8099f430) != '\0') {
              FUN_805f2918(s_Filtered_807a103c);
            }
          }
          else {
            if (*(char *)(uVar3 + 0x8099f430) != '\0') {
              FUN_805f2918(s_Leaked__807a1030);
            }
            (*(code *)*piVar4)(param_1,param_2);
          }
        }
        piVar4 = piVar4 + 1;
        uVar3 = uVar3 + 1;
      } while ((int)uVar3 < 0xf);
    }
  }
  return;
}


/* 0x802253e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802253e4(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  uint uVar3;

  if (((param_1 - 1U < 0xe && 0 < (int)param_2) && ((int)param_2 < 0xf)) &&
     (*(int *)(param_1 * 4 + -0x7f6610a0) != 0)) {
    uVar3 = 1 << (param_2 & 0x1f);
    uVar1 = FUN_803f1c70();
    puVar2 = (uint *)(param_1 * 4 + -0x7f63b7f0);
    if ((*puVar2 & uVar3) == 0) {
      if (*puVar2 == 0) {
        if (DAT_807a0fa0 == 0) {
          _DAT_80ae4128 = FUN_802250dc;
        }
        DAT_807a0fa0 = DAT_807a0fa0 + 1;
      }
      puVar2 = (uint *)(param_1 * 4 + -0x7f63b7f0);
      *puVar2 = *puVar2 | uVar3;
    }
    FUN_803f1d20(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802254e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802254e8(int param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  if (((param_1 - 1U < 0xe && 0 < (int)param_2) && ((int)param_2 < 0xf)) &&
     (*(int *)(param_1 * 4 + -0x7f6610a0) != 0)) {
    uVar4 = 1 << (param_2 & 0x1f);
    uVar1 = FUN_803f1c70();
    puVar3 = (uint *)(param_1 * 4 + -0x7f63b7f0);
    if ((((*puVar3 & uVar4) != 0) && (*puVar3 = *puVar3 & ~uVar4, *puVar3 == 0)) &&
       ((iVar2 = DAT_807a0fa0 + -1, 0 < DAT_807a0fa0 && (DAT_807a0fa0 = iVar2, iVar2 == 0)))) {
      _DAT_80ae4128 = 0;
    }
    FUN_803f1d20(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x802255c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802255c8(int param_1)

{
  undefined4 uVar1;

  if ((param_1 - 1U < 0xe) && (*(int *)(param_1 * 4 + -0x7f6610a0) != 0)) {
    uVar1 = FUN_803f1c70();
    if (*(int *)(param_1 * 4 + -0x7f63b7f0) == 0) {
      if (DAT_807a0fa0 == 0) {
        _DAT_80ae4128 = FUN_802250dc;
      }
      DAT_807a0fa0 = DAT_807a0fa0 + 1;
    }
    *(undefined4 *)(param_1 * 4 + -0x7f63b7f0) = 0xffffffff;
    FUN_803f1d20(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8022569c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022569c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;

  if ((param_1 - 1U < 0xe) && (*(int *)(param_1 * 4 + -0x7f6610a0) != 0)) {
    uVar2 = FUN_803f1c70();
    iVar1 = DAT_807a0fa0;
    piVar4 = (int *)(param_1 * 4 + -0x7f63b7f0);
    if (*piVar4 != 0) {
      *piVar4 = 0;
      iVar3 = iVar1 + -1;
      if ((0 < iVar1) && (DAT_807a0fa0 = iVar3, iVar3 == 0)) {
        _DAT_80ae4128 = 0;
      }
    }
    FUN_803f1d20(uVar2);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x80225744 */

int * FUN_80225744(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  uVar1 = FUN_803f1c70();
  for (piVar2 = *(int **)(param_1 * 4 + -0x7f646a70);
      (piVar2 != (int *)0x0 && ((*piVar2 != param_2 || (piVar2[1] != param_3))));
      piVar2 = (int *)piVar2[2]) {
  }
  FUN_803f1d20(uVar1);
  return piVar2;
}


/* 0x802257d0 */

undefined4 FUN_802257d0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;

  if ((param_1 - 1U < 0xe) && (*(int *)(param_1 * 4 + -0x7f6610a0) != 0)) {
    iVar1 = FUN_80225744(param_1,param_2,param_3);
    if (iVar1 != 0) {
      return 1;
    }
    puVar2 = (undefined4 *)FUN_805f84d4(0xc);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_805e5050(puVar2,0,0xc);
      *puVar2 = param_2;
      puVar2[1] = param_3;
      puVar2[2] = 0;
      uVar3 = FUN_803f1c70();
      piVar4 = (int *)(param_1 * 4 + -0x7f646a70);
      puVar2[2] = *piVar4;
      *piVar4 = (int)puVar2;
      FUN_803f1d20(uVar3);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x802258ac */

undefined4 FUN_802258ac(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;

  uVar5 = 1;
  if ((param_1 - 1U < 0xe) && (*(int *)(param_1 * 4 + -0x7f6610a0) != 0)) {
    piVar4 = (int *)(param_1 * 4 + -0x7f646a70);
    uVar1 = FUN_803f1c70();
    iVar2 = *piVar4;
    while (iVar2 != 0) {
      piVar3 = (int *)*piVar4;
      if ((*piVar3 == param_2) && (piVar3[1] == param_3)) {
        uVar5 = 0;
        *piVar4 = piVar3[2];
        FUN_805f84f8();
        break;
      }
      piVar4 = piVar3 + 2;
      iVar2 = piVar3[2];
    }
    FUN_803f1d20(uVar1);
  }
  else {
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


/* 0x80225994 */

undefined4 FUN_80225994(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  uVar1 = 0xffffffff;
  if ((0 < param_2[1]) && (uVar1 = 0xffffffff, param_2[1] < 0xf)) {
    if (*param_2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      uVar7 = 4;
      if ((*(ushort *)(param_1 + 0x34) & 0x30) == 0) {
        uVar7 = 2;
        if (*(char *)(*(int *)(param_1 + 0xc) + 2) != '\0') {
          uVar7 = (uint)*(byte *)(*(int *)(param_1 + 0xc) + 2);
        }
      }
      if (((*(ushort *)(param_1 + 0x34) & 0x1008) == 0) &&
         ((((*(ushort *)(param_1 + 0x34) & 4) == 0 || ((*(ushort *)(param_1 + 0x34) & 0x400) == 0))
          || (*(char *)(*(int *)(param_1 + 0x30) + 1) != '\x12')))) {
        iVar6 = *(int *)(param_1 + 0xc);
        if ((*(uint *)(iVar6 + 4) & 0xff000000) != 0x7f000000) {
          if (0xd < uVar7 - 1) {
            return 0;
          }
          if (*(char *)(param_2[1] + -0x7f660bd0) != '\0') {
            if (*(int *)(param_1 + 0x10) == 0) {
              uVar2 = 0xff;
            }
            else {
              uVar2 = *(uint *)(*(int *)(param_1 + 0x10) + 4) >> 0x18;
            }
            if (*(int *)(param_1 + 0x10) == 0) {
              uVar3 = 0xff;
            }
            else {
              uVar3 = *(uint *)(*(int *)(param_1 + 0x10) + 4) >> 0x10 & 0xff;
            }
            if (*(int *)(param_1 + 0x10) == 0) {
              uVar4 = 0xff;
            }
            else {
              uVar4 = *(uint *)(*(int *)(param_1 + 0x10) + 4) >> 8 & 0xff;
            }
            if (*(int *)(param_1 + 0x10) == 0) {
              uVar5 = 0xff;
            }
            else {
              uVar5 = *(uint *)(*(int *)(param_1 + 0x10) + 4) & 0xff;
            }
            FUN_805f2918(s_Route__3ld__3ld__3ld__3ld__3ld___807a1064,*(uint *)(iVar6 + 4) >> 0x18,
                         *(uint *)(iVar6 + 4) >> 0x10 & 0xff,*(uint *)(iVar6 + 4) >> 8 & 0xff,
                         *(uint *)(iVar6 + 4) & 0xff,uVar2,uVar3,uVar4,uVar5,uVar7);
          }
          if (uVar7 == param_2[1]) {
            if (*(char *)(param_2[1] + -0x7f660bd0) == '\0') {
              return 0;
            }
            FUN_805f2918(s_From_dest_protocol_807a10a0);
            return 0;
          }
          iVar6 = FUN_80224f40(param_1,param_2[1]);
          if (iVar6 == 0) {
            uVar1 = 2;
            if (*(char *)(param_2[1] + -0x7f660bd0) != '\0') {
              FUN_805f2918(s_Send_as_RTM_DELETE_807a10cc);
              uVar1 = 2;
            }
          }
          else if (*(char *)(param_2[1] + -0x7f660bd0) == '\0') {
            uVar1 = 1;
          }
          else {
            FUN_805f2918(s_Send_as_RTM_ADD_807a10b8);
            uVar1 = 1;
          }
          (*(code *)*param_2)(uVar1,param_1);
        }
        uVar1 = 0;
      }
      else {
        uVar1 = 0;
        if (*(char *)(param_2[1] + -0x7f660bd0) != '\0') {
          FUN_805f2918(s_ARP_or_Discard_route_807a1048);
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


/* 0x80225c5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80225c5c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;

  if ((param_1 - 1U < 0xe) && (*(int *)(param_1 * 4 + -0x7f6610a0) != 0 && param_2 != 0)) {
    if (*(char *)(param_1 + -0x7f660bd0) != '\0') {
      FUN_805f2918(s_Redistributing_all_routes_to__d_807a10e4,param_1);
    }
    local_18 = param_2;
    local_14 = param_1;
    uVar2 = FUN_803f1c70();
    uVar1 = (**(code **)(_DAT_80ae4198 + 0x28))(_DAT_80ae4198,FUN_80225994,&local_18);
    FUN_803f1d20(uVar2);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x80225d28 */

void FUN_80225d28(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 uVar7;

  if (*(char *)(param_1 + 0x8099f430) != '\0') {
    iVar1 = *(int *)(param_2 + 0xc);
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar2 = 0xff;
    }
    else {
      uVar2 = *(uint *)(*(int *)(param_2 + 0x10) + 4) >> 0x18;
    }
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar3 = 0xff;
    }
    else {
      uVar3 = *(uint *)(*(int *)(param_2 + 0x10) + 4) >> 0x10 & 0xff;
    }
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar4 = 0xff;
    }
    else {
      uVar4 = *(uint *)(*(int *)(param_2 + 0x10) + 4) >> 8 & 0xff;
    }
    if (*(int *)(param_2 + 0x10) == 0) {
      uVar5 = 0xff;
    }
    else {
      uVar5 = *(uint *)(*(int *)(param_2 + 0x10) + 4) & 0xff;
    }
    uVar7 = 4;
    if ((*(ushort *)(param_2 + 0x34) & 0x30) == 0) {
      uVar7 = 2;
      if (*(char *)(*(int *)(param_2 + 0xc) + 2) != '\0') {
        uVar7 = *(undefined1 *)(*(int *)(param_2 + 0xc) + 2);
      }
    }
    FUN_805f2918(s_LeakSingleRoute__3ld__3ld__3ld___807a1108,*(uint *)(iVar1 + 4) >> 0x18,
                 *(uint *)(iVar1 + 4) >> 0x10 & 0xff,*(uint *)(iVar1 + 4) >> 8 & 0xff,
                 *(uint *)(iVar1 + 4) & 0xff,uVar2,uVar3,uVar4,uVar5,uVar7,param_1);
  }
  if (((*(ushort *)(param_2 + 0x34) & 0x1008) == 0) &&
     ((((*(ushort *)(param_2 + 0x34) & 4) == 0 || ((*(ushort *)(param_2 + 0x34) & 0x400) == 0)) ||
      (*(char *)(*(int *)(param_2 + 0x30) + 1) != '\x12')))) {
    if ((param_1 - 1 < 0xe) && (*(int *)(param_1 * 4 + -0x7f6610a0) != 0)) {
      uVar2 = 4;
      if ((*(ushort *)(param_2 + 0x34) & 0x30) == 0) {
        if (*(char *)(*(int *)(param_2 + 0xc) + 2) == '\0') {
          uVar2 = 2;
        }
        else {
          uVar2 = (uint)*(byte *)(*(int *)(param_2 + 0xc) + 2);
        }
      }
      if (uVar2 - 1 < 0xe) {
        if (param_1 == uVar2) {
          if (*(char *)(param_1 + 0x8099f430) != '\0') {
            FUN_805f2918(s_Don_t_leak_to_source_protocol_807a116c);
          }
        }
        else {
          uVar6 = FUN_803f1c70();
          iVar1 = FUN_80224f40(param_2,param_1);
          if (iVar1 == 0) {
            if (*(char *)(param_1 + 0x8099f430) != '\0') {
              FUN_805f2918(s_Filtered_807a119c);
            }
          }
          else {
            if (*(char *)(param_1 + 0x8099f430) != '\0') {
              FUN_805f2918(s_Leaked__807a1190);
            }
            (**(code **)(param_1 * 4 + -0x7f6610a0))(1,param_2);
          }
          FUN_803f1d20(uVar6);
        }
      }
    }
  }
  else if (*(char *)(param_1 + 0x8099f430) != '\0') {
    FUN_805f2918(s_ARP_or_Discard_route_807a1150);
  }
  return;
}


/* 0x80225ff4 */

void FUN_80225ff4(void)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int iVar6;

  FUN_805f2918(s_IP_Route_Redistribution_Info__807a11a8);
  iVar4 = 1;
  iVar6 = 4;
  puVar5 = (uint *)0x809c4814;
  do {
    if (*(int *)(iVar6 + -0x7f6610a0) == 0) {
      FUN_805f2918(s_No_leak_hook_for_protocol__d_807a11c8,iVar4);
    }
    else {
      FUN_805f2918(s_To_protocol__d_from_protocols__807a11e8,iVar4);
      uVar2 = 1;
      if (*puVar5 == 0) {
        FUN_805f2918(&DAT_807a120c);
      }
      else {
        do {
          if ((*puVar5 & 1 << (uVar2 & 0x1f)) != 0) {
            FUN_805f2918(&DAT_807a1208,uVar2);
          }
          uVar2 = uVar2 + 1;
        } while ((int)uVar2 < 0xf);
      }
      FUN_805f2918(&DAT_807a1214);
      for (puVar3 = *(uint **)(iVar6 + -0x7f646a70); puVar3 != (uint *)0x0;
          puVar3 = (uint *)puVar3[2]) {
        uVar1 = *puVar3;
        uVar2 = puVar3[1];
        FUN_805f2918(s_Restrict__3ld__3ld__3ld__3ld__3l_807a1218,uVar1 >> 0x18,uVar1 >> 0x10 & 0xff,
                     uVar1 >> 8 & 0xff,uVar1 & 0xff,uVar2 >> 0x18,uVar2 >> 0x10 & 0xff,
                     uVar2 >> 8 & 0xff,uVar2 & 0xff);
      }
    }
    iVar6 = iVar6 + 4;
    iVar4 = iVar4 + 1;
    puVar5 = puVar5 + 1;
  } while (iVar4 < 0xf);
  return;
}


/* 0x802261a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802261a0(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 local_40;
  undefined1 local_3f;
  uint local_3c;
  undefined1 local_30;
  undefined1 local_2f;
  uint local_2c;

  if (param_2 != 0) {
    param_1 = param_1 & param_2;
  }
  FUN_805e5050(&local_40,0,0x10);
  puVar4 = (undefined1 *)0x0;
  local_3f = 2;
  local_40 = 0x10;
  local_3c = param_1;
  if (param_2 != 0xffffffff) {
    puVar4 = &local_30;
    FUN_805e5050(puVar4,0,0x10);
    local_2f = 2;
    local_30 = 0x10;
    local_2c = param_2;
    FUN_803db4d0(puVar4);
  }
  uVar1 = FUN_803f1c70();
  iVar2 = (**(code **)(_DAT_80ae4198 + 0x20))(&local_40,puVar4);
  iVar3 = 0;
  if ((iVar2 != 0) && ((*(byte *)(iVar2 + 0xb) & 2) == 0)) {
    if (*(uint *)(*(int *)(iVar2 + 0xc) + 4) == param_1) {
      if (*(int *)(iVar2 + 0x10) == 0) {
        if (param_2 != 0xffffffff) {
          iVar3 = 0;
          goto LAB_802262c8;
        }
      }
      else if (*(uint *)(*(int *)(iVar2 + 0x10) + 4) != param_2) {
        iVar3 = 0;
        goto LAB_802262c8;
      }
      *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + 1;
      iVar3 = iVar2;
    }
    else {
      iVar3 = 0;
    }
  }
LAB_802262c8:
  FUN_803f1d20(uVar1);
  return iVar3;
}


/* 0x80226300 */

void FUN_80226300(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_802261a0();
  if (iVar1 == 0) {
    FUN_802275cc(param_1,param_2);
  }
  return;
}


/* 0x80226344 */

int FUN_80226344(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  iVar1 = FUN_802261a0();
  if (iVar1 != 0) {
    uVar2 = FUN_803f1c70();
    iVar3 = iVar1;
    do {
      if ((*(ushort *)(iVar3 + 0x34) & 0x30) == 0) {
        if (*(char *)(*(int *)(iVar3 + 0xc) + 2) == '\0') {
          if (param_3 == 2) break;
        }
        else if (*(byte *)(*(int *)(iVar3 + 0xc) + 2) == param_3) break;
      }
      else if (param_3 == 4) break;
      iVar3 = *(int *)(iVar3 + 0x98);
    } while (iVar3 != 0);
    if (iVar3 != iVar1) {
      if (*(short *)(iVar1 + 0x36) < 2) {
        FUN_803e4070(iVar1);
      }
      else {
        *(short *)(iVar1 + 0x36) = *(short *)(iVar1 + 0x36) + -1;
      }
      if (iVar3 != 0) {
        *(short *)(iVar3 + 0x36) = *(short *)(iVar3 + 0x36) + 1;
      }
    }
    FUN_803f1d20(uVar2);
  }
  if ((iVar3 == 0) && ((param_3 == 3 || param_3 == 1 || (param_3 == 2)))) {
    uVar2 = FUN_803f1c70();
    for (iVar3 = DAT_807a15f0; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x98)) {
      if (*(int *)(*(int *)(iVar3 + 0xc) + 4) == param_1) {
        if (*(int *)(iVar3 + 0x10) == 0) {
          if (param_2 == -1) goto LAB_802264e4;
        }
        else if (*(int *)(*(int *)(iVar3 + 0x10) + 4) == param_2) {
LAB_802264e4:
          if ((*(ushort *)(iVar3 + 0x34) & 0x30) == 0) {
            if (*(char *)(*(int *)(iVar3 + 0xc) + 2) == '\0') {
              if (param_3 == 2) goto LAB_80226534;
            }
            else if (*(byte *)(*(int *)(iVar3 + 0xc) + 2) == param_3) {
LAB_80226534:
              *(short *)(iVar3 + 0x36) = *(short *)(iVar3 + 0x36) + 1;
              break;
            }
          }
          else if (param_3 == 4) goto LAB_80226534;
        }
      }
    }
    FUN_803f1d20(uVar2);
  }
  return iVar3;
}


/* 0x8022658c */

void FUN_8022658c(undefined4 param_1)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined4 local_14;

  FUN_805e5050(&local_18,0,0x10);
  local_17 = 2;
  local_18 = 0x10;
  local_14 = param_1;
  FUN_803e3eb0(&local_18,0);
  return;
}


/* 0x802265e0 */

int FUN_802265e0(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8022658c();
  if (iVar1 != 0) {
    if ((*(ushort *)(iVar1 + 0x34) & 0x30) == 0) {
      if (*(char *)(*(int *)(iVar1 + 0xc) + 2) == '\0') {
        if (param_2 == 2) {
          return iVar1;
        }
      }
      else if (*(byte *)(*(int *)(iVar1 + 0xc) + 2) == param_2) {
        return iVar1;
      }
    }
    else if (param_2 == 4) {
      return iVar1;
    }
    uVar2 = FUN_803f1c70();
    if (*(short *)(iVar1 + 0x36) < 2) {
      FUN_803e4070(iVar1);
    }
    else {
      *(short *)(iVar1 + 0x36) = *(short *)(iVar1 + 0x36) + -1;
    }
    FUN_803f1d20(uVar2);
  }
  return 0;
}


/* 0x802266bc */

void FUN_802266bc(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_803f1c70();
  if (*(short *)(param_1 + 0x36) < 2) {
    FUN_803e4070(param_1);
  }
  else {
    *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + -1;
  }
  FUN_803f1d20(uVar1);
  return;
}


/* 0x80226730 */

int FUN_80226730(int param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;

  if (((((((*(ushort *)(param_1 + 0x34) & 4) == 0) || ((*(ushort *)(param_1 + 0x34) & 0x400) == 0))
        || (*(char *)(*(int *)(param_1 + 0x30) + 1) != '\x12')) ||
       ((iVar1 = 0, param_2[3] != 4 && (iVar1 = 0, param_2[3] != 5)))) &&
      ((((*(ushort *)(param_1 + 0x34) & 4) != 0 &&
        (((*(ushort *)(param_1 + 0x34) & 0x400) != 0 &&
         (*(char *)(*(int *)(param_1 + 0x30) + 1) == '\x12')))) || (iVar1 = 0, param_2[3] != 3))))
     && (iVar1 = 0, (*(uint *)(*(int *)(param_1 + 0xc) + 4) & param_2[5]) == param_2[4])) {
joined_r0x802267fc:
    do {
      iVar1 = param_1;
      if (iVar1 == 0) {
        return 0;
      }
      param_1 = 0;
      if ((param_2[3] != 2) && (param_1 = 0, param_2[3] != 5)) {
        param_1 = *(int *)(iVar1 + 0x98);
      }
      if (param_2[2] != 0) {
        uVar2 = param_2[2];
        if ((*(ushort *)(iVar1 + 0x34) & 0x30) == 0) {
          if (*(char *)(*(int *)(iVar1 + 0xc) + 2) == '\0') {
            if (uVar2 != 2) goto joined_r0x802267fc;
          }
          else if (*(byte *)(*(int *)(iVar1 + 0xc) + 2) != uVar2) goto joined_r0x802267fc;
        }
        else if (uVar2 != 4) goto joined_r0x802267fc;
      }
      iVar1 = (*(code *)*param_2)(iVar1,param_2[1]);
    } while (iVar1 == 0);
  }
  return iVar1;
}


/* 0x802268c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802268c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_803f1c70();
  uVar2 = (**(code **)(_DAT_80ae4198 + 0x28))(_DAT_80ae4198,param_1,param_2);
  FUN_803f1d20(uVar1);
  return uVar2;
}


/* 0x80226928 */

void FUN_80226928(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_14 = 1;
  local_10 = 0;
  local_c = 0;
  local_20 = param_1;
  local_1c = param_2;
  local_18 = param_3;
  FUN_802268c0(FUN_80226730,&local_20);
  return;
}


/* 0x8022696c */

void FUN_8022696c(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = 0;
  local_14 = 2;
  local_10 = 0;
  local_c = 0;
  local_20 = param_1;
  local_1c = param_2;
  FUN_802268c0(FUN_80226730,&local_20);
  return;
}


/* 0x802269b0 */

void FUN_802269b0(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = 0;
  local_14 = 1;
  local_10 = 0;
  local_c = 0;
  local_20 = param_1;
  local_1c = param_2;
  FUN_802268c0(FUN_80226730,&local_20);
  return;
}


/* 0x802269f4 */

void FUN_802269f4(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = 0;
  local_14 = 3;
  local_10 = 0;
  local_c = 0;
  local_20 = param_1;
  local_1c = param_2;
  FUN_802268c0(FUN_80226730,&local_20);
  return;
}


/* 0x80226a38 */

void FUN_80226a38(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = 0;
  local_14 = 5;
  local_10 = 0;
  local_c = 0;
  local_20 = param_1;
  local_1c = param_2;
  FUN_802268c0(FUN_80226730,&local_20);
  return;
}


/* 0x80226a7c */

void FUN_80226a7c(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_18 = 0;
  local_14 = 4;
  local_10 = 0;
  local_c = 0;
  local_20 = param_1;
  local_1c = param_2;
  FUN_802268c0(FUN_80226730,&local_20);
  return;
}


/* 0x80226ac0 */

void FUN_80226ac0(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  uint local_c;

  local_10 = param_3 & param_4;
  local_18 = 0;
  local_14 = 1;
  local_20 = param_1;
  local_1c = param_2;
  local_c = param_4;
  FUN_802268c0(FUN_80226730,&local_20);
  return;
}


/* 0x80226b08 */

int FUN_80226b08(code *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  uVar2 = FUN_803f1c70();
  iVar3 = 0;
  iVar1 = DAT_807a15f0;
  do {
    if (iVar1 == 0) break;
    iVar4 = *(int *)(iVar1 + 0x98);
    iVar3 = (*param_1)(iVar1,param_2);
    iVar1 = iVar4;
  } while (iVar3 == 0);
  FUN_803f1d20(uVar2);
  return iVar3;
}


/* 0x80226ddc */

void FUN_80226ddc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;

  FUN_805e5050(&local_48,0,0x3c);
  uVar1 = FUN_803f1c70();
  FUN_802269b0(&LAB_80226b94,&local_48);
  for (iVar2 = DAT_807a15f0; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x98)) {
    if ((*(ushort *)(iVar2 + 0x34) & 0x100) != 0) {
      local_14 = local_14 + 1;
    }
    if ((*(char *)(*(int *)(iVar2 + 0xc) + 2) == '\x03') ||
       (*(char *)(*(int *)(iVar2 + 0xc) + 2) == '\x01')) {
      local_18 = local_18 + 1;
    }
    local_1c = local_1c + 1;
  }
  FUN_803f1d20(uVar1);
  FUN_805f2918(s_Route_Statistics__807a1250);
  FUN_805f2918(s_____Active_Routes_____807a1264);
  FUN_805f2918(s__5ld_ARP_Routes_807a1280,local_48);
  FUN_805f2918(s__5ld_Connected_Routes_807a1294,local_24);
  FUN_805f2918(s__5ld_Static_Routes_807a12b0,local_34);
  FUN_805f2918(s__5ld_RIP_Routes_807a12c8,local_3c);
  FUN_805f2918(s__5ld_OSPF_Routes_807a12dc,local_40);
  FUN_805f2918(s__5ld_Total_Active_Routes_807a12f0,local_10);
  FUN_805f2918(s_____ARP______________807a130c);
  FUN_805f2918(s__5ld_ARP_Routes_807a1324,local_48);
  FUN_805f2918(s__5ld_Resolved_ARP_Routes_807a1338,local_44);
  FUN_805f2918(s_____Local_Remote_____807a1354);
  FUN_805f2918(s__5ld_Remote_Routes_807a136c,local_30);
  FUN_805f2918(s__5ld_Local_Routes_807a1384,local_2c);
  FUN_805f2918(s_____Non_Prefered_Routes_____807a139c);
  FUN_805f2918(s__5ld_Prefered_Routes_807a13bc,local_10);
  FUN_805f2918(s__5ld_Non_Prefered_Routes_807a13d4,local_20);
  FUN_805f2918(s__5ld_Total_Routes_807a13f0,local_10 + local_20);
  FUN_805f2918(s_____Static_Off_Routes_____807a1408);
  FUN_805f2918(s__5ld_Connected_Static_Off_Routes_807a1428,local_14);
  FUN_805f2918(s__5ld_Static_Static_Off_Routes_807a144c,local_18);
  FUN_805f2918(s__5ld_Total_Static_Off_Routes_807a1470,local_1c);
  FUN_805f2918(s______________________807a1490);
  FUN_805f2918(s__5ld_Total_Routes_807a14a8,local_10 + local_1c + local_20);
  return;
}


/* 0x80227074 */

undefined4 FUN_80227074(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 uVar3;
  int iVar4;
  char acStack_28 [24];

  iVar4 = *(int *)(param_1 + 0x30);
  if (*(char *)(iVar4 + 1) == '\x12') {
    iVar4 = **(int **)(param_1 + 0x40);
  }
  FUN_803f6a88(*(undefined4 *)(*(int *)(param_1 + 0xc) + 4),acStack_28);
  FUN_805f2918(s___14s_807a14c0,acStack_28);
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x10) + 4);
  }
  FUN_805f2918(s___10lx_807a14c8,uVar1);
  FUN_803f6a88(*(undefined4 *)(iVar4 + 4),acStack_28);
  pcVar2 = s_not_AF_INET_807a14d8;
  if (*(char *)(iVar4 + 1) == '\x02') {
    pcVar2 = acStack_28;
  }
  FUN_805f2918(s___18s_807a14d0,pcVar2);
  FUN_805f2918(&DAT_807a14e4,*(undefined1 *)(param_1 + 0x7f));
  FUN_805f2918(&DAT_807a14ec,(int)*(short *)(param_1 + 0x34));
  FUN_805f2918(&DAT_807a14f4,*(undefined4 *)(param_1 + 0xa0));
  FUN_805f2918(&DAT_807a14fc,*(undefined4 *)(param_1 + 0x9c));
  FUN_805f2918(&DAT_807a1504,(int)*(short *)(param_1 + 0x36));
  uVar3 = 4;
  if ((*(ushort *)(param_1 + 0x34) & 0x30) == 0) {
    uVar3 = 2;
    if (*(char *)(*(int *)(param_1 + 0xc) + 2) != '\0') {
      uVar3 = *(undefined1 *)(*(int *)(param_1 + 0xc) + 2);
    }
  }
  FUN_805f2918(&DAT_807a150c,uVar3);
  FUN_805f2918(s__s_d_807a1514,**(undefined4 **)(param_1 + 0x3c),
               (int)*(short *)((int)*(undefined4 **)(param_1 + 0x3c) + 0x16));
  return 0;
}


/* 0x802271fc */

void FUN_802271fc(void)

{
  FUN_805f2918(s___14s__10s__18s__5s__4s__5s__6s__807a151c,s_Destination_807a154c,&DAT_807a1558,
               s_Gateway_807a1560,&DAT_807a1568,&DAT_807a1570,&DAT_807a1574,s_RDesc_807a157c,
               &DAT_807a1584,&DAT_807a158c,&DAT_807a1594);
  return;
}


/* 0x8022728c */

void FUN_8022728c(void)

{
  FUN_802271fc();
  FUN_80226a38(FUN_80227074,0);
  return;
}


/* 0x802272bc */

void FUN_802272bc(void)

{
  FUN_802271fc();
  FUN_8022696c(FUN_80227074,0);
  return;
}


/* 0x802272ec */

void FUN_802272ec(void)

{
  FUN_802271fc();
  FUN_80226a7c(FUN_80227074,0);
  return;
}


/* 0x8022731c */

void FUN_8022731c(void)

{
  FUN_802271fc();
  FUN_802269b0(FUN_80227074,0);
  return;
}


/* 0x8022734c */

void FUN_8022734c(void)

{
  FUN_802271fc();
  FUN_80226928(FUN_80227074,0,0xd);
  return;
}


/* 0x80227380 */

void FUN_80227380(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;

  bVar1 = true;
  local_28 = 0;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  if (param_2 == 1 || param_2 == 3) {
    if (((param_2 == 3) && ((PTR_PTR_80916aa0[**(byte **)(param_3 + 4)] & 4) != 0)) &&
       ((PTR_PTR_80916aa0[**(byte **)(param_3 + 8)] & 4) != 0)) {
      FUN_802271fc();
      FUN_805f3c44(*(undefined4 *)(param_3 + 4),s__lu__lu__lu__lu_807a1598,&local_28,&local_24,
                   &local_20,&local_1c);
      uVar6 = local_1c;
      iVar4 = local_20;
      iVar3 = local_24;
      iVar2 = local_28;
      local_1c = 0;
      local_20 = 0;
      local_24 = 0;
      local_28 = 0;
      uVar6 = iVar2 << 0x18 | iVar3 << 0x10 | iVar4 << 8 | uVar6;
      FUN_805f3c44(*(undefined4 *)(param_3 + 8),s__lu__lu__lu__lu_807a15a8,&local_28,&local_24,
                   &local_20,&local_1c);
      uVar5 = local_28 << 0x18 | local_24 << 0x10 | local_20 << 8 | local_1c;
    }
    else {
      if (param_2 != 1) goto LAB_80227514;
      FUN_802271fc();
      uVar6 = 0;
      uVar5 = 0;
    }
    FUN_80226ac0(FUN_80227074,0,uVar6,uVar5);
    bVar1 = false;
  }
LAB_80227514:
  if (bVar1) {
    FUN_805f2918(s_Usage__routeWalkFilterShow_<ipad_807a15b8);
  }
  return;
}


/* 0x80227550 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80227550(void)

{
  if (_DAT_80ae40e0 != 0) {
    if (*(short *)(_DAT_80ae40e0 + 0x36) < 2) {
      FUN_803e4070();
    }
    else {
      *(short *)(_DAT_80ae40e0 + 0x36) = *(short *)(_DAT_80ae40e0 + 0x36) + -1;
    }
    _DAT_80ae40e0 = 0;
    _DAT_80ae40e8 = 0;
    DAT_80ae40e4 = 0;
  }
  return;
}


/* 0x802275cc */

int FUN_802275cc(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (param_2 != 0) {
    param_1 = param_1 & param_2;
  }
  uVar1 = FUN_803f1c70();
  iVar2 = DAT_807a15f0;
  do {
    if (iVar2 == 0) {
LAB_80227670:
      FUN_803f1d20(uVar1);
      return iVar2;
    }
    if (*(uint *)(*(int *)(iVar2 + 0xc) + 4) == param_1) {
      if (*(int *)(iVar2 + 0x10) == 0) {
        if (param_2 == 0xffffffff) goto LAB_8022764c;
      }
      else if (*(uint *)(*(int *)(iVar2 + 0x10) + 4) == param_2) {
LAB_8022764c:
        *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + 1;
        goto LAB_80227670;
      }
    }
    iVar2 = *(int *)(iVar2 + 0x98);
  } while( true );
}


/* 0x80227698 */

undefined4 FUN_80227698(int param_1)

{
  *(int *)(param_1 + 0x98) = DAT_807a15f0;
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 4;
  DAT_80839a5c = DAT_80839a5c + 1;
  DAT_807a15f0 = param_1;
  *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + 1;
  return 0;
}


/* 0x802276e4 */

undefined4 FUN_802276e4(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = &DAT_807a15f0;
  iVar1 = DAT_807a15f0;
  while( true ) {
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    if (*piVar2 == param_1) break;
    iVar1 = *(int *)(*piVar2 + 0x98);
    piVar2 = (int *)(*piVar2 + 0x98);
  }
  *piVar2 = *(int *)(param_1 + 0x98);
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) & 0xfffffffb;
  DAT_80839a5c = DAT_80839a5c + 1;
  *(short *)(param_1 + 0x36) = *(short *)(param_1 + 0x36) + -1;
  return 0;
}


/* 0x80227770 */

void FUN_80227770(void)

{
  int iVar1;

  FUN_805f2918(s____Downed_Static_Routes____807a15f4);
  FUN_805f2918(s_key_mask_flags_internalFlag_807a1614);
  for (iVar1 = DAT_807a15f0; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x98)) {
    FUN_805f2918(s_0x_08x_0x_08x_0x_04x_0x_04x_807a1648,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 4),
                 *(undefined4 *)(*(int *)(iVar1 + 0x10) + 4),(int)*(short *)(iVar1 + 0x34),
                 *(undefined4 *)(iVar1 + 0xa0));
  }
  FUN_805f2918(&DAT_807a166c);
  return;
}


/* 0x80227808 */

uint FUN_80227808(int param_1)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;

  if (((*(int *)(param_1 + 0x40) == 0) || (*(int *)(param_1 + 0x3c) == 0)) ||
     ((*(ushort *)(*(int *)(param_1 + 0x3c) + 0x1a) & 1) == 0)) {
    FUN_803e52c4(param_1,*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x94),
                 *(undefined1 *)(param_1 + 0x7f),(int)*(short *)(param_1 + 0x34));
  }
  if ((*(ushort *)(param_1 + 0x34) & 2) != 0) {
    iVar2 = FUN_803e3eb0(*(undefined4 *)(param_1 + 0x30),0);
    if (iVar2 == 0) {
      return 0;
    }
    if ((*(ushort *)(iVar2 + 0x34) & 0x500) == 0) {
      if (*(short *)(iVar2 + 0x36) < 2) {
        uVar3 = FUN_803e4070();
        return uVar3;
      }
      *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + -1;
      return (uint)*(ushort *)(iVar2 + 0x36);
    }
    if (*(short *)(iVar2 + 0x36) < 2) {
      FUN_803e4070();
    }
    else {
      *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + -1;
    }
  }
  uVar3 = 0;
  if (((*(int *)(param_1 + 0x40) != 0) && (uVar3 = 0, *(int *)(param_1 + 0x3c) != 0)) &&
     (uVar1 = *(ushort *)(*(int *)(param_1 + 0x3c) + 0x1a), uVar3 = uVar1 & 1, (uVar1 & 1) != 0)) {
    FUN_802276e4(param_1);
    iVar2 = FUN_803e4bb8(1,param_1,0);
    uVar3 = 0;
    if (iVar2 != 0) {
      uVar3 = FUN_80227698(param_1);
    }
  }
  return uVar3;
}


/* 0x80227980 */

void FUN_80227980(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  uVar2 = FUN_803f1c70();
  iVar3 = DAT_807a15f0;
  while (iVar4 = iVar3, iVar4 != 0) {
    iVar3 = *(int *)(iVar4 + 0x98);
    if (((*(int *)(iVar4 + 0x94) == 0) || (*(int *)(iVar4 + 0x94) == param_1)) &&
       ((*(ushort *)(iVar4 + 0x34) & 2) == 0)) {
      FUN_80227808();
    }
  }
  iVar3 = DAT_807a15f0;
  while (iVar3 != 0) {
    iVar4 = *(int *)(iVar3 + 0x98);
    if ((*(int *)(iVar3 + 0x94) == 0) ||
       (piVar1 = (int *)(iVar3 + 0x94), iVar3 = iVar4, *piVar1 == param_1)) {
      FUN_80227808();
      iVar3 = iVar4;
    }
  }
  FUN_803f1d20(uVar2);
  return;
}


/* 0x80227a50 */

undefined4 FUN_80227a50(undefined4 *param_1,uint param_2)

{
  if (*(ushort *)(param_1[0xf] + 0x14) == param_2) {
    if ((*(char *)(param_1[3] + 2) == '\x03') || (*(char *)(param_1[3] + 2) == '\x01')) {
      FUN_803e4fe0(param_1);
      if ((*(ushort *)(param_1 + 0xd) & 2) == 0) {
        param_1[6] = 0;
        *param_1 = 0;
      }
      FUN_80227698(param_1);
    }
    else if ((*(ushort *)(param_1 + 0xd) & 2) != 0) {
      *(short *)((int)param_1 + 0x36) = *(short *)((int)param_1 + 0x36) + 1;
      FUN_80224ae0();
    }
  }
  return 0;
}


/* 0x80227b0c */

undefined4 FUN_80227b0c(undefined4 *param_1,uint param_2)

{
  if ((((*(char *)(param_1[3] + 2) == '\x03') || (*(char *)(param_1[3] + 2) == '\x01')) ||
      (((*(ushort *)(param_1 + 0xd) & 2) == 0 && ((*(ushort *)(param_1 + 0xd) & 4) == 0)))) &&
     (*(ushort *)(param_1[0xf] + 0x14) == param_2)) {
    FUN_803e4fe0(param_1);
    if ((*(ushort *)(param_1 + 0xd) & 2) == 0) {
      param_1[6] = 0;
      *param_1 = 0;
    }
    FUN_80227698(param_1);
  }
  return 0;
}


/* 0x80227bb4 */

undefined4 FUN_80227bb4(int param_1,int *param_2)

{
  int iVar1;

  if (((*(char *)(*(int *)(param_1 + 0xc) + 2) == '\x03') ||
      (*(char *)(*(int *)(param_1 + 0xc) + 2) == '\x01')) &&
     ((((*(ushort *)(param_1 + 0x34) & 2) != 0 &&
       (((*(int *)(param_1 + 0x4c) != 0 &&
         (iVar1 = *(int *)(*(int *)(param_1 + 0x4c) + 0x40), iVar1 != 0)) &&
        (*param_2 == *(int *)(iVar1 + 0x3c))))) ||
      ((*(int *)(param_1 + 0x40) != 0 && (*param_2 == *(int *)(*(int *)(param_1 + 0x40) + 0x3c))))))
     ) {
    FUN_803e4fe0(param_1);
    FUN_80227698(param_1);
  }
  return 0;
}


/* 0x80227c64 */

void FUN_80227c64(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_res0 [4];

  local_res0[0] = param_1;
  FUN_80226a7c(FUN_80227bb4,local_res0);
  uVar2 = FUN_803f1c70();
  iVar4 = DAT_807a15f0;
  while (iVar1 = iVar4, iVar1 != 0) {
    iVar4 = *(int *)(iVar1 + 0x98);
    iVar3 = *(int *)(iVar1 + 0x40);
    if ((iVar3 != 0) && (local_res0[0] == *(int *)(iVar3 + 0x3c))) {
      if ((int)((uint)*(ushort *)(iVar3 + 0x1a) << 0x10) < 1) {
        FUN_803d75a4();
      }
      else {
        *(short *)(iVar3 + 0x1a) = *(short *)(iVar3 + 0x1a) + -1;
      }
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x3c) = 0;
    }
  }
  FUN_803f1d20(uVar2);
  return;
}


/* 0x80227d2c */

void FUN_80227d2c(ushort *param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_38 [6];
  int local_20;

  switch(*(undefined1 *)((int)param_1 + 3)) {
  default:
    goto switchD_80227d60_caseD_1;
  case 0xc:
    uVar1 = param_1[6];
    uVar2 = FUN_803f1c70();
    iVar3 = FUN_803d6fd0(uVar1);
    if ((*(ushort *)(iVar3 + 0x1a) & 1) == 0) {
      FUN_80227550();
      FUN_80228600();
      FUN_803e3b0c();
      FUN_80226a7c(FUN_80227a50,uVar1);
      FUN_80226a7c(FUN_80227b0c,uVar1);
      FUN_8022877c();
    }
    else {
      FUN_80227980(uVar1);
    }
    break;
  case 0xd:
    local_38[0] = *(undefined4 *)(param_1 + 2);
    FUN_80224370(param_1 + 10,(uint)*param_1 + (int)param_1,local_38);
    if (local_20 == 0) {
      return;
    }
    if (*(char *)(local_20 + 1) != '\x02') {
      return;
    }
    uVar2 = FUN_803f1c70();
    FUN_80227550();
    iVar3 = FUN_803d7038(local_20);
    if (iVar3 != 0) {
      FUN_803e3a9c(iVar3);
      FUN_80228500(iVar3);
    }
    FUN_80227c64(*(undefined4 *)(local_20 + 4));
    FUN_802286d4(local_20);
    break;
  case 0xe:
    uVar1 = param_1[6];
    if ((*(uint *)(param_1 + 4) & 1) != 0) {
      FUN_80227980(uVar1);
      return;
    }
    uVar2 = FUN_803f1c70();
    FUN_80227550();
    FUN_80228600();
    FUN_803e3b0c();
    FUN_80226a7c(FUN_80227a50,uVar1);
    FUN_80226a7c(FUN_80227b0c,uVar1);
    FUN_8022877c();
  }
  FUN_803f1d20(uVar2);
switchD_80227d60_caseD_1:
  return;
}


/* 0x80227f10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80227f10(undefined4 param_1,undefined2 param_2,undefined4 param_3)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_80968bd0 + 4),param_1,param_2,param_3);
  FUN_800cfcf0(0x30,auStack_58);
  return;
}


/* 0x80227f58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80227f58(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_80968bbc + 4),param_1,param_2,param_3,param_4);
  FUN_800cfcf0(0x2b,auStack_58);
  return;
}


/* 0x80227fac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80227fac(undefined2 param_1)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_80968bd4 + 4),param_1);
  FUN_800cfcf0(0x31,auStack_58);
  return;
}


/* 0x80227fe8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80227fe8(undefined2 param_1,undefined4 param_2)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_80968bcc + 4),param_1,param_2);
  FUN_800cfcf0(0x2f,auStack_58);
  return;
}


/* 0x80228028 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80228028(undefined2 param_1,undefined4 param_2)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_80968bc4 + 4),param_1,param_2);
  FUN_800cfcf0(0x2d,auStack_58);
  return;
}


/* 0x80228068 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80228068(undefined2 param_1)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_80968bdc + 4),param_1);
  FUN_800cfcf0(0x33,auStack_58);
  return;
}


/* 0x802280a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802280a4(undefined2 param_1)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_80968bdc + 4),param_1);
  FUN_800cfcf0(0x33,auStack_58);
  return;
}


/* 0x802280e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802280e0(undefined4 param_1)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_80968be0 + 4),param_1);
  FUN_800cfcf0(0x34,auStack_58);
  return;
}


/* 0x80228120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80228120(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar4 = 0;
  iVar1 = FUN_80226344(0,0,1);
  if (iVar1 != 0) {
    iVar2 = FUN_803f6cac();
    if (iVar2 != 0) {
      FUN_80224ae0(iVar1);
      return;
    }
    if ((*(ushort *)(iVar1 + 0x34) & 0x1008) == 0) {
      if (*(char *)(*(int *)(iVar1 + 0x30) + 1) == '\x12') {
        if (*(int *)(iVar1 + 0x40) != 0) {
          iVar4 = *(int *)(**(int **)(iVar1 + 0x40) + 4);
        }
      }
      else {
        iVar4 = *(int *)(*(int *)(iVar1 + 0x30) + 4);
      }
    }
    else {
      iVar4 = -1;
    }
  }
  iVar2 = FUN_803f6cac();
  if (iVar2 == 0) {
    iVar2 = _DAT_8099f44c;
    if (_DAT_8099f44c == 0) {
      uVar3 = FUN_800acb00();
      iVar2 = *(int *)(*(int *)((uVar3 & 0xffff) * 4 + -0x7f6612c0) + 0xc0);
    }
    if (iVar4 == iVar2) {
      if (iVar1 != 0) {
        FUN_802266bc(iVar1);
      }
    }
    else if ((((iVar1 == 0) || (iVar1 = FUN_80224ae0(iVar1), iVar1 == 0)) && (iVar2 != 0)) &&
            ((iVar1 = FUN_802246f0(0,0,iVar2,0,0,1,0xfa,0,0,1,0), iVar1 != 0 && (iVar4 != 0)))) {
      FUN_802246f0(0,0,iVar4,0,0,1,0xfa,0,0,1,0);
    }
  }
  return;
}


/* 0x802282cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802282cc(undefined4 param_1)

{
  _DAT_8099f44c = param_1;
  FUN_80228120();
  return;
}


/* 0x80228300 */

void FUN_80228300(undefined4 param_1)

{
  undefined1 local_30;
  undefined1 local_2f;
  undefined4 local_2c;

  FUN_805e5050(&local_30,0,0x24);
  local_2f = 2;
  local_30 = 0x10;
  local_2c = param_1;
  FUN_803d9368(0x80246920);
  return;
}


/* 0x8022835c */

undefined4
FUN_8022835c(undefined4 param_1,undefined4 *param_2,short *param_3,undefined4 *param_4,uint *param_5
            ,undefined4 *param_6,undefined1 *param_7)

{
  undefined4 uVar1;
  int iVar2;
  short sVar4;
  undefined4 uVar3;
  undefined1 uVar5;

  uVar1 = FUN_803f1c70();
  iVar2 = FUN_8022658c(param_1);
  if (iVar2 != 0) {
    if (((*(int *)(iVar2 + 0x9c) != 0) && (*(int *)(iVar2 + 0x3c) != 0)) &&
       ((*(ushort *)(*(int *)(iVar2 + 0x3c) + 0x1a) & 1) != 0)) {
      sVar4 = -0x60;
      if ((*(ushort *)(iVar2 + 0x34) & 0x1008) == 0) {
        if (*(int *)(iVar2 + 0x3c) == 0) {
          sVar4 = (short)*(undefined4 *)(iVar2 + 0x94) + -0x60;
        }
        else {
          sVar4 = *(short *)(*(int *)(iVar2 + 0x3c) + 0x14) + -0x60;
        }
      }
      *param_3 = sVar4;
      uVar3 = 0;
      if (((*(ushort *)(iVar2 + 0x34) & 0x1008) == 0) &&
         (uVar3 = 0, (*(ushort *)(iVar2 + 0x34) & 2) != 0)) {
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x30) + 4);
      }
      *param_6 = uVar3;
      uVar3 = 0xffffffff;
      if (*(int *)(iVar2 + 0x10) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0x10) + 4);
      }
      *param_2 = uVar3;
      *param_5 = (uint)*(byte *)(iVar2 + 0x7f);
      if (*param_5 == 0xff) {
        *param_5 = 0;
      }
      *param_4 = *(undefined4 *)(iVar2 + 0x74);
      uVar5 = 4;
      if ((*(ushort *)(iVar2 + 0x34) & 0x30) == 0) {
        uVar5 = 2;
        if (*(char *)(*(int *)(iVar2 + 0xc) + 2) != '\0') {
          uVar5 = *(undefined1 *)(*(int *)(iVar2 + 0xc) + 2);
        }
      }
      *param_7 = uVar5;
      FUN_802266bc();
      FUN_803f1d20(uVar1);
      return 1;
    }
    FUN_802266bc();
  }
  FUN_803f1d20(uVar1);
  return 0;
}


/* 0x80228500 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80228500(int *param_1)

{
  int *piVar1;
  int *piVar2;

  piVar2 = (int *)_DAT_8091db4c;
  while (piVar1 = piVar2, piVar1 != (int *)0x0) {
    piVar2 = (int *)*piVar1;
    if (piVar1[7] == *(int *)(*param_1 + 4)) {
      FUN_803eb314(piVar1[10],0x35);
    }
  }
  for (piVar2 = (int *)_DAT_8091db4c; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if ((piVar2[0xb] != 0) && (*(int **)(piVar2[0xb] + 0x40) == param_1)) {
      FUN_803e4070(piVar2[0xb]);
      piVar2[0xb] = 0;
    }
  }
  for (piVar2 = (int *)_DAT_8091db58; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
    if ((piVar2[0xb] != 0) && (*(int **)(piVar2[0xb] + 0x40) == param_1)) {
      FUN_803e4070(piVar2[0xb]);
      piVar2[0xb] = 0;
    }
  }
  return;
}


/* 0x80228600 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80228600(void)

{
  int *piVar1;

  for (piVar1 = (int *)_DAT_8091db4c; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (((piVar1[0xb] != 0) && (*(int *)(piVar1[0xb] + 0x3c) != 0)) &&
       ((*(ushort *)(*(int *)(piVar1[0xb] + 0x3c) + 0x1a) & 1) == 0)) {
      FUN_803e4070(piVar1[0xb]);
      piVar1[0xb] = 0;
    }
  }
  for (piVar1 = (int *)_DAT_8091db58; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
    if (((piVar1[0xb] != 0) && (*(int *)(piVar1[0xb] + 0x3c) != 0)) &&
       ((*(ushort *)(*(int *)(piVar1[0xb] + 0x3c) + 0x1a) & 1) == 0)) {
      FUN_803e4070(piVar1[0xb]);
      piVar1[0xb] = 0;
    }
  }
  return;
}


/* 0x802286d4 */

void FUN_802286d4(int param_1)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  undefined **ppuVar3;

  ppuVar3 = (undefined **)PTR_LOOP_808391c0;
  uVar2 = FUN_803f1c70();
  if (ppuVar3 != &PTR_LOOP_808391c0) {
    do {
      ppuVar1 = ppuVar3 + 2;
      ppuVar3 = (undefined **)*ppuVar3;
      if ((*(char *)(**(int **)(*ppuVar1 + 0x40) + 1) == '\x02') &&
         (*(int *)(**(int **)(*ppuVar1 + 0x40) + 4) == *(int *)(param_1 + 4))) {
        FUN_803d91d4(ppuVar3[1]);
      }
    } while (ppuVar3 != &PTR_LOOP_808391c0);
  }
  FUN_803f1d20(uVar2);
  return;
}


/* 0x8022877c */

void FUN_8022877c(void)

{
  undefined **ppuVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined **ppuVar4;

  ppuVar4 = (undefined **)PTR_LOOP_808391c0;
  uVar2 = FUN_803f1c70();
  if (ppuVar4 != &PTR_LOOP_808391c0) {
    do {
      ppuVar1 = ppuVar4 + 2;
      piVar3 = *(int **)(*ppuVar1 + 0x40);
      ppuVar4 = (undefined **)*ppuVar4;
      if ((*(char *)(*piVar3 + 1) == '\x02') &&
         (((*(ushort *)(*(int *)(*ppuVar1 + 0x3c) + 0x1a) & 1) == 0 ||
          ((*(ushort *)(piVar3[3] + 0x1a) & 1) == 0)))) {
        FUN_803d91d4(ppuVar4[1]);
      }
    } while (ppuVar4 != &PTR_LOOP_808391c0);
  }
  FUN_803f1d20(uVar2);
  return;
}


/* 0x80228840 */

undefined4 FUN_80228840(int param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*param_2 < 0x1061) {
    if (*param_2 < 0x1060) {
      if (param_1 != 0xa1) {
        return 0;
      }
      *param_2 = 0x1060;
    }
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8022887c */

void FUN_8022887c(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1 * 0x94;
  iVar1 = param_1 * 0x74;
  FUN_805e5050(param_2,0,0xc4);
  *param_2 = param_1;
  DAT_807a1904 = FUN_805e5490(PTR_s_HP_ProCurve_Switch_software_loop_807a1900);
  param_2[1] = (int)&PTR_s_HP_ProCurve_Switch_software_loop_807a1900;
  param_2[2] = 0x18;
  param_2[3] = *(int *)(iVar2 + -0x7f5b3a60);
  param_2[4] = 0;
  param_2[5] = (int)&DAT_807a1910;
  param_2[6] = 1;
  param_2[7] = 1;
  param_2[8] = 0;
  param_2[9] = *(int *)(iVar1 + -0x7f592da8);
  param_2[10] = *(int *)(iVar1 + -0x7f592da0);
  param_2[0xb] = *(int *)(iVar1 + -0x7f592d90) + *(int *)(iVar1 + -0x7f592d98);
  param_2[0xc] = *(int *)(iVar1 + -0x7f592dd8);
  param_2[0xd] = 0;
  param_2[0xe] = *(int *)(iVar1 + -0x7f592dd4);
  param_2[0xf] = *(int *)(iVar1 + -0x7f592d88);
  param_2[0x10] = *(int *)(iVar1 + -0x7f592d80);
  param_2[0x11] = *(int *)(iVar1 + -0x7f592d70) + *(int *)(iVar1 + -0x7f592d78);
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_2[0x14] = 0;
  param_2[0x15] = (int)&DAT_80675594;
  FUN_805f2cf0(DAT_807a1908,&DAT_807a1918,*(undefined4 *)(iVar2 + -0x7f5b3a80),
               (int)*(short *)(iVar2 + -0x7f5b3a6a));
  DAT_807a190c = FUN_805e5490(DAT_807a1908);
  param_2[0x16] = (int)&DAT_807a1908;
  param_2[0x17] = *(int *)(iVar1 + -0x7f592d98);
  param_2[0x18] = *(int *)(iVar1 + -0x7f592d90);
  param_2[0x19] = *(int *)(iVar1 + -0x7f592d78);
  param_2[0x1a] = *(int *)(iVar1 + -0x7f592d70);
  param_2[0x1b] = iVar1 + -0x7f592dac;
  param_2[0x1c] = iVar1 + -0x7f592da4;
  param_2[0x1d] = iVar1 + -0x7f592d9c;
  param_2[0x1e] = iVar1 + -0x7f592d94;
  param_2[0x1f] = iVar1 + -0x7f592d8c;
  param_2[0x20] = iVar1 + -0x7f592d84;
  param_2[0x21] = iVar1 + -0x7f592d7c;
  param_2[0x22] = iVar1 + -0x7f592d74;
  param_2[0x23] = 2;
  param_2[0x24] = 0;
  param_2[0x25] = 2;
  param_2[0x26] = 2;
  param_2[0x27] = param_2[0x16];
  param_2[0x28] = 0;
  return;
}


/* 0x80228a80 */

/* WARNING: Heritage AFTER dead removal. Example location: r0x80939e00 : 0x80228b98 */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

undefined1 *
FUN_80228a80(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;

  FUN_805e5050(&DAT_80939dfc,0,1);
  uVar1 = FUN_800b6418(param_6);
  puVar2 = (undefined4 *)FUN_8022a424(param_1,param_2,param_3,param_4,param_5,uVar1);
  puVar3 = (undefined1 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    if ((*(byte *)(puVar2 + 4) & 1) != 0) {
      _DAT_80939df0 = *puVar2;
      DAT_80939dfc = DAT_80939dfc | 1;
    }
    if ((*(byte *)(puVar2 + 4) & 2) != 0) {
      _DAT_80939df4 = puVar2[1];
      DAT_80939dfc = DAT_80939dfc | 2;
    }
    puVar3 = &DAT_80939df0;
    if ((*(byte *)(puVar2 + 4) & 4) != 0) {
      _DAT_80939df8 = &DAT_80939e00;
      _DAT_80939e00 = &DAT_80939e08;
      _DAT_80939e04 = 4;
      DAT_80939e08 = (undefined1)((uint)puVar2[2] >> 0x18);
      DAT_80939e09 = (undefined1)((uint)puVar2[2] >> 0x10);
      DAT_80939e0a = (undefined1)((uint)puVar2[2] >> 8);
      DAT_80939e0b = (undefined1)puVar2[2];
      DAT_80939dfc = DAT_80939dfc | 4;
      puVar3 = &DAT_80939df0;
    }
  }
  return puVar3;
}


/* 0x80228c24 */

undefined4 FUN_80228c24(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((*(char *)(param_1 + 10) == '\x01') &&
     ((*(int *)(*(int *)(param_2 + 4) + 4) == 0 ||
      (uVar1 = 8, *(int *)(*(int *)(param_2 + 4) + 4) == 6)))) {
    uVar1 = 0;
    if (((*(undefined4 **)(param_2 + 4))[1] != 0) &&
       (uVar1 = 10, (*(byte *)**(undefined4 **)(param_2 + 4) & 1) == 0)) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80228c84 */

undefined4 FUN_80228c84(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_a3;

  iVar2 = *(int *)(in_a3 + 0x1c);
  uVar1 = 1;
  if (((*(byte *)(iVar2 + 0xc) & 2) != 0) && (uVar1 = 1, *(int *)(iVar2 + 4) != 0)) {
    if (*(int *)(*(int *)(iVar2 + 4) + 4) == 0) {
      uVar1 = 2;
    }
    else {
      uVar1 = 3;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar1;
  return 0;
}


/* 0x80228cc4 */

byte FUN_80228cc4(int param_1)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint *puVar4;

  puVar4 = *(uint **)(param_1 + 0x1c);
  uVar1 = FUN_800b63c4(puVar4[2]);
  bVar3 = 0xb;
  if (((uVar1 & 0xf0000000) != 0xe0000000 && (uVar1 & 0xf0000000) != 0xf0000000) &&
     (bVar3 = 0xb, uVar1 != 0xffffffff)) {
    iVar2 = FUN_8022658c(uVar1);
    bVar3 = 0xb;
    if (iVar2 != 0) {
      if (((((*(ushort *)(iVar2 + 0x34) & 4) == 0) || ((*(ushort *)(iVar2 + 0x34) & 0x400) == 0)) ||
          (*(char *)(*(int *)(iVar2 + 0x30) + 1) != '\x12')) &&
         ((*(ushort *)(iVar2 + 0x34) & 0x100) == 0)) {
        FUN_802266bc();
        bVar3 = 0x12;
      }
      else {
        uVar1 = 0;
        if ((*(ushort *)(iVar2 + 0x34) & 0x1008) == 0) {
          if (*(int *)(iVar2 + 0x3c) == 0) {
            uVar1 = *(uint *)(iVar2 + 0x94);
          }
          else {
            uVar1 = (uint)*(ushort *)(*(int *)(iVar2 + 0x3c) + 0x14);
          }
        }
        FUN_802266bc();
        bVar3 = 0x12;
        if (uVar1 == *puVar4) {
          uVar1 = FUN_800c42fc(&DAT_807a1920);
          puVar4[1] = uVar1;
          bVar3 = -(puVar4[1] == 0) & 0xd;
        }
      }
    }
  }
  return bVar3;
}


/* 0x80228e08 */

void FUN_80228e08(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  byte local_18 [8];

  FUN_805e5050(local_18,0,1);
  local_28 = *param_1;
  if ((*(byte *)(param_1 + 3) & 1) != 0) {
    local_18[0] = local_18[0] | 1;
  }
  local_20 = 0;
  if ((*(byte *)(param_1 + 3) & 4) != 0) {
    local_20 = FUN_800b63c4(param_1[2]);
    local_18[0] = local_18[0] | 4;
  }
  local_1c = 3;
  local_24 = param_1[1];
  bVar1 = local_18[0] | 10;
  local_18[0] = local_18[0] | 8;
  if (((*(byte *)(param_1 + 3) & 2) != 0) && (local_18[0] = bVar1, *(int *)(param_1[1] + 4) == 0)) {
    local_1c = 2;
  }
  FUN_8022a87c(&local_28,param_2,param_3);
  return;
}


/* 0x80228f00 */

undefined4 FUN_80228f00(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  iVar3 = *(int *)(param_2 + 0x1c);
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 0) {
    uVar4 = 2;
    if (*(int *)(iVar3 + 4) == 0) {
      return 0xf;
    }
    *(undefined4 *)(*(int *)(iVar3 + 4) + 4) = 0;
    iVar1 = iVar3;
  }
  else {
    uVar4 = 3;
  }
  uVar2 = 0xf;
  if (iVar1 != 0) {
    iVar1 = FUN_80228e08(iVar1,param_3,uVar4);
    uVar2 = 0xf;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80228f70 */

undefined4 FUN_80228f70(undefined4 *param_1)

{
  int iVar1;

  FUN_805e5050(param_1,0,4);
  *param_1 = 2;
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
  iVar1 = FUN_80135840(&DAT_807467ac,s_IP_TTL__s_80747d08,&DAT_807a1974,param_1 + 1);
  if (iVar1 == 0) {
    param_1[1] = 0x40;
  }
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 2;
  return 1;
}


/* 0x80228ff4 */

undefined4
FUN_80228ff4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,int param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [56];

  FUN_805e5050(param_6,0,0x4c);
  FUN_805f2cf0(auStack_58,s__lu__lu__d__lu_807a1978,param_1,param_2,param_3,param_4);
  iVar1 = FUN_80135704(s_IP_ROUTE_80746ff4,auStack_58);
  if (iVar1 == 0) {
    if (param_5 == 0xa0) {
      return 0;
    }
    iVar1 = FUN_801370e8(s_IP_ROUTE_80746ff4,auStack_58);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = FUN_80135840(s_IP_ROUTE_80746ff4,s_ROW_STATUS__s_807470f0,auStack_58,param_6 + 0x3c);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_805f3c44(auStack_58,s__lu__lu__ld__lu_807a1988,param_6,param_6 + 4,param_6 + 8,param_6 + 0xc);
  iVar1 = FUN_80135840(s_IP_ROUTE_80746ff4,s_INDEX__s_80747040,auStack_58,param_6 + 0x10);
  if (iVar1 == 0) {
    *(undefined4 *)(param_6 + 0x10) = 0;
  }
  iVar1 = FUN_80135840(s_IP_ROUTE_80746ff4,s_ROUTE_TYPE__s_80747f9c,auStack_58,param_6 + 0x14);
  if (iVar1 == 0) {
    uVar2 = 4;
    if (*(int *)(param_6 + 0xc) == 0) {
      uVar2 = 3;
    }
    *(undefined4 *)(param_6 + 0x14) = uVar2;
  }
  iVar1 = FUN_80135840(s_IP_ROUTE_80746ff4,s_METRIC__s_80747f90,auStack_58,param_6 + 0x28);
  if (iVar1 == 0) {
    *(undefined4 *)(param_6 + 0x28) = 1;
  }
  *(undefined4 *)(param_6 + 0x18) = 3;
  *(undefined4 *)(param_6 + 0x1c) = 0;
  *(undefined **)(param_6 + 0x20) = &DAT_80675594;
  *(undefined4 *)(param_6 + 0x2c) = 0xffffffff;
  *(undefined4 *)(param_6 + 0x30) = 0xffffffff;
  *(undefined4 *)(param_6 + 0x34) = 0xffffffff;
  *(undefined4 *)(param_6 + 0x38) = 0xffffffff;
  *(undefined4 *)(param_6 + 0x40) = 1;
  return 1;
}


/* 0x802291c0 */

void FUN_802291c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  int local_34;

  uVar5 = 0;
  uVar3 = 0;
  uVar4 = 0;
  iVar2 = 0;
  while( true ) {
    iVar1 = FUN_80228ff4(uVar5,uVar3,uVar4,iVar2,0xa1,&local_70);
    iVar2 = local_64;
    uVar4 = local_68;
    uVar3 = local_6c;
    uVar5 = local_70;
    if (iVar1 == 0) break;
    if (local_34 == 1) {
      FUN_8022b708(&local_70,3);
      iVar2 = iVar2 + 1;
    }
    else {
      iVar2 = local_64 + 1;
    }
  }
  return;
}


/* 0x80229280 */

void FUN_80229280(void)

{
  undefined1 auStack_60 [88];

  FUN_80228f70(auStack_60);
  FUN_8022b614(auStack_60,3,1);
  FUN_802291c0();
  return;
}


/* 0x80229418 */

void FUN_80229418(void)

{
  if (DAT_807a1970 != DAT_80839a5c) {
    DAT_807a1960 = 0;
    DAT_807a1958 = 0;
    DAT_807a1968 = 0;
    FUN_8022696c(&LAB_802292b8,0);
    DAT_807a1964 = 0;
    DAT_807a195c = 0;
    DAT_807a196c = 0;
    DAT_807a1970 = DAT_80839a5c;
  }
  return;
}


/* 0x80229758 */

void FUN_80229758(void)

{
  FUN_80229418();
  if ((0 < DAT_807a1960) && (DAT_807a1964 == 0)) {
    FUN_805e3900(0x8099f580,DAT_807a1960,4,&LAB_80229494);
    DAT_807a1964 = 1;
  }
  return;
}


/* 0x802297bc */

void FUN_802297bc(void)

{
  FUN_80229418();
  DAT_807a195c = 1;
  return;
}


/* 0x802297e8 */

void FUN_802297e8(void)

{
  FUN_80229418();
  if ((0 < DAT_807a1968) && (DAT_807a196c == 0)) {
    FUN_805e3900(0x809b95d0,DAT_807a1968,4,&LAB_802295e0);
    DAT_807a196c = 1;
  }
  return;
}


/* 0x80229a0c */

undefined4 FUN_80229a0c(int param_1,int param_2,int param_3,code *param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar3 = param_3 + -1;
  iVar2 = 0;
  iVar1 = -1;
  if (-1 < iVar3) {
    iVar4 = iVar3;
    do {
      iVar2 = iVar3 / 2;
      iVar1 = (*param_4)(*(undefined4 *)(iVar2 * 4 + param_2),param_5);
      if (iVar1 < 0) {
        iVar4 = iVar2 + -1;
      }
      else {
        if (iVar1 < 1) break;
        iVar5 = iVar2 + 1;
      }
      iVar3 = iVar5 + iVar4;
    } while (iVar5 <= iVar4);
  }
  if (param_1 == 0xa0) {
    if (iVar1 != 0) {
      return 0;
    }
    iVar2 = iVar2 << 2;
  }
  else {
    iVar3 = iVar2 + (uint)(0 < iVar1);
    iVar2 = iVar3 * 4;
    if (param_3 <= iVar3) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar2 + param_2);
}


/* 0x80229b1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80229b1c(void)

{
  if ((_DAT_8091db20 & 1) == 0) {
    _DAT_80939e10 = 2;
  }
  else {
    _DAT_80939e10 = 1;
  }
  _DAT_80939e18 = _DAT_80ae4060 + _DAT_8099f450;
  _DAT_80939e14 = DAT_808396e8;
  _DAT_80939e34 = _DAT_80ae4098 + _DAT_8099f45c + _DAT_80ae40bc;
  _DAT_80939e24 = _DAT_80ae4084;
  _DAT_80939e28 = _DAT_80ae4090;
  _DAT_80939e2c = _DAT_80ae406c;
  _DAT_80939e38 = _DAT_80ae409c;
  _DAT_80939e3c = _DAT_80ae40b4;
  _DAT_80939e1c =
       _DAT_80ae4064 + _DAT_80ae4068 + _DAT_80ae406c + _DAT_80ae4070 + _DAT_80ae4074 + _DAT_80ae40b0
       + _DAT_80ae40b8 + _DAT_8099f454;
  _DAT_80939e20 = _DAT_80ae4088 + _DAT_8099f46c;
  _DAT_80939e30 = _DAT_80ae4094 + _DAT_8099f458;
  _DAT_80939e40 = 0x3c;
  _DAT_80939e5c = 0;
  _DAT_80939e4c = _DAT_80ae407c + _DAT_80ae4080;
  _DAT_80939e44 = _DAT_80ae4078;
  _DAT_80939e48 = _DAT_80ae40a0;
  _DAT_80939e50 = _DAT_80ae40a4;
  _DAT_80939e54 = _DAT_80ae40ac;
  _DAT_80939e58 = _DAT_80ae40a8;
  FUN_805e5050(0x80939e60,0xff,3);
  return &DAT_80939e10;
}


/* 0x80229c88 */

undefined4 FUN_80229c88(int param_1,int param_2)

{
  if (*(char *)(param_1 + 10) == '\0') {
    if (*(int *)(param_2 + 4) == 2) {
      return 0;
    }
  }
  else {
    if (*(char *)(param_1 + 10) != '\x01') {
      return 0;
    }
    if (*(int *)(param_2 + 4) < 2) {
      return 10;
    }
    if (*(int *)(param_2 + 4) < 0x100) {
      return 0;
    }
  }
  return 10;
}


/* 0x80229ce8 */

undefined4 FUN_80229ce8(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80229cf8 */

undefined4 FUN_80229cf8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (((*(byte *)(param_1 + 0x14) & 1) == 0) || (uVar1 = 5, *param_1 != 1)) {
    if (((*(byte *)(param_1 + 0x14) & 2) == 0) ||
       (iVar2 = FUN_801362e8(&DAT_807467ac,s_IP_TTL__s_80747d08,&DAT_807a1998,param_1[1]),
       iVar2 != 0)) {
      uVar1 = FUN_8022b614(param_1,param_3,0);
    }
    else {
      uVar1 = 5;
    }
  }
  return uVar1;
}


/* 0x80229d94 */

byte FUN_80229d94(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  byte bVar2;

  if (*(int *)(param_2 + 0x20) == 0) {
    bVar2 = 0xf;
  }
  else {
    iVar1 = FUN_80229cf8(*(int *)(param_2 + 0x20),param_3,3);
    bVar2 = -(iVar1 != 0) & 0xf;
  }
  return bVar2;
}


/* 0x80229dd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80229dd4(void)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  int in_a3;
  int iVar5;
  uint uVar6;
  uint in_stack_00000010;

  uVar6 = 0xffffffff;
  uVar1 = FUN_803f1c70();
  iVar5 = 0;
  iVar4 = _DAT_8091db1c;
  do {
    uVar3 = uVar6;
    if (iVar4 == 0) {
LAB_80229e64:
      if (iVar5 == 0) {
        FUN_803f1d20(uVar1);
        puVar2 = (undefined1 *)0x0;
      }
      else {
        _DAT_80939e6c = (uint)*(ushort *)(*(int *)(iVar5 + 0xc) + 0x14);
        _DAT_80939e70 = *(undefined4 *)(iVar5 + 0x2c);
        if ((*(ushort *)(*(int *)(iVar5 + 0xc) + 0x1a) & 2) == 0) {
          _DAT_80939e74 = 1;
        }
        else {
          _DAT_80939e74 = *(uint *)(iVar5 + 0x30) & 1;
        }
        FUN_803f1d20(uVar1);
        _DAT_80939e78 = 0xffff;
        _DAT_80939e68 = uVar3;
        FUN_805e5050(0x80939e7c,0xff,1);
        puVar2 = &DAT_80939e68;
      }
      return puVar2;
    }
    uVar3 = *(uint *)(iVar4 + 0x3c);
    if ((uVar3 & 0xffffffe0) != 0x9c994ec0) {
      if (uVar3 == in_stack_00000010) {
        iVar5 = iVar4;
        goto LAB_80229e64;
      }
      if ((in_a3 == 0xa1) && (in_stack_00000010 < uVar3 && uVar3 < uVar6)) {
        iVar5 = iVar4;
        uVar6 = uVar3;
      }
    }
    iVar4 = *(int *)(iVar4 + 0x34);
  } while( true );
}


/* 0x80229f0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80229f0c(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 local_18 [2];

  FUN_805e5050(&DAT_80939e80,0,0x38);
  FUN_805e5050(local_18,0,4);
  local_18[0] = in_stack_00000010;
  uVar2 = FUN_803f1c70();
  FUN_802297bc();
  iVar3 = FUN_80229a0c(in_a3,0x809af6c0,DAT_807a1958,&LAB_80229928,local_18);
  if (iVar3 != 0) {
    *(short *)(iVar3 + 0x36) = *(short *)(iVar3 + 0x36) + 1;
  }
  FUN_803f1d20(uVar2);
  if (iVar3 == 0) {
    return (undefined1 *)0x0;
  }
  _DAT_80939e80 = *(undefined4 *)(*(int *)(iVar3 + 0xc) + 4);
  if ((*(ushort *)(iVar3 + 0x34) & 0x1008) == 0) {
    if (*(int *)(iVar3 + 0x3c) == 0) {
      _DAT_80939e84 = *(uint *)(iVar3 + 0x94);
    }
    else {
      _DAT_80939e84 = (uint)*(ushort *)(*(int *)(iVar3 + 0x3c) + 0x14);
    }
  }
  else {
    _DAT_80939e84 = 0;
  }
  _DAT_80939e98 = 0xffffffff;
  if ((*(ushort *)(iVar3 + 0x34) & 0x1008) == 0) {
    if (*(char *)(*(int *)(iVar3 + 0x30) + 1) == '\x12') {
      _DAT_80939e98 = 0;
      if (*(int *)(iVar3 + 0x40) != 0) {
        _DAT_80939e98 = *(undefined4 *)(**(int **)(iVar3 + 0x40) + 4);
      }
    }
    else {
      _DAT_80939e98 = *(undefined4 *)(*(int *)(iVar3 + 0x30) + 4);
    }
  }
  if ((*(ushort *)(iVar3 + 0x34) & 0x30) == 0) {
    if (*(char *)(*(int *)(iVar3 + 0xc) + 2) == '\0') {
      _DAT_80939ea0 = 2;
    }
    else {
      _DAT_80939ea0 = (uint)*(byte *)(*(int *)(iVar3 + 0xc) + 2);
    }
  }
  else {
    _DAT_80939ea0 = 4;
  }
  iVar4 = FUN_806161f4();
  uVar5 = FUN_80003e5c();
  _DAT_80939ea4 = (uint)(iVar4 - *(int *)(iVar3 + 0x50)) / uVar5;
  if (uVar5 == 0) {
    trap(0x1c00);
  }
  if (*(int *)(iVar3 + 0x10) == 0) {
    _DAT_80939ea8 = 0xffffffff;
  }
  else {
    _DAT_80939ea8 = *(undefined4 *)(*(int *)(iVar3 + 0x10) + 4);
  }
  if ((*(ushort *)(iVar3 + 0x34) & 0x1008) == 0) {
    uVar5 = 3;
    if (((*(ushort *)(iVar3 + 0x34) & 2) != 0) && (uVar5 = 1, (*(ushort *)(iVar3 + 0x34) & 2) != 0))
    {
      uVar5 = 4;
    }
  }
  else {
    uVar5 = 2;
  }
  if (uVar5 == 3) {
LAB_8022a174:
    _DAT_80939e9c = uVar5;
  }
  else if (uVar5 < 4) {
    if (uVar5 != 0) {
      _DAT_80939e9c = 1;
    }
  }
  else if (uVar5 == 4) goto LAB_8022a174;
  switch(_DAT_80939ea0) {
  case 8:
    _DAT_80939eb0 = &DAT_807a1930;
    break;
  case 0xd:
    bVar1 = *(byte *)(iVar3 + 0x7c);
    if (bVar1 == 2) {
      _DAT_80939eb0 = &DAT_807a1940;
    }
    else if (bVar1 < 3) {
      if (bVar1 != 1) goto LAB_8022a2ac;
      _DAT_80939eb0 = &DAT_807a1938;
    }
    else {
      if (bVar1 != 3) goto LAB_8022a2ac;
      if (*(int *)(iVar3 + 0x8c) != 0) {
        _DAT_80939eb0 = &DAT_807a1950;
        _DAT_80939e88 = *(undefined4 *)(iVar3 + 0x8c);
        _DAT_80939e8c = *(undefined4 *)(iVar3 + 0x74);
        goto LAB_8022a2ac;
      }
      _DAT_80939eb0 = &DAT_807a1948;
    }
    break;
  case 0xf:
  case 0x10:
    _DAT_80939ea0 = 1;
  default:
    _DAT_80939eb0 = &DAT_80675594;
  }
  _DAT_80939e88 = *(undefined4 *)(iVar3 + 0x74);
  _DAT_80939e8c = 0xffffffff;
LAB_8022a2ac:
  FUN_802266bc(iVar3);
  _DAT_80939e90 = 0xffffffff;
  _DAT_80939e94 = 0xffffffff;
  _DAT_80939eac = 0xffffffff;
  FUN_805e5050(0x80939eb4,0xff,2);
  return &DAT_80939e80;
}


/* 0x8022a2fc */

undefined4 FUN_8022a2fc(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_3 + 0x1c);
  switch(*(undefined1 *)(param_1 + 10)) {
  case 1:
    iVar3 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(iVar4 + 4);
    break;
  case 2:
    iVar3 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(iVar4 + 8);
    break;
  case 3:
    iVar3 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(iVar4 + 0xc);
    break;
  case 4:
    iVar3 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(iVar4 + 0x10);
    break;
  case 5:
    iVar3 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(iVar4 + 0x14);
    break;
  case 6:
    iVar1 = FUN_800b63c4(*(undefined4 *)(param_2 + 4));
    iVar3 = *(int *)(iVar4 + 0x18);
    break;
  case 7:
    iVar3 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(iVar4 + 0x1c);
    break;
  default:
    goto switchD_8022a32c_caseD_8;
  case 9:
    iVar3 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(iVar4 + 0x24);
    break;
  case 10:
    iVar1 = FUN_800b63c4(*(undefined4 *)(param_2 + 4));
    iVar3 = *(int *)(iVar4 + 0x28);
    break;
  case 0xb:
    iVar3 = *(int *)(param_2 + 4);
    iVar1 = *(int *)(iVar4 + 0x2c);
  }
  uVar2 = 10;
  if (iVar3 == iVar1) {
switchD_8022a32c_caseD_8:
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8022a3fc */

undefined4 FUN_8022a3fc(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8022a414 */

undefined4 FUN_8022a414(void)

{
  return 0;
}


/* 0x8022a424 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8022a424(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_805e5050(&DAT_80939eb8,0,0x14);
  FUN_805e5050(&local_20,0,8);
  local_20 = in_stack_00000010;
  local_1c = in_stack_00000014;
  uVar1 = FUN_803f1c70();
  FUN_80229758();
  iVar2 = FUN_80229a0c(in_a3,0x8099f580,DAT_807a1960,&LAB_8022984c,&local_20);
  if (iVar2 != 0) {
    *(short *)(iVar2 + 0x36) = *(short *)(iVar2 + 0x36) + 1;
  }
  FUN_803f1d20(uVar1);
  if (iVar2 == 0) {
    return (undefined1 *)0x0;
  }
  if ((*(ushort *)(iVar2 + 0x34) & 0x1008) == 0) {
    if (*(int *)(iVar2 + 0x3c) == 0) {
      _DAT_80939eb8 = *(uint *)(iVar2 + 0x94);
    }
    else {
      _DAT_80939eb8 = (uint)*(ushort *)(*(int *)(iVar2 + 0x3c) + 0x14);
    }
  }
  else {
    _DAT_80939eb8 = 0;
  }
  _DAT_80939ec0 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 4);
  _DAT_80939fb0 = 0x80939fa8;
  if (((((*(ushort *)(iVar2 + 0x34) & 4) == 0) || ((*(ushort *)(iVar2 + 0x34) & 0x400) == 0)) ||
      (iVar3 = *(int *)(iVar2 + 0x30), *(char *)(iVar3 + 1) != '\x12')) ||
     ((*(char *)(iVar3 + 6) == '\0' || (*(int *)(iVar2 + 0x30) + *(byte *)(iVar3 + 5) + 8 == 0)))) {
    _DAT_80939fb4 = 0;
    _DAT_80939ec4 = 2;
  }
  else {
    _DAT_80939fb4 = 6;
    if ((*(ushort *)(iVar2 + 0x34) & 4) == 0) {
      iVar4 = 0;
    }
    else if ((*(ushort *)(iVar2 + 0x34) & 0x400) == 0) {
      iVar4 = 0;
    }
    else {
      iVar3 = *(int *)(iVar2 + 0x30);
      iVar4 = 0;
      if ((*(char *)(iVar3 + 1) == '\x12') && (iVar4 = 0, *(char *)(iVar3 + 6) != '\0')) {
        iVar4 = *(int *)(iVar2 + 0x30) + *(byte *)(iVar3 + 5) + 8;
      }
    }
    FUN_805e4eb0(0x80939fa8,iVar4,6);
    iVar3 = FUN_803fafb0(iVar2);
    _DAT_80939ec4 = 4;
    if (iVar3 == 1) {
      _DAT_80939ec4 = 3;
    }
  }
  FUN_802266bc(iVar2);
  _DAT_80939ebc = &DAT_80939fb0;
  FUN_805e5050(0x80939ec8,0xff,1);
  return &DAT_80939eb8;
}


/* 0x8022a674 */

undefined4 FUN_8022a674(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 10) == '\x01') {
    uVar1 = 8;
    if (*(int *)(*(int *)(param_2 + 4) + 4) == 6) {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
    if (((*(char *)(param_1 + 10) == '\x03') && (uVar1 = 10, *(int *)(param_2 + 4) != 1)) &&
       (uVar1 = 0, *(int *)(param_2 + 4) == 4)) {
      uVar1 = 10;
    }
  }
  return uVar1;
}


/* 0x8022a6e4 */

undefined4 FUN_8022a6e4(void)

{
  undefined2 uVar1;
  int iVar2;
  int in_a3;

  iVar2 = *(int *)(in_a3 + 0x1c);
  uVar1 = 2;
  if ((*(int *)(iVar2 + 0xc) != 2) && (uVar1 = 1, *(int *)(iVar2 + 4) != 0)) {
    if (*(int *)(*(int *)(iVar2 + 4) + 4) == 0) {
      uVar1 = 1;
    }
    else {
      uVar1 = 3;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = uVar1;
  return 0;
}


/* 0x8022a724 */

undefined4 FUN_8022a724(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;

  puVar4 = *(uint **)(param_1 + 0x1c);
  uVar1 = 0xb;
  if ((((puVar4[2] & 0xf0000000) != 0xe0000000) &&
      (uVar1 = 0xb, (puVar4[2] & 0xf0000000) != 0xf0000000)) &&
     (uVar1 = 0xb, puVar4[2] != 0xffffffff)) {
    iVar2 = FUN_8022658c(puVar4[2]);
    uVar1 = 0xb;
    if (iVar2 != 0) {
      if (((((*(ushort *)(iVar2 + 0x34) & 4) == 0) || ((*(ushort *)(iVar2 + 0x34) & 0x400) == 0)) ||
          (*(char *)(*(int *)(iVar2 + 0x30) + 1) != '\x12')) &&
         ((*(ushort *)(iVar2 + 0x34) & 0x100) == 0)) {
        FUN_802266bc();
        uVar1 = 0x12;
      }
      else {
        uVar3 = 0;
        if ((*(ushort *)(iVar2 + 0x34) & 0x1008) == 0) {
          if (*(int *)(iVar2 + 0x3c) == 0) {
            uVar3 = *(uint *)(iVar2 + 0x94);
          }
          else {
            uVar3 = (uint)*(ushort *)(*(int *)(iVar2 + 0x3c) + 0x14);
          }
        }
        FUN_802266bc();
        uVar1 = 0x12;
        if (uVar3 == *puVar4) {
          uVar3 = FUN_800c42fc(&DAT_807a199c);
          puVar4[1] = uVar3;
          if (puVar4[1] == 0) {
            uVar1 = 0xd;
          }
          else {
            puVar4[3] = 4;
            FUN_805e5050(puVar4 + 4,0xff,1);
            uVar1 = 0;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x8022a87c */

void FUN_8022a87c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_28 [16];

  FUN_805f2cf0(auStack_28,&DAT_807a19a0,*(undefined4 *)(param_1 + 8));
  if (*(int *)(param_1 + 0xc) == 1) {
    iVar1 = FUN_8022658c(*(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 4;
    }
    else {
      uVar2 = 4;
      if ((((*(ushort *)(iVar1 + 0x34) & 4) != 0) &&
          (uVar2 = 4, (*(ushort *)(iVar1 + 0x34) & 0x400) != 0)) &&
         (uVar2 = 4, *(char *)(*(int *)(iVar1 + 0x30) + 1) == '\x12')) {
        iVar3 = FUN_803fafb0(iVar1);
        uVar2 = 4;
        if (iVar3 == 1) {
          uVar2 = 3;
        }
      }
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      FUN_802266bc(iVar1);
    }
  }
  FUN_8022b638(param_1,param_3);
  return;
}


/* 0x8022a964 */

undefined4 FUN_8022a964(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0xc) = 2;
    uVar4 = 2;
    iVar3 = iVar2;
  }
  else {
    uVar4 = 3;
  }
  uVar1 = 0xf;
  if (iVar3 != 0) {
    iVar3 = FUN_8022a87c(iVar3,param_3,uVar4);
    uVar1 = 0xf;
    if (iVar3 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8022a9c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022a9c0(void)

{
  undefined4 uVar1;

  uVar1 = FUN_803f1c70();
  FUN_802297e8();
  FUN_803f1d20(uVar1);
  _DAT_80939ed4 = DAT_807a1968;
  DAT_80939ed8 = DAT_80939ed8 | 2;
  return 0x80939ed0;
}


/* 0x8022aa18 */

bool FUN_8022aa18(int param_1)

{
  bool bVar1;

  bVar1 = true;
  if (*(int *)(param_1 + 0x14) == 2) {
    bVar1 = *(int *)(param_1 + 0x10) == 0;
  }
  return bVar1;
}


/* 0x8022aa3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_8022aa3c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  FUN_805e5050(&DAT_80939ee0,0,0x4c);
  FUN_805e5050(&local_38,0,0x10);
  local_38 = param_5;
  local_34 = param_6;
  local_30 = param_7;
  local_2c = param_8;
  uVar2 = FUN_803f1c70();
  FUN_802297e8();
  iVar3 = FUN_80229a0c(param_4,0x809b95d0,DAT_807a1968,&LAB_80229958,&local_38);
  if (iVar3 != 0) {
    *(short *)(iVar3 + 0x36) = *(short *)(iVar3 + 0x36) + 1;
  }
  FUN_803f1d20(uVar2);
  if (iVar3 == 0) {
    if (param_3 != -1) {
      return (undefined1 *)0x0;
    }
    iVar3 = FUN_80228ff4(param_5,param_6,param_7,param_8,param_4,&DAT_80939ee0);
    if (iVar3 == 0) {
      return (undefined1 *)0x0;
    }
    goto LAB_8022ae18;
  }
  _DAT_80939ee0 = *(undefined4 *)(*(int *)(iVar3 + 0xc) + 4);
  if (*(int *)(iVar3 + 0x10) == 0) {
    _DAT_80939ee4 = 0xffffffff;
  }
  else {
    _DAT_80939ee4 = *(undefined4 *)(*(int *)(iVar3 + 0x10) + 4);
  }
  _DAT_80939ee8 = 0;
  if (((*(ushort *)(iVar3 + 0x34) & 0x1008) == 0) && ((*(ushort *)(iVar3 + 0x34) & 2) != 0)) {
    _DAT_80939eec = *(undefined4 *)(*(int *)(iVar3 + 0x30) + 4);
  }
  else {
    _DAT_80939eec = 0;
  }
  if ((*(ushort *)(iVar3 + 0x34) & 0x1008) == 0) {
    if (*(int *)(iVar3 + 0x3c) == 0) {
      _DAT_80939ef0 = *(uint *)(iVar3 + 0x94);
    }
    else {
      _DAT_80939ef0 = (uint)*(ushort *)(*(int *)(iVar3 + 0x3c) + 0x14);
    }
  }
  else {
    _DAT_80939ef0 = 0;
  }
  _DAT_80939ef4 = 2;
  if ((((*(ushort *)(iVar3 + 0x34) & 0x1008) == 0) &&
      (_DAT_80939ef4 = 3, (*(ushort *)(iVar3 + 0x34) & 2) != 0)) &&
     (_DAT_80939ef4 = 1, (*(ushort *)(iVar3 + 0x34) & 2) != 0)) {
    _DAT_80939ef4 = 4;
  }
  _DAT_80939ef8 = 4;
  if ((*(ushort *)(iVar3 + 0x34) & 0x30) == 0) {
    if (*(char *)(*(int *)(iVar3 + 0xc) + 2) == '\0') {
      _DAT_80939ef8 = 2;
    }
    else {
      _DAT_80939ef8 = (uint)*(byte *)(*(int *)(iVar3 + 0xc) + 2);
    }
  }
  iVar4 = FUN_806161f4();
  uVar5 = FUN_80003e5c();
  _DAT_80939efc = (uint)(iVar4 - *(int *)(iVar3 + 0x50)) / uVar5;
  if (uVar5 == 0) {
    trap(0x1c00);
  }
  _DAT_80939f20 = (uint)*(byte *)(iVar3 + 0x7f);
  if (_DAT_80939ef8 == 8) {
    _DAT_80939f00 = &DAT_807a1930;
LAB_8022ada8:
    _DAT_80939f08 = *(undefined4 *)(iVar3 + 0x74);
    _DAT_80939f0c = 0xffffffff;
  }
  else if (((int)_DAT_80939ef8 < 9) || (_DAT_80939ef8 != 0xd)) {
    _DAT_80939f00 = &DAT_80675594;
    _DAT_80939f08 = *(undefined4 *)(iVar3 + 0x74);
    _DAT_80939f0c = 0xffffffff;
  }
  else {
    bVar1 = *(byte *)(iVar3 + 0x7c);
    if (bVar1 == 2) {
      _DAT_80939f00 = &DAT_807a1940;
      goto LAB_8022ada8;
    }
    if (bVar1 < 3) {
      if (bVar1 == 1) {
        _DAT_80939f00 = &DAT_807a1938;
        goto LAB_8022ada8;
      }
    }
    else if (bVar1 == 3) {
      if (*(int *)(iVar3 + 0x8c) == 0) {
        _DAT_80939f00 = &DAT_807a1948;
        goto LAB_8022ada8;
      }
      _DAT_80939f00 = &DAT_807a1950;
      _DAT_80939f08 = *(undefined4 *)(iVar3 + 0x8c);
      _DAT_80939f0c = *(undefined4 *)(iVar3 + 0x74);
    }
  }
  FUN_802266bc(iVar3);
  _DAT_80939f10 = 0xffffffff;
  _DAT_80939f14 = 0xffffffff;
  _DAT_80939f18 = 0xffffffff;
  _DAT_80939f04 = 0;
  _DAT_80939f1c = 1;
LAB_8022ae18:
  FUN_805e5050(0x80939f28,0xff,3);
  return &DAT_80939ee0;
}


/* 0x8022ae5c */

undefined4 FUN_8022ae5c(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_3 + 0x1c);
  switch(*(undefined1 *)(param_1 + 10)) {
  case 4:
    iVar2 = *(int *)(param_2 + 4);
    iVar3 = *(int *)(iVar3 + 0x10);
    break;
  case 5:
    iVar2 = *(int *)(param_2 + 4);
    iVar3 = *(int *)(iVar3 + 0x14);
    break;
  default:
    goto switchD_8022ae88_caseD_6;
  case 8:
    iVar3 = FUN_800cae14(*(undefined4 *)(param_2 + 4),*(undefined4 *)(iVar3 + 0x20));
    if (iVar3 == 0) {
      return 0;
    }
    return 0xc;
  case 9:
    iVar2 = *(int *)(param_2 + 4);
    iVar3 = *(int *)(iVar3 + 0x24);
    break;
  case 10:
    iVar2 = *(int *)(param_2 + 4);
    iVar3 = *(int *)(iVar3 + 0x28);
    break;
  case 0xb:
    iVar2 = *(int *)(param_2 + 4);
    iVar3 = *(int *)(iVar3 + 0x2c);
    break;
  case 0xc:
    iVar2 = *(int *)(param_2 + 4);
    iVar3 = *(int *)(iVar3 + 0x30);
    break;
  case 0xd:
    iVar2 = *(int *)(param_2 + 4);
    iVar3 = *(int *)(iVar3 + 0x34);
    break;
  case 0xe:
    iVar2 = *(int *)(param_2 + 4);
    iVar3 = *(int *)(iVar3 + 0x38);
    break;
  case 0xf:
    iVar2 = *(int *)(param_2 + 4);
    iVar3 = *(int *)(iVar3 + 0x3c);
  }
  uVar1 = 0xc;
  if (iVar2 == iVar3) {
switchD_8022ae88_caseD_6:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8022af54 */

undefined4 FUN_8022af54(undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  undefined2 uVar5;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 local_60;
  undefined1 local_5f;
  undefined4 local_5c;
  undefined1 auStack_50 [48];

  iVar9 = *(int *)(param_4 + 0x1c);
  if (*(int *)(iVar9 + 0x18) != 3) {
    uVar5 = 3;
    goto LAB_8022b1f4;
  }
  uVar5 = 2;
  if (*(int *)(iVar9 + 0x3c) == 6) goto LAB_8022b1f4;
  if ((*(int *)(iVar9 + 0x3c) == 4) || (*(int *)(iVar9 + 0x3c) == 5)) {
    iVar8 = 0;
    iVar2 = FUN_80135704(s_IP_ROUTE_80746ff4,auStack_50);
    if (iVar2 == 0) {
      iVar2 = FUN_801370e8(s_IP_ROUTE_80746ff4,auStack_50);
      if (iVar2 != 0) {
        iVar8 = 1;
        goto LAB_8022b000;
      }
    }
    else {
      iVar8 = 1;
LAB_8022b000:
      while (iVar2 = FUN_801370e8(s_IP_ROUTE_80746ff4,auStack_50), iVar2 != 0) {
        iVar8 = iVar8 + 1;
      }
    }
    if (param_3 != (undefined4 *)0x0) {
      puVar7 = param_3;
      do {
        if ((code *)*puVar7 == FUN_80371fec) {
          puVar6 = (undefined4 *)puVar7[7];
          FUN_805f2cf0(auStack_50,s__lu__lu__d__lu_807a19a4,*puVar6,puVar6[1],puVar6[2],puVar6[3]);
          iVar2 = FUN_80135704(s_IP_ROUTE_80746ff4,auStack_50);
          if (iVar2 == 0) {
            iVar8 = iVar8 + (uint)(puVar6[0xf] != 6);
          }
          else {
            iVar8 = iVar8 - (uint)(puVar6[0xf] == 6);
          }
        }
        puVar7 = (undefined4 *)puVar7[9];
      } while (puVar7 != (undefined4 *)0x0);
    }
    uVar5 = 1;
    if (0x10 < iVar8) goto LAB_8022b1f4;
    if ((*(int *)(iVar9 + 0xc) != 0) &&
       (iVar2 = FUN_802200e8(*(undefined4 *)(iVar9 + 0xc),0), iVar2 != 0)) {
      *(undefined2 *)(param_4 + 0x14) = 1;
      *(undefined4 *)(param_4 + 0x18) = 0x41e;
      return 0;
    }
  }
  uVar5 = 1;
  if (*(int *)(iVar9 + 0x3c) != 0) {
    if (*(int *)(iVar9 + 0x3c) == 4) {
      *(undefined4 *)(iVar9 + 0x3c) = 1;
    }
    bVar1 = true;
    if ((*(int *)(iVar9 + 0x3c) == 1) || (*(int *)(iVar9 + 0x3c) == 2)) {
      iVar2 = FUN_8022aa18(iVar9);
      bVar1 = iVar2 != 0;
    }
    else if ((*(int *)(iVar9 + 0x3c) == 5) || (*(int *)(iVar9 + 0x3c) == 3)) {
      iVar2 = FUN_8022aa18(iVar9);
      if (iVar2 == 0) {
        *(undefined4 *)(iVar9 + 0x3c) = 3;
      }
      else {
        *(undefined4 *)(iVar9 + 0x3c) = 2;
      }
    }
    if (*(int *)(iVar9 + 0x14) != 2) {
      local_5f = 2;
      local_60 = 0x10;
      local_5c = *(undefined4 *)(iVar9 + 0xc);
      uVar3 = FUN_803f1c70();
      piVar4 = (int *)FUN_803d71a8(&local_60);
      if (piVar4 == (int *)0x0) {
        bVar1 = false;
      }
      else {
        iVar9 = FUN_8021fa84(*(undefined4 *)(*piVar4 + 4),param_3);
        bVar1 = (bool)(bVar1 & iVar9 != 0);
      }
      FUN_803f1d20(uVar3);
    }
    uVar5 = 3;
    if (!bVar1) {
      uVar5 = 1;
    }
  }
LAB_8022b1f4:
  *(undefined2 *)(param_4 + 0x14) = uVar5;
  return 0;
}


/* 0x8022b228 */

undefined4 FUN_8022b228(void)

{
  return 0xb;
}


/* 0x8022b230 */

undefined4 FUN_8022b230(int *param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_98 [56];
  undefined1 auStack_60 [56];
  int local_28;
  int local_24;
  int local_20;
  undefined1 auStack_1c [4];

  if (param_1[6] == 3) {
    FUN_805f2cf0(auStack_98,s__lu__lu__d__lu_807a19b4,*param_1,param_1[1],param_1[2],param_1[3]);
    if (param_1[0xf] == 6) {
      iVar3 = FUN_80135704(s_IP_ROUTE_80746ff4,auStack_98);
      if (iVar3 != 0) {
        FUN_801362e8(s_IP_ROUTE_80746ff4,s_ROW_STATUS__s_807470f0,auStack_98,6);
      }
    }
    else {
      iVar3 = FUN_80135704(s_IP_ROUTE_80746ff4,auStack_98);
      if (iVar3 == 0) {
        FUN_805f2cf0(auStack_60,s__lu__lu__d__lu_807a19c4,*param_1,param_1[1],param_1[2],0);
        iVar3 = FUN_80135704(s_IP_ROUTE_80746ff4,auStack_60);
        if (iVar3 == 0) {
          iVar3 = FUN_801370e8(s_IP_ROUTE_80746ff4,auStack_60);
          bVar1 = iVar3 != 0;
        }
        else {
          bVar1 = true;
        }
        if ((((bVar1) &&
             (FUN_805f3c44(auStack_60,s__lu__lu__d__lu_807a19d4,&local_28,&local_24,&local_20,
                           auStack_1c), local_28 == *param_1)) && (local_24 == param_1[1])) &&
           (local_20 == param_1[2])) {
          FUN_801362e8(s_IP_ROUTE_80746ff4,s_ROW_STATUS__s_807470f0,auStack_60,6);
        }
        FUN_801362e8(s_IP_ROUTE_80746ff4,s_ROW_STATUS__s_807470f0,auStack_98,5);
      }
      iVar3 = FUN_801362e8(s_IP_ROUTE_80746ff4,s_ROW_STATUS__s_807470f0,auStack_98,param_1[0xf]);
      if (((iVar3 == 0) ||
          (iVar3 = FUN_801362e8(s_IP_ROUTE_80746ff4,s_INDEX__s_80747040,auStack_98,param_1[4]),
          iVar3 == 0)) ||
         ((iVar3 = FUN_801362e8(s_IP_ROUTE_80746ff4,s_METRIC__s_80747f90,auStack_98,param_1[10]),
          iVar3 == 0 ||
          (iVar3 = FUN_801362e8(s_IP_ROUTE_80746ff4,s_ROUTE_TYPE__s_80747f9c,auStack_98,param_1[5]),
          iVar3 == 0)))) {
        return 5;
      }
    }
    uVar2 = FUN_8022b708(param_1,param_3);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8022b484 */

undefined4 FUN_8022b484(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  iVar2 = *(int *)(param_2 + 0x1c);
  iVar3 = *(int *)(param_2 + 0x20);
  if (iVar3 == 0) {
    *(undefined4 *)(iVar2 + 0x3c) = 6;
    uVar4 = 2;
    iVar3 = iVar2;
  }
  else {
    uVar4 = 3;
  }
  uVar1 = 0xf;
  if (iVar3 != 0) {
    iVar3 = FUN_8022b230(iVar3,param_3,uVar4);
    uVar1 = 0xf;
    if (iVar3 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8022b4e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8022b4e0(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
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
  undefined4 local_20;
  undefined4 local_1c;

  iVar1 = FUN_803f6e48(&local_80);
  if (iVar1 == 0) {
    _DAT_80939f30 = local_80;
    _DAT_80939f34 = local_7c;
    _DAT_80939f38 = local_78;
    _DAT_80939f3c = local_74;
    _DAT_80939f40 = local_70;
    _DAT_80939f44 = local_6c;
    _DAT_80939f48 = local_68;
    _DAT_80939f4c = local_64;
    _DAT_80939f50 = local_60;
    _DAT_80939f54 = local_5c;
    _DAT_80939f58 = local_58;
    _DAT_80939f5c = local_54;
    _DAT_80939f60 = local_50;
    _DAT_80939f64 = local_4c;
    _DAT_80939f68 = local_48;
    _DAT_80939f6c = local_44;
    _DAT_80939f70 = local_40;
    _DAT_80939f7c = local_34;
    _DAT_80939f80 = local_30;
    _DAT_80939f74 = local_3c;
    _DAT_80939f78 = local_38;
    _DAT_80939f84 = local_2c;
    _DAT_80939f88 = local_28;
    _DAT_80939f8c = local_24;
    _DAT_80939f90 = local_20;
    _DAT_80939f94 = local_1c;
    FUN_805e5050(0x80939f98,0xff,4);
    puVar2 = &DAT_80939f30;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


/* 0x8022b614 */

undefined4 FUN_8022b614(int param_1)

{
  if ((*(byte *)(param_1 + 0x50) & 2) != 0) {
    DAT_808396e8 = *(undefined4 *)(param_1 + 4);
  }
  return 0;
}


/* 0x8022b638 */

undefined4 FUN_8022b638(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_30;
  undefined1 local_2f;
  undefined4 local_2c;
  undefined1 local_1f;
  undefined1 auStack_1e [14];
  uint local_10;

  FUN_805e5050(&local_30,0,0x24);
  local_2f = 2;
  local_30 = 0x10;
  local_2c = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 0xc) == 2) {
    FUN_803d9368(0x80246920);
    uVar1 = 0;
  }
  else {
    local_1f = 0;
    FUN_805e4eb0(auStack_1e,**(undefined4 **)(param_1 + 4),(*(undefined4 **)(param_1 + 4))[1]);
    if (*(int *)(param_1 + 0xc) == 4) {
      local_10 = local_10 | 4;
    }
    else {
      local_10 = local_10 | 0xfffffffb;
    }
    iVar2 = FUN_803d9368(0x8024691e,&local_30);
    uVar1 = 5;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8022b708 */

undefined4 FUN_8022b708(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_80226344(*param_1,param_1[1],3);
  if (param_1[0xf] == 1) {
    uVar3 = 0xffffffff;
    if (param_1[5] != 2) {
      uVar3 = param_1[3];
    }
    if (iVar1 != 0) {
      iVar2 = FUN_80224bb0(iVar1,uVar3,0,param_1[4],param_1[10],0,0,*(undefined1 *)(iVar1 + 0x7f));
      FUN_802266bc(iVar1);
      if (iVar2 == 0) {
        return 0;
      }
      return 5;
    }
    iVar1 = FUN_802246f0(*param_1,param_1[1],uVar3,0,param_1[4],3,param_1[10],0,0,param_1[0x10],0);
  }
  else {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_80224ae0(iVar1);
  }
  uVar3 = 5;
  if (iVar1 == 0) {
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x8022b81c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8022b81c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_10 [2];

  iVar1 = FUN_80135840(&DAT_807467ac,s_ARP_AGE__s_80747c24,&DAT_807a19e4,local_10);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    _DAT_80939fa0 = local_10[0];
    FUN_805e5050(0x80939fa4,0xff,1);
    puVar2 = &DAT_80939fa0;
  }
  return puVar2;
}


/* 0x8022b88c */

undefined4 FUN_8022b88c(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 10;
  if (((*(char *)(param_1 + 10) == '\0') && (uVar1 = 10, -1 < *(int *)(param_2 + 4))) &&
     (uVar1 = 0, 0x5a0 < *(int *)(param_2 + 4))) {
    uVar1 = 10;
  }
  return uVar1;
}


/* 0x8022b8c0 */

undefined4 FUN_8022b8c0(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8022b8d0 */

undefined4 FUN_8022b8d0(int *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    iVar2 = FUN_801362e8(&DAT_807467ac,s_ARP_AGE__s_80747c24,&DAT_807a19e8,*param_1);
    uVar1 = 5;
    if (iVar2 != 0) {
      if (*param_1 == 0) {
        iVar2 = 0xfe502a;
      }
      else {
        iVar2 = *param_1;
      }
      FUN_803d8080(iVar2 * 0x3c);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8022b960 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8022b960(void)

{
  int iVar1;
  undefined1 *puVar2;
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
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  iVar1 = FUN_803f6ff8(&local_48);
  if (iVar1 == 0) {
    _DAT_80939fc8 = local_40;
    _DAT_80939fcc = local_3c;
    _DAT_80939fc0 = local_48;
    _DAT_80939fc4 = local_44;
    _DAT_80939fd0 = local_38;
    _DAT_80939fd4 = local_34;
    _DAT_80939fd8 = local_30;
    _DAT_80939fdc = local_2c;
    _DAT_80939fe0 = local_28;
    _DAT_80939fe4 = local_24;
    _DAT_80939fe8 = local_20;
    _DAT_80939fec = local_1c;
    _DAT_80939ff0 = local_18;
    _DAT_80939ff4 = local_14;
    FUN_805e5050(0x80939ff8,0xff,2);
    puVar2 = &DAT_80939fc0;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


/* 0x8022ba24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8022ba24(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;

  local_1c = in_stack_00000010;
  local_18 = in_stack_00000014;
  local_14 = in_stack_00000018;
  local_10 = in_stack_0000001c;
  iVar1 = FUN_803f71b8(-(in_a3 != 0xa0) & 0xa1U | 0xa0,&local_20);
  if (iVar1 == 0) {
    _DAT_8093a008 = local_18;
    _DAT_8093a000 = local_20;
    _DAT_8093a004 = local_1c;
    _DAT_8093a00c = local_14;
    _DAT_8093a010 = local_10;
    FUN_805e5050(0x8093a014,0xff,1);
    puVar2 = &DAT_8093a000;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


/* 0x8022bacc */

undefined4 FUN_8022bacc(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((((*(char *)(param_1 + 10) == '\0') && (uVar1 = 10, *(int *)(param_2 + 4) == 0xc)) &&
      (uVar1 = 0, *(int *)(*(int *)(param_3 + 0x1c) + 0xc) == 0)) &&
     (uVar1 = 0, *(int *)(*(int *)(param_3 + 0x1c) + 4) == 0)) {
    uVar1 = 0xc;
  }
  return uVar1;
}


/* 0x8022bb10 */

undefined4 FUN_8022bb10(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8022bb28 */

undefined4 FUN_8022bb28(int *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  uVar1 = 5;
  if (((*(byte *)(param_1 + 5) & 1) != 0) && (uVar1 = 5, *param_1 == 0xc)) {
    iVar5 = param_1[1];
    uVar2 = param_1[2];
    iVar4 = param_1[3];
    uVar3 = param_1[4];
    uVar1 = FUN_803f1c70();
    iVar4 = FUN_803dd270(&DAT_80ae4300,iVar4,uVar3 & 0xffff,iVar5,uVar2 & 0xffff,0);
    if (iVar4 == 0) {
      uVar1 = 5;
    }
    else {
      FUN_803eb314(*(undefined4 *)(iVar4 + 0x28),0x35);
      FUN_803f1d20(uVar1);
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x8022bbe0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8022bbe0(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;

  iVar1 = FUN_803f74d8(&local_18);
  if (iVar1 == 0) {
    _DAT_8093a028 = local_10;
    _DAT_8093a02c = local_c;
    _DAT_8093a020 = local_18;
    _DAT_8093a024 = local_14;
    FUN_805e5050(0x8093a030,0xff,1);
    puVar2 = &DAT_8093a020;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


/* 0x8022bc4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8022bc4c(void)

{
  int iVar1;
  undefined1 *puVar2;
  int in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 local_10;
  undefined4 local_c;

  local_10 = in_stack_00000010;
  local_c = in_stack_00000014;
  iVar1 = FUN_803f757c(-(in_a3 != 0xa0) & 0xa1U | 0xa0,&local_10);
  if (iVar1 == 0) {
    _DAT_8093a038 = local_10;
    _DAT_8093a03c = local_c;
    FUN_805e5050(0x8093a040,0xff,1);
    puVar2 = &DAT_8093a038;
  }
  else {
    puVar2 = (undefined1 *)0x0;
  }
  return puVar2;
}


/* 0x8022bd30 */

void FUN_8022bd30(void)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  ushort *puVar9;
  undefined1 auStack_100 [4];
  undefined4 local_fc;
  uint auStack_f0 [8];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [32];
  undefined1 auStack_50 [4];
  undefined4 local_4c;
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30 [2];

  local_38 = 0x10;
LAB_8022bd80:
  do {
    while( true ) {
      while( true ) {
        do {
          while( true ) {
            do {
              FUN_80604a5c(auStack_f0,0x20);
              auStack_f0[DAT_807a1a00 >> 5] =
                   auStack_f0[DAT_807a1a00 >> 5] | 1 << (DAT_807a1a00 & 0x1f);
              uVar6 = DAT_807a1a00;
              if (DAT_807a1a08 != 0) {
                auStack_f0[DAT_807a1a04 >> 5] =
                     auStack_f0[DAT_807a1a04 >> 5] | 1 << (DAT_807a1a04 & 0x1f);
                uVar6 = DAT_807a1a04;
                if ((int)DAT_807a1a04 <= (int)DAT_807a1a00) {
                  uVar6 = DAT_807a1a00;
                }
              }
              uVar8 = uVar6;
              if (0 < (int)DAT_807a1a0c) {
                auStack_f0[DAT_807a1a0c >> 5] =
                     auStack_f0[DAT_807a1a0c >> 5] | 1 << (DAT_807a1a0c & 0x1f);
                uVar8 = DAT_807a1a0c;
                if ((int)DAT_807a1a0c <= (int)uVar6) {
                  uVar8 = uVar6;
                }
              }
              iVar1 = FUN_805f9c28(uVar8 + 1,auStack_f0,0,0,0);
            } while (iVar1 < 0);
            if ((auStack_f0[DAT_807a1a00 >> 5] & 1 << (DAT_807a1a00 & 0x1f)) == 0) break;
            FUN_8022c768();
          }
        } while (((DAT_807a1a08 == 0) ||
                 (uVar6 = DAT_807a1a04,
                 (auStack_f0[DAT_807a1a04 >> 5] & 1 << (DAT_807a1a04 & 0x1f)) == 0)) &&
                (((int)DAT_807a1a0c < 1 ||
                 (uVar6 = DAT_807a1a0c,
                 (auStack_f0[DAT_807a1a0c >> 5] & 1 << (DAT_807a1a0c & 0x1f)) == 0))));
        local_40 = 0x10;
        iVar1 = FUN_803fb244(uVar6,auStack_100,&local_40);
        if (iVar1 != -1) break;
        puVar2 = (undefined4 *)FUN_805f2470();
        FUN_800f5450(s_telnetd__accept_failed___status___807a1a64,*puVar2,0,0,0,0,0);
      }
      local_3c = 0;
      FUN_805f54a4(iVar1,0x10,&local_3c);
      local_34 = local_fc;
      iVar3 = FUN_803fb690(iVar1,auStack_50,&local_38);
      if (iVar3 == 0) {
        if (local_38 == 0x10) {
          local_30[0] = local_4c;
        }
        else {
          local_30[0] = 0;
        }
      }
      else {
        local_30[0] = 0;
      }
      iVar3 = FUN_802408b0(&local_34,local_30);
      if (iVar3 != -1) break;
LAB_8022bfe4:
      FUN_805f53c4(iVar1);
    }
    iVar4 = FUN_8015e690(local_34);
    if (iVar4 == 0) {
      FUN_805f5488(iVar1,s_Sorry__the_maximum_number_of_tel_807a1a14,0x4f);
      goto LAB_8022bfe4;
    }
    puVar9 = *(ushort **)(&DAT_809921d0 + iVar4 * 4);
    *(int *)(puVar9 + 0x72) = iVar1;
    *(int *)(puVar9 + 2) = iVar3;
    FUN_80604a5c(puVar9 + 0xfa,0x400);
    FUN_80604a5c(puVar9 + 0x2fa,0x400);
    FUN_8015ecf0(*puVar9,0x18,0x50);
    FUN_805f2cf0(auStack_90,s__pty_telnet_ld_M_807a1a8c,*puVar9);
    FUN_805f2cf0(auStack_70,s__pty_telnet_ld_S_807a1aa0,*puVar9);
    uVar5 = FUN_805f5214(auStack_90,2,0);
    *(undefined4 *)(puVar9 + 0x74) = uVar5;
    if (*(int *)(puVar9 + 0x74) == -1) {
      uVar5 = FUN_805e5490(s_Sorry__trouble_wity_pty__807a1ab4);
      FUN_805f5488(iVar1,s_Sorry__trouble_wity_pty__807a1ab4,uVar5);
      FUN_805f53c4(iVar1);
      puVar9[0x72] = 0xffff;
      puVar9[0x73] = 0xffff;
      puVar9[0x74] = 0xffff;
      puVar9[0x75] = 0xffff;
    }
    else {
      uVar5 = FUN_805f5214(auStack_70,2,0);
      *(undefined4 *)(puVar9 + 0x76) = uVar5;
      if (*(int *)(puVar9 + 0x76) == -1) {
        uVar5 = FUN_805e5490(s_Sorry__trouble_wity_pty__807a1ad4);
        FUN_805f5488(iVar1,s_Sorry__trouble_wity_pty__807a1ad4,uVar5);
        FUN_805f53c4(iVar1);
        uVar5 = *(undefined4 *)(puVar9 + 0x74);
      }
      else {
        uVar6 = FUN_805f54a4(*(undefined4 *)(puVar9 + 0x76),0x13,0);
        FUN_805f54a4(*(undefined4 *)(puVar9 + 0x76),3,uVar6 & 0xfffffffb);
        FUN_805f54a4(*(undefined4 *)(puVar9 + 0x76),2,0);
        FUN_805f54a4(*(undefined4 *)(puVar9 + 0x76),3,uVar6);
        FUN_805f2cf0(auStack_d0,s_tTelnetIn_ld_807a1af4,*puVar9);
        FUN_805f2cf0(auStack_b0,s_tTelnetOut_ld_807a1b04,*puVar9);
        uVar5 = FUN_80612d20(auStack_b0,DAT_807a19fc,DAT_807a19f0,DAT_807a19f4,FUN_8022c964,puVar9,0
                             ,0,0,0,0,0,0,0,0);
        *(undefined4 *)(puVar9 + 0x7a) = uVar5;
        if (*(int *)(puVar9 + 0x7a) != -1) {
          uVar5 = FUN_80612d20(auStack_d0,DAT_807a19f8,DAT_807a19f0,DAT_807a19f4,FUN_8022ca64,puVar9
                               ,0,0,0,0,0,0,0,0,0);
          *(undefined4 *)(puVar9 + 0x78) = uVar5;
          if (*(int *)(puVar9 + 0x78) != -1) {
            local_3c = 1;
            *(undefined4 *)(puVar9 + 0x48) = *(undefined4 *)(puVar9 + 0x76);
            FUN_803fb5d0(iVar1,0xffff,8,&local_3c,4);
            FUN_8022d118(puVar9,0x18,1,0,0);
            FUN_8022d118(puVar9,0x1f,1,0,0);
            FUN_8022d274(puVar9,1,1,0,0);
            while (iVar1 = FUN_800e8e34(), iVar1 == 0) {
              FUN_800ee3fc(500);
            }
            *(undefined4 *)(iVar1 + 0x38) = 0x8080021;
            FUN_800ecd04(iVar1,2);
            puVar7 = (uint *)FUN_800ecd24(iVar1,2,4);
            *puVar7 = (uint)*puVar9;
            *(undefined4 *)(iVar1 + 0x38) = 0;
            FUN_800f067c(*(undefined4 *)(puVar9 + 10),iVar1,0xffffffff);
            goto LAB_8022bd80;
          }
        }
        if (*(int *)(puVar9 + 0x7a) != -1) {
          FUN_80613534(*(undefined4 *)(puVar9 + 0x7a));
        }
        uVar5 = FUN_805e5490(s_Sorry__error_spawning_Telnet_tas_807a1b14);
        FUN_805f5488(iVar1,s_Sorry__error_spawning_Telnet_tas_807a1b14,uVar5);
        FUN_805f53c4(iVar1);
        FUN_805f53c4(*(undefined4 *)(puVar9 + 0x74));
        uVar5 = *(undefined4 *)(puVar9 + 0x76);
      }
      FUN_805f53c4(uVar5);
      puVar9[0x72] = 0xffff;
      puVar9[0x73] = 0xffff;
      puVar9[0x74] = 0xffff;
      puVar9[0x75] = 0xffff;
      puVar9[0x76] = 0xffff;
      puVar9[0x77] = 0xffff;
    }
    FUN_8015e808(*puVar9);
  } while( true );
}


/* 0x8022c3d0 */

void FUN_8022c3d0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int local_10 [2];

  local_10[0] = 0;
  iVar1 = FUN_805f90a8(s__pipe_TELNETctrl_807a1b3c,3,0x18);
  if (iVar1 == -1) {
    FUN_800edcbc(s_telnetServer_c_807a1b50,0x1a5,0x102,PTR_s_internal_error_8072c904);
  }
  DAT_807a1a00 = FUN_805f5214(s__pipe_TELNETctrl_807a1b60,0,0);
  if (DAT_807a1a00 < 0) {
    FUN_800edcbc(s_telnetServer_c_807a1b74,0x1a8,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = FUN_80135840(s_CONSOLE_80746768,s_TELNET_INIT__s_8074725c,&DAT_807a1b84,local_10);
  iVar1 = local_10[0];
  if ((iVar2 != 0) && (local_10[0] == 1)) {
    DAT_807a1a04 = FUN_8022c508(0,0x17);
    if (DAT_807a1a04 < 1) {
      DAT_807a1a08 = 0;
    }
    else {
      DAT_807a1a08 = iVar1;
    }
  }
  uVar3 = FUN_800f2fb0(0x69);
  FUN_800efb20(s_Telnetd_807a1b88,FUN_8022bd30,uVar3);
  uVar3 = FUN_800effe8(s_Telnetd_807a1b90);
  FUN_800f0768(uVar3);
  return;
}


/* 0x8022c508 */

int FUN_8022c508(int param_1,undefined2 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uStack_38;
  undefined1 local_37;
  undefined2 local_36;
  undefined4 local_34;
  undefined4 local_28 [2];

  local_28[0] = 1;
  iVar1 = FUN_803fb0cc(2,1,0);
  if (0 < iVar1) {
    iVar2 = FUN_803fb5d0(iVar1,0xffff,4,local_28,4);
    if ((iVar2 != -1) &&
       ((param_1 == 0 || (iVar2 = FUN_803fb5d0(iVar1,0xffff,0x10,local_28,4), iVar2 != -1)))) {
      FUN_80604a5c(&uStack_38,0x10);
      local_37 = 2;
      local_34 = 0;
      local_36 = param_2;
      iVar2 = FUN_803fb18c(iVar1,&uStack_38,0x10);
      if ((iVar2 != -1) && (iVar2 = FUN_803fb1e8(iVar1,1), -1 < iVar2)) {
        local_28[0] = 1;
        FUN_805f54a4(iVar1,0x10,local_28);
        return iVar1;
      }
    }
    if (iVar1 < 1) {
      return iVar1;
    }
    FUN_805f53c4(iVar1);
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x8022c644 */

void FUN_8022c644(int param_1)

{
  if (0 < param_1) {
    FUN_805f53c4();
  }
  return;
}


/* 0x8022c668 */

void FUN_8022c668(void)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(s_TELNET_STOP_807a1b98);
  FUN_805f5488(DAT_807a1a00,s_TELNET_STOP_807a1ba4,uVar1);
  return;
}


/* 0x8022c6a8 */

void FUN_8022c6a8(void)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(s_TELNET_START_807a1bb0);
  FUN_805f5488(DAT_807a1a00,s_TELNET_START_807a1bc0,uVar1);
  return;
}


/* 0x8022c6e8 */

void FUN_8022c6e8(void)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(s_TELNET_STACK_START_807a1bd0);
  FUN_805f5488(DAT_807a1a00,s_TELNET_STACK_START_807a1be4,uVar1);
  return;
}


/* 0x8022c728 */

void FUN_8022c728(void)

{
  undefined4 uVar1;

  uVar1 = FUN_805e5490(s_TELNET_STACK_STOP_807a1bf8);
  FUN_805f5488(DAT_807a1a00,s_TELNET_STACK_STOP_807a1c0c,uVar1);
  return;
}


/* 0x8022c768 */

void FUN_8022c768(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_28 [32];

  iVar1 = FUN_805f546c(DAT_807a1a00,auStack_28,0x18);
  if (0 < iVar1) {
    uVar2 = FUN_805e5490(s_TELNET_START_807a1c20);
    iVar1 = FUN_805e5520(auStack_28,s_TELNET_START_807a1c30,uVar2);
    if (iVar1 == 0) {
      if (DAT_807a1a08 == 0) {
        DAT_807a1a04 = FUN_8022c508(0,0x17);
        DAT_807a1a08 = (uint)(0 < DAT_807a1a04);
        if (DAT_807a1a10 != 0) {
          FUN_8022c6e8();
        }
      }
    }
    else {
      uVar2 = FUN_805e5490(s_TELNET_STOP_807a1c40);
      iVar1 = FUN_805e5520(auStack_28,s_TELNET_STOP_807a1c4c,uVar2);
      if (iVar1 == 0) {
        if (DAT_807a1a08 == 0) {
          return;
        }
        FUN_8022c644(DAT_807a1a04);
        DAT_807a1a08 = 0;
        DAT_807a1a04 = 0;
        if (DAT_807a1a10 == 0) {
          DAT_807a1a04 = 0;
          DAT_807a1a08 = 0;
          return;
        }
      }
      else {
        uVar2 = FUN_805e5490(s_TELNET_STACK_START_807a1c58);
        iVar1 = FUN_805e5520(auStack_28,s_TELNET_STACK_START_807a1c6c,uVar2);
        if (iVar1 == 0) {
          DAT_807a1a10 = 1;
          if (DAT_807a1a08 == 0) {
            DAT_807a1a10 = 1;
            return;
          }
          if (DAT_807a1a0c < 1) {
            DAT_807a1a0c = FUN_8022c508(1,0x5e2);
            return;
          }
          DAT_807a1a10 = 1;
          return;
        }
        uVar2 = FUN_805e5490(s_TELNET_STACK_STOP_807a1c80);
        iVar1 = FUN_805e5520(auStack_28,s_TELNET_STACK_STOP_807a1c94,uVar2);
        if (iVar1 != 0) {
          return;
        }
        DAT_807a1a10 = 0;
      }
      if (0 < DAT_807a1a0c) {
        FUN_8022c644();
        DAT_807a1a0c = 0;
      }
    }
  }
  return;
}


/* 0x8022c964 */

void FUN_8022c964(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  char local_830 [1024];
  char local_430 [1040];

  while (iVar2 = FUN_805f546c(*(undefined4 *)(param_1 + 0xe8),local_830,0x400), 0 < iVar2) {
    if (*(int *)(param_1 + 0xe4) != -1) {
      uVar4 = 0;
      if (0 < iVar2) {
        pcVar3 = local_430;
        pcVar5 = local_830;
        do {
          if (0x401 < uVar4) {
            FUN_805f5488(*(undefined4 *)(param_1 + 0xe4),local_430);
            uVar4 = 0;
            pcVar3 = local_430;
          }
          cVar1 = *pcVar5;
          if (cVar1 == -1) {
            *pcVar3 = -1;
            pcVar3 = pcVar3 + 1;
            uVar4 = uVar4 + 1;
          }
          *pcVar3 = cVar1;
          pcVar3 = pcVar3 + 1;
          pcVar5 = pcVar5 + 1;
          uVar4 = uVar4 + 1;
        } while ((int)pcVar5 < (int)(local_830 + iVar2));
      }
      FUN_805f5488(*(undefined4 *)(param_1 + 0xe4),local_430);
    }
  }
  return;
}


/* 0x8022ca64 */

void FUN_8022ca64(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_410;
  undefined1 local_40f;

  uVar2 = 0;
  while (iVar1 = FUN_805f546c(*(undefined4 *)(param_1 + 0xe4),&local_410,0x400), 0 < iVar1) {
    uVar2 = FUN_8022cd88(uVar2,param_1,&local_410,iVar1,0);
  }
  if (iVar1 == 0) {
    FUN_805f53c4(*(undefined4 *)(param_1 + 0xe4));
    *(undefined4 *)(param_1 + 0xe4) = 0xffffffff;
  }
  FUN_805f54a4(*(undefined4 *)(param_1 + 0xe8),2,0);
  local_410 = 0x1b;
  local_40f = 0xfe;
  FUN_805f5488(*(undefined4 *)(param_1 + 0xe8),&local_410,2);
  return;
}


/* 0x8022cb14 */

byte FUN_8022cb14(ushort *param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int iVar8;
  byte bVar9;

  if (DAT_807a1ca8 != 0) {
    iVar8 = 0;
    puVar7 = (undefined4 *)&DAT_8093a080;
    puVar6 = (undefined4 *)&DAT_8093a068;
    puVar4 = (undefined4 *)&DAT_8093a050;
    do {
      *puVar4 = 0;
      *puVar6 = 0;
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
      puVar6 = puVar6 + 1;
      iVar8 = iVar8 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar8 < 6);
    DAT_807a1ca8 = 0;
  }
  iVar8 = *(int *)(&DAT_8093a050 + (uint)*param_1 * 4);
  *(int *)(&DAT_8093a050 + (uint)*param_1 * 4) = iVar8 + 1;
  switch(iVar8) {
  case 0:
    bVar9 = -(param_2 == 0x1f) & 10;
    break;
  case 1:
    uVar1 = *param_1;
    puVar5 = &DAT_8093a068;
    goto LAB_8022cc0c;
  case 2:
    uVar1 = *param_1;
    puVar5 = &DAT_8093a068;
    goto LAB_8022cc30;
  case 3:
    uVar1 = *param_1;
    puVar5 = &DAT_8093a080;
LAB_8022cc0c:
    *(int *)(puVar5 + (uint)uVar1 * 4) = param_2 << 8;
    bVar9 = 10;
    break;
  case 4:
    uVar1 = *param_1;
    puVar5 = &DAT_8093a080;
LAB_8022cc30:
    *(int *)(puVar5 + (uint)uVar1 * 4) = *(int *)(puVar5 + (uint)uVar1 * 4) + param_2;
    bVar9 = 10;
    break;
  case 5:
    bVar9 = 0;
    if (param_2 == 0xff) {
      bVar9 = 5;
      FUN_8015ecf0(*param_1,*(undefined4 *)(&DAT_8093a080 + (uint)*param_1 * 4),
                   *(undefined4 *)(&DAT_8093a068 + (uint)*param_1 * 4));
    }
    uVar1 = *param_1;
    uVar2 = *param_1;
    uVar3 = *param_1;
    *(undefined4 *)(&DAT_8093a080 + (uint)uVar3 * 4) = 0;
    *(undefined4 *)(&DAT_8093a068 + (uint)uVar2 * 4) =
         *(undefined4 *)(&DAT_8093a080 + (uint)uVar3 * 4);
    *(undefined4 *)(&DAT_8093a050 + (uint)uVar1 * 4) =
         *(undefined4 *)(&DAT_8093a068 + (uint)uVar2 * 4);
    break;
  default:
    bVar9 = 0;
  }
  return bVar9;
}


/* 0x8022cd08 */

void FUN_8022cd08(int param_1,undefined4 param_2)

{
  undefined1 local_18;
  undefined1 local_17;
  undefined1 local_16;
  undefined1 local_15;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;
  undefined1 local_10;

  if (*(int *)(param_1 + 0xa78) != 0) {
    local_17 = 0xfa;
    local_18 = 0xff;
    local_16 = 0x1f;
    local_15 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x52) >> 8);
    local_14 = (undefined1)*(undefined2 *)(param_1 + 0x52);
    local_13 = (undefined1)((ushort)*(undefined2 *)(param_1 + 0x50) >> 8);
    local_11 = 0xff;
    local_10 = 0xf0;
    local_12 = (undefined1)*(undefined2 *)(param_1 + 0x50);
    FUN_805f5488(param_2,&local_18,9);
  }
  return;
}


/* 0x8022cd88 */

uint FUN_8022cd88(uint param_1,int param_2,byte *param_3,int param_4,int param_5)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  byte local_40 [8];
  undefined1 local_38;
  undefined1 local_37;
  undefined1 local_36;
  undefined1 local_35;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;

  if (param_5 == 0) {
    uVar6 = *(undefined4 *)(param_2 + 0xe4);
    uVar5 = *(undefined4 *)(param_2 + 0xe8);
  }
  else {
    uVar6 = *(undefined4 *)(param_2 + 0xdc);
    uVar5 = *(undefined4 *)(param_2 + 0x90);
  }
joined_r0x8022cde8:
  do {
    param_4 = param_4 + -1;
    if (param_4 < 0) {
      return param_1;
    }
    bVar1 = *param_3;
    param_3 = param_3 + 1;
    local_40[0] = bVar1;
    switch(param_1) {
    case 0:
      if (bVar1 == 0xff) {
        param_1 = 1;
      }
      else if (bVar1 == 0xd && param_5 != 0) {
        param_1 = 2;
      }
      else {
        FUN_805f5488(uVar5,local_40,1);
        if (local_40[0] == 0xd) {
          param_1 = 2;
        }
      }
      break;
    case 1:
      switch(bVar1) {
      default:
        goto switchD_8022cf08_caseD_f1;
      case 0xf3:
      case 0xf4:
        pcVar2 = &DAT_807a1cac;
        break;
      case 0xf6:
        pcVar2 = s__yes__807a1cb0;
        uVar3 = 9;
        uVar4 = uVar6;
        goto LAB_8022cf88;
      case 0xf7:
        pcVar2 = &DAT_807a1cbc;
        break;
      case 0xf8:
        pcVar2 = &DAT_807a1cc0;
        break;
      case 0xfa:
        param_1 = 3;
        goto joined_r0x8022cde8;
      case 0xfb:
        param_1 = 6;
        goto joined_r0x8022cde8;
      case 0xfc:
        param_1 = 7;
        goto joined_r0x8022cde8;
      case 0xfd:
        param_1 = 8;
        goto joined_r0x8022cde8;
      case 0xfe:
        param_1 = 9;
        goto joined_r0x8022cde8;
      case 0xff:
        pcVar2 = (char *)local_40;
      }
      uVar3 = 1;
      uVar4 = uVar5;
LAB_8022cf88:
      FUN_805f5488(uVar4,pcVar2,uVar3);
switchD_8022cf08_caseD_f1:
      param_1 = 0;
      break;
    case 2:
      param_1 = 0;
      if (bVar1 == 0 || bVar1 == 10) {
        if (param_5 == 0) break;
      }
      else if (param_5 == 0) {
        FUN_805f5488(uVar5,local_40,1);
        break;
      }
      local_40[0] = 0xd;
      FUN_805f5488(uVar5,local_40,1);
      local_40[0] = bVar1;
      FUN_805f5488(uVar5,local_40,1);
      break;
    case 3:
      if (bVar1 == 0x18) {
        local_37 = 0xfa;
        local_36 = 0x18;
        local_34 = 0x56;
        local_33 = 0x54;
        local_32 = 0x31;
        local_31 = 0x30;
        local_30 = 0x30;
        local_38 = 0xff;
        local_35 = 0;
        local_2f = 0xff;
        local_2e = 0xf0;
        FUN_805f5488(uVar6,&local_38,0xb);
        param_1 = 4;
        break;
      }
      if ((bVar1 != 0x1f || param_5 != 0) || (*(int *)(param_2 + 0x670) != 1)) {
        param_1 = -(uint)(bVar1 == 0xff) & 5 | 4;
        break;
      }
    case 10:
      param_1 = FUN_8022cb14(param_2);
      break;
    case 4:
      if (bVar1 == 0xff) {
        param_1 = 5;
      }
      break;
    case 5:
      param_1 = -(uint)(bVar1 != 0xf0) & 3;
      break;
    case 6:
      uVar4 = 1;
      goto LAB_8022d08c;
    case 7:
      uVar4 = 0;
LAB_8022d08c:
      FUN_8022d118(param_2,bVar1,uVar4,1,param_5);
      param_1 = 0;
      break;
    case 8:
      uVar4 = 1;
      goto LAB_8022d0b8;
    case 9:
      uVar4 = 0;
LAB_8022d0b8:
      FUN_8022d274(param_2,bVar1,uVar4,1,param_5);
      param_1 = 0;
      break;
    default:
      goto switchD_8022ce1c_default;
    }
  } while( true );
switchD_8022ce1c_default:
  FUN_805f2958(s_telnetd__invalid_state____d_807a1cc4,param_1);
  goto joined_r0x8022cde8;
}


/* 0x8022d118 */

int FUN_8022d118(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;

  if (param_3 == 2) {
    return -1;
  }
  if (param_5 == 0) {
    iVar4 = *(int *)(param_2 * 4 + param_1 + 0x5f4);
    uVar1 = *(uint *)(param_1 + 0xe4);
  }
  else {
    iVar4 = *(int *)(param_2 * 4 + param_1 + 0xdfc);
    uVar1 = *(uint *)(param_1 + 0xdc);
  }
  if (iVar4 == param_3) {
    return 0;
  }
  iVar5 = param_3;
  if ((param_2 != 3) &&
     (((iVar2 = 1, param_2 < 4 || (iVar2 = 0x1f, param_2 != 0x18)) && (param_2 != iVar2)))) {
    iVar5 = 0;
  }
  if (iVar4 == iVar5 && param_4 == 0) goto LAB_8022d244;
  iVar2 = iVar5;
  if (param_4 == 0) {
    iVar2 = 2;
  }
  if (iVar4 != 2) {
    local_28 = 0xff;
    uVar3 = 0xfd;
    local_26 = (undefined1)param_2;
    if (iVar5 == 1) {
LAB_8022d208:
      local_27 = uVar3;
    }
    else {
      if (iVar5 == 0) {
        uVar3 = 0xfe;
        goto LAB_8022d208;
      }
    }
    FUN_805f5488(uVar1 & 0xff,&local_28,3);
  }
  if (param_5 == 0) {
    *(int *)(param_2 * 4 + param_1 + 0x5f4) = iVar2;
  }
  else {
    *(int *)(param_2 * 4 + param_1 + 0xdfc) = iVar2;
  }
LAB_8022d244:
  return -(uint)(param_3 != iVar5);
}


/* 0x8022d274 */

int FUN_8022d274(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;

  if (param_3 == 2) {
    return -1;
  }
  if (param_5 == 0) {
    iVar4 = *(int *)(param_2 * 4 + param_1 + 500);
    uVar1 = *(uint *)(param_1 + 0xe4);
  }
  else {
    iVar4 = *(int *)(param_2 * 4 + param_1 + 0x9fc);
    uVar1 = *(uint *)(param_1 + 0xdc);
  }
  iVar5 = param_3;
  if (iVar4 == param_3) goto LAB_8022d3a4;
  if ((param_2 != 3) &&
     (((iVar2 = 1, param_2 < 4 || (iVar2 = 0x1f, param_2 != 0x18)) && (param_2 != iVar2)))) {
    iVar5 = 0;
  }
  if (iVar4 == iVar5 && param_4 == 0) goto LAB_8022d3a4;
  iVar2 = iVar5;
  if (param_4 == 0) {
    iVar2 = 2;
  }
  if (iVar4 != 2) {
    local_30 = 0xff;
    uVar3 = 0xfb;
    local_2e = (undefined1)param_2;
    if (iVar5 == 1) {
LAB_8022d368:
      local_2f = uVar3;
    }
    else {
      if (iVar5 == 0) {
        uVar3 = 0xfc;
        goto LAB_8022d368;
      }
    }
    FUN_805f5488(uVar1 & 0xff,&local_30,3);
  }
  if (param_5 == 0) {
    *(int *)(param_2 * 4 + param_1 + 500) = iVar2;
  }
  else {
    *(int *)(param_2 * 4 + param_1 + 0x9fc) = iVar2;
  }
LAB_8022d3a4:
  if ((param_2 == 0x1f && param_3 == 1) && (param_4 == 1)) {
    FUN_8022cd08(param_1,uVar1 & 0xff);
  }
  return -(uint)(iVar5 != param_3);
}


/* 0x8022d40c */

void FUN_8022d40c(undefined4 param_1)

{
  FUN_8022d274(param_1,0x1f,1,0,1);
  return;
}


/* 0x8022d440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022d440(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  if (_DAT_8091d784 == 0) {
    piVar1 = (int *)FUN_8022e6e4(0,0,0);
    if (*piVar1 == 3) {
      DAT_807a1d6c = 1;
    }
    _DAT_8091d7a8 = FUN_806162a4();
    if (_DAT_8091d7a8 != 0) {
      _DAT_8091d794 = FUN_80610fb8(1,0);
      if (_DAT_8091d794 == 0) {
        FUN_8061643c(_DAT_8091d7a8);
      }
      else {
        FUN_800f4ddc(_DAT_8091d794,s_TIMEP_timepSemId_807a1d70,0);
        _DAT_8091d7b8 = FUN_80611ff8(9);
        if (_DAT_8091d7b8 == 0) {
          FUN_8061643c(_DAT_8091d7a8);
          FUN_80611820(_DAT_8091d794);
        }
        else {
          FUN_800f4ddc(_DAT_8091d7b8,s_TIMEP_timepMutex_807a1d84,0);
          iVar2 = FUN_803be948(0,0,0xffffffff);
          if (iVar2 != 0) {
            _DAT_8091d7a4 = FUN_80003e5c();
            _DAT_8091d7e0 = _DAT_8091d7a4 * 2;
            _DAT_8091d790 = _DAT_8091d7a4 * 0x15180;
            _DAT_8091d800 = FUN_806161f4();
            _DAT_8091d7c4 = 0;
            _DAT_8091d79c = 0;
            FUN_805e5050(0x809c4b60,0,0x10);
            DAT_809c4b61 = 2;
            _DAT_809c4b62 = 0x25;
            iVar3 = FUN_80612d20(s_tTimepTask_807a1d98,100,0,4000,FUN_8022d94c,0,0,0,0,0,0,0,0,0,0);
            if (iVar3 != -1) {
              FUN_800d0920(&DAT_806a27a0);
              FUN_8022d720(iVar2,_DAT_8091d7a4 * 0x1e);
              _DAT_8091d784 = 1;
              return;
            }
          }
          FUN_8061643c(_DAT_8091d7a8);
          FUN_80611820(_DAT_8091d794);
          FUN_80611820(_DAT_8091d7b8);
        }
      }
    }
  }
  return;
}


/* 0x8022d6b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022d6b0(int param_1)

{
  int iVar1;
  uint uVar2;

  FUN_806161f4();
  iVar1 = FUN_806161f4();
  uVar2 = param_1 - (iVar1 - _DAT_8091d800);
  FUN_80616714(_DAT_8091d7a8,uVar2 & (int)~uVar2 >> 0x1f,FUN_80621a38,_DAT_8091d794);
  return;
}


/* 0x8022d720 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022d720(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;

  bVar2 = false;
  bVar3 = false;
  bVar1 = false;
  FUN_80621c94(_DAT_8091d7b8,0xffffffff);
  if (param_1 != (int *)0x0) {
    if (((*(byte *)(param_1 + 5) & 1) != 0) && (*param_1 != _DAT_8091d7b0)) {
      bVar2 = true;
      if ((_DAT_8091d7b0 == 2) || (_DAT_8091d7b0 == 0)) {
        bVar3 = true;
        bVar1 = true;
      }
      _DAT_8091d7b0 = *param_1;
    }
    if (((*(byte *)(param_1 + 5) & 2) != 0) && (_DAT_8091d7bc != param_1[1])) {
      bVar1 = true;
      _DAT_8091d7bc = param_1[1];
    }
    if ((*(byte *)(param_1 + 5) & 4) != 0) {
      _DAT_8091d7fc = param_1[2] * _DAT_8091d7a4 * 0x3c;
    }
  }
  if (param_2 == 0 && !bVar1) {
    param_2 = _DAT_8091d7fc;
  }
  if (_DAT_8091d7b0 == 2) {
    _DAT_8091d7f8 = 0;
    _DAT_8091d7c8 = _DAT_8091d7bc;
    FUN_806168dc(_DAT_8091d7a8);
  }
  else {
    if (_DAT_8091d7b0 < 3) {
      if (_DAT_8091d7b0 != 1) goto LAB_8022d908;
      _DAT_8091d7f8 = 0;
      _DAT_8091d7c8 = _DAT_8091d7bc;
    }
    else {
      if (_DAT_8091d7b0 != 3) goto LAB_8022d908;
      if (bVar2) {
        _DAT_8091d7f8 = 1;
        _DAT_8091d7c8 = 0;
      }
    }
    if (bVar3) {
      FUN_800cfcf0(0x76,0);
    }
    FUN_8022d6b0(param_2);
  }
LAB_8022d908:
  _DAT_8091d7c4 = 1;
  FUN_80621a38(_DAT_8091d7b8);
  return 0;
}


/* 0x8022d94c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022d94c(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  ushort uVar5;
  int local_20 [2];

  bVar1 = false;
LAB_8022d96c:
  while( true ) {
    FUN_80621c94(_DAT_8091d794,0xffffffff);
    FUN_80621c94(_DAT_8091d7b8,0xffffffff);
    if (DAT_807a1d6c != 0) break;
    FUN_80621a38(_DAT_8091d7b8);
  }
  uVar5 = 1;
  if (bVar1) goto LAB_8022da18;
  do {
    iVar3 = FUN_8021f438(uVar5);
    if ((iVar3 != 0) && (iVar3 = FUN_8021f3ec(uVar5), iVar3 != 0)) {
      bVar1 = true;
      break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x41);
  if (bVar1) goto LAB_8022da18;
  FUN_80621a38(_DAT_8091d7b8);
  goto LAB_8022dac0;
LAB_8022da18:
  uVar4 = _DAT_8091d7fc;
  uVar2 = _DAT_8091d7b0;
  local_20[0] = _DAT_8091d7c8;
  _DAT_8091d800 = FUN_806161f4();
  if (_DAT_8091d7c4 != 0) {
    _DAT_8091d7c4 = 0;
    _DAT_8091d79c = 0;
  }
  FUN_80621a38(_DAT_8091d7b8);
  if (uVar2 != 2) {
    if (uVar2 < 3) {
      if ((uVar2 != 1) || (local_20[0] == 0)) goto LAB_8022d96c;
      iVar3 = FUN_8022dc08();
      if (iVar3 != 0) {
        uVar4 = _DAT_8091d7e0;
      }
    }
    else {
      if (uVar2 != 3) goto LAB_8022d96c;
      if ((_DAT_8091d7f8 == 0) || (iVar3 = FUN_8022db88(local_20), iVar3 != -1)) {
        _DAT_8091d7f8 = 0;
        FUN_80621c94(_DAT_8091d7b8,0xffffffff);
        _DAT_8091d7c8 = local_20[0];
        FUN_80621a38(_DAT_8091d7b8);
        iVar3 = FUN_8022dc08(local_20[0]);
        if (iVar3 != 0) {
          _DAT_8091d7f8 = 1;
          uVar4 = _DAT_8091d7e0;
        }
      }
      else {
LAB_8022dac0:
        uVar4 = _DAT_8091d7e0;
      }
    }
    FUN_8022d6b0(uVar4);
  }
  goto LAB_8022d96c;
}


/* 0x8022db88 */

undefined4 FUN_8022db88(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = DAT_807a1da4;
  do {
    uVar3 = uVar2 + 1;
    iVar1 = FUN_80230efc(uVar3,param_1);
    uVar2 = uVar3 & 0x3f;
    if (iVar1 == 0) {
      DAT_807a1da4 = uVar3 & 0x3f;
      return 0;
    }
  } while (uVar2 != DAT_807a1da4);
  return 0xffffffff;
}


/* 0x8022dc08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8022dc08(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 local_70;
  undefined4 local_6c;
  uint auStack_68 [8];
  undefined1 uStack_48;
  undefined1 local_47;
  undefined2 local_46;
  undefined4 local_44;
  int local_38;
  uint local_34 [2];
  undefined4 local_2c;

  _DAT_809c4b64 = param_1;
  local_2c = param_1;
  uVar1 = FUN_803fb0cc(2,2,0);
  if (uVar1 == 0xffffffff) {
    iVar2 = -1;
  }
  else {
    FUN_805e5050(&uStack_48,0,0x10);
    local_47 = 2;
    local_44 = 0;
    local_46 = 0;
    iVar3 = FUN_803fb18c(uVar1,&uStack_48,0x10);
    iVar2 = -1;
    if (iVar3 == -1) {
      FUN_805f53c4(uVar1);
      iVar2 = -1;
    }
    else {
      iVar3 = 0;
      uVar4 = uVar1 >> 5;
      uVar6 = 1 << (uVar1 & 0x1f);
      do {
        while ((iVar5 = FUN_805f54a4(uVar1,1,&local_38), iVar5 == 0 && (0 < local_38))) {
          FUN_803fb518(uVar1,local_34,4,0);
        }
        iVar5 = FUN_803fb390(uVar1,0,0,0,0x809c4b60,0x10);
        if (iVar5 != -1) {
          FUN_80604a5c(auStack_68,0x20);
          auStack_68[uVar4] = auStack_68[uVar4] | uVar6;
          local_70 = 3;
          local_6c = 0;
          iVar5 = FUN_805f9c28(0x100,auStack_68,0,0,&local_70);
          if ((((iVar5 != -1) && ((auStack_68[uVar4] & uVar6) != 0)) &&
              (iVar5 = FUN_803fb518(uVar1,local_34,4,0), iVar5 != -1)) &&
             (iVar5 = FUN_80405e80(0), 0xa9491bff < local_34[0])) {
            uVar4 = local_34[0] + 0x56b6e400;
            if ((uVar4 < iVar5 - 0x1eU) || (iVar5 + 0x1eU < uVar4)) {
              FUN_800cfcf0(0x79,0);
              iVar3 = FUN_80405ed8(uVar4);
              iVar2 = 0;
              if (iVar3 != 0) break;
              FUN_800cfcf0(0x7a,0);
            }
            iVar2 = 0;
            break;
          }
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < 3);
      FUN_805f53c4(uVar1);
      if (iVar2 == -1) {
        FUN_8022de90(local_2c);
      }
    }
  }
  return iVar2;
}


/* 0x8022de90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022de90(undefined4 param_1)

{
  uint uVar1;
  undefined1 auStack_70 [80];
  undefined1 auStack_20 [24];

  uVar1 = FUN_806161f4();
  if (_DAT_8091d79c <= uVar1) {
    _DAT_8091d79c = uVar1 + _DAT_8091d790;
    FUN_803f6a88(param_1,auStack_20);
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_80968cec + 4),auStack_20);
    FUN_800cfcf0(0x77,auStack_70);
  }
  return;
}


/* 0x8022df18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022df18(undefined4 param_1)

{
  undefined4 uVar1;

  if (_DAT_8091d784 == 0) {
    uVar1 = 5;
  }
  else {
    FUN_8022d720(param_1,0);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8022df50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022df50(void)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (_DAT_8091d784 != 0) {
    FUN_80621c94(_DAT_8091d7b8,0xffffffff);
    uVar1 = _DAT_8091d7c8;
    FUN_80621a38(_DAT_8091d7b8);
  }
  return uVar1;
}


/* 0x8022dfac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022dfac(int param_1)

{
  if (_DAT_8091d784 != 0) {
    FUN_80621c94(_DAT_8091d7b8,0xffffffff);
    if ((DAT_807a1d6c != param_1) && (param_1 != 0)) {
      FUN_8022d6b0(0);
    }
    DAT_807a1d6c = param_1;
    FUN_80621a38(_DAT_8091d7b8);
  }
  return;
}


/* 0x8022e030 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8022e030(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_80135840(&DAT_807467ac,s_SNTP_MODE__s_80747d68,&DAT_807a1db0,&DAT_8093a0a0);
  if ((iVar1 == 0) || (_DAT_8093a0a0 == 0)) {
    _DAT_8093a0a0 = 1;
  }
  DAT_8093a0a8 = DAT_8093a0a8 | 1;
  iVar1 = FUN_80135840(&DAT_807467ac,s_SNTP_POLL__s_80747d58,&DAT_807a1db4,&DAT_8093a0a4);
  if ((iVar1 == 0) || (_DAT_8093a0a4 == 0)) {
    _DAT_8093a0a4 = 0x2d0;
  }
  DAT_8093a0a8 = DAT_8093a0a8 | 2;
  iVar1 = param_3;
  if (param_3 < 0) {
    iVar1 = param_3 + 7;
  }
  return -((int)(uint)(byte)(&DAT_8093a0a8)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) &
           1U | (uint)(param_3 == -1)) & 0x8093a0a0;
}


/* 0x8022e140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022e140(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  _DAT_8093a0ac = *(int *)(param_3 + 0x1c);
  uVar1 = 0;
  if (((*(char *)(param_1 + 10) == '\x01') && (uVar1 = 10, 0x1d < *(int *)(_DAT_8093a0ac + 4))) &&
     (uVar1 = 0, 0x2d0 < *(int *)(_DAT_8093a0ac + 4))) {
    uVar1 = 10;
  }
  return uVar1;
}


/* 0x8022e188 */

undefined4 FUN_8022e188(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8022e198 */

undefined4 FUN_8022e198(undefined4 *param_1)

{
  undefined4 uVar1;

  uVar1 = 5;
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    uVar1 = 0;
    FUN_801362e8(&DAT_807467ac,s_SNTP_MODE__s_80747d68,0,*param_1);
  }
  if ((*(byte *)(param_1 + 2) & 2) != 0) {
    uVar1 = 0;
    FUN_801362e8(&DAT_807467ac,s_SNTP_POLL__s_80747d58,0,param_1[1]);
  }
  FUN_8022ef50(param_1,0);
  return uVar1;
}


/* 0x8022e234 */

undefined4 FUN_8022e234(void)

{
  return 1;
}


/* 0x8022e23c */

undefined4 FUN_8022e23c(void)

{
  int iVar1;
  int in_a3;
  undefined4 in_stack_00000010;
  undefined1 auStack_20 [16];

  FUN_80604a5c(0x8093a0b0,0x18);
  FUN_805f2cf0(auStack_20,&DAT_807a1db8,in_stack_00000010);
  iVar1 = FUN_80135704(&DAT_807467b8,auStack_20);
  if ((iVar1 != 0) ||
     ((in_a3 != 0xa0 && (iVar1 = FUN_801370e8(&DAT_807467b8,auStack_20), iVar1 != 0)))) {
    FUN_805f3c44(auStack_20,&DAT_807a1dbc,0x8093a0b0);
    iVar1 = FUN_80135840(&DAT_807467b8,s_ROW_STATUS__s_807470f0,auStack_20,0x8093a0bc);
    if (iVar1 != 0) {
      DAT_8093a0c4 = DAT_8093a0c4 | 8;
      iVar1 = FUN_80135840(&DAT_807467b8,s_SNTP_VER__s_80747d78,auStack_20,0x8093a0b4);
      if (iVar1 != 0) {
        DAT_8093a0c4 = DAT_8093a0c4 | 2;
        return 0x8093a0b0;
      }
    }
  }
  return 0;
}


/* 0x8022e344 */

byte FUN_8022e344(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  iVar1 = FUN_8021f684(**(undefined4 **)(param_3 + 0x1c));
  return -(iVar1 == 0) & 3;
}


/* 0x8022e374 */

undefined4
FUN_8022e374(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined1 auStack_38 [16];

  uVar7 = 0;
  FUN_805f2cf0(auStack_38,&DAT_807a1dc0,0);
  while (iVar2 = FUN_801370e8(&DAT_807467b8,auStack_38), iVar2 != 0) {
    uVar7 = uVar7 + 1;
  }
  for (; param_3 != (undefined4 *)0x0; param_3 = (undefined4 *)param_3[9]) {
    if ((param_3[7] != 0) && ((code *)*param_3 == FUN_803a3640)) {
      puVar6 = (undefined4 *)param_3[7];
      if (puVar6[3] == 6) {
        *(undefined2 *)(param_3 + 5) = 2;
      }
      if (((*(short *)(param_3 + 5) != 3) || (param_3 == param_4)) && (puVar6[3] != 6)) {
        if (puVar6[3] == 0) {
          *(undefined2 *)(param_3 + 5) = 1;
        }
        else {
          if (puVar6[3] == 4) {
            puVar6[3] = 1;
          }
          if (puVar6[3] == 5) {
            puVar6[3] = 2;
          }
          bVar1 = true;
          if ((puVar6[3] == 1) || (puVar6[3] == 2)) {
            iVar2 = FUN_8022e234(puVar6);
            bVar1 = iVar2 != 0;
          }
          if (bVar1) {
            *(undefined2 *)(param_3 + 5) = 3;
          }
          else {
            *(undefined2 *)(param_3 + 5) = 1;
          }
        }
      }
      if ((*(short *)(param_3 + 5) == 3) || (*(short *)(param_3 + 5) == 2)) {
        FUN_805f2cf0(auStack_38,&DAT_807a1dc4,*puVar6);
        if (puVar6[3] == 6) {
          iVar2 = FUN_80135704(&DAT_807467b8,auStack_38);
          uVar3 = -(uint)(iVar2 != 0);
        }
        else {
          iVar2 = FUN_80135704(&DAT_807467b8,auStack_38);
          uVar3 = (uint)(iVar2 == 0);
        }
        uVar7 = uVar7 + uVar3;
      }
      if (3 < uVar7) {
        *(undefined2 *)(param_3 + 5) = 1;
      }
    }
  }
  iVar2 = param_4[7];
  if ((*(int *)(iVar2 + 0xc) == 5) || (*(int *)(iVar2 + 0xc) == 3)) {
    iVar4 = FUN_8022e234(iVar2);
    uVar5 = 2;
    if (iVar4 == 0) {
      uVar5 = 3;
    }
    *(undefined4 *)(iVar2 + 0xc) = uVar5;
  }
  return 0;
}


/* 0x8022e5d0 */

undefined4 FUN_8022e5d0(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(iVar1 + 4) = 3;
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 2;
  *(byte *)(iVar1 + 0x14) = *(byte *)(iVar1 + 0x14) | 8;
  return 0;
}


/* 0x8022e600 */

undefined4 FUN_8022e600(undefined4 *param_1)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [16];

  FUN_80604a5c(auStack_20,0x10);
  FUN_805f2cf0(auStack_20,&DAT_807a1dc8,*param_1);
  if (param_1[3] == 6) {
    pcVar2 = s_ROW_STATUS__s_807470f0;
    uVar3 = 6;
  }
  else {
    iVar1 = FUN_80135704(&DAT_807467b8,auStack_20,auStack_20);
    if (iVar1 == 0) {
      FUN_801362e8(&DAT_807467b8,s_ROW_STATUS__s_807470f0,auStack_20,5);
    }
    FUN_801362e8(&DAT_807467b8,s_ROW_STATUS__s_807470f0,auStack_20,param_1[3]);
    uVar3 = param_1[1];
    pcVar2 = s_SNTP_VER__s_80747d78;
  }
  FUN_801362e8(&DAT_807467b8,pcVar2,auStack_20,uVar3);
  FUN_8022ee10(param_1);
  return 0;
}


/* 0x8022e6e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8022e6e4(void)

{
  int iVar1;

  FUN_80604a5c(&DAT_8093a0c8,8);
  iVar1 = FUN_80135840(&DAT_807467ac,s_TIME_SYNC__s_80747d84,&DAT_807a1dcc,&DAT_8093a0c8);
  if ((iVar1 == 0) || (_DAT_8093a0c8 == 0)) {
    _DAT_8093a0c8 = 1;
  }
  DAT_8093a0cc = DAT_8093a0cc | 1;
  return &DAT_8093a0c8;
}


/* 0x8022e768 */

undefined4 FUN_8022e768(void)

{
  return 0;
}


/* 0x8022e770 */

undefined4 FUN_8022e770(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8022e780 */

undefined4 FUN_8022e780(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return 5;
  }
  iVar1 = *param_1;
  if (iVar1 == 2) {
    uVar2 = 1;
  }
  else {
    if (2 < iVar1) {
      if (iVar1 == 3) {
        FUN_8022dfac(1);
        FUN_8022fde0(0);
      }
      goto LAB_8022e800;
    }
    uVar2 = 0;
    if (iVar1 != 1) goto LAB_8022e800;
  }
  FUN_8022fde0(uVar2);
  FUN_8022dfac(0);
LAB_8022e800:
  FUN_801362e8(&DAT_807467ac,s_TIME_SYNC__s_80747d84,0,*param_1);
  return 0;
}


/* 0x8022e840 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022e840(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  piVar1 = (int *)FUN_8022e6e4(0,0,0);
  if (*piVar1 == 2) {
    DAT_807a1ecc = 1;
  }
  if (DAT_807a1ed0 == 0) {
    _DAT_8091d78c = 0;
    iVar2 = 0x18;
    do {
      *(undefined4 *)(&DAT_809c4f98 + iVar2) = 0;
      iVar2 = iVar2 + -0xc;
    } while (-1 < iVar2);
    _DAT_8091d7e8 = FUN_806162a4();
    if (_DAT_8091d7e8 != 0) {
      _DAT_8091d7b4 = FUN_80610fb8(1,0);
      if (_DAT_8091d7b4 == 0) {
        FUN_8061643c(_DAT_8091d7e8);
      }
      else {
        _DAT_8091d808 = 0;
        FUN_800f4ddc(_DAT_8091d7b4,s_SNTP_sntpSemId_807a1ed4,0);
        iVar2 = FUN_805f90a8(s__pipe_SNTP_807a1ee4,3,0x30);
        if (iVar2 == -1) {
          FUN_8061643c(_DAT_8091d7e8);
          FUN_80611820(_DAT_8091d7b4);
        }
        _DAT_8091d7cc = FUN_805f5214(s__pipe_SNTP_807a1ef0,1,0);
        if (((_DAT_8091d7cc != -1) &&
            (_DAT_8091d7d0 = FUN_805f5214(s__pipe_SNTP_807a1efc,0,0), _DAT_8091d7d0 != -1)) &&
           (_DAT_8091d7ec = FUN_80611ff8(9), _DAT_8091d7ec != 0)) {
          FUN_800f4ddc(_DAT_8091d7ec,s_SNTP_sntpMutex_807a1f08,0);
          iVar2 = FUN_8022e030(0,0,0xffffffff);
          if (iVar2 != 0) {
            _DAT_8091d7a4 = FUN_80003e5c();
            _DAT_8091d7dc = _DAT_8091d7a4 * 3;
            _DAT_8091d7ac = _DAT_8091d7a4 * 0x15180;
            _DAT_8091d7f0 = FUN_806161f4();
            _DAT_8091d788 = 0;
            _DAT_8091d7d8 = 0;
            FUN_805e5050(0x809c4fc0,0,0x10);
            DAT_809c4fc1 = 2;
            _DAT_809c4fc2 = 0x7b;
            iVar3 = FUN_80612d20(s_tSntpTask_807a1f18,100,0,4000,FUN_8022f19c,0,0,0,0,0,0,0,0,0,0);
            if (iVar3 != -1) {
              FUN_800d0920(&DAT_806a27d0);
              FUN_8022ed44();
              FUN_8022ef50(iVar2,_DAT_8091d7a4 * 0x1e);
              FUN_8022eb7c();
              DAT_807a1ed0 = 1;
              return;
            }
          }
          FUN_8061643c(_DAT_8091d7e8);
          FUN_80611820(_DAT_8091d7b4);
          FUN_80611820(_DAT_8091d7ec);
          return;
        }
        FUN_8061643c(_DAT_8091d7e8);
        FUN_80611820(_DAT_8091d7b4);
      }
    }
  }
  return;
}


/* 0x8022eb7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022eb7c(void)

{
  int iVar1;

  iVar1 = 0x3cc;
  do {
    *(undefined1 *)(iVar1 + -0x7f63b490) = 0;
    iVar1 = iVar1 + -0x51;
  } while (-1 < iVar1);
  _DAT_8091d7d4 = 0;
  _DAT_8091d7e4 = 0;
  FUN_800f4d4c(s_sntpShow_806a2810,s_Show_recent_sntp_status_806a281c);
  FUN_80162440(s_sntpShow_806a2810,s_Show_recent_sntp_status_806a281c,s_sntp_show_806a2834,
               FUN_8022ec08);
  return;
}


/* 0x8022ec08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022ec08(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  int iVar4;

  FUN_80621c94(_DAT_8091d7ec,0xffffffff);
  iVar4 = 1;
  iVar1 = _DAT_8091d7d4;
  puVar2 = (undefined1 *)(_DAT_8091d7d4 * 0x51 + -0x7f63b490);
  do {
    if (iVar1 == _DAT_8091d7e4) break;
    puVar3 = puVar2 + -0x51;
    iVar1 = iVar1 + -1;
    FUN_805f2918(s__2d___s_807a1f24,iVar4,puVar2);
    FUN_805f2918(s______________807a1f30);
    iVar4 = iVar4 + 1;
    if (iVar1 < 0) {
      puVar3 = &DAT_809c4f3c;
      iVar1 = 0xc;
    }
    puVar2 = puVar3;
  } while (iVar4 < 0xe);
  FUN_80621a38(_DAT_8091d7ec);
  return;
}


/* 0x8022ecdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8022ecdc(void)

{
  _DAT_8091d7d4 = _DAT_8091d7d4 + 1;
  if (_DAT_8091d7d4 == 0xd) {
    _DAT_8091d7d4 = 0;
  }
  if ((_DAT_8091d7d4 == _DAT_8091d7e4) &&
     (_DAT_8091d7e4 = _DAT_8091d7d4 + 1, _DAT_8091d7d4 + 1 == 0xd)) {
    _DAT_8091d7e4 = 0;
  }
  return _DAT_8091d7d4;
}


/* 0x8022ed44 */

void FUN_8022ed44(void)

{
  int iVar1;
  int *piVar2;

  iVar1 = 0;
  while( true ) {
    piVar2 = (int *)FUN_8022e23c(0,0,0xffffffff,0xa1,iVar1);
    if (piVar2 == (int *)0x0) break;
    FUN_8022ee10(piVar2);
    iVar1 = *piVar2 + 1;
  }
  return;
}


/* 0x8022eda0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022eda0(int param_1)

{
  int iVar1;
  uint uVar2;

  FUN_806161f4();
  iVar1 = FUN_806161f4();
  uVar2 = param_1 - (iVar1 - _DAT_8091d7f0);
  FUN_80616714(_DAT_8091d7e8,uVar2 & (int)~uVar2 >> 0x1f,FUN_80621a38,_DAT_8091d7b4);
  return;
}


/* 0x8022ee10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022ee10(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  FUN_80621c94(_DAT_8091d7ec,0xffffffff);
  if ((*(byte *)(param_1 + 5) & 8) != 0) {
    iVar2 = 0;
    if (param_1[3] == 1) {
      iVar3 = 0;
      do {
        iVar2 = iVar2 + 1;
        if (*(int *)(&DAT_809c4f98 + iVar3) == 0) {
          *(int *)(iVar3 + -0x7f63b070) = *param_1;
          iVar2 = param_1[1];
          *(undefined4 *)(&DAT_809c4f98 + iVar3) = 1;
          _DAT_8091d7c0 = _DAT_8091d7c0 + 1;
          *(int *)(iVar3 + -0x7f63b06c) = iVar2;
          break;
        }
        iVar3 = iVar3 + 0xc;
      } while (iVar2 < 3);
    }
    else {
      piVar1 = (int *)&DAT_809c4f98;
      iVar3 = 0;
      do {
        if ((*piVar1 != 0) && (*(int *)(iVar3 + -0x7f63b070) == *param_1)) {
          *piVar1 = 0;
          _DAT_8091d7c0 = _DAT_8091d7c0 + -1;
        }
        piVar1 = piVar1 + 3;
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0xc;
      } while (iVar2 < 3);
    }
  }
  FUN_80621a38(_DAT_8091d7ec);
  return 0;
}


/* 0x8022ef50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8022ef50(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  undefined1 auStack_70 [80];

  bVar4 = false;
  FUN_80621c94(_DAT_8091d7ec,0xffffffff);
  bVar3 = false;
  bVar2 = false;
  bVar1 = _DAT_8091d808 == 3;
  if (param_1 != (int *)0x0) {
    if (((*(byte *)(param_1 + 2) & 1) != 0) && (*param_1 != _DAT_8091d808)) {
      bVar4 = true;
      if (((_DAT_8091d808 == 1) || (_DAT_8091d808 == 0)) && (*param_1 != 1)) {
        bVar3 = true;
        bVar2 = true;
      }
      _DAT_8091d808 = *param_1;
    }
    if ((*(byte *)(param_1 + 2) & 2) != 0) {
      _DAT_8091d804 = param_1[1];
      _DAT_8091d7a0 = param_1[1] * _DAT_8091d7a4;
    }
  }
  if (param_2 == 0 && !bVar2) {
    param_2 = _DAT_8091d7a0;
  }
  if (bVar3) {
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_80969178 + 4));
    FUN_800cfcf0(0x19a,auStack_70);
  }
  if (_DAT_8091d808 == 2) {
    FUN_8022eda0(param_2);
  }
  else if (_DAT_8091d808 < 3) {
    if (_DAT_8091d808 == 1) {
      FUN_806168dc(_DAT_8091d7e8);
    }
  }
  else if (_DAT_8091d808 == 3) {
    if (bVar4) {
      _DAT_8091d78c = 0;
    }
    if (!bVar3) {
      FUN_806168dc(_DAT_8091d7e8);
    }
    FUN_8022eda0(0);
  }
  _DAT_8091d788 = 1;
  FUN_80621a38(_DAT_8091d7ec);
  if ((bVar1) && (DAT_807a1ecc != 0)) {
    FUN_805f5488(_DAT_8091d7cc,s_config_Update_807a1f40,0xe);
  }
  return 0;
}


/* 0x8022f19c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022f19c(void)

{
  undefined4 uVar1;
  uint uVar2;

  do {
    while( true ) {
      FUN_80621c94(_DAT_8091d7b4,0xffffffff);
      FUN_80621c94(_DAT_8091d7ec,0xffffffff);
      uVar2 = _DAT_8091d808;
      uVar1 = _DAT_8091d7a0;
      if (DAT_807a1ecc != 0) break;
      FUN_80621a38(_DAT_8091d7ec);
    }
    _DAT_8091d7f0 = FUN_806161f4();
    if (_DAT_8091d788 != 0) {
      _DAT_8091d788 = 0;
      _DAT_8091d7d8 = 0;
    }
    FUN_80621a38(_DAT_8091d7ec);
    if (uVar2 == 2) {
      FUN_8022f868();
      FUN_8022eda0(uVar1);
    }
    else if ((2 < uVar2) && (uVar2 == 3)) {
      FUN_8022f2e4();
      FUN_80621c94(_DAT_8091d7ec,0xffffffff);
      uVar2 = _DAT_8091d808;
      FUN_80621a38(_DAT_8091d7ec);
      if (uVar2 != 1) {
        FUN_8022eda0(0);
      }
    }
  } while( true );
}


/* 0x8022f2e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022f2e4(void)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint auStack_b0 [8];
  undefined1 auStack_90 [4];
  uint local_8c;
  uint local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  uint local_50 [2];
  undefined1 uStack_48;
  undefined1 local_47;
  undefined2 local_46;
  undefined4 local_44;
  int local_38 [4];

  uVar11 = 0;
  local_38[1] = 0x10;
  local_50[1] = 0;
  FUN_80604a5c(&uStack_48,0x10);
  local_47 = 2;
  local_44 = 0;
  local_46 = 0x7b;
  uVar4 = FUN_803fb0cc(2,2,0);
  if (uVar4 != 0xffffffff) {
    iVar5 = FUN_803fb18c(uVar4,&uStack_48,0x10);
    if (iVar5 != -1) {
      uVar13 = 1 << (uVar4 & 0x1f);
      while( true ) {
        FUN_80621c94(_DAT_8091d7ec,0xffffffff);
        bVar1 = DAT_807a1ecc == 0;
        bVar2 = _DAT_8091d808 != 3;
        _DAT_8091d7f4 = 4;
        local_50[0] = _DAT_8091d804;
        FUN_80621a38(_DAT_8091d7ec);
        while ((iVar5 = FUN_805f54a4(_DAT_8091d7d0,1,local_38), iVar5 == 0 && (0 < local_38[0]))) {
          FUN_805f546c(_DAT_8091d7d0,&local_80,0x30);
        }
        iVar5 = 1;
        if (bVar1 || bVar2) break;
        do {
          iVar6 = FUN_80405e80(0);
          uVar12 = 0;
          if (_DAT_8091d804 != 0) {
            do {
              FUN_80604a5c(auStack_b0,0x20);
              puVar10 = auStack_b0 + (uVar4 >> 5);
              *puVar10 = *puVar10 | uVar13;
              puVar7 = auStack_b0 + (_DAT_8091d7d0 >> 5);
              *puVar7 = *puVar7 | 1 << (_DAT_8091d7d0 & 0x1f);
              iVar8 = FUN_805f9c28(0x100,auStack_b0,0,0,local_50);
              uVar3 = _DAT_8091d804;
              iVar9 = iVar6;
              if (iVar8 != -1) {
                if (iVar8 == 0) {
                  FUN_80621c94(_DAT_8091d7ec,0xffffffff);
                  iVar6 = FUN_8022ecdc();
                  FUN_805f2cf0(iVar6 * 0x51 + -0x7f63b490,
                               s_Timed_out_waiting_for_broadcast__807a1f50,uVar11 >> 0x18,
                               uVar11 >> 0x10 & 0xff,uVar11 >> 8 & 0xff,uVar11 & 0xff);
                  FUN_80621a38(_DAT_8091d7ec);
                  uVar12 = uVar3;
                }
                else {
                  if ((*puVar10 & uVar13) != 0) {
                    FUN_803fb4b0(uVar4,&local_80,0x30,0,auStack_90,local_38 + 1);
                    if (uVar11 == 0) {
                      uVar11 = local_8c;
                    }
                    if (uVar11 == local_8c) {
                      if (_DAT_8091d7f4 < (int)((local_80 >> 0x18 & 0x38) >> 3)) {
                        FUN_80621c94(_DAT_8091d7ec,0xffffffff);
                        iVar5 = FUN_8022ecdc();
                        FUN_805f2cf0(iVar5 * 0x51 + -0x7f63b490,s_Version_number_to_high_807a1fd4);
                        FUN_80621a38(_DAT_8091d7ec);
                      }
                      else {
                        FUN_8022fce0(local_80,local_7c,local_78,local_74,local_70,local_6c,local_68,
                                     local_64,local_60,local_5c,local_58,local_54);
                      }
                      FUN_80621c94(_DAT_8091d7ec,0xffffffff);
                      iVar5 = FUN_8022ecdc();
                      FUN_805f2cf0(iVar5 * 0x51 + -0x7f63b490,
                                   s_Broadcast_recieved_from_preferre_807a1fec,uVar11 >> 0x18,
                                   uVar11 >> 0x10 & 0xff,uVar11 >> 8 & 0xff,uVar11 & 0xff);
                      iVar5 = 1;
                      FUN_80621a38(_DAT_8091d7ec);
                      bVar1 = true;
                      goto LAB_8022f794;
                    }
                    iVar9 = FUN_80405e80(0);
                    uVar12 = uVar12 + (iVar9 - iVar6);
                    FUN_80621c94(_DAT_8091d7ec,0xffffffff);
                    iVar6 = FUN_8022ecdc();
                    FUN_805f2cf0(iVar6 * 0x51 + -0x7f63b490,
                                 s_Broadcast_recieved_from_none_pre_807a1f94,local_8c >> 0x18,
                                 local_8c >> 0x10 & 0xff,local_8c >> 8 & 0xff,local_8c & 0xff);
                    FUN_80621a38(_DAT_8091d7ec);
                  }
                  if ((auStack_b0[_DAT_8091d7d0 >> 5] & 1 << (_DAT_8091d7d0 & 0x1f)) != 0) {
                    FUN_805f546c(_DAT_8091d7d0,&local_80,0x30);
                    goto LAB_8022f79c;
                  }
                }
              }
              iVar6 = iVar9;
            } while (uVar12 < _DAT_8091d804);
          }
          iVar5 = iVar5 + 1;
          bVar1 = iVar5 < 4;
LAB_8022f794:
        } while (bVar1);
LAB_8022f79c:
        if (2 < iVar5) {
          FUN_80621c94(_DAT_8091d7ec,0xffffffff);
          iVar5 = FUN_8022ecdc();
          FUN_805f2cf0(iVar5 * 0x51 + -0x7f63b490,s_Broadcast_server__ld__ld__ld__ld_807a2028,
                       uVar11 >> 0x18,uVar11 >> 0x10 & 0xff,uVar11 >> 8 & 0xff,uVar11 & 0xff);
          uVar11 = 0;
          FUN_80621a38(_DAT_8091d7ec);
        }
      }
    }
    FUN_805f53c4(uVar4);
  }
  return;
}


/* 0x8022f868 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8022f868(void)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar5 = -1;
  iVar6 = 0;
  iVar4 = 0;
  do {
    FUN_80621c94(_DAT_8091d7ec,0xffffffff);
    uVar3 = 0;
    if (*(int *)(&DAT_809c4f98 + iVar4) != 0) {
      _DAT_8091d7f4 = *(undefined4 *)(iVar4 + -0x7f63b06c);
      uVar3 = *(uint *)(iVar4 + -0x7f63b070);
    }
    FUN_80621a38(_DAT_8091d7ec);
    if (uVar3 != 0) {
      iVar5 = FUN_8022f9d8(uVar3);
    }
    FUN_80621c94(_DAT_8091d7ec,0xffffffff);
    if (iVar5 == -1) {
      iVar1 = FUN_8022ecdc();
      pcVar2 = s_Unicast_update_failed_for__ld__l_807a208c;
    }
    else {
      iVar1 = FUN_8022ecdc();
      pcVar2 = s_Unicast_update_succesful_from__l_807a205c;
    }
    FUN_805f2cf0(iVar1 * 0x51 + -0x7f63b490,pcVar2,uVar3 >> 0x18,uVar3 >> 0x10 & 0xff,
                 uVar3 >> 8 & 0xff,uVar3 & 0xff);
    iVar4 = iVar4 + 0xc;
    iVar6 = iVar6 + 1;
    FUN_80621a38(_DAT_8091d7ec);
  } while (iVar5 != 0 && iVar6 < 3);
  return iVar5 == 0;
}


/* 0x8022f9d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8022f9d8(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint local_c8;
  undefined4 local_c4;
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
  byte local_98 [48];
  undefined4 local_68;
  undefined4 local_64;
  uint auStack_60 [8];
  undefined1 uStack_40;
  undefined1 local_3f;
  undefined2 local_3e;
  undefined4 local_3c;
  int local_30 [2];

  _DAT_809c4fc4 = param_1;
  FUN_80604a5c(local_98,0x30);
  local_98[0] = DAT_8091d7f7 << 3 | 3;
  uVar1 = FUN_803fb0cc(2,2,0);
  if (uVar1 == 0xffffffff) {
    uVar2 = 0xffffffff;
  }
  else {
    FUN_805e5050(&uStack_40,0,0x10);
    local_3f = 2;
    local_3c = 0;
    local_3e = 0;
    iVar3 = FUN_803fb18c(uVar1,&uStack_40,0x10);
    uVar2 = 0xffffffff;
    if (iVar3 == -1) {
      FUN_805f53c4(uVar1);
      uVar2 = 0xffffffff;
    }
    else {
      iVar3 = 0;
      uVar4 = uVar1 >> 5;
      uVar6 = 1 << (uVar1 & 0x1f);
      do {
        while ((iVar5 = FUN_805f54a4(uVar1,1,local_30), iVar5 == 0 && (0 < local_30[0]))) {
          FUN_803fb518(uVar1,&local_c8,0x30,0);
        }
        iVar5 = FUN_803fb390(uVar1,local_98,0x30,0,0x809c4fc0,0x10);
        if (iVar5 != -1) {
          FUN_80604a5c(auStack_60,0x20);
          auStack_60[uVar4] = auStack_60[uVar4] | uVar6;
          local_68 = 3;
          local_64 = 0;
          iVar5 = FUN_805f9c28(0x100,auStack_60,0,0,&local_68);
          if (((iVar5 != -1) && ((auStack_60[uVar4] & uVar6) != 0)) &&
             (iVar5 = FUN_803fb518(uVar1,&local_c8,0x30,0), iVar5 != -1)) {
            if (_DAT_8091d7f4 < (int)((local_c8 >> 0x18 & 0x38) >> 3)) {
              if (iVar3 == 2) {
                FUN_80621c94(_DAT_8091d7ec,0xffffffff);
                iVar5 = FUN_8022ecdc();
                FUN_805f2cf0(iVar5 * 0x51 + -0x7f63b490,s_Version_number_to_high_807a20b8);
                FUN_80621a38(_DAT_8091d7ec);
              }
            }
            else {
              uVar2 = 0;
              FUN_8022fce0(local_c8,local_c4,local_c0,local_bc,local_b8,local_b4,local_b0,local_ac,
                           local_a8,local_a4,local_a0,local_9c);
            }
          }
        }
        iVar3 = iVar3 + 1;
      } while ((iVar3 < 3 & uVar2) != 0);
      FUN_805f53c4(uVar1);
      if (uVar2 == 0xffffffff) {
        FUN_8022fd94(param_1);
      }
    }
  }
  return uVar2;
}


/* 0x8022fce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022fce0(void)

{
  int iVar1;
  int iVar2;
  uint in_stack_00000028;
  undefined1 auStack_60 [80];

  iVar1 = FUN_80405e80(0);
  if (0xa9491c00 < in_stack_00000028) {
    in_stack_00000028 = in_stack_00000028 + 0x56b6e400;
  }
  if (((in_stack_00000028 < iVar1 - 3U) || (iVar1 + 3U < in_stack_00000028)) &&
     (iVar2 = FUN_80405ed8(in_stack_00000028), iVar2 == 0)) {
    FUN_805f2cf0(auStack_60,*(undefined4 *)(_DAT_80969184 + 4),in_stack_00000028 - iVar1);
    FUN_800cfcf0(0x19d,auStack_60);
  }
  return;
}


/* 0x8022fd94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022fd94(void)

{
  uint uVar1;

  uVar1 = FUN_806161f4();
  if (_DAT_8091d7d8 <= uVar1) {
    _DAT_8091d7d8 = uVar1 + _DAT_8091d7ac;
  }
  return;
}


/* 0x8022fde0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022fde0(int param_1)

{
  if (DAT_807a1ed0 != 0) {
    FUN_80621c94(_DAT_8091d7ec,0xffffffff);
    if ((param_1 != DAT_807a1ecc) && (param_1 != 0)) {
      FUN_8022eda0(0);
    }
    if ((_DAT_8091d808 == 3) && (DAT_807a1ecc != 0)) {
      FUN_805f5488(_DAT_8091d7cc,s_config_Update_807a20d0,0xe);
    }
    DAT_807a1ecc = param_1;
    FUN_80621a38(_DAT_8091d7ec);
  }
  return;
}


/* 0x8022fea0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8022fea0(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;

  if (DAT_807a21b0 == 0) {
    _DAT_8091d818 = 0x43;
    _DAT_8091d820 = 0x44;
    _DAT_8091d81c = 0;
    _DAT_8091d814 = 0;
    _DAT_8091d810 = FUN_80611ff8(0xd);
    if (_DAT_8091d810 == 0) {
      FUN_800edcbc(s_dhcpc_c_807a22b4,0xa2,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800f4ddc(_DAT_8091d810,s_DHCP_dhcp_sem_id_807a22bc,0);
    FUN_800d0920(&DAT_806a2840);
    FUN_805e5050(0x809c5040,0,0x2184);
    iVar2 = 1;
    iVar1 = 0x84;
    do {
      *(undefined4 *)(iVar1 + -0x7f63afc0) = 0xffffffff;
      *(undefined4 *)(iVar1 + -0x7f63afbc) = 0xffffffff;
      *(undefined2 *)(iVar1 + -0x7f63af98) = 0xffff;
      *(undefined4 *)(iVar1 + -0x7f63afa4) = 0xffffffff;
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x84;
    } while (iVar2 < 0x41);
    _DAT_8091d80c = FUN_8060f790(0x14,0x1c,1);
    uVar4 = 0xb6;
    if (_DAT_8091d80c == 0) {
      pcVar3 = s_dhcpc_c_807a22d0;
    }
    else {
      iVar1 = FUN_800f2fb0(0x76,0xb6);
      iVar1 = FUN_80612d20(s_tDhcpcTask_807a22d8,*(undefined2 *)(iVar1 + 6),0,
                           *(undefined2 *)(iVar1 + 4),FUN_80230958,0,0,0,0,0,0,0,0,0,0);
      if (iVar1 != -1) {
        FUN_800cfcf0(0x50,*(undefined4 *)(_DAT_80968c50 + 4));
        DAT_807a21b0 = 1;
        goto LAB_802300a4;
      }
      FUN_8060fbb8(_DAT_8091d80c);
      pcVar3 = s_dhcpc_c_807a22e4;
      uVar4 = 0xc4;
      _DAT_8091d80c = 0;
    }
    FUN_800edcbc(pcVar3,uVar4,0x102,PTR_s_internal_error_8072c904);
    FUN_800cfcf0(0x51,*(undefined4 *)(_DAT_80968c54 + 4));
  }
  else {
LAB_802300a4:
    FUN_80231128();
  }
  return;
}

