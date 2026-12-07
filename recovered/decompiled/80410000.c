/* Ghidra pseudocode, grouped by entry address. */

/* 0x8041006c */

undefined4 FUN_8041006c(undefined4 param_1)

{
  int iVar1;
  undefined4 local_10 [2];

  iVar1 = FUN_8040fe30(param_1,local_10);
  if (iVar1 == 0) {
    iVar1 = FUN_8040ff6c(param_1);
    if (iVar1 == 0) {
      FUN_8055777c(s_WARNING__truncated_malformed_int_80840198,param_1);
    }
    local_10[0] = FUN_8055c8b8(param_1);
  }
  return local_10[0];
}


/* 0x804100d4 */

void FUN_804100d4(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8040ff6c();
  if (iVar1 == 0) {
    FUN_8055777c(s_WARNING__truncated_malformed_add_808401c4,param_1);
  }
  FUN_8055ca10(param_1);
  return;
}


/* 0x8041011c */

void FUN_8041011c(uint *param_1,int param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  uint *puVar9;
  char acStack_40 [10];
  char local_36 [14];

  cVar1 = *param_3;
  if (cVar1 == '-') {
    param_3 = param_3 + 1;
  }
  FUN_805e5050(param_1,0,param_2 << 2);
  iVar4 = FUN_8040fe30(param_3,param_1);
  if (iVar4 == 0) {
    if ((*param_3 == '0') && ((param_3[1] == 'x' || (param_3[1] == 'X')))) {
      bVar2 = param_3[2];
      while (pcVar8 = param_3 + 1, (PTR_PTR_80916aa0[bVar2] & 0x40) != 0) {
        bVar2 = param_3[3];
        param_3 = pcVar8;
      }
      iVar4 = 0;
      puVar9 = param_1;
      do {
        local_36[0] = '\0';
        pcVar7 = local_36;
        if (acStack_40 + 2 < local_36) {
          do {
            pcVar6 = pcVar7;
            if (*pcVar8 == 'x') {
              pcVar6 = pcVar6 + -1;
              goto LAB_80410250;
            }
            cVar3 = *pcVar8;
            pcVar7 = pcVar6 + -1;
            pcVar8 = pcVar8 + -1;
            *pcVar7 = cVar3;
          } while (acStack_40 + 2 < pcVar7);
          pcVar6 = pcVar6 + -2;
        }
        else {
          pcVar6 = acStack_40 + 9;
        }
LAB_80410250:
        *pcVar6 = 'x';
        pcVar6[-1] = '0';
        uVar5 = FUN_8041006c();
        *puVar9 = uVar5;
        puVar9 = puVar9 + 1;
        iVar4 = iVar4 + 1;
      } while ((*pcVar8 != 'x') && (iVar4 < param_2));
    }
    else {
      uVar5 = FUN_8041006c(param_3);
      *param_1 = uVar5;
    }
  }
  uVar5 = 1;
  if ((cVar1 == '-') && (iVar4 = 0, 0 < param_2)) {
    do {
      *param_1 = ~*param_1 + uVar5;
      iVar4 = iVar4 + 1;
      uVar5 = uVar5 & -(uint)(*param_1 == 0);
      param_1 = param_1 + 1;
    } while (iVar4 < param_2);
  }
  return;
}


/* 0x804102fc */

void FUN_804102fc(int param_1,uint *param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  undefined *puVar3;
  uint uVar4;

  param_3 = param_3 + -1;
  if (0 < param_3) {
    puVar2 = param_2 + param_3;
    do {
      if (*puVar2 != 0) break;
      param_3 = param_3 + -1;
      puVar2 = puVar2 + -1;
    } while (0 < param_3);
  }
  if ((param_3 == 0) && (*param_2 < 10)) {
    uVar4 = *param_2;
    puVar3 = &DAT_808401f0;
  }
  else {
    uVar4 = param_2[param_3];
    puVar3 = &DAT_808401f4;
  }
  param_3 = param_3 + -1;
  FUN_805f2cf0(param_1,puVar3,uVar4);
  if (-1 < param_3) {
    param_2 = param_2 + param_3;
    do {
      iVar1 = FUN_805e5490(param_1);
      uVar4 = *param_2;
      param_2 = param_2 + -1;
      param_3 = param_3 + -1;
      FUN_805f2cf0(param_1 + iVar1,&DAT_808401fc,uVar4);
    } while (-1 < param_3);
  }
  return;
}


/* 0x804103dc */

void FUN_804103dc(uint *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar4 = 0;
  if (0 < param_3) {
    do {
      uVar2 = *param_1;
      *param_1 = *param_1 + *param_2;
      uVar1 = *param_1;
      uVar3 = *param_1;
      param_2 = param_2 + 1;
      *param_1 = *param_1 + iVar5;
      iVar4 = iVar4 + 1;
      iVar5 = (uint)(uVar1 < uVar2) + (uint)(*param_1 < uVar3);
      param_1 = param_1 + 1;
    } while (iVar4 < param_3);
  }
  return;
}


/* 0x80410444 */

void FUN_80410444(uint *param_1,int *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar4 = 0;
  if (0 < param_3) {
    do {
      uVar2 = *param_1;
      *param_1 = *param_1 - *param_2;
      uVar1 = *param_1;
      uVar3 = *param_1;
      param_2 = param_2 + 1;
      *param_1 = *param_1 - iVar5;
      iVar4 = iVar4 + 1;
      iVar5 = (uint)(uVar2 < uVar1) + (uint)(uVar3 < *param_1);
      param_1 = param_1 + 1;
    } while (iVar4 < param_3);
  }
  return;
}


/* 0x804104ac */

void FUN_804104ac(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;

  iVar5 = 0;
  iVar4 = 0;
  if (0 < param_2) {
    do {
      *param_1 = -*param_1;
      uVar3 = *param_1;
      uVar2 = *param_1;
      iVar4 = iVar4 + 1;
      *param_1 = *param_1 - iVar5;
      uVar1 = *param_1;
      param_1 = param_1 + 1;
      iVar5 = (uint)(uVar3 != 0) + (uint)(uVar2 < uVar1);
    } while (iVar4 < param_2);
  }
  return;
}


/* 0x8041050c */

undefined4 * FUN_8041050c(undefined4 *param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;

  FUN_8041011c(&local_18,2,param_2);
  *param_1 = local_14;
  param_1[1] = local_18;
  return param_1;
}


/* 0x80410564 */

void FUN_80410564(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10;
  undefined4 local_c;

  local_10 = param_3;
  local_c = param_2;
  FUN_804102fc(param_1,&local_10,2);
  return;
}


/* 0x80410598 */

void FUN_80410598(undefined1 *param_1,uint param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint local_res4;
  uint local_res8;

  iVar6 = 0x13;
  iVar7 = 0x98;
  puVar3 = param_1;
  local_res4 = param_2;
  local_res8 = param_3;
  do {
    uVar2 = *(uint *)(iVar7 + -0x7f94dea0);
    iVar5 = 0x30;
    while ((uVar2 < local_res4 ||
           ((local_res4 == uVar2 && (*(uint *)(iVar7 + -0x7f94de9c) <= local_res8))))) {
      uVar1 = local_res8 - *(uint *)(iVar7 + -0x7f94de9c);
      if (local_res8 < uVar1) {
        local_res4 = (local_res4 - 1) - uVar2;
      }
      else {
        local_res4 = local_res4 - uVar2;
      }
      iVar5 = iVar5 + 1;
      local_res8 = uVar1;
    }
    puVar4 = puVar3;
    if (param_1 < puVar3 || iVar5 != 0x30) {
      *puVar3 = (char)iVar5;
      puVar4 = puVar3 + 1;
      if ((param_4 != 0) && (iVar6 % 3 == 0 && 0 < iVar6)) {
        *puVar4 = (char)param_4;
        puVar4 = puVar3 + 2;
      }
    }
    iVar6 = iVar6 + -1;
    iVar7 = iVar7 + -8;
    puVar3 = puVar4;
  } while (-1 < iVar6);
  if (puVar4 == param_1) {
    *puVar4 = 0x30;
    puVar4 = puVar4 + 1;
  }
  *puVar4 = 0;
  return;
}


/* 0x804106ec */

undefined4 FUN_804106ec(byte *param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  int iVar8;

  FUN_805e5050(param_2,0,6);
  uVar1 = FUN_805e5490(param_1);
  uVar2 = 0xffffffff;
  if (uVar1 < 0xd) {
    iVar3 = FUN_805e5490(param_1);
    uVar2 = 0xffffffff;
    if (iVar3 != 0) {
      iVar3 = FUN_805e5490(param_1);
      iVar8 = 0;
      pcVar7 = (char *)(param_2 + 5);
      pbVar5 = param_1 + iVar3 + -1;
      do {
        if (pbVar5 < param_1) {
          *pcVar7 = '\0';
          pbVar6 = pbVar5;
        }
        else {
          if ((PTR_PTR_80916aa0[*pbVar5] & 0x40) == 0) {
            return 0xffffffff;
          }
          pbVar6 = pbVar5 + -1;
          cVar4 = FUN_8040fd10(*pbVar5);
          *pcVar7 = cVar4;
          if ((PTR_PTR_80916aa0[*pbVar6] & 0x40) != 0) {
            cVar4 = FUN_8040fd10(*pbVar6);
            pbVar6 = pbVar5 + -2;
            *pcVar7 = *pcVar7 + cVar4 * '\x10';
          }
        }
        pcVar7 = pcVar7 + -1;
        iVar8 = iVar8 + 1;
        pbVar5 = pbVar6;
      } while (iVar8 < 6);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80410818 */

undefined4 FUN_80410818(byte *param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  char cVar4;
  undefined4 uVar3;
  byte *pbVar5;
  char *pcVar6;

  iVar2 = FUN_805e50d0(param_1,0x3a);
  pcVar6 = param_2;
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
    if (*param_1 == 0x30) {
      if ((param_1[1] < 0x41) || (0x5a < param_1[1])) {
        if (param_1[1] != 0x78) {
          return 0xffffffff;
        }
      }
      else if (param_1[1] != 0x58) {
        return 0xffffffff;
      }
      uVar3 = FUN_804106ec(param_1 + 2,param_2);
    }
  }
  else {
    do {
      if ((PTR_PTR_80916aa0[*param_1] & 0x40) == 0) {
        return 0xffffffff;
      }
      pbVar5 = param_1 + 1;
      cVar4 = FUN_8040fd10(*param_1);
      *pcVar6 = cVar4;
      if ((PTR_PTR_80916aa0[*pbVar5] & 0x40) != 0) {
        *pcVar6 = *pcVar6 << 4;
        cVar4 = FUN_8040fd10(*pbVar5);
        *pcVar6 = *pcVar6 + cVar4;
        pbVar5 = param_1 + 2;
      }
      param_1 = pbVar5;
      if (((int)pcVar6 < (int)(param_2 + 5)) &&
         (bVar1 = *param_1, param_1 = param_1 + 1, bVar1 != 0x3a)) goto LAB_804108fc;
      pcVar6 = pcVar6 + 1;
    } while ((int)pcVar6 < (int)(param_2 + 6));
    uVar3 = 0;
    if (*param_1 != 0) {
LAB_804108fc:
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}


/* 0x80410988 */

void FUN_80410988(undefined1 *param_1,byte *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  byte *pbVar4;

  pbVar4 = param_2 + 6;
  do {
    puVar3 = param_1;
    uVar2 = FUN_8040fcf4(*param_2 >> 4);
    *puVar3 = uVar2;
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    uVar2 = FUN_8040fcf4(bVar1);
    puVar3[1] = uVar2;
    puVar3[2] = 0x3a;
    param_1 = puVar3 + 3;
  } while ((int)param_2 < (int)pbVar4);
  puVar3[2] = 0;
  return;
}


/* 0x80410a10 */

void FUN_80410a10(int param_1,int param_2)

{
  int iVar1;
  byte *pbVar2;
  uint uVar3;

  iVar1 = 5;
  pbVar2 = (byte *)(param_1 + 5);
  do {
    uVar3 = (uint)*pbVar2 + param_2;
    *pbVar2 = (byte)uVar3;
    if (uVar3 < 0x100) {
      return;
    }
    param_2 = (int)uVar3 >> 8;
    iVar1 = iVar1 + -1;
    pbVar2 = pbVar2 + -1;
  } while (-1 < iVar1);
  return;
}


/* 0x80410a48 */

undefined4 FUN_80410a48(char *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *local_20 [2];

  uVar5 = 0;
  iVar1 = FUN_805e50d0(param_1,0x2e);
  iVar4 = 0;
  if (iVar1 == 0) {
    iVar1 = FUN_8040ff6c(param_1);
    uVar3 = 0xffffffff;
    if (iVar1 != 0) {
      uVar5 = FUN_8041006c(param_1);
      *param_2 = uVar5;
      uVar3 = 0;
    }
  }
  else {
    do {
      uVar2 = FUN_80559300(param_1,local_20);
      if (0xff < uVar2) {
        return 0xffffffff;
      }
      uVar5 = uVar5 << 8 | uVar2;
      if (*local_20[0] != '.') break;
      iVar4 = iVar4 + 1;
      param_1 = local_20[0] + 1;
    } while (iVar4 < 4);
    uVar3 = 0xffffffff;
    if ((iVar4 == 3) && (uVar3 = 0xffffffff, *local_20[0] == '\0')) {
      *param_2 = uVar5;
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x80410b2c */

undefined4 FUN_80410b2c(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  char local_60 [2];
  undefined1 auStack_5e [47];
  undefined1 local_2f;
  char *local_28 [2];

  pcVar4 = local_60;
  FUN_805e5050(param_2,0,4);
  iVar1 = FUN_805e50d0(param_1,0x3a);
  if (iVar1 == 0) {
LAB_80410c18:
    uVar3 = 0xffffffff;
  }
  else {
    FUN_805e5570(auStack_5e,param_1,0x31);
    local_2f = 0;
    iVar1 = 0;
    do {
      *pcVar4 = '0';
      pcVar4[1] = 'x';
      uVar2 = FUN_80559300(pcVar4,local_28);
      if (0xffff < uVar2) goto LAB_80410c18;
      *param_2 = (char)(uVar2 >> 8);
      param_2[1] = (char)uVar2;
      if (*local_28[0] != ':') break;
      pcVar4 = local_28[0] + -1;
      iVar1 = iVar1 + 1;
      param_2 = param_2 + 2;
    } while (iVar1 < 8);
    uVar3 = 0xffffffff;
    if ((iVar1 == 7) && (uVar3 = 0xffffffff, *local_28[0] == '\0')) {
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x80410c8c */

void FUN_80410c8c(undefined4 param_1,uint param_2)

{
  FUN_805f2cf0(param_1,s__d__d__d__d_80840204,param_2 >> 0x18,param_2 >> 0x10 & 0xff,
               param_2 >> 8 & 0xff,param_2 & 0xff);
  return;
}


/* 0x80410cd4 */

void FUN_80410cd4(undefined4 param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = 0;
  do {
    iVar1 = iVar1 + 1;
    if ((param_3 & 0x80000000) == 0) break;
    iVar2 = iVar2 + 1;
    param_3 = param_3 << 1;
  } while (iVar1 < 0x20);
  FUN_805f2cf0(param_1,s__d__d__d__d__d_80840210,param_2 >> 0x18,param_2 >> 0x10 & 0xff,
               param_2 >> 8 & 0xff,param_2 & 0xff,iVar2);
  return;
}


/* 0x80410d48 */

void FUN_80410d48(undefined4 param_1,undefined2 *param_2)

{
  FUN_805f2cf0(param_1,s__04x__04x__04x__04x__04x__04x__0_80840220,*param_2,param_2[1],param_2[2],
               param_2[3],param_2[4],param_2[5],param_2[6],param_2[7]);
  return;
}


/* 0x80410e04 */

undefined4 FUN_80410e04(int param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint *puVar13;
  int iVar14;
  int *piVar15;
  uint uVar16;
  uint local_68 [5];
  undefined4 *local_54;
  int local_4c;
  uint local_44;
  int local_3c;
  byte *local_34;
  int local_2c;

  local_68[3] = param_1;
  local_54 = param_3;
  if ((*param_2 == 0x30) && ((param_2[1] == 0x78 || (param_2[1] == 0x58)))) {
    uVar4 = FUN_8055b8a8(param_2,param_3);
  }
  else {
    local_68[1] = 0;
    local_68[0] = 0;
    param_3[1] = 0;
    local_44 = 0xffffffff;
    *param_3 = param_3[1];
    local_3c = 1;
    local_4c = 0;
    if (*param_2 != 0) {
      piVar15 = (int *)(&DAT_80ae8600 + param_1 * 4);
      local_2c = param_1 * 4;
      do {
        local_3c = 1;
        if ((*param_2 == 0x7e) || (*param_2 == 0x21)) {
          local_4c = 1;
          param_2 = param_2 + 1;
        }
        local_34 = param_2;
        if (*param_2 == 0) {
LAB_80410fac:
        }
        else if (*param_2 == 0x2d) {
        }
        else if (*param_2 == 0x2c) {
        }
        else {
          if (*param_2 != 0x3a) {
            bVar1 = *param_2;
            while ((PTR_PTR_80916aa0[bVar1] & 4) == 0) {
              local_34 = local_34 + 1;
              if (*local_34 == 0) {
                goto LAB_80410fb0;
              }
              if (*local_34 == 0x2d) {
                goto LAB_80410fb0;
              }
              if (*local_34 == 0x2c) {
                goto LAB_80410fb0;
              }
              if (*local_34 == 0x3a) {
                goto LAB_80410fb0;
              }
              bVar1 = *local_34;
            }
            goto LAB_80410fac;
          }
        }
LAB_80410fb0:
        pbVar3 = local_34;
        iVar12 = 0;
        if ((PTR_PTR_80916aa0[*local_34] & 4) == 0) {
          iVar12 = -1;
        }
        else {
          do {
            bVar1 = *local_34;
            local_34 = local_34 + 1;
            iVar12 = (uint)bVar1 + iVar12 * 10 + -0x30;
          } while ((PTR_PTR_80916aa0[*local_34] & 4) != 0);
        }
        uVar16 = 0xffffffff;
        if (pbVar3 == param_2) {
          iVar12 = iVar12 + -1;
          if (iVar12 < 0) {
            return 0xffffffff;
          }
          if (*(int *)(*piVar15 + 0x4cc) <= iVar12) {
            return 0xffffffff;
          }
          uVar16 = *(uint *)(iVar12 * 4 + *piVar15 + 0x458);
        }
        else {
          bVar1 = *pbVar3;
          *pbVar3 = 0;
          iVar5 = FUN_80558210(param_2,&DAT_80840248);
          if (iVar5 == 0) {
            FUN_805e4eb0(local_68,*piVar15 + 0x98,8);
          }
          else {
            iVar5 = FUN_80558210(param_2,&DAT_8084024c);
            if (iVar5 == 0) {
              FUN_805e4eb0(local_68,*piVar15 + 0x120,8);
            }
            else {
              iVar5 = FUN_80558210(param_2,&DAT_80840250);
              if (iVar5 == 0) {
                FUN_805e4eb0(local_68,*piVar15 + 0x1a8,8);
              }
              else {
                iVar5 = FUN_80558210(param_2,&DAT_80840254);
                if (iVar5 == 0) {
                  FUN_805e4eb0(local_68,*piVar15 + 0x230,8);
                }
                else {
                  iVar5 = FUN_80558210(param_2,&DAT_80840258);
                  if (iVar5 == 0) {
                    FUN_805e4eb0(local_68,*piVar15 + 0x340,8);
                  }
                  else {
                    iVar5 = FUN_80558210(param_2,&DAT_8084025c);
                    if (iVar5 == 0) {
                      FUN_805e4eb0(local_68,*piVar15 + 0x560,8);
                    }
                    else {
                      iVar5 = FUN_80558210(param_2,&DAT_80840260);
                      if (iVar5 == 0) {
                        FUN_805e4eb0(local_68,*piVar15 + 0x5f0,8);
                      }
                      else {
                        iVar5 = FUN_80558210(param_2,&DAT_80840264);
                        if (iVar5 == 0) {
                          FUN_805e4eb0(local_68,*piVar15 + 0x5e8,8);
                        }
                        else {
                          iVar5 = FUN_80558210(param_2,&DAT_80840268);
                          if (iVar5 == 0) {
                            FUN_805e4eb0(local_68,*piVar15 + 0x4d8,8);
                          }
                          else {
                            iVar5 = FUN_80558210(param_2,&DAT_8084026c);
                            iVar14 = 0;
                            if (iVar5 == 0) {
                              local_68[1] = 0;
                              local_68[0] = 0;
                            }
                            else {
                              local_68[1] = 0;
                              local_68[0] = 0;
                              if (DAT_80889c8c != 0) {
                                puVar13 = (uint *)&DAT_80889c8c;
                                iVar5 = 0;
                                do {
                                  iVar6 = FUN_80558210(*(undefined4 *)
                                                        ((int)&PTR_DAT_80889c94 + iVar5),param_2);
                                  if (iVar6 == 0) {
                                    iVar14 = iVar14 + 1;
                                    iVar6 = 0;
                                    if (-1 < **(int **)(*(int *)(*piVar15 + 0x1132c) + 0x24)) {
                                      iVar11 = 0;
                                      iVar8 = local_2c;
                                      do {
                                        piVar9 = (int *)(&DAT_80ae8600 + iVar8);
                                        if (((*(char *)(*piVar9 + iVar6 + 0x8bc) != '\0') &&
                                            ((*(uint *)(iVar11 + *(int *)(*(int *)(*piVar9 + 0x1132c
                                                                                  ) + 0x24)) &
                                             *puVar13) != 0)) &&
                                           ((iVar12 < 0 ||
                                            (*(int *)(iVar11 + *(int *)(*(int *)(*piVar9 + 0x1132c)
                                                                       + 0x24) + 4) == iVar12)))) {
                                          local_68[0] = local_68[0] |
                                                        *(uint *)(*piVar9 + iVar6 * 8 + 0x8cc);
                                          local_68[1] = local_68[1] |
                                                        *(uint *)(*piVar9 + iVar6 * 8 + 0x8d0);
                                        }
                                        iVar8 = local_68[3] * 4;
                                        iVar11 = iVar11 + 0x10;
                                        iVar6 = iVar6 + 1;
                                      } while (-1 < *(int *)(iVar11 + *(int *)(*(int *)(*(int *)(&
                                                  DAT_80ae8600 + iVar8) + 0x1132c) + 0x24)));
                                    }
                                  }
                                  puVar13 = puVar13 + 3;
                                  iVar5 = iVar5 + 0xc;
                                } while (*puVar13 != 0);
                              }
                              iVar12 = -1;
                              if (iVar14 == 0) {
                                *pbVar3 = bVar1;
                                return 0xffffffff;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
          *pbVar3 = bVar1;
          if (-1 < iVar12) {
            iVar5 = -1;
            uVar10 = 0;
            do {
              uVar7 = uVar10;
              if ((int)uVar10 < 0) {
                uVar7 = uVar10 + 0x1f;
              }
              if (((local_68[(int)uVar7 >> 5] >> (uVar10 & 0x1f) & 1) != 0) &&
                 (iVar5 = iVar5 + 1, iVar5 == iVar12)) {
                uVar16 = uVar10;
              }
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < 0x40);
            if ((int)uVar16 < 0) {
              return 0xffffffff;
            }
          }
        }
        bVar1 = *local_34;
        if (bVar1 == 0x2d) {
          local_3c = 1;
          if ((int)uVar16 < 0) break;
          if (-1 < (int)local_44) {
            return 0xffffffff;
          }
          local_44 = uVar16;
        }
        else {
          if (bVar1 < 0x2e) {
            if ((bVar1 != 0) && (bVar1 != 0x2c)) {
              return 0xffffffff;
            }
          }
          else {
            if (bVar1 != 0x3a) {
              return 0xffffffff;
            }
            local_34 = local_34 + 1;
            if ((PTR_PTR_80916aa0[*local_34] & 4) == 0) {
              return 0xffffffff;
            }
            bVar1 = PTR_PTR_80916aa0[*local_34];
            local_3c = 0;
            while ((bVar1 & 4) != 0) {
              bVar2 = *local_34;
              local_34 = local_34 + 1;
              bVar1 = PTR_PTR_80916aa0[*local_34];
              local_3c = (uint)bVar2 + local_3c * 10 + -0x30;
            }
            if (local_3c == 0) {
              return 0xffffffff;
            }
            if ((*local_34 != 0x2c) && (*local_34 != 0)) {
              return 0xffffffff;
            }
          }
          if ((int)uVar16 < 0) {
            local_44 = 999;
            uVar16 = 0xffffffff;
            uVar10 = 0;
            do {
              uVar7 = uVar10;
              if ((int)uVar10 < 0) {
                uVar7 = uVar10 + 0x1f;
              }
              if ((local_68[(int)uVar7 >> 5] >> (uVar10 & 0x1f) & 1) != 0) {
                if ((int)uVar10 < (int)local_44) {
                  local_44 = uVar10;
                }
                if ((int)uVar16 < (int)uVar10) {
                  uVar16 = uVar10;
                }
              }
              uVar10 = uVar10 + 1;
            } while ((int)uVar10 < 0x40);
          }
          if ((int)local_44 < 0) {
            local_44 = uVar16;
          }
          for (; (int)local_44 <= (int)uVar16; local_44 = local_44 + local_3c) {
            if ((local_68[0] == 0) && (local_68[1] == 0)) {
LAB_8041162c:
              uVar10 = local_44;
              if ((int)local_44 < 0) {
                uVar10 = local_44 + 0x1f;
              }
              iVar12 = (int)uVar10 >> 5;
              if (((*(uint *)(iVar12 * 4 + *piVar15 + 0x5e8) >> (local_44 & 0x1f) & 1) != 0) &&
                 (*(int *)(local_44 * 4 + *piVar15 + 0x678) != 0)) {
                if (local_4c == 0) {
                  local_54[iVar12] = local_54[iVar12] | 1 << (local_44 & 0x1f);
                }
                else {
                  local_54[iVar12] = local_54[iVar12] & ~(1 << (local_44 & 0x1f));
                }
              }
            }
            else {
              uVar10 = local_44;
              if ((int)local_44 < 0) {
                uVar10 = local_44 + 0x1f;
              }
              if ((local_68[(int)uVar10 >> 5] >> (local_44 & 0x1f) & 1) != 0) goto LAB_8041162c;
            }
          }
          if (*local_34 == 0) {
            return 0;
          }
          local_44 = 0xffffffff;
          local_3c = 1;
          local_4c = 0;
          local_68[1] = 0;
          local_68[0] = 0;
        }
        param_2 = local_34 + 1;
      } while (*param_2 != 0);
    }
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


/* 0x80411740 */

undefined4 FUN_80411740(int param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;

  if ((PTR_PTR_80916aa0[*param_2] & 4) == 0) {
    uVar5 = 0;
    piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
    iVar4 = 0x6ec;
    do {
      uVar2 = uVar5;
      if ((int)uVar5 < 0) {
        uVar2 = uVar5 + 0x1f;
      }
      if ((((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar6 + 0x5e8) >> (uVar5 & 0x1f) & 1) != 0) &&
          (*(int *)(uVar5 * 4 + *piVar6 + 0x678) != 0)) &&
         ((iVar3 = FUN_80558210(param_2,&DAT_80840274), iVar3 == 0 ||
          (iVar3 = FUN_80558210(param_2,*piVar6 + iVar4), iVar3 == 0)))) {
        *param_3 = uVar5;
        return 0;
      }
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + 8;
    } while ((int)uVar5 < 0x1d);
  }
  else {
    iVar4 = 0;
    do {
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      iVar4 = (uint)bVar1 + iVar4 * 10 + -0x30;
    } while ((PTR_PTR_80916aa0[*param_2] & 4) != 0);
    if (*param_2 != 0) {
      return 0xffffffff;
    }
    iVar4 = iVar4 + -1;
    if (-1 < iVar4) {
      if (iVar4 < *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4cc)) {
        *param_3 = *(uint *)(iVar4 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x458);
        return 0;
      }
      return 0xffffffff;
    }
  }
  return 0xffffffff;
}


/* 0x804118fc */

undefined4 FUN_804118fc(undefined4 param_1,byte *param_2,int *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;

  if ((PTR_PTR_80916aa0[*param_2] & 4) != 0) {
    iVar6 = 0;
    pbVar3 = param_2;
    do {
      pbVar4 = pbVar3;
      pbVar3 = pbVar4 + 1;
      iVar6 = (uint)*pbVar4 + iVar6 * 10 + -0x30;
    } while ((PTR_PTR_80916aa0[*pbVar3] & 4) != 0);
    if (*pbVar3 == 0x2e) {
      pbVar4 = pbVar4 + 2;
      iVar5 = 0;
      if ((PTR_PTR_80916aa0[*pbVar4] & 4) != 0) {
        do {
          bVar1 = *pbVar4;
          pbVar4 = pbVar4 + 1;
          iVar5 = (uint)bVar1 + iVar5 * 10 + -0x30;
        } while ((PTR_PTR_80916aa0[*pbVar4] & 4) != 0);
        if (*pbVar4 == 0) {
          *param_3 = iVar6;
          param_3[1] = iVar5;
          return 0;
        }
      }
    }
  }
  *param_3 = -1;
  uVar2 = FUN_80411740(param_1,param_2,param_3 + 1);
  return uVar2;
}


/* 0x80411a0c */

void FUN_80411a0c(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined4 uVar3;
  undefined *puVar4;
  undefined1 auStack_c8 [24];
  undefined1 auStack_b0 [152];
  uint local_18 [2];

  iVar1 = FUN_80483f94(param_1,local_18);
  if (iVar1 != 0) {
    local_18[0] = 0xffffffff;
  }
  if (local_18[0] == param_3[4]) {
    puVar4 = &DAT_808402bc;
  }
  else {
    puVar4 = &DAT_808402c0;
  }
  if (local_18[0] == param_3[4]) {
    puVar2 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3[3] * 8 + 0x6ec);
  }
  else {
    puVar2 = &DAT_808402c4;
  }
  FUN_8055777c(s__smac__02x__02x__02x__02x__02x___80840278,param_2,*(undefined1 *)(param_3 + 1),
               *(undefined1 *)((int)param_3 + 5),*(undefined1 *)((int)param_3 + 6),
               *(undefined1 *)((int)param_3 + 7),*(undefined1 *)(param_3 + 2),
               *(undefined1 *)((int)param_3 + 9),*(undefined2 *)((int)param_3 + 10),param_3[4],
               param_3[3],puVar4,puVar2);
  if ((*param_3 & 0x80) != 0) {
    FUN_8055777c(s_Trunk__d_Rtag__d_808402c8,param_3[5],param_3[6]);
  }
  if ((*param_3 & 0x20) != 0) {
    FUN_8055777c(s_Static_808402dc);
  }
  if ((*param_3 & 0x40) != 0) {
    FUN_8055777c(&DAT_808402e4);
  }
  if ((param_3[8] != 0) || (param_3[7] != 0)) {
    FUN_8055777c(s_COS_src__d_dst__d__808402ec,param_3[8],param_3[7]);
  }
  if ((*param_3 & 1) != 0) {
    FUN_8055777c(&DAT_80840300);
  }
  if (((*param_3 & 8) != 0) ||
     (param_3[3] == *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620))) {
    FUN_8055777c(&DAT_80840308);
  }
  if ((*param_3 & 0x10) != 0) {
    FUN_8055777c(&DAT_80840310);
  }
  if ((*param_3 & 2) != 0) {
    FUN_8055777c(s_DiscardSrc_80840314);
  }
  if ((*param_3 & 4) != 0) {
    FUN_8055777c(s_DiscardDest_80840320);
  }
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     ((*param_3 & 0x4000) != 0)) {
    FUN_8055777c(s_ReplacePriority_80840330);
  }
  if ((*param_3 & 0x100) != 0) {
    FUN_8055777c(s_MCast__d_80840354,param_3[9]);
  }
  if ((param_3[10] != 0) || (param_3[0xb] != 0)) {
    FUN_8041222c(param_1,auStack_b0,0x94,param_3[10],param_3[0xb]);
    uVar3 = FUN_8055b810(param_3[10],param_3[0xb],auStack_c8);
    FUN_8055777c(s_MAC_blocked_port_bitmap__s___s_80840360,uVar3,auStack_b0);
  }
  if (param_3[0xd] != 0) {
    FUN_8055777c(s_Group__d_80840380,param_3[0xd]);
  }
  FUN_8055777c(&DAT_8084038c);
  return;
}


/* 0x80411d70 */

void FUN_80411d70(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;

  uVar1 = (uint)*(byte *)((int)param_3 + 9);
  FUN_8055777c(s__smac__02x__02x__02x__02x__02x___80840390,param_2,*(undefined1 *)(param_3 + 1),
               *(undefined1 *)((int)param_3 + 5),*(undefined1 *)((int)param_3 + 6),
               *(undefined1 *)((int)param_3 + 7),*(undefined1 *)(param_3 + 2),uVar1);
  iVar2 = FUN_80559250((int)param_3 + 10,&DAT_806b5948,6);
  if (iVar2 != 0) {
    FUN_8055777c(s___02x__02x__02x__02x__02x__02x_808403b4,*(undefined1 *)((int)param_3 + 10),
                 *(undefined1 *)((int)param_3 + 0xb),*(undefined1 *)(param_3 + 3),
                 *(undefined1 *)((int)param_3 + 0xd),*(undefined1 *)((int)param_3 + 0xe),
                 *(undefined1 *)((int)param_3 + 0xf),uVar1);
  }
  FUN_8055777c(s_vlan__d_808403d4,*(undefined2 *)(param_3 + 4));
  if (*(short *)((int)param_3 + 0x12) != 0xfff) {
    FUN_8055777c(s__0x_03x_808403e0,*(undefined2 *)((int)param_3 + 0x12));
  }
  if ((param_3[6] != 0) && (FUN_8055777c(s_srcport__d_808403e8,param_3[5]), param_3[6] != 0x3f)) {
    FUN_8055777c(s__0x_02x_808403f4,param_3[6]);
  }
  if ((*param_3 & 0x40) == 0) {
    FUN_8055777c(s_modid__d_port__d__s_80840408,param_3[7],param_3[8],
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_3[8] * 8 + 0x6ec);
  }
  else {
    FUN_8055777c(s_trunk__d_808403fc,param_3[9]);
  }
  if ((*param_3 & 0x20) != 0) {
    FUN_8055777c(s_prio__d_80840420,param_3[10]);
  }
  if ((*param_3 & 0x10) != 0) {
    FUN_8055777c(s_BPDU_8084042c);
  }
  if (((*param_3 & 1) != 0) ||
     (param_3[8] == *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620))) {
    FUN_8055777c(&DAT_80840434);
  }
  if ((*param_3 & 8) != 0) {
    FUN_8055777c(&DAT_8084043c);
  }
  if ((*param_3 & 2) != 0) {
    FUN_8055777c(s_Discard_80840440);
  }
  if ((*param_3 & 4) != 0) {
    FUN_8055777c(s_Mirror_8084044c);
  }
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) &&
     ((*param_3 & 0x20) != 0)) {
    FUN_8055777c(s_ReplacePriority_80840454);
  }
  FUN_8055777c(&DAT_8084049c);
  return;
}


/* 0x8041203c */

void FUN_8041203c(undefined4 param_1,int param_2,uint param_3,uint param_4,undefined4 param_5,
                 uint param_6,uint param_7)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint local_res8 [2];

  local_res8[0] = param_3;
  local_res8[1] = param_4;
  if ((param_6 != 0) || (param_7 != 0)) {
    if (((param_3 & param_6) == param_6) && ((param_4 & param_7) == param_7)) {
      iVar1 = FUN_805e5490(param_2);
      FUN_805f2cf0(param_2 + iVar1,&DAT_808404a0,param_5);
    }
    else {
      iVar5 = -1;
      iVar1 = -1;
      iVar6 = -1;
      uVar4 = 0;
      do {
        uVar2 = uVar4;
        if ((int)uVar4 < 0) {
          uVar2 = uVar4 + 0x1f;
        }
        if ((local_res8[((int)uVar2 >> 5) + 3] >> (uVar4 & 0x1f) & 1) != 0) {
          iVar6 = iVar6 + 1;
          if ((local_res8[(int)uVar2 >> 5] >> (uVar4 & 0x1f) & 1) == 0) {
            if (-1 < iVar1) {
              iVar3 = FUN_805e5490(param_2);
              FUN_805f2cf0(param_2 + iVar3,s___s_d_808404a4,param_5,iVar1);
              if (iVar1 != iVar5) {
                iVar1 = FUN_805e5490(param_2);
                FUN_805f2cf0(param_2 + iVar1,s___s_d_808404ac,param_5,iVar5);
              }
              iVar5 = -1;
              iVar1 = -1;
            }
          }
          else {
            iVar5 = iVar6;
            if (iVar1 < 0) {
              iVar1 = iVar6;
            }
          }
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < 0x40);
      if (-1 < iVar1) {
        iVar6 = FUN_805e5490(param_2);
        FUN_805f2cf0(param_2 + iVar6,s___s_d_808404b4,param_5,iVar1);
        if (iVar1 != iVar5) {
          iVar1 = FUN_805e5490(param_2);
          FUN_805f2cf0(param_2 + iVar1,s___s_d_808404bc,param_5,iVar5);
        }
      }
    }
  }
  return;
}


/* 0x8041222c */

undefined4 FUN_8041222c(int param_1,undefined4 param_2,undefined4 param_3,uint param_4,uint param_5)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  uint local_resc;
  undefined1 local_b8;
  undefined auStack_b7 [151];
  uint local_20;
  uint local_1c;

  local_resc = param_4;
  local_20 = param_4 & ~*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8);
  local_1c = param_5 & ~*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5ec);
  if ((local_20 == 0) && (local_1c == 0)) {
    if ((param_4 == 0) && (param_5 == 0)) {
      puVar1 = &DAT_808404c4;
    }
    else {
      iVar2 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620);
      if (iVar2 < 0) {
        iVar2 = iVar2 + 0x1f;
      }
      if (((&local_resc)[iVar2 >> 5] >>
           (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620) & 0x1f) & 1) == 0) {
        local_b8 = 0;
      }
      else {
        FUN_805e52d0(&local_b8,&DAT_808404cc);
      }
      piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
      FUN_8041203c(param_1,&local_b8,local_resc,param_5,&DAT_808404d4,
                   *(undefined4 *)(*piVar3 + 0x98),*(undefined4 *)(*piVar3 + 0x9c));
      FUN_8041203c(param_1,&local_b8,local_resc,param_5,&DAT_808404d8,
                   *(undefined4 *)(*piVar3 + 0x120),*(undefined4 *)(*piVar3 + 0x124));
      FUN_8041203c(param_1,&local_b8,local_resc,param_5,&DAT_808404dc,
                   *(undefined4 *)(*piVar3 + 0x1a8),*(undefined4 *)(*piVar3 + 0x1ac));
      FUN_8041203c(param_1,&local_b8,local_resc,param_5,&DAT_808404e0,
                   *(undefined4 *)(*piVar3 + 0x230),*(undefined4 *)(*piVar3 + 0x234));
      puVar1 = auStack_b7;
    }
  }
  else {
    puVar1 = (undefined *)FUN_8055b810(param_4,param_5,&local_b8);
  }
  FUN_805e5570(param_2,puVar1,param_3);
  return 0;
}


/* 0x8041247c */

undefined4 FUN_8041247c(int param_1,byte *param_2,int *param_3,int *param_4)

{
  int iVar1;

  if (((param_2 == (byte *)0x0) || (*param_2 == 0)) ||
     (iVar1 = FUN_80558210(param_2,&DAT_808404e4), iVar1 == 0)) {
    *param_3 = 0;
    *param_4 = *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) + -1;
    return 0;
  }
  *param_3 = *param_2 - 0x30;
  if (-1 < *param_3) {
    if (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14) <= *param_3) {
      return 0xffffffff;
    }
    if (param_2[1] == 0) {
      *param_4 = *param_3;
      return 0;
    }
    if (param_2[1] == 0x2d) {
      *param_4 = param_2[2] - 0x30;
      if (*param_4 < *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x14)) {
        if (param_2[3] != 0) {
          return 0xffffffff;
        }
        if (*param_4 < *param_3) {
          return 0xffffffff;
        }
        return 0;
      }
    }
  }
  return 0xffffffff;
}


/* 0x80412600 */

undefined4
FUN_80412600(char *param_1,char *param_2,int *param_3,int *param_4,int param_5,int param_6)

{
  int iVar1;
  undefined4 uVar2;

  if (((param_1 == (char *)0x0) || (*param_1 == '\0')) ||
     (iVar1 = FUN_80558210(param_1,&DAT_808404e8), iVar1 == 0)) {
    uVar2 = 0;
    *param_3 = param_5;
    *param_4 = param_6;
  }
  else {
    iVar1 = FUN_805e4b90(param_1,0,0);
    *param_3 = iVar1;
    uVar2 = 0xffffffff;
    if ((param_5 <= *param_3) && (uVar2 = 0xffffffff, *param_3 <= param_6)) {
      if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
        uVar2 = 0;
        *param_4 = *param_3;
      }
      else {
        iVar1 = FUN_805e4b90(param_2,0,0);
        *param_4 = iVar1;
        uVar2 = 0xffffffff;
        if ((*param_3 <= *param_4) && (uVar2 = 0xffffffff, *param_4 <= param_6)) {
          uVar2 = 0;
        }
      }
    }
  }
  return uVar2;
}


/* 0x8041272c */

int FUN_8041272c(int param_1,int *param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint *puVar6;
  byte *pbVar7;
  byte *pbVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;

  pbVar8 = (byte *)*param_2;
  bVar1 = *pbVar8;
  while ((bVar1 != 0 && ((*pbVar8 < 0x30 || (0x39 < *pbVar8))))) {
    pbVar8 = pbVar8 + 1;
    bVar1 = *pbVar8;
  }
  iVar11 = 0;
  pbVar7 = pbVar8;
  if ((*pbVar8 != 0) && (0x2f < *pbVar8)) {
    while (*pbVar7 < 0x3a) {
      bVar1 = *pbVar7;
      pbVar7 = pbVar7 + 1;
      iVar11 = (uint)bVar1 + iVar11 * 10 + -0x30;
      if ((*pbVar7 == 0) || (*pbVar7 < 0x30)) break;
    }
  }
  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar5 = *(uint *)(*piVar4 + 0x5e0);
  if (-1 < (int)uVar5) {
    iVar10 = uVar5 * 8 + 0x6ec;
    do {
      if (*(int *)(*piVar4 + 0x5e4) < (int)uVar5) break;
      uVar2 = uVar5;
      if ((int)uVar5 < 0) {
        uVar2 = uVar5 + 0x1f;
      }
      if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar5 & 0x1f) & 1) != 0) {
        iVar3 = FUN_80558274(*piVar4 + iVar10,*param_2,(int)pbVar7 - *param_2);
        if (iVar3 == 0) {
          *param_2 = (int)pbVar7;
          return *(int *)(uVar5 * 8 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x28));
        }
      }
      uVar5 = uVar5 + 1;
      iVar10 = iVar10 + 8;
    } while (-1 < (int)uVar5);
  }
  *pbVar8 = 0;
  pcVar9 = (char *)*param_2;
  *param_2 = (int)pbVar7;
  if (*pcVar9 == '\0') {
    if (param_3 != (int *)0x0) {
      *param_3 = iVar11;
      return 0;
    }
  }
  else {
    if (DAT_80889c8c == 0) {
      return -1;
    }
    puVar6 = (uint *)&DAT_80889c8c;
    iVar10 = 0;
    do {
      iVar3 = FUN_80558210(*(undefined4 *)((int)&PTR_DAT_80889c94 + iVar10),pcVar9);
      if (iVar3 == 0) {
        iVar10 = 0;
        if (**(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24) < 0) {
          return -1;
        }
        iVar3 = 0;
        while (((piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4),
                *(char *)(*piVar4 + iVar10 + 0x8bc) == '\0' ||
                ((*(uint *)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24)) & *puVar6) == 0))
               || (*(int *)(iVar3 + *(int *)(*(int *)(*piVar4 + 0x1132c) + 0x24) + 4) != iVar11))) {
          iVar3 = iVar3 + 0x10;
          iVar10 = iVar10 + 1;
          if (*(int *)(iVar3 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                       0x24)) < 0) {
            return -1;
          }
        }
        return iVar10;
      }
      puVar6 = puVar6 + 3;
      iVar10 = iVar10 + 0xc;
    } while (*puVar6 != 0);
  }
  return -1;
}


/* 0x80412a5c */

int FUN_80412a5c(int param_1,undefined4 param_2,char *param_3,int *param_4,int *param_5,
                uint *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  char *local_res8 [2];
  int local_28;
  int local_24;

  *param_4 = 0;
  *param_5 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x14);
  *param_6 = 0;
  iVar2 = 0;
  if ((param_3 != (char *)0x0) && (iVar2 = 0, *param_3 != '\0')) {
    local_res8[0] = param_3;
    iVar3 = FUN_80558210(param_3,&DAT_808404ec);
    iVar2 = 0;
    if (iVar3 != 0) {
      iVar3 = FUN_80558210(local_res8[0],&DAT_808404f0);
      iVar2 = 0;
      if (iVar3 != 0) {
        if (DAT_80889c8c != 0) {
          iVar2 = 0;
          do {
            iVar3 = FUN_80558210(*(undefined4 *)((int)&PTR_DAT_80889c94 + iVar2),local_res8[0]);
            if (iVar3 == 0) {
              *param_6 = *(uint *)((int)&DAT_80889c8c + iVar2);
              return 0;
            }
            piVar1 = (int *)((int)&DAT_80889c98 + iVar2);
            iVar2 = iVar2 + 0xc;
          } while (*piVar1 != 0);
        }
        iVar3 = 0;
        if (DAT_80889b9c != 0) {
          puVar5 = (uint *)&DAT_80889b9c;
          iVar2 = 0;
          do {
            iVar4 = FUN_80558210(*(undefined4 *)((int)&PTR_DAT_80889ba4 + iVar2),local_res8[0]);
            if (iVar4 == 0) {
              iVar3 = iVar3 + 1;
              *param_6 = *param_6 | *puVar5;
            }
            puVar5 = puVar5 + 3;
            iVar2 = iVar2 + 0xc;
          } while (*puVar5 != 0);
        }
        iVar2 = 0;
        if (iVar3 == 0) {
          local_28 = -1;
          iVar2 = FUN_8041272c(param_1,local_res8,&local_28);
          *param_4 = iVar2;
          iVar2 = -1;
          if (-1 < *param_4) {
            if (*local_res8[0] == '\0') {
              if (local_28 < 0) {
LAB_80412d94:
                *param_5 = *param_4;
                return 0;
              }
              iVar3 = -1;
              iVar2 = 0;
              if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24))
              {
                iVar4 = 0;
                while (((*(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar2 + 0x8bc) == '\0' ||
                        ((*(uint *)(iVar4 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4)
                                                             + 0x1132c) + 0x24)) & 0xc400c5f) == 0))
                       || (iVar3 = iVar3 + 1, iVar3 != local_28))) {
                  iVar4 = iVar4 + 0x10;
                  iVar2 = iVar2 + 1;
                  if (*(int *)(iVar4 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                        0x1132c) + 0x24)) < 0) {
                    return -1;
                  }
                }
                *param_4 = iVar2;
                goto LAB_80412d94;
              }
            }
            else {
              if (*local_res8[0] != '-') {
                return -1;
              }
              local_24 = -1;
              local_res8[0] = local_res8[0] + 1;
              iVar2 = FUN_8041272c(param_1,local_res8,&local_24);
              *param_5 = iVar2;
              if (*param_5 < 0) {
                return -1;
              }
              if (*local_res8[0] != '\0') {
                return -1;
              }
              if (local_28 < 0) {
                if (local_24 < 0) {
                  return -(uint)(*param_5 < *param_4);
                }
                return -1;
              }
              if (local_24 < 0) {
                return -1;
              }
              if (local_24 < local_28) {
                return -1;
              }
              iVar3 = -1;
              iVar2 = 0;
              if (-1 < **(int **)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x24))
              {
                iVar4 = 0;
                do {
                  if ((*(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + iVar2 + 0x8bc) != '\0') &&
                     ((*(uint *)(iVar4 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                          0x1132c) + 0x24)) & 0xc400c5f) != 0)) {
                    iVar3 = iVar3 + 1;
                    if (iVar3 == local_28) {
                      *param_4 = iVar2;
                    }
                    if (iVar3 == local_24) {
                      *param_5 = iVar2;
                      return 0;
                    }
                  }
                  iVar4 = iVar4 + 0x10;
                  iVar2 = iVar2 + 1;
                } while (-1 < *(int *)(iVar4 + *(int *)(*(int *)(*(int *)(&DAT_80ae8600 +
                                                                         param_1 * 4) + 0x1132c) +
                                                       0x24)));
              }
            }
            iVar2 = -1;
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x80412ebc */

undefined4 FUN_80412ebc(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar1 = FUN_8040ff6c(param_2);
  if (iVar1 == 0) {
    *param_3 = 0;
    uVar2 = *param_3;
    while (uVar3 = 0xffffffff, uVar2 < 0x10001) {
      iVar1 = FUN_8059bcf0(param_1,*param_3);
      iVar4 = FUN_80558210(param_2,iVar1);
      if (iVar4 == 0) goto LAB_80412f00;
      iVar1 = FUN_80558210(param_2,iVar1 + 5);
      if (iVar1 == 0) {
        return 0;
      }
      *param_3 = *param_3 + 4;
      uVar2 = *param_3;
    }
  }
  else {
    uVar2 = FUN_8041006c(param_2);
    *param_3 = uVar2;
LAB_80412f00:
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x80412f98 */

undefined4 FUN_80412f98(int param_1,uint *param_2,char *param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStack_68 [63];
  undefined1 local_29;
  char *local_28;
  int local_24;

  if ((param_3 == (char *)0x0) || (*param_3 == '\0')) {
LAB_804131d4:
    uVar2 = 0xffffffff;
  }
  else {
    FUN_805e5570(auStack_68,param_3,0x40);
    uVar7 = 0xffffffff;
    local_29 = 0;
    local_24 = -1;
    local_28 = (char *)FUN_805e50d0(auStack_68,0x2e);
    if (local_28 != (char *)0x0) {
      if (param_4 == (uint *)0x0) goto LAB_804131d4;
      *local_28 = '\0';
      local_28 = local_28 + 1;
      uVar7 = FUN_8041272c(param_1,&local_28,&local_24);
      if ((int)uVar7 < 0) {
        return 0xffffffff;
      }
      if (*local_28 != '\0') {
        return 0xffffffff;
      }
    }
    uVar6 = 0;
    do {
      if ((((*(int *)(uVar6 * 4 +
                     *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) !=
             0) && (uVar6 < 0x207)) &&
          ((**(uint **)(uVar6 * 4 +
                       *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x1c)) &
           2) != 0)) &&
         (((iVar4 = FUN_80558210(auStack_68,(&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089afb8)[uVar6]),
           iVar4 == 0 ||
           (iVar4 = FUN_80558210(auStack_68,(&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[uVar6]),
           iVar4 == 0)) ||
          (((&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089ff30)[uVar6] != (undefined *)0x0 &&
           (iVar4 = FUN_80558210(auStack_68,(&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089ff30)[uVar6]),
           iVar4 == 0)))))) break;
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < 0x207);
    if (uVar6 == 0x207) {
      return 0xffffffff;
    }
    if (-1 < local_24) {
      uVar3 = *(uint *)(*(int *)(uVar6 * 4 +
                                *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                        0x1c)) + 0x18);
      iVar4 = -1;
      uVar7 = 0;
      while (uVar3 != 0) {
        uVar1 = uVar3 & 1;
        uVar3 = uVar3 >> 1;
        if ((uVar1 != 0) && (iVar4 = iVar4 + 1, iVar4 == local_24)) goto LAB_804131dc;
        uVar7 = uVar7 + 1;
      }
      if (iVar4 != local_24) {
        FUN_8055777c(s_ERROR__memory__s__d_is_not_valid_808404f4,
                     (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[uVar6]);
        goto LAB_804131d4;
      }
    }
LAB_804131dc:
    *param_2 = uVar6;
    if (param_4 != (uint *)0x0) {
      *param_4 = uVar7;
    }
    if (uVar7 == 0xffffffff) {
      uVar2 = 0;
    }
    else if (((0xe < uVar7) ||
             ((*(uint *)(*(int *)(uVar6 * 4 +
                                 *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                         + 0x1c)) + 0x18) & 1 << (uVar7 & 0x1f)) == 0)) ||
            (uVar2 = 0, *(char *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + uVar7 + 0x8bc) == '\0')) {
      if (uVar7 == 0xffffffff) {
        puVar5 = &DAT_8084055c;
      }
      else {
        puVar5 = (undefined *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + uVar7 * 8 + 0x980);
      }
      FUN_8055777c(s_ERROR__memory__s__s__block__d__i_8084052c,
                   (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[uVar6],puVar5,uVar7);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x804132e4 */

int FUN_804132e4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_80558210(param_3,&DAT_80840560);
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_2 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c)) + 0xc);
  }
  else {
    iVar1 = FUN_80558210(param_3,&DAT_80840564);
    if (iVar1 == 0) {
      iVar1 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48);
    }
    else {
      iVar1 = FUN_8041006c(param_3);
      if ((iVar1 < *(int *)(*(int *)(param_2 * 4 +
                                    *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) +
                                                     0x1132c) + 0x1c)) + 0xc)) ||
         (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x40 + 0xa48) < iVar1)) {
        FUN_8055777c(s_WARNING__index__d_out_of_range_f_80840568,iVar1,
                     (&PTR_s_ALTERNATE_EMIRROR_BITMAP_8089db8c)[param_2]);
      }
    }
  }
  return iVar1;
}


/* 0x80413444 */

undefined4 FUN_80413444(char *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined **ppuVar4;
  int iVar5;
  int iVar6;

  *param_2 = 0;
  do {
    if (*param_1 == '\0') {
      return 0;
    }
    iVar6 = 0;
    if (PTR_DAT_80840598 == (undefined *)0x0) {
      return 0xffffffff;
    }
    ppuVar4 = &PTR_DAT_80840598;
    iVar5 = 0;
    do {
      iVar1 = FUN_805e5490(*ppuVar4);
      iVar2 = FUN_80558274(param_1,*ppuVar4,iVar1);
      if ((iVar2 == 0) && ((pcVar3 = param_1 + iVar1, *pcVar3 == '\0' || (*pcVar3 == ',')))) {
        *param_2 = *param_2 | *(uint *)((int)&DAT_8084059c + iVar5);
        param_1 = pcVar3 + (*pcVar3 == ',');
        break;
      }
      ppuVar4 = ppuVar4 + 2;
      iVar5 = iVar5 + 8;
      iVar6 = iVar6 + 1;
    } while (*ppuVar4 != (undefined *)0x0);
    if ((&PTR_DAT_80840598)[iVar6 * 2] == (undefined *)0x0) {
      return 0xffffffff;
    }
  } while( true );
}


/* 0x80413564 */

void FUN_80413564(char *param_1,int param_2,uint param_3,int param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;

  bVar2 = true;
  if (param_2 < 0x50) {
    FUN_800ee044(s_Assertion_failed__bufsize_>__80__80840744);
  }
  *param_1 = '\0';
  iVar5 = 0;
  if (param_3 != 0) {
    puVar4 = &DAT_8084059c;
    do {
      if (*(int *)((int)&PTR_DAT_80840598 + iVar5) == 0) {
        return;
      }
      if (((param_4 != 0) || (iVar3 = FUN_8055bc8c(*puVar4), iVar3 == 1)) &&
         ((param_3 & *puVar4) == *puVar4)) {
        if (bVar2) {
          bVar2 = false;
        }
        else {
          *param_1 = ',';
          param_1 = param_1 + 1;
        }
        FUN_805e52d0(param_1,*(undefined4 *)((int)&PTR_DAT_80840598 + iVar5));
        cVar1 = *param_1;
        while (cVar1 != '\0') {
          param_1 = param_1 + 1;
          cVar1 = *param_1;
        }
        param_3 = param_3 & ~*puVar4;
      }
      puVar4 = puVar4 + 2;
      iVar5 = iVar5 + 8;
    } while (param_3 != 0);
  }
  return;
}


/* 0x8041368c */

uint FUN_8041368c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_70 [64];
  undefined4 local_30 [2];
  char local_28 [4];
  char local_24 [4];
  char local_20 [4];
  char local_1c [4];
  char local_18;
  char local_17;
  char local_16;

  local_30[0] = DAT_80840780;
  local_28 = (char  [4])s_bcmFieldQualifyTos_80840784._0_4_;
  local_24 = (char  [4])s_bcmFieldQualifyTos_80840784._4_4_;
  local_20 = (char  [4])s_bcmFieldQualifyTos_80840784._8_4_;
  local_1c = (char  [4])s_bcmFieldQualifyTos_80840784._12_4_;
  local_18 = s_bcmFieldQualifyTos_80840784[0x10];
  local_17 = s_bcmFieldQualifyTos_80840784[0x11];
  local_16 = s_bcmFieldQualifyTos_80840784[0x12];
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__qual_str____NU_80840798);
  }
  uVar1 = FUN_805e5490(param_1);
  if (uVar1 < 0x3f) {
    iVar2 = FUN_80558210(local_30,param_1);
    if (iVar2 != 0) {
      iVar2 = FUN_80558210(local_28,param_1);
      uVar1 = 0;
      if (iVar2 != 0) {
        while( true ) {
          FUN_804137f8(auStack_70,uVar1,0);
          iVar2 = FUN_80558210(auStack_70,param_1);
          if (iVar2 == 0) {
            return uVar1;
          }
          iVar2 = FUN_805e5490(s_bcmFieldQualify_808407d4);
          iVar2 = FUN_80558210(auStack_70 + iVar2,param_1);
          if (iVar2 == 0) break;
          uVar1 = uVar1 + 1;
          if (0x53 < uVar1) {
            return uVar1;
          }
        }
        return uVar1;
      }
    }
    uVar1 = 0x21;
  }
  else {
    uVar1 = 0x54;
  }
  return uVar1;
}


/* 0x804137f8 */

int FUN_804137f8(int param_1,uint param_2,int param_3)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined **ppuVar5;
  uint *puVar6;
  uint local_160 [84];

  puVar6 = local_160;
  ppuVar5 = &PTR_s_UserDefined0_806b2200;
  do {
    puVar1 = ppuVar5[1];
    puVar2 = ppuVar5[2];
    puVar3 = ppuVar5[3];
    *puVar6 = (uint)*ppuVar5;
    puVar6[1] = (uint)puVar1;
    puVar6[2] = (uint)puVar2;
    puVar6[3] = (uint)puVar3;
    ppuVar5 = ppuVar5 + 4;
    puVar6 = puVar6 + 4;
  } while (ppuVar5 != &PTR_s_Single_806b2350);
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__buf____NULL__f_80840bbc);
  }
  if (param_2 < 0x54) {
    if (param_3 == 0) {
      param_2 = local_160[param_2];
      pcVar4 = s_bcmFieldQualify_s_80840bf8;
    }
    else {
      param_2 = local_160[param_2];
      pcVar4 = &DAT_80840bf4;
    }
  }
  else {
    pcVar4 = s_invalid_qualifier_value___x_80840c0c;
  }
  FUN_805f2cf0(param_1,pcVar4,param_2);
  return param_1;
}


/* 0x804138ec */

int FUN_804138ec(char *param_1,undefined4 *param_2)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  int iVar9;
  undefined1 auStack_a68 [2608];
  undefined4 local_38;
  undefined4 local_34;
  char acStack_30 [10];
  char local_26 [6];

  iVar9 = 0;
  local_38 = DAT_80840c28;
  local_34 = DAT_80840c2c;
  if (param_1 == (char *)0x0) {
    FUN_800ee044(s_Assertion_failed__str____NULL__f_80840c30);
  }
  FUN_805e5050(param_2,0,0x2c);
  iVar3 = FUN_8040ff6c(param_1);
  if (iVar3 == 0) {
    iVar3 = FUN_805e5490(param_1);
    if (iVar3 < 0xa2d) {
      FUN_805e5570(auStack_a68,param_1,iVar3 + 1);
      iVar3 = FUN_805e5790(auStack_a68,&local_38);
      do {
        uVar5 = FUN_8041368c(iVar3);
        if (uVar5 != 0x54) {
          if (uVar5 < 2) {
            iVar9 = iVar9 + 1;
          }
          else {
            param_2[uVar5 >> 5] = param_2[uVar5 >> 5] | 1 << (uVar5 & 0x1f);
            iVar9 = iVar9 + 1;
          }
        }
        iVar3 = FUN_805e5790(0,&local_38);
      } while (iVar3 != 0);
    }
    else {
      iVar9 = 0;
    }
  }
  else {
    bVar1 = param_1[2];
    while (pcVar8 = param_1 + 1, (PTR_PTR_80916aa0[bVar1] & 0x40) != 0) {
      bVar1 = param_1[3];
      param_1 = pcVar8;
    }
    iVar9 = 0;
    do {
      local_26[0] = '\0';
      pcVar7 = local_26;
      if (acStack_30 + 2 < local_26) {
        do {
          pcVar6 = pcVar7;
          if (*pcVar8 == 'x') {
            pcVar6 = pcVar6 + -1;
            goto LAB_80413a00;
          }
          cVar2 = *pcVar8;
          pcVar7 = pcVar6 + -1;
          pcVar8 = pcVar8 + -1;
          *pcVar7 = cVar2;
        } while (acStack_30 + 2 < pcVar7);
        pcVar6 = pcVar6 + -2;
      }
      else {
        pcVar6 = acStack_30 + 9;
      }
LAB_80413a00:
      *pcVar6 = 'x';
      pcVar6[-1] = '0';
      uVar4 = FUN_8041006c();
      *param_2 = uVar4;
      param_2 = param_2 + 1;
      iVar9 = iVar9 + 1;
    } while ((*pcVar8 != 'x') && (iVar9 < 3));
    iVar9 = 1;
  }
  return iVar9;
}


/* 0x80413b04 */

undefined1 * FUN_80413b04(undefined1 *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint local_res4 [3];
  undefined4 in_stack_00000030;
  undefined1 auStack_38 [32];

  bVar1 = true;
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  local_res4[2] = param_4;
  if (param_1 == (undefined1 *)0x0) {
    FUN_800ee044(s_Assertion_failed__buf____NULL__f_80840c68);
  }
  uVar4 = 0;
  *param_1 = 0x7b;
  param_1[1] = 0;
  uVar2 = 0;
  do {
    if ((local_res4[uVar2] & 1 << (uVar4 & 0x1f)) != 0) {
      if (bVar1) {
        bVar1 = false;
      }
      else {
        uVar3 = FUN_805e5490(in_stack_00000030);
        FUN_805e54c0(param_1,in_stack_00000030,uVar3);
      }
      FUN_804137f8(auStack_38,uVar4,1);
      uVar3 = FUN_805e5490(auStack_38);
      FUN_805e54c0(param_1,auStack_38,uVar3);
    }
    uVar4 = uVar4 + 1;
    uVar2 = uVar4 >> 5;
  } while (uVar4 < 0x54);
  uVar3 = FUN_805e5490(&DAT_80840ca0);
  FUN_805e54c0(param_1,&DAT_80840ca4,uVar3);
  return param_1;
}


/* 0x80413c34 */

uint FUN_80413c34(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_50 [64];

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__act_str____NUL_80840ca8);
  }
  uVar1 = FUN_805e5490(param_1);
  uVar3 = 0;
  if (uVar1 < 0x3f) {
    do {
      FUN_80413cf8(auStack_50,uVar3,0);
      iVar2 = FUN_80558210(auStack_50,param_1);
      if (iVar2 == 0) {
        return uVar3;
      }
      iVar2 = FUN_805e5490(s_bcmFieldGroupMode_80840ce4);
      iVar2 = FUN_80558210(auStack_50 + iVar2,param_1);
      if (iVar2 == 0) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 4);
  }
  else {
    uVar3 = 4;
  }
  return uVar3;
}


/* 0x80413cf8 */

int FUN_80413cf8(int param_1,undefined *param_2,int param_3)

{
  char *pcVar1;
  undefined *local_28 [4];

  local_28[0] = PTR_s_Single_806b2350;
  local_28[1] = PTR_s_Double_806b2354;
  local_28[2] = PTR_s_Triple_806b2358;
  local_28[3] = PTR_DAT_806b235c;
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__buf____NULL__f_80840d18);
  }
  if (param_2 < (undefined *)0x4) {
    if (param_3 == 0) {
      param_2 = local_28[(int)param_2];
      pcVar1 = s_bcmFieldGroupMode_s_80840d54;
    }
    else {
      param_2 = local_28[(int)param_2];
      pcVar1 = &DAT_80840d50;
    }
  }
  else {
    pcVar1 = s_invalid_group_mode_value___x_80840d68;
  }
  FUN_805f2cf0(param_1,pcVar1,param_2);
  return param_1;
}


/* 0x80413dd8 */

uint FUN_80413dd8(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_50 [64];

  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__act_str____NUL_80840d88);
  }
  uVar1 = FUN_805e5490(param_1);
  uVar3 = 0;
  if (uVar1 < 0x3f) {
    do {
      FUN_80413e9c(auStack_50,uVar3,0);
      iVar2 = FUN_80558210(auStack_50,param_1);
      if (iVar2 == 0) {
        return uVar3;
      }
      iVar2 = FUN_805e5490(s_bcmFieldAction_80840dc4);
      iVar2 = FUN_80558210(auStack_50 + iVar2,param_1);
      if (iVar2 == 0) {
        return uVar3;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x46);
  }
  else {
    uVar3 = 0x46;
  }
  return uVar3;
}


/* 0x80413e9c */

int FUN_80413e9c(int param_1,uint param_2,int param_3)

{
  undefined **ppuVar1;
  uint *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  char *pcVar6;
  undefined **ppuVar7;
  uint *puVar8;
  uint local_128 [70];

  ppuVar1 = &PTR_s_CosQNew_806b2360;
  puVar2 = local_128;
  do {
    puVar8 = puVar2;
    ppuVar7 = ppuVar1;
    puVar3 = ppuVar7[1];
    puVar4 = ppuVar7[2];
    puVar5 = ppuVar7[3];
    *puVar8 = (uint)*ppuVar7;
    puVar8[1] = (uint)puVar3;
    puVar8[2] = (uint)puVar4;
    puVar8[3] = (uint)puVar5;
    ppuVar1 = ppuVar7 + 4;
    puVar2 = puVar8 + 4;
  } while (ppuVar7 + 4 != &PTR_s_GpDscpNew_806b2470);
  puVar3 = ppuVar7[5];
  puVar8[4] = (uint)PTR_s_GpDscpNew_806b2470;
  puVar8[5] = (uint)puVar3;
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__buf____NULL__f_808411d0);
  }
  if (param_2 < 0x46) {
    if (param_3 == 0) {
      param_2 = local_128[param_2];
      pcVar6 = s_bcmFieldAction_s_8084120c;
    }
    else {
      param_2 = local_128[param_2];
      pcVar6 = &DAT_80841208;
    }
  }
  else {
    pcVar6 = s_invalid_action_value___x_80841220;
  }
  FUN_805f2cf0(param_1,pcVar6,param_2);
  return param_1;
}


/* 0x80413f9c */

uint FUN_80413f9c(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined *local_a8 [8];
  undefined1 auStack_88 [56];
  undefined1 auStack_50 [56];

  local_a8[0] = PTR_DAT_806b2478;
  local_a8[1] = PTR_s_L2Mpls_806b247c;
  local_a8[2] = PTR_s_L3Mpls_806b2480;
  local_a8[3] = PTR_s_OtherMPLS_806b2484;
  local_a8[4] = PTR_s_IPTunnel_806b2488;
  local_a8[5] = PTR_s_IPGreTunnel_806b248c;
  local_a8[6] = PTR_s_IPUdpTunnel_806b2490;
  local_a8[7] = PTR_s_IPPimTunnel_806b2494;
  uVar1 = 8;
  if (param_1 != 0) {
    iVar2 = FUN_8040ff6c(param_1);
    uVar1 = 0;
    if (iVar2 == 0) {
      do {
        FUN_805e5050(auStack_88,0,0x32);
        FUN_805e5050(auStack_50,0,0x32);
        FUN_805e5570(auStack_88,local_a8[uVar1],0x31);
        iVar2 = FUN_80558210(auStack_88,param_1);
        if (iVar2 == 0) {
          return uVar1;
        }
        FUN_805e52d0(auStack_50,s_bcmFieldDecap_80841290);
        iVar2 = FUN_805e5490(s_bcmFieldDecap_808412a0);
        FUN_805e54c0(auStack_50,auStack_88,0x31 - iVar2);
        iVar2 = FUN_80558210(auStack_50,param_1);
        if (iVar2 == 0) {
          return uVar1;
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < 8);
    }
    else {
      uVar1 = FUN_8041006c(param_1);
    }
  }
  return uVar1;
}


/* 0x804140fc */

int FUN_804140fc(int param_1,undefined *param_2)

{
  char *pcVar1;
  undefined *local_30 [4];
  undefined *local_20;
  undefined *local_1c;
  undefined *local_18;
  undefined *local_14;

  local_30[0] = PTR_DAT_806b2498;
  local_30[1] = PTR_s_L2Mpls_806b249c;
  local_30[2] = PTR_s_L3Mpls_806b24a0;
  local_30[3] = PTR_s_OtherMPLS_806b24a4;
  local_20 = PTR_s_IPTunnel_806b24a8;
  local_1c = PTR_s_IPGreTunnel_806b24ac;
  local_18 = PTR_s_IPUdpTunnel_806b24b0;
  local_14 = PTR_s_IPPimTunnel_806b24b4;
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__buf____NULL__f_80841304);
  }
  if (param_2 < (undefined *)0x8) {
    param_2 = local_30[(int)param_2];
    pcVar1 = s_bcmFieldDecap_s_8084133c;
  }
  else {
    pcVar1 = s_invalid_decap_value___x_8084134c;
  }
  FUN_805f2cf0(param_1,pcVar1,param_2);
  return param_1;
}


/* 0x804141d4 */

uint FUN_804141d4(int param_1)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  undefined **ppuVar8;
  undefined4 *puVar9;
  undefined4 local_460 [222];
  undefined1 auStack_e8 [104];
  undefined1 auStack_80 [104];

  ppuVar1 = &PTR_s_HgHdrErrToCpu_806b24b8;
  puVar2 = local_460;
  do {
    puVar9 = puVar2;
    ppuVar8 = ppuVar1;
    puVar5 = ppuVar8[1];
    puVar6 = ppuVar8[2];
    puVar7 = ppuVar8[3];
    *puVar9 = *ppuVar8;
    puVar9[1] = puVar5;
    puVar9[2] = puVar6;
    puVar9[3] = puVar7;
    ppuVar1 = ppuVar8 + 4;
    puVar2 = puVar9 + 4;
  } while (ppuVar8 + 4 != &PTR_s_HgHdrIpMcastFlood_806b2828);
  puVar5 = ppuVar8[5];
  puVar9[4] = PTR_s_HgHdrIpMcastFlood_806b2828;
  puVar9[5] = puVar5;
  if (param_1 == 0) {
    uVar3 = 0xde;
  }
  else {
    iVar4 = FUN_8040ff6c(param_1);
    uVar3 = 0;
    if (iVar4 == 0) {
      do {
        FUN_805e5050(auStack_e8,0,100);
        FUN_805e5050(auStack_80,0,100);
        FUN_805e5570(auStack_e8,local_460[uVar3],99);
        iVar4 = FUN_80558210(auStack_e8,param_1);
        if (iVar4 == 0) {
          return uVar3;
        }
        FUN_805e52d0(auStack_80,s_bcmSwitch_808424b8);
        iVar4 = FUN_805e5490(s_bcmSwitch_808424c4);
        FUN_805e54c0(auStack_80,auStack_e8,99 - iVar4);
        iVar4 = FUN_80558210(auStack_80,param_1);
        if (iVar4 == 0) {
          return uVar3;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0xde);
    }
    else {
      uVar3 = FUN_8041006c(param_1);
    }
  }
  return uVar3;
}


/* 0x8041433c */

int FUN_8041433c(int param_1,uint param_2)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  undefined4 local_388 [222];

  ppuVar1 = &PTR_s_HgHdrErrToCpu_806b2830;
  puVar2 = local_388;
  do {
    puVar7 = puVar2;
    ppuVar6 = ppuVar1;
    puVar3 = ppuVar6[1];
    puVar4 = ppuVar6[2];
    puVar5 = ppuVar6[3];
    *puVar7 = *ppuVar6;
    puVar7[1] = puVar3;
    puVar7[2] = puVar4;
    puVar7[3] = puVar5;
    ppuVar1 = ppuVar6 + 4;
    puVar2 = puVar7 + 4;
  } while (ppuVar6 + 4 != &PTR_s_HgHdrIpMcastFlood_806b2ba0);
  puVar3 = ppuVar6[5];
  puVar7[4] = PTR_s_HgHdrIpMcastFlood_806b2ba0;
  puVar7[5] = puVar3;
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__buf____NULL__f_80843624);
  }
  if (param_2 < 0xde) {
    FUN_805f2cf0(param_1,&DAT_8084365c,s_bcmSwitch_80843664,local_388[param_2]);
  }
  else {
    FUN_805f2cf0(param_1,s_invalid_control_value___x_80843670,param_2);
  }
  return param_1;
}


/* 0x80414498 */

void FUN_80414498(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 0x18;
  uVar1 = FUN_80558b34();
  uVar3 = (uint)param_1 & 3;
  if (uVar3 != 0) {
    while (uVar3 != 0 && 0 < param_2) {
      *(char *)param_1 = (char)(uVar1 >> (uVar2 & 0x1f));
      param_1 = (uint *)((int)param_1 + 1);
      uVar2 = uVar2 - 8;
      param_2 = param_2 + -1;
      uVar3 = (uint)param_1 & 3;
    }
  }
  for (; 3 < param_2; param_2 = param_2 + -4) {
    uVar1 = FUN_80558b34(uVar1);
    *param_1 = uVar1;
    param_1 = param_1 + 1;
  }
  uVar3 = FUN_80558b34(uVar1);
  for (; 0 < param_2; param_2 = param_2 + -1) {
    *(char *)param_1 = (char)(uVar3 >> (uVar2 & 0x1f));
    param_1 = (uint *)((int)param_1 + 1);
    if (uVar2 == 0) {
      uVar2 = 0x18;
      uVar3 = FUN_80558b34();
    }
    uVar2 = uVar2 - 8;
  }
  return;
}


/* 0x80414580 */

uint FUN_80414580(uint *param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = (uint)param_1 & 3;
  uVar3 = 0x18;
  if (uVar2 == 0) {
    for (; 3 < param_2; param_2 = param_2 + -4) {
      *param_1 = param_3;
      param_1 = param_1 + 1;
      param_3 = param_3 + param_4;
    }
  }
  else {
    iVar4 = uVar2 * 8;
    iVar1 = uVar2 * -8;
    while (uVar2 != 0 && 0 < param_2) {
      *(char *)param_1 = (char)(param_3 >> (uVar3 & 0x1f));
      param_1 = (uint *)((int)param_1 + 1);
      uVar3 = uVar3 - 8;
      param_2 = param_2 + -1;
      uVar2 = (uint)param_1 & 3;
    }
    for (; 3 < param_2; param_2 = param_2 + -4) {
      uVar2 = param_3 << (iVar1 + 0x20U & 0x1f);
      param_3 = param_3 + param_4;
      *param_1 = uVar2 | param_3 >> iVar4;
      param_1 = param_1 + 1;
    }
  }
  for (; 0 < param_2; param_2 = param_2 + -1) {
    *(char *)param_1 = (char)(param_3 >> (uVar3 & 0x1f));
    param_1 = (uint *)((int)param_1 + 1);
    if (uVar3 == 0) {
      param_3 = param_3 + param_4;
      uVar3 = 0x20;
    }
    uVar3 = uVar3 - 8;
  }
  return param_3;
}


/* 0x8041472c */

void FUN_8041472c(undefined4 param_1,int *param_2,int param_3)

{
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  char *pcVar15;
  undefined1 auStack_d8 [24];
  undefined1 auStack_c0 [24];
  undefined1 auStack_a8 [24];
  undefined1 local_90 [104];

  bVar1 = true;
  FUN_8055d8c4(s_Packet_dump___p__Data_in__d_bloc_8084368c,param_2,*(undefined1 *)(param_2 + 1));
  iVar11 = 0;
  iVar10 = 0;
  if (*(char *)(param_2 + 1) != '\0') {
    do {
      puVar8 = &DAT_808436c8;
      if (bVar1) {
        puVar8 = &DAT_808436c4;
      }
      puVar3 = (undefined4 *)(iVar11 * 8 + *param_2);
      FUN_80559aac(local_90 + iVar10,s__s_0x_p___d__808436b4,puVar8,*puVar3,puVar3[1]);
      iVar10 = FUN_805e5490(local_90);
      bVar1 = (iVar11 + 1U & 3) == 0;
      if (bVar1) {
        FUN_8055d8c4(s__s_808436cc,local_90);
        iVar10 = 0;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)(uint)*(byte *)(param_2 + 1));
  }
  if (!bVar1) {
    FUN_8055d8c4(s__s_808436d4,local_90);
  }
  local_90[0] = 0;
  puVar8 = (undefined *)0x80843720;
  if ((param_2[0x13] & 0x10U) != 0) {
    puVar8 = &DAT_8084371c;
  }
  if ((param_2[0x13] & 0x10U) == 0) {
    cVar2 = *(char *)(param_2 + 2);
  }
  else {
    cVar2 = *(char *)((int)param_2 + 9);
  }
  FUN_8055d8c4(s_unit__d___s__d__sm__d__dp__d__dm_808436dc,*(undefined1 *)((int)param_2 + 5),puVar8,
               (int)cVar2,*(undefined1 *)((int)param_2 + 10),*(undefined1 *)((int)param_2 + 0xb),
               *(undefined1 *)(param_2 + 3),*(undefined1 *)((int)param_2 + 6),
               *(undefined1 *)((int)param_2 + 7));
  FUN_8055d8c4(s_opcode_0x_x__base_len__d__tot_le_80843724,*(undefined1 *)((int)param_2 + 0xd),
               *(undefined2 *)((int)param_2 + 0xe),*(undefined2 *)(param_2 + 4));
  uVar4 = FUN_8055b810(param_2[5],param_2[6],auStack_d8);
  uVar5 = FUN_8055b810(param_2[7],param_2[8],auStack_c0);
  uVar6 = FUN_8055b810(param_2[9],param_2[10],auStack_a8);
  FUN_8055d8c4(s_tx_pbm__s__upbm__s__l3pbm__s_80843750,uVar4,uVar5,uVar6);
  if (*(char *)((int)param_2 + 0x37) == '\0') {
    pcVar15 = s_Tagged_808437b0;
  }
  else {
    pcVar15 = s_Untagged_808437a4;
  }
  iVar10 = 0;
  FUN_8055d8c4(s_rx_reason_0x_x__rx_port__d__rx_c_80843770,param_2[0xc],
               *(undefined1 *)((int)param_2 + 0x35),*(undefined1 *)((int)param_2 + 0x36),pcVar15);
  if ((param_2[0x13] & 1U) != 0) {
    FUN_80559aac(local_90,s_hg_hdr_808437b8);
    iVar10 = FUN_805e5490(local_90);
  }
  if ((param_2[0x13] & 2U) != 0) {
    FUN_80559aac(local_90 + iVar10,s_sl_tag_808437c0);
    iVar10 = FUN_805e5490(local_90);
  }
  if ((param_2[0x13] & 4U) != 0) {
    FUN_80559aac(local_90 + iVar10,s_no_vtag_808437c8);
    FUN_805e5490(local_90);
  }
  FUN_8055d8c4(s_flags__>_s_808437d4,local_90);
  iVar10 = 0;
  if ((param_2[0x13] & 0x10U) != 0) {
    FUN_80559aac(local_90,s_crc_alloc_808437e4);
    iVar10 = FUN_805e5490(local_90);
  }
  if ((param_2[0x13] & 0x20U) != 0) {
    FUN_80559aac(local_90 + iVar10,s_crc_regen_808437f0);
    iVar10 = FUN_805e5490(local_90);
  }
  if ((param_2[0x13] & 0x40U) != 0) {
    FUN_80559aac(local_90 + iVar10,s_crc_force_error_808437fc);
    FUN_805e5490(local_90);
  }
  FUN_8055d8c4(s_tx_flags__>_s_80843810,local_90);
  iVar10 = 0;
  if ((param_2[0x13] & 0x1000000U) != 0) {
    FUN_80559aac(local_90,s_crc_strip_80843824);
    iVar10 = FUN_805e5490(local_90);
  }
  if ((param_2[0x13] & 4U) != 0) {
    FUN_80559aac(local_90 + iVar10,s_vtag_strip_80843830);
    FUN_805e5490(local_90);
  }
  FUN_8055d8c4(s_rx_flags__>_s_8084383c,local_90);
  FUN_8055d8c4(s_dma_chan__d__adr_pkt_data__p__id_80843850,(int)*(char *)(param_2 + 0x15),
               param_2 + 0x16,(int)*(char *)(param_2 + 0x1a),param_2[0x19]);
  FUN_8055d8c4(s_hghdr__0x_08x_08x_08x__sltag_0x__80843880,param_2[0x1e],param_2[0x1f],param_2[0x20]
               ,param_2[0x25],param_2[0x26]);
  iVar10 = 0;
  if (param_3 != 0) {
    iVar11 = 0;
    uVar12 = 0;
    if (*(char *)(param_2 + 1) != '\0') {
      iVar14 = 0;
      do {
        iVar7 = *param_2;
        iVar9 = 0;
        uVar13 = uVar12;
        if (0 < *(int *)(iVar14 + iVar7 + 4)) {
          do {
            uVar12 = uVar13 + 1;
            puVar8 = &DAT_808438bc;
            if ((uVar12 & 3) == 0) {
              puVar8 = &DAT_808438b8;
            }
            FUN_80559aac(local_90 + iVar10,s__02x_s_808438b0,
                         *(undefined1 *)(*(int *)(iVar14 + iVar7) + iVar9),puVar8);
            iVar10 = FUN_805e5490(local_90);
            if ((uVar12 & 0xf) == 0) {
              FUN_8055d8c4(s_data__04d____s_808438c0,uVar13 - 0xf,local_90);
              iVar10 = 0;
            }
            if ((int)(uint)*(ushort *)((int)param_2 + 0xe) <= (int)uVar12) goto LAB_80414c38;
            iVar7 = *param_2;
            iVar9 = iVar9 + 1;
            uVar13 = uVar12;
          } while (iVar9 < *(int *)(iVar14 + iVar7 + 4));
        }
        iVar11 = iVar11 + 1;
        iVar14 = iVar14 + 8;
      } while (iVar11 < (int)(uint)*(byte *)(param_2 + 1));
    }
LAB_80414c38:
    if ((uVar12 & 0xf) != 0) {
      if ((int)uVar12 < 0) {
        uVar12 = uVar12 + 0xf;
      }
      FUN_8055d8c4(s_data__04d____s_808438d4,((int)uVar12 >> 4) << 4,local_90);
    }
  }
  return;
}


/* 0x80414c90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80414c90(void)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;

  iVar3 = 1;
  if (1 < _DAT_80844a7c) {
    ppuVar2 = &PTR_DAT_80843ac8;
    iVar4 = 0;
    do {
      iVar1 = FUN_80558210(*ppuVar2,*(undefined4 *)((int)&PTR_DAT_80843ab8 + iVar4));
      if (iVar1 < 1) {
        FUN_8055777c(s_GWARNING__bcm_esw_command__s_not_80844a7f + 1,*ppuVar2);
      }
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < _DAT_80844a7c);
  }
  iVar3 = 1;
  if (1 < DAT_80843ab4) {
    ppuVar2 = &PTR_DAT_808439b8;
    iVar4 = 0;
    do {
      iVar1 = FUN_80558210(*ppuVar2,*(undefined4 *)((int)&PTR_DAT_808439a8 + iVar4));
      if (iVar1 < 1) {
        FUN_8055777c(s_WARNING__bcm_common_command__s_n_80844ab0,*ppuVar2);
      }
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x10;
    } while (iVar3 < DAT_80843ab4);
  }
  FUN_80414da4(1);
  return;
}


/* 0x80414da4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80414da4(int param_1)

{
  if (param_1 != _DAT_8091dba8) {
    _DAT_8091dbb0 = &PTR_DAT_80843ab8;
    _DAT_8091dbac = _DAT_80844a7c;
    _DAT_8091dba8 = param_1;
  }
  return;
}


/* 0x80414df4 */

undefined4 FUN_80414df4(undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = *param_2;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    FUN_80557f90(s__s__Subcommand_required_80844ae4,uVar3);
    uVar3 = 0xfffffffe;
  }
  else {
    iVar2 = FUN_8041fb4c(iVar1,param_3,0x10);
    if (iVar2 == 0) {
      FUN_80557f90(s__s__Unknown_subcommand__s_80844b00,uVar3,iVar1);
      uVar3 = 0xfffffffe;
    }
    else {
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[param_2[0x802] + 1];
      }
      if ((iVar1 == 0) || (iVar1 = thunk_FUN_805e5124(iVar1,&DAT_80844b1c), iVar1 != 0)) {
        uVar3 = (**(code **)(iVar2 + 4))(param_1,param_2);
      }
      else {
        if ((int)param_2[0x802] < (int)param_2[0x801]) {
          param_2[0x802] = param_2[0x802] + 1;
        }
        if (*(int *)(iVar2 + 8) != 0) {
          FUN_80557f90(s_Usage___s_80844b20,*(undefined4 *)(iVar2 + 8));
        }
        uVar3 = 0;
        if (*(int *)(iVar2 + 0xc) != 0) {
          FUN_80557f90(s_Help____s_80844b2c,*(undefined4 *)(iVar2 + 0xc));
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}


/* 0x80414f90 */

undefined4 FUN_80414f90(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  int *piVar7;
  uint local_28;
  uint local_24;

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  piVar7 = (int *)(&DAT_80ae8600 + param_1 * 4);
  if (*(int *)(*piVar7 + 8) == 0xd) {
    uVar2 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_80844b98;
  }
  else if (*(int *)(*piVar7 + 8) == 0xf) {
    uVar2 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_80844bb8;
  }
  else if (*(int *)(*piVar7 + 8) == 0xe) {
    uVar2 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_80844bd8;
  }
  else if (*(int *)(*piVar7 + 8) == 0x14) {
    uVar2 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_80844bf8;
  }
  else {
    if (*(int *)(*piVar7 + 8) != 0x13) {
      iVar3 = FUN_8040d690(*param_2,param_1);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      if (iVar1 == 0) {
        return 0xfffffffe;
      }
      iVar1 = FUN_8041006c(iVar1);
      if (iVar1 < *(int *)(*(int *)(*(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c) + 0x494) + 0xc) ||
          *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x5388) < iVar1) {
        FUN_8055777c(s_ERROR__Cell_number_out_of_range___80844c38);
        return 0xffffffff;
      }
      iVar3 = FUN_80598374(param_1,0x125,0xffffffff,iVar1,&local_28);
      if (-1 < iVar3) {
        FUN_8055777c(s_CELL_0x_x___80844c84,iVar1);
        FUN_8055777c(s_CPU_opcode_0x_x_80844c94,local_28 & 0xf);
        FUN_8055777c(s_Next_cell_length_0x_x_80844cb4,local_28 >> 4 & 3);
        FUN_8055777c(s_Purge_flag_0x_x_80844cd4,local_28 >> 6 & 1);
        FUN_8055777c(s_Router_help_bits_0x_x_80844cf4,local_28 >> 7 & 3);
        FUN_8055777c(s_Packet_timestamp_0x_x_80844d14,local_28 >> 9 & 0x3fff);
        FUN_8055777c(s_IPX_flag_0x_x_80844d34,local_28 >> 0x17 & 1);
        FUN_8055777c(s_IP_flag_0x_x_80844d54,local_28._0_1_ & 1);
        FUN_8055777c(s_Packet_source_port_0x_x_80844d74,local_28 >> 0x19 & 0x1f);
        FUN_8055777c(s_Next_Cell_Pointer_0x_x_80844d94,(local_28 >> 0x1f) << 1 | local_24 & 0x7fff);
        FUN_8055777c(s_CRC_regen_bits_0x_x_80844db4,local_24 >> 0xf & 3);
        FUN_8055777c(s_Bytes_in_this_cell_0x_x_80844dd4,local_24 >> 0x11 & 0x7f);
        FUN_8055777c(s_Copies_of_this_cell_0x_x_80844df4,local_24._0_1_ & 0x1f);
        FUN_8055777c(s_Bcast_or_mcast_flag_0x_x_80844e14,local_24 >> 0x1d & 1);
        FUN_8055777c(s_Last_cell_flag_0x_x_80844e34,local_24 >> 0x1e & 1);
        FUN_8055777c(s_First_cell_flag_0x_x_80844e54,local_24 >> 0x1f);
        return 0;
      }
      if (iVar3 + 0x12U < 0x13) {
        ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar5 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s_ERROR__Memory_read_failed___s_80844c64,*ppuVar5);
      return 0xffffffff;
    }
    uVar2 = FUN_8055dc08(param_1);
    uVar6 = *param_2;
    pcVar4 = s__s__command_unsupported_on__s_80844c18;
  }
  FUN_8055d918(0x200000,pcVar4,uVar6,uVar2);
  param_2[0x802] = param_2[0x801];
  return 0;
}


/* 0x80415394 */

/* WARNING: Removing unreachable block (ram,0x80415430) */
/* WARNING: Removing unreachable block (ram,0x80415508) */

undefined4 FUN_80415394(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined **ppuVar5;
  int *piVar6;
  uint uVar7;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  uVar3 = 0xffffffff;
  if (iVar2 != 0) {
    if (iVar1 == 0) {
      uVar3 = 0xfffffffe;
    }
    else {
      piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar7 = *(uint *)(*piVar6 + 0x1230) / 0x400;
      FUN_8055777c(s_NOTE__Assuming_slot_size_is_0x_x_80844ecc,0x400,uVar7);
      iVar1 = FUN_8041006c(iVar1);
      if (iVar1 < 0 || (int)uVar7 <= iVar1) {
        FUN_8055777c(s_ERROR__Slot_number_out_of_range___80844f08,0,uVar7 - 1);
        uVar3 = 0xffffffff;
      }
      else {
        if (*(short *)(*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x198) + 0x24) !=
            0x10) {
          FUN_800ee044(s_Assertion_failed__soc_mem_entry__80844f34,0);
        }
        uVar7 = (uint)*(ushort *)
                       (*(int *)(*(int *)(*(int *)(*piVar6 + 0x1132c) + 0x1c) + 0x198) + 0x24);
        if (uVar7 == 0) {
          trap(0x1c00);
        }
        iVar2 = iVar1 * (0x400 / uVar7);
        iVar4 = FUN_80598374(param_1,0x66,0xffffffff,iVar2,&local_28);
        if (iVar4 < 0) {
          if (iVar4 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar4;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_ERROR__Memory_read_failed___s_80844f90,*ppuVar5);
          uVar3 = 0xffffffff;
        }
        else {
          FUN_8055777c(s_SLOT_0x_x__GBP_ADDR_0x_x__GBP_IN_80844fb0,iVar1,iVar1 << 10,iVar2);
          FUN_8055777c(s_Packet_timestamp_0x_x_80844fdc,local_28 & 0x3fff);
          FUN_8055777c(s_IPX_flag_0x_x_80844ffc,local_28 >> 0xe & 1);
          FUN_8055777c(s_IP_flag_0x_x_8084501c,local_28 >> 0xf & 1);
          FUN_8055777c(s_Bcast_or_mcast_flag_0x_x_8084503c,local_28._0_2_ & 1);
          FUN_8055777c(s_Router_help_bits_0x_x_8084505c,local_28 >> 0x11 & 3);
          FUN_8055777c(s_Cell_length_0x_x_8084507c,local_28 >> 0x13 & 0x3f);
          FUN_8055777c(s_CRC_regen_bits_0x_x_8084509c,local_28 >> 0x19 & 3);
          FUN_8055777c(s_Last_cell_flag_0x_x_808450bc,local_28 >> 0x1b & 1);
          FUN_8055777c(s_First_cell_flag_0x_x_808450dc,local_28 >> 0x1c & 1);
          FUN_8055777c(s_Purge_flag_0x_x_808450fc,local_28 >> 0x1d & 1);
          FUN_8055777c(s_Next_cell_length_0x_x_8084511c,local_28 >> 0x1e);
          FUN_8055777c(s_CPU_opcode_0x_x_8084513c,local_24 & 0xf);
          FUN_8055777c(s_Slot_size_0x_x_8084515c,local_24 >> 5 & 0x3f);
          FUN_8055777c(s_Copy_count_0x_x_8084517c,local_24 >> 0xb & 0x1f);
          FUN_8055777c(s_Next_slot_pointer_0x_x_8084519c,local_24._0_2_);
          FUN_8055777c(s_Packet_source_port_0x_x_808451bc,local_20 >> 1 & 0x1f);
          FUN_8055777c(s_Last_slot_in_chain_0x_x_808451dc,local_20 & 1);
          FUN_8055777c(s_Slot_checksum_0x_05x_08x_808451fc,local_1c >> 0xd,
                       local_1c << 0x13 | local_20 >> 0xd);
          uVar3 = 0;
        }
      }
    }
  }
  return uVar3;
}


/* 0x80415770 */

undefined4 FUN_80415770(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  FUN_8055777c(s_Monitoring_Backpressure_discard_m_80845294);
  iVar1 = 0;
  do {
    do {
      iVar2 = *(int *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x154);
    } while (iVar2 == iVar1);
    FUN_8055777c(s_CMIC_Bkp_Register___0x_x_808452c0,iVar2);
    FUN_8040dd94(param_1,s_getreg_gcccount_808452dc);
    iVar1 = iVar2;
  } while( true );
}


/* 0x8041581c */

void FUN_8041581c(int *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int local_30 [2];

  iVar8 = *param_1;
  if (DAT_808453c4 != 0) {
    piVar11 = (int *)(&DAT_80ae8600 + iVar8 * 4);
    do {
      uVar7 = *(uint *)(*piVar11 + 0x558);
      iVar10 = 0;
      iVar9 = 0;
      while( true ) {
        if (((int)uVar7 < 0) || (*(int *)(*piVar11 + 0x55c) < (int)uVar7)) goto LAB_804159a8;
        uVar1 = uVar7;
        if ((int)uVar7 < 0) {
          uVar1 = uVar7 + 0x1f;
        }
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar11 + 0x560) >> (uVar7 & 0x1f) & 1) != 0) break;
LAB_804159a0:
        uVar7 = uVar7 + 1;
      }
      uVar2 = FUN_805a09a8(iVar8,0x349,uVar7,0);
      iVar3 = FUN_8059ef3c(iVar8,uVar2,local_30);
      if (iVar3 < 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        puVar6 = *ppuVar5;
        pcVar4 = s_Error_Reading_GCCcount_for_port___808453c8;
      }
      else {
        iVar9 = iVar9 + local_30[0];
        uVar2 = FUN_805a09a8(iVar8,0x64d,uVar7,0);
        iVar3 = FUN_8059ef3c(iVar8,uVar2,local_30);
        if (-1 < iVar3) {
          iVar10 = iVar10 + local_30[0];
          goto LAB_804159a0;
        }
        if (iVar3 + 0x12U < 0x13) {
          ppuVar5 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar5 = &PTR_s_Unknown_error_8088833c;
        }
        puVar6 = *ppuVar5;
        pcVar4 = s_Error_Reading_LCCcount_for_port___808453f0;
      }
      FUN_8055777c(pcVar4,uVar7,puVar6);
LAB_804159a8:
      FUN_8055777c(s_Sum_of_LCCcounts____u__Sum_of_GC_80845418,iVar10,iVar9,iVar10 + iVar9);
      FUN_8055a6f0(DAT_808453c0);
    } while (DAT_808453c4 != 0);
  }
  DAT_808453c0 = 0;
  FUN_8055a690(0);
  return;
}


/* 0x80415a20 */

undefined4 FUN_80415a20(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10 [2];

  if (*(int *)(param_2 + 0x2008) < *(int *)(param_2 + 0x2004)) {
    iVar1 = *(int *)(param_2 + 0x2008);
    *(int *)(param_2 + 0x2008) = iVar1 + 1;
    iVar1 = *(int *)(iVar1 * 4 + param_2 + 4);
  }
  else {
    iVar1 = 0;
  }
  local_10[0] = param_1;
  if (iVar1 == 0) {
    if (DAT_808453c4 == 0) {
      FUN_8055777c(s_buffmon_is_not_running_808454f8);
      uVar2 = 0;
    }
    else {
      FUN_8055777c(s_buffmon_is_running_at_an_interva_808454cc,DAT_808453c0);
      uVar2 = 0;
    }
  }
  else {
    iVar1 = FUN_8041006c();
    if (iVar1 < 1) {
      DAT_808453c4 = 0;
      uVar2 = 0;
    }
    else if (DAT_808453c4 == 0) {
      DAT_808453c4 = 1;
      DAT_808453c0 = iVar1;
      iVar1 = FUN_8055a500(s_buffmonThread_80845494,0x4000,0x32,FUN_8041581c,local_10);
      uVar2 = 0;
      if (iVar1 == -1) {
        FUN_8055777c(s_buffmon_thread_could_not_be_star_808454a4);
        uVar2 = 0xffffffff;
      }
    }
    else {
      if (DAT_808453c0 < 1) {
        FUN_800ee044(s_Assertion_failed__buffMonInterva_80845454);
      }
      uVar2 = 0;
      DAT_808453c0 = iVar1;
    }
  }
  return uVar2;
}


/* 0x80415b90 */

undefined4 FUN_80415b90(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar4 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar4 = param_2[0x802];
    param_2[0x802] = iVar4 + 1;
    iVar4 = param_2[iVar4 + 1];
  }
  uVar5 = 5;
  iVar2 = FUN_8040d690(*param_2,param_1);
  uVar3 = 0xffffffff;
  if (iVar2 != 0) {
    if (iVar1 != 0) {
      uVar3 = FUN_805e5490(iVar1);
      iVar2 = FUN_80558274(iVar1,&DAT_8084ba60,uVar3);
      if (iVar2 != 0) {
        uVar3 = FUN_805e5490(iVar1);
        iVar2 = FUN_80558274(iVar1,s_watch_8084ba68,uVar3);
        if (iVar2 == 0) {
          if (iVar4 != 0) {
            uVar5 = FUN_8041006c(iVar4);
          }
          uVar3 = 1;
        }
        else {
          uVar5 = FUN_805e5490(iVar1);
          iVar1 = FUN_80558274(iVar1,s_nowatch_8084ba70,uVar5);
          if (iVar1 != 0) {
            return 0xfffffffe;
          }
          uVar3 = 0;
          uVar5 = 0;
        }
        FUN_805b645c(param_1,uVar3,uVar5);
        return 0;
      }
    }
    FUN_805b652c(param_1);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x80415d04 */

undefined4 FUN_80415d04(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined **ppuVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 local_30;
  undefined1 local_2c [12];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar7 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar7 = param_2[0x802];
    param_2[0x802] = iVar7 + 1;
    iVar7 = param_2[iVar7 + 1];
  }
  iVar8 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar8 = param_2[0x802];
    param_2[0x802] = iVar8 + 1;
    iVar8 = param_2[iVar8 + 1];
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0xfffffffe;
    if (iVar1 != 0 && iVar7 != 0) {
      if (iVar8 != 0) {
        iVar2 = FUN_8046cce8(param_1,s_nvram0_8084bb40,0,0);
        if (iVar2 < 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s__cannot_open_I2C_device__s____8084bb48,*param_2,s_nvram0_8084bb6c,
                       *ppuVar5);
          return 0xffffffff;
        }
        uVar3 = FUN_805b5808(param_1,iVar2);
        FUN_8055777c(s__s__using_device__s_8084bb74,*param_2,uVar3);
        uVar3 = FUN_8041006c(iVar7);
        local_30 = FUN_8041006c(iVar8);
        iVar7 = FUN_80558274(iVar1,&DAT_8084bb8c,1);
        if (iVar7 != 0) {
          iVar1 = FUN_80558274(iVar1,&DAT_8084bc08,1);
          if (iVar1 != 0) {
            return 0xfffffffe;
          }
          local_2c[0] = (undefined1)local_30;
          iVar1 = FUN_8046ce64(param_1,iVar2,uVar3,local_2c,1);
          if (-1 < iVar1) {
            return 0;
          }
          if (iVar1 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_ERROR__write_of_byte_at_0x_x_fai_8084bc0c,uVar3,*ppuVar5);
          return 0;
        }
        puVar4 = (undefined1 *)FUN_80559af0(local_30,s_cmd_nvram_8084bb90);
        if (puVar4 != (undefined1 *)0x0) {
          FUN_8055777c(s_Reading__d_bytes_at_address_0x_x_8084bb9c,local_30,uVar3);
          iVar1 = FUN_8046cd94(param_1,iVar2,uVar3,puVar4,&local_30);
          if (iVar1 < 0) {
            uVar3 = FUN_8041006c(iVar8);
            if (iVar1 + 0x12U < 0x13) {
              ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar5 = &PTR_s_Unknown_error_8088833c;
            }
            FUN_8055777c(s_ERROR__read_of__d_bytes_failed___8084bbc0,uVar3,*ppuVar5);
          }
          uVar6 = 0;
          if (local_30 != 0) {
            do {
              FUN_8055777c(s_0x_02x_8084bbe4,*puVar4);
              if ((uVar6 < local_30 - 1) && ((uVar6 & 7) == 7)) {
                FUN_8055777c(&DAT_8084bbec);
              }
              uVar6 = uVar6 + 1;
              puVar4 = puVar4 + 1;
            } while (uVar6 < local_30);
          }
          FUN_8055777c(s_Read__d_bytes_total_8084bbf0,local_30);
          return 0;
        }
      }
      uVar3 = 0xfffffffe;
    }
  }
  return uVar3;
}


/* 0x80416088 */

undefined4 FUN_80416088(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined1 auStack_38 [32];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar6 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar6 = param_2[0x802];
    param_2[0x802] = iVar6 + 1;
    iVar6 = param_2[iVar6 + 1];
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0xfffffffe;
    if (iVar1 != 0 && iVar6 != 0) {
      uVar4 = FUN_8041006c(iVar6);
      uVar3 = FUN_805e5490(iVar1);
      iVar1 = FUN_80558274(iVar1,s_samples_8084bcdc,uVar3);
      if (iVar1 == 0) {
        uVar3 = 0;
        DAT_80898c70 = uVar4;
      }
      else {
        FUN_805f2cf0(auStack_38,&DAT_8084bce4,&DAT_8084bcec,uVar4);
        iVar1 = FUN_8046cce8(param_1,auStack_38,0,0);
        if (iVar1 < 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar5 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar5 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s__cannot_open_I2C_device__s____8084bcf0,*param_2,auStack_38,*ppuVar5);
          uVar3 = 0xffffffff;
        }
        else {
          iVar1 = FUN_8046cc18(param_1,iVar1,0xffffffff,0,0);
          uVar3 = 0;
          if (iVar1 < 0) {
            FUN_8055777c(s_ERROR__failed_to_perform_A_D_con_8084bd14);
            uVar3 = 0;
          }
        }
      }
    }
  }
  return uVar3;
}


/* 0x8041623c */

undefined4 FUN_8041623c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar4;
  undefined4 uVar3;
  char *pcVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  byte bVar8;
  int iVar9;
  undefined1 local_30 [4];
  undefined4 local_2c;
  undefined1 local_28 [4];
  int local_24;

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar9 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar9 = param_2[0x802];
    param_2[0x802] = iVar9 + 1;
    iVar9 = param_2[iVar9 + 1];
  }
  local_24 = 0;
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if (iVar1 == 0) {
    pcVar5 = s_Error__no_operation_or_source__c_8084bf58;
LAB_80416624:
    FUN_8055777c(pcVar5);
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = thunk_FUN_805e5124(iVar1,&DAT_8084bf90);
    if (iVar2 == 0) {
      bVar8 = 0xd;
      if (iVar9 != 0) {
        bVar8 = 3;
      }
    }
    else {
      iVar2 = thunk_FUN_805e5124(iVar1,&DAT_8084bf98);
      if (iVar2 == 0) {
        bVar8 = -(iVar9 == 0) & 0xbU | 1;
      }
      else {
        iVar2 = thunk_FUN_805e5124(iVar1,s_sdram_8084bf9c);
        if (iVar2 == 0) {
          bVar8 = 0xc;
          if (iVar9 != 0) {
            bVar8 = 2;
          }
        }
        else {
          iVar2 = thunk_FUN_805e5124(iVar1,&DAT_8084bfa4);
          bVar8 = 0x40;
          if (iVar2 != 0) {
            iVar2 = thunk_FUN_805e5124(iVar1,&DAT_8084bfa8);
            bVar8 = 0x40;
            if (iVar2 != 0) {
              iVar2 = thunk_FUN_805e5124(iVar1,&DAT_8084bfb0);
              bVar8 = 0x80;
              if (iVar2 != 0) {
                FUN_8055777c(s_Invalid_subcommand_or_clock_sour_8084bfb4,iVar1);
                return 0xfffffffe;
              }
            }
          }
        }
      }
    }
    iVar2 = FUN_8046cce8(param_1,&DAT_8084bfe0,0,0);
    if (iVar2 < 0) {
      if (iVar2 + 0x12U < 0x13) {
        ppuVar7 = &PTR_DAT_808882f0 + -iVar2;
      }
      else {
        ppuVar7 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s__cannot_open_I2C_device__s____8084bfe8,*param_2,&DAT_8084c00c,*ppuVar7);
      return 0xffffffff;
    }
    if (bVar8 == 0x40) {
      local_2c = 0;
      if (iVar9 != 0) {
        uVar4 = FUN_8041006c(iVar9);
        FUN_8055777c(s_Read_register___s_8084c014,iVar9);
        FUN_8046cd94(param_1,iVar2,uVar4,local_30,&local_2c);
        FUN_8055777c(s_pll__x____0x_x_8084c028,uVar4,local_30[0]);
        return 0;
      }
      FUN_8055777c(s_Read_all_registers_____8084c038);
      iVar1 = 8;
      do {
        FUN_8046cd94(param_1,iVar2,iVar1,local_30,&local_2c);
        iVar9 = iVar1 + 1;
        FUN_8055777c(s_pll__x____0x_x_8084c050,iVar1,local_30[0]);
        iVar1 = iVar9;
      } while (iVar9 < 0x18);
      iVar1 = 0x40;
      do {
        FUN_8046cd94(param_1,iVar2,iVar1,local_30,&local_2c);
        iVar9 = iVar1 + 1;
        FUN_8055777c(s_pll__x____0x_x_8084c060,iVar1,local_30[0]);
        iVar1 = iVar9;
      } while (iVar9 < 0x58);
      return 0;
    }
    if (bVar8 == 0x80) {
      iVar1 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar1 = param_2[0x802];
        param_2[0x802] = iVar1 + 1;
        iVar1 = param_2[iVar1 + 1];
      }
      FUN_8055777c(s_Write_register_8084c070);
      if (iVar9 == 0 || iVar1 == 0) {
        return 0xfffffffe;
      }
      uVar4 = FUN_8041006c(iVar9);
      local_28[0] = FUN_8041006c(iVar1);
      FUN_8046ce64(param_1,iVar2,uVar4,local_28,1);
      FUN_8055777c(s_0x_x__>_pll__x__8084c080,local_28[0],uVar4);
      return 0;
    }
    if (iVar9 == 0) {
      iVar9 = FUN_8046cc18(param_1,iVar2,bVar8,&local_24,0);
      if (iVar9 < 0) {
        FUN_8055777c(s_ERROR__failed_to_retrieve_clock_c_8084c0f4);
      }
      iVar9 = (int)((ulonglong)((longlong)local_24 * 0x431bde83) >> 0x20);
      iVar2 = (int)((ulonglong)((longlong)local_24 * 0x68db8bad) >> 0x20);
      pcVar5 = s__s___s_clock_is__d__02dMhz_8084c124;
      puVar6 = &DAT_8084c140;
    }
    else {
      local_24 = FUN_8055cc74(iVar9,6);
      iVar9 = FUN_8046cc18(param_1,iVar2,bVar8,&local_24,0);
      if (iVar9 < 0) {
        pcVar5 = s_ERROR__failed_to_perform_clock_s_8084c094;
        goto LAB_80416624;
      }
      iVar9 = (int)((ulonglong)((longlong)local_24 * 0x431bde83) >> 0x20);
      pcVar5 = s__s___s_clock_set_to__d__02dMhz_8084c0cc;
      puVar6 = &DAT_8084c0ec;
      iVar2 = (int)((ulonglong)((longlong)local_24 * 0x68db8bad) >> 0x20);
    }
    iVar9 = (iVar9 >> 0x12) - (local_24 >> 0x1f);
    FUN_8055777c(pcVar5,puVar6,iVar1,iVar9,((iVar2 >> 0xc) - (local_24 >> 0x1f)) + iVar9 * -100);
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x80416744 */

undefined4 FUN_80416744(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  int iVar7;
  int iVar8;
  undefined *apuStack_54 [4];
  undefined *local_44;
  undefined *local_40;
  undefined *local_3c;
  undefined1 local_38 [4];
  undefined4 local_34;
  undefined1 local_30 [8];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar7 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar7 = param_2[0x802];
    param_2[0x802] = iVar7 + 1;
    iVar7 = param_2[iVar7 + 1];
  }
  iVar8 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar8 = param_2[0x802];
    param_2[0x802] = iVar8 + 1;
    iVar8 = param_2[iVar8 + 1];
  }
  apuStack_54[1] = PTR_DAT_806b2bb0;
  apuStack_54[2] = PTR_DAT_806b2bb4;
  apuStack_54[3] = PTR_DAT_806b2bb8;
  local_44 = PTR_DAT_806b2bbc;
  local_40 = PTR_DAT_806b2bc0;
  local_3c = PTR_DAT_806b2bc4;
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  if (iVar1 == 0) {
    pcVar4 = s_ERROR__no_PoE_index_specified__8084c37c;
  }
  else {
    iVar1 = FUN_8041006c(iVar1);
    if ((iVar1 < 1) || (6 < iVar1)) {
      pcVar4 = s_ERROR__invalid_PoE_poe_num__8084c39c;
    }
    else {
      if (iVar7 != 0) {
        iVar2 = thunk_FUN_805e5124(iVar7,&DAT_8084c3dc);
        if (iVar2 == 0) {
          iVar7 = 0x10;
        }
        else {
          iVar2 = thunk_FUN_805e5124(iVar7,&DAT_8084c3e4);
          if (iVar2 == 0) {
            iVar7 = 0x10;
          }
          else {
            iVar2 = thunk_FUN_805e5124(iVar7,s_status_8084c3e8);
            if (iVar2 == 0) {
              iVar7 = 6;
            }
            else {
              iVar2 = thunk_FUN_805e5124(iVar7,s_clear_8084c3f0);
              if (iVar2 == 0) {
                iVar7 = 7;
              }
              else {
                iVar2 = thunk_FUN_805e5124(iVar7,s_rescan_8084c3f8);
                if (iVar2 == 0) {
                  iVar7 = 8;
                }
                else {
                  iVar2 = thunk_FUN_805e5124(iVar7,&DAT_8084c400);
                  if (iVar2 != 0) {
                    FUN_8055777c(s_Invalid_operation___s__8084c404,iVar7);
                    return 0xfffffffe;
                  }
                  iVar7 = 0x20;
                }
              }
            }
          }
        }
        iVar2 = FUN_8046cce8(param_1,apuStack_54[iVar1],0,0);
        if (iVar2 < 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s__s__cannot_open_I2C_device__s____8084c41c,*param_2,apuStack_54[iVar1],
                       *ppuVar6);
          return 0xffffffff;
        }
        if (iVar7 == 0x10) {
          local_34 = 0;
          if (iVar8 != 0) {
            uVar3 = FUN_8041006c(iVar8);
            FUN_8055777c(s_Read_register__0x_02x__8084c440,uVar3);
            FUN_8046cd94(param_1,iVar2,uVar3,local_38,&local_34);
            FUN_8055777c(s__s_0x_02x____0x_02X_8084c458,apuStack_54[iVar1],uVar3,local_38[0]);
            return 0;
          }
          iVar7 = FUN_80559af0(0x400,s_cmd_poe_8084c470);
          iVar1 = FUN_8046cc18(param_1,iVar2,5,iVar7,0x400);
          if (iVar1 < 0) {
            FUN_8055777c(s_ERROR__failed_to_dump_PoE_chip_r_8084c478);
            if (iVar7 == 0) {
              return 0xffffffff;
            }
            FUN_80559be4(iVar7);
            return 0xffffffff;
          }
          puVar5 = &DAT_8084c4a4;
LAB_80416c7c:
          FUN_8055777c(puVar5,iVar7);
          FUN_80559be4(iVar7);
          return 0;
        }
        if (iVar7 == 0x20) {
          iVar7 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar7 = param_2[0x802];
            param_2[0x802] = iVar7 + 1;
            iVar7 = param_2[iVar7 + 1];
          }
          FUN_8055777c(s_Write_register_8084c4a8);
          if (iVar8 == 0 || iVar7 == 0) {
            return 0xfffffffe;
          }
          uVar3 = FUN_8041006c(iVar8);
          local_30[0] = FUN_8041006c(iVar7);
          FUN_8046ce64(param_1,iVar2,uVar3,local_30,1);
          FUN_8055777c(s_0x_02X__>__s_0x_02x__8084c4b8,local_30[0],apuStack_54[iVar1],uVar3);
          return 0;
        }
        if (iVar7 == 7) {
          iVar7 = FUN_8046cc18(param_1,iVar2,7,0,0);
          if (-1 < iVar7) {
            return 0;
          }
          puVar5 = apuStack_54[iVar1];
          pcVar4 = s_ERROR___s_Clear_Interrupts_IOCTL_8084c4d0;
        }
        else {
          if (iVar7 != 8) {
            if (iVar7 != 6) {
              return 0;
            }
            iVar7 = FUN_80559af0(0x400,s_cmd_poe_8084c51c);
            iVar8 = FUN_8046cc18(param_1,iVar2,6,iVar7,0x400);
            if (iVar8 < 0) {
              FUN_8055777c(s_ERROR___s_Status_IOCTL_failed__8084c524,apuStack_54[iVar1]);
              if (iVar7 == 0) {
                return 0xffffffff;
              }
              FUN_80559be4(iVar7);
              return 0xffffffff;
            }
            puVar5 = &DAT_8084c544;
            goto LAB_80416c7c;
          }
          iVar7 = FUN_8046cc18(param_1,iVar2,8,0,0);
          if (-1 < iVar7) {
            return 0;
          }
          puVar5 = apuStack_54[iVar1];
          pcVar4 = s_ERROR___s_ReScan_IOCTL_failed__8084c4fc;
        }
        FUN_8055777c(pcVar4,puVar5);
        return 0xffffffff;
      }
      pcVar4 = s_ERROR__no_operation_specified__8084c3bc;
    }
  }
  FUN_8055777c(pcVar4);
  return 0xffffffff;
}


/* 0x80416cc0 */

char * FUN_80416cc0(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = s_On__valid_capacitor_detected__8084c548;
    break;
  case 1:
    pcVar1 = s_On__valid_resistor_detected__8084c568;
    break;
  default:
    pcVar1 = s_Unknown_status___8084c9a0;
    break;
  case 6:
    pcVar1 = s_Off__main_supply_voltage_higher_t_8084c588;
    break;
  case 7:
    pcVar1 = s_Off__main_supply_voltage_lower_t_8084c5b8;
    break;
  case 8:
    pcVar1 = s_Off___disable_all_ports__pin_is_a_8084c5e8;
    break;
  case 0xc:
    pcVar1 = s_Off__non_existing_port_number__8084c610;
    break;
  case 0x11:
    pcVar1 = s_Off__power_up_is_in_process__8084c630;
    break;
  case 0x12:
    pcVar1 = s_Off__internal_hardware_fault__8084c650;
    break;
  case 0x1a:
    pcVar1 = s_Off__user_setting__8084c670;
    break;
  case 0x1b:
    pcVar1 = s_Off__detection_is_in_process__8084c684;
    break;
  case 0x1c:
    pcVar1 = s_Off__non_802_3af_powered_device__8084c6a4;
    break;
  case 0x1d:
    pcVar1 = s_Off__overload___underload_states_8084c6c8;
    break;
  case 0x1e:
    pcVar1 = s_Off__underload_state_or_capacito_8084c6ec;
    break;
  case 0x1f:
    pcVar1 = s_Off__overload_state_or_capacitor_8084c724;
    break;
  case 0x20:
    pcVar1 = s_Off__power_budget_exceeded__8084c75c;
    break;
  case 0x21:
    pcVar1 = s_Off__internal_hardware_fault__8084c778;
    break;
  case 0x24:
    pcVar1 = s_Off__voltage_injection_into_the_p_8084c798;
    break;
  case 0x25:
    pcVar1 = s_Off__improper_capacitor_detectio_8084c7c0;
    break;
  case 0x26:
    pcVar1 = s_Off__discharged_load__8084c7ec;
    break;
  case 0x2b:
    pcVar1 = s_On__force_on__unless_systems_err_8084c804;
    break;
  case 0x2c:
    pcVar1 = s_Undefined_error_during_force_on_8084c830;
    break;
  case 0x2d:
    pcVar1 = s_Supply_voltage_higher_than_setti_8084c850;
    break;
  case 0x2e:
    pcVar1 = s_Supply_voltage_lower_than_settin_8084c874;
    break;
  case 0x2f:
    pcVar1 = s_Disable_PDU_flag_was_raised_duri_8084c898;
    break;
  case 0x30:
    pcVar1 = s_Port_is_forced_on_then_disabled_o_8084c8c4;
    break;
  case 0x31:
    pcVar1 = s_Off__overload_condition_accoudin_8084c900;
    break;
  case 0x32:
    pcVar1 = s_Off__out_of_power_budget_while_i_8084c930;
    break;
  case 0x33:
    pcVar1 = s_Communication_error_with_ASIC_af_8084c968;
  }
  return pcVar1;
}


/* 0x80416eb0 */

void FUN_80416eb0(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  uint uVar2;

  if (param_3 != 0 || param_2 == 0) {
    FUN_8055777c(s__s___d___8084c9b4,param_3,param_2);
  }
  uVar2 = 0;
  if (0 < param_2) {
    puVar1 = param_1;
    do {
      uVar2 = uVar2 + 1;
      FUN_8055777c(s_0x_02x_8084c9c0,*puVar1);
      if ((uVar2 & 0xf) == 0) {
        FUN_8055777c(&DAT_8084c9c8);
      }
      puVar1 = param_1 + uVar2;
    } while ((int)uVar2 < param_2);
  }
  FUN_8055777c(&DAT_8084c9cc);
  return;
}


/* 0x80416f64 */

void FUN_80416f64(byte *param_1)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;

  iVar3 = 0;
  pbVar2 = param_1;
  do {
    bVar1 = *pbVar2;
    pbVar2 = pbVar2 + 1;
    iVar3 = (uint)bVar1 + iVar3;
  } while ((int)pbVar2 < (int)(param_1 + 0xd));
  param_1[0xd] = (byte)((uint)iVar3 >> 8);
  param_1[0xe] = (byte)iVar3;
  return;
}


/* 0x80416f9c */

undefined4 FUN_80416f9c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  undefined1 auStack_38 [24];
  undefined1 auStack_20 [8];

  iVar1 = FUN_8046ce64(param_1,param_2,0,param_3,0xf);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s_ERROR__write_byte_failed___s_8084c9d0,*ppuVar3);
    uVar2 = 0xffffffff;
  }
  else {
    if (param_5 != 0) {
      FUN_80416eb0(param_3,0xf,s_Tx_to_PD63000_8084c9f0);
    }
    FUN_805e5050(param_3,0,0xf);
    FUN_80560140(auStack_38,100000,0);
    do {
      iVar1 = FUN_8056015c(auStack_38);
    } while (iVar1 == 0);
    iVar1 = FUN_8046cd94(param_1,param_2,0,param_3,auStack_20);
    if (iVar1 < 0) {
      if (iVar1 + 0x12U < 0x13) {
        ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
      }
      else {
        ppuVar3 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s_ERROR__read_byte_failed___s_8084ca00,*ppuVar3);
      uVar2 = 0xffffffff;
    }
    else {
      if (param_5 != 0) {
        FUN_80416eb0(param_3,0xf,s_Rx_from_PD63000_8084ca20);
      }
      uVar2 = 0;
      if (*(byte *)(param_3 + 1) != param_4) {
        FUN_8055777c(s_ERROR__read_from_PD630000_out_of_8084ca30);
        FUN_8055777c(s_use__xpoe_read__to_flush_data__8084ca58);
        FUN_80416eb0(param_3,0xf,s_Rx_from_PD63000_8084ca80);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x80417158 */

uint FUN_80417158(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined1 uVar8;
  char cVar9;
  char *pcVar10;
  undefined *puVar11;
  char *pcVar12;
  undefined **ppuVar13;
  int iVar14;
  char local_50 [2];
  undefined2 local_4e;
  undefined4 local_4c;
  char local_48;
  char local_47;
  undefined1 local_46;
  undefined1 local_45;
  undefined1 auStack_40 [24];

  bVar1 = false;
  iVar3 = FUN_8040d690(*param_2,param_1);
  if (iVar3 == 0) {
    return 0xffffffff;
  }
  iVar3 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar3 = param_2[0x802];
    param_2[0x802] = iVar3 + 1;
    iVar3 = param_2[iVar3 + 1];
  }
  if (iVar3 == 0) {
    return 0xfffffffe;
  }
  iVar4 = FUN_8046cce8(param_1,&DAT_8084cd94,0,0);
  if (iVar4 < 0) {
    if (iVar4 + 0x12U < 0x13) {
      ppuVar13 = &PTR_DAT_808882f0 + -iVar4;
    }
    else {
      ppuVar13 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s__cannot_open_I2C_device__s____8084cd9c,*param_2,&DAT_8084cdc0,*ppuVar13);
    return 0xffffffff;
  }
  iVar5 = FUN_80558210(iVar3,s_verbose_8084cdc8);
  if (iVar5 == 0) {
    iVar3 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar3 = param_2[0x802];
      param_2[0x802] = iVar3 + 1;
      iVar3 = param_2[iVar3 + 1];
    }
    if (iVar3 == 0) {
      return 0xfffffffe;
    }
    iVar3 = FUN_80558210(iVar3,&DAT_8084cdd0);
    if (iVar3 == 0) {
      DAT_8084cd90 = 1;
      return 0;
    }
    DAT_8084cd90 = 0;
    return 0;
  }
  iVar5 = FUN_80558210(iVar3,s_debug_8084cdd4);
  if (iVar5 == 0) {
    iVar3 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar3 = param_2[0x802];
      param_2[0x802] = iVar3 + 1;
      iVar3 = param_2[iVar3 + 1];
    }
    if (iVar3 == 0) {
      return 0xfffffffe;
    }
    iVar3 = FUN_80558210(iVar3,&DAT_8084cddc);
    if (iVar3 == 0) {
      DAT_8084cd8c = 1;
      return 0;
    }
    DAT_8084cd8c = 0;
    return 0;
  }
  FUN_805e5050(local_50,0,0xf);
  iVar5 = FUN_80558210(iVar3,&DAT_8084cde0);
  if (iVar5 == 0) {
    FUN_805e5050(local_50,0x4e,0xf);
    local_50[0] = '\x02';
    local_4e = 0x71e;
    local_4c = CONCAT13(0x21,local_4c._1_3_);
    local_50[1] = DAT_8084cd88;
    FUN_80416f64(local_50);
    uVar6 = FUN_80416f9c(param_1,iVar4,local_50,DAT_8084cd88,DAT_8084cd8c);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    if ((local_50[0] == '\x03') && (DAT_8084cd90 != 0)) {
      FUN_8055777c(s_H_W__Version__d__0x_x__8084cde4,local_4e._0_1_,local_4e._0_1_);
      FUN_8055777c(s_S_W__Version__d__0x_x__8084cdfc,local_4c._1_2_,local_4c._1_2_);
    }
  }
  else {
    iVar5 = FUN_80558210(iVar3,s_status_8084ce14);
    if (iVar5 != 0) {
      iVar5 = FUN_80558210(iVar3,s_power_8084cf18);
      if (iVar5 != 0) {
        iVar5 = FUN_80558210(iVar3,&DAT_8084d0e0);
        if (iVar5 == 0) {
          iVar3 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar3 = param_2[0x802];
            param_2[0x802] = iVar3 + 1;
            iVar3 = param_2[iVar3 + 1];
          }
          if (iVar3 == 0) {
            return 0xfffffffe;
          }
          iVar5 = FUN_80558210(iVar3,&DAT_8084d0e8);
          iVar14 = 1;
          if (iVar5 == 0) {
            iVar14 = 0x18;
          }
          iVar5 = 0;
          if (iVar14 == 0) {
            return 0;
          }
          while( true ) {
            FUN_805e5050(local_50,0x4e,0xf);
            local_50[0] = '\x02';
            local_4e = 0x50e;
            local_50[1] = DAT_8084cd88;
            if (iVar14 == 1) {
              uVar8 = FUN_8041006c(iVar3);
              local_4c = CONCAT13(uVar8,local_4c._1_3_);
            }
            else {
              local_4c = CONCAT13((char)iVar5,local_4c._1_3_);
            }
            if (0x18 < local_4c._0_1_) break;
            FUN_80416f64(local_50);
            uVar6 = FUN_80416f9c(param_1,iVar4,local_50,DAT_8084cd88,DAT_8084cd8c);
            if ((int)uVar6 < 0) {
              return uVar6;
            }
            if (local_50[0] == '\x03') {
              if (iVar14 == 1) {
LAB_80417cec:
                if (DAT_8084cd90 != 0) {
                  pcVar10 = s_disable_8084d128;
                  if (local_4e._0_1_ != '\0') {
                    pcVar10 = s_enable_8084d120;
                  }
                  FUN_8055777c(s_Port__s_8084d114,pcVar10);
                }
              }
              else if (DAT_8084cd90 != 0) {
                FUN_8055777c(s_Port__d__8084d108,iVar5);
                goto LAB_80417cec;
              }
              iVar3 = FUN_80416cc0((char)local_4e);
              if (DAT_8084cd90 != 0) {
                FUN_8055777c(s_Actual_port_status__s_8084d130,iVar3);
                pcVar10 = s_auto_mode_8084d160;
                if (local_4c._0_1_ != '\0') {
                  pcVar10 = s_test_mode_8084d154;
                }
                FUN_8055777c(s_Port_in__s_8084d148,pcVar10);
                FUN_8055777c(s_Latch_0x_x_8084d16c,local_4c._1_1_);
                FUN_8055777c(s_Class__d_8084d178,local_4c._2_1_);
              }
            }
            iVar5 = iVar5 + 1;
            DAT_8084cd88 = DAT_8084cd88 + '\x01';
            if (iVar14 <= iVar5) {
              return 0;
            }
          }
          pcVar10 = s_Channel_number__0___23__8084d0ec;
        }
        else {
          iVar5 = FUN_80558210(iVar3,s_measure_8084d184);
          if (iVar5 != 0) {
            iVar5 = FUN_80558210(iVar3,&DAT_8084d1f8);
            if (iVar5 != 0) {
              iVar3 = FUN_80558210(iVar3,&DAT_8084d244);
              if (iVar3 != 0) {
                return 0xfffffffe;
              }
              iVar3 = FUN_8046cd94(param_1,iVar4,0,local_50,auStack_40);
              if (-1 < iVar3) {
                FUN_80416eb0(local_50,0xf,s_Rx_from_PD63000_8084d26c);
                return 0;
              }
              if (iVar3 + 0x12U < 0x13) {
                ppuVar13 = &PTR_DAT_808882f0 + -iVar3;
              }
              else {
                ppuVar13 = &PTR_s_Unknown_error_8088833c;
              }
              puVar11 = *ppuVar13;
              pcVar10 = s_ERROR__read_byte_failed___s_8084d24c;
LAB_80418138:
              FUN_8055777c(pcVar10,puVar11);
              return 0xffffffff;
            }
            puVar11 = (undefined *)0x0;
            while( true ) {
              iVar3 = 0;
              if ((int)param_2[0x802] < (int)param_2[0x801]) {
                iVar3 = param_2[0x802];
                param_2[0x802] = iVar3 + 1;
                iVar3 = param_2[iVar3 + 1];
              }
              if (iVar3 == 0) break;
              cVar9 = FUN_8041006c(iVar3);
              local_50[(int)puVar11] = cVar9;
              puVar11 = puVar11 + 1;
              if (0xe < (int)puVar11) {
LAB_80418090:
                if (bVar1) {
                  FUN_80416f64(local_50);
                }
                uVar6 = FUN_80416f9c(param_1,iVar4,local_50,local_50[1],1);
                return (int)uVar6 >> 0x1f & uVar6;
              }
            }
            if (puVar11 != (undefined *)0xd) {
              pcVar10 = s_Not_enough_data_values__have__d__8084d1fc;
              goto LAB_80418138;
            }
            bVar1 = true;
            goto LAB_80418090;
          }
          iVar3 = 0;
          if ((int)param_2[0x802] < (int)param_2[0x801]) {
            iVar3 = param_2[0x802];
            param_2[0x802] = iVar3 + 1;
            iVar3 = param_2[iVar3 + 1];
          }
          if (iVar3 == 0) {
            return 0xfffffffe;
          }
          iVar5 = FUN_80558210(iVar3,&DAT_8084d18c);
          iVar14 = 1;
          if (iVar5 == 0) {
            iVar14 = 0x18;
          }
          iVar5 = 0;
          if (iVar14 == 0) {
            return 0;
          }
          while( true ) {
            FUN_805e5050(local_50,0x4e,0xf);
            local_50[0] = '\x02';
            local_4e = 0x525;
            local_50[1] = DAT_8084cd88;
            if (iVar14 == 1) {
              uVar8 = FUN_8041006c(iVar3);
              local_4c = CONCAT13(uVar8,local_4c._1_3_);
            }
            else {
              local_4c = CONCAT13((char)iVar5,local_4c._1_3_);
            }
            if (0x18 < local_4c._0_1_) break;
            FUN_80416f64(local_50);
            uVar6 = FUN_80416f9c(param_1,iVar4,local_50,DAT_8084cd88,DAT_8084cd8c);
            if ((int)uVar6 < 0) {
              return uVar6;
            }
            if (local_50[0] == '\x03') {
              if (iVar14 != 1) {
                if (DAT_8084cd90 == 0) goto LAB_80417fd0;
                FUN_8055777c(s_Port__d__8084d1ac,iVar5);
              }
              if (DAT_8084cd90 != 0) {
                FUN_8055777c(s_Voltage____4d__01d_V_8084d1b8,local_4e / 10,(uint)local_4e % 10);
                FUN_8055777c(s_Current____d_mA_8084d1d0,local_4c._0_2_);
                FUN_8055777c(s_Power____4d__03d_W_8084d1e4,(local_4c & 0xffff) / 1000,
                             (local_4c & 0xffff) % 1000);
              }
            }
LAB_80417fd0:
            iVar5 = iVar5 + 1;
            DAT_8084cd88 = DAT_8084cd88 + '\x01';
            if (iVar14 <= iVar5) {
              return 0;
            }
          }
          pcVar10 = s_Channel_number__0___23__8084d190;
        }
        FUN_8055777c(pcVar10);
        return 0xffffffff;
      }
      iVar3 = 0;
      if ((int)param_2[0x802] < (int)param_2[0x801]) {
        iVar3 = param_2[0x802];
        param_2[0x802] = iVar3 + 1;
        iVar3 = param_2[iVar3 + 1];
      }
      if (iVar3 == 0) {
        FUN_805e5050(local_50,0x4e,0xf);
        local_50[0] = '\x02';
        local_4e = 0x70b;
        local_4c = CONCAT13(0x15,local_4c._1_3_);
        local_50[1] = DAT_8084cd88;
        FUN_80416f64(local_50);
        uVar6 = FUN_80416f9c(param_1,iVar4,local_50,DAT_8084cd88,DAT_8084cd8c);
        if ((int)uVar6 < 0) {
          return uVar6;
        }
        if ((local_50[0] == '\x03') && (DAT_8084cd90 != 0)) {
          FUN_8055777c(s_Power_permitted__d_W_8084cf20,local_4e);
          FUN_8055777c(s_Max_Voltage__4d__01d_V_8084cf38,(local_4c >> 0x10) / 10,
                       (local_4c >> 0x10) % 10);
          FUN_8055777c(s_Min_Voltage__4d__01d_V_8084cf50,(local_4c & 0xffff) / 10,
                       (local_4c & 0xffff) % 10);
        }
      }
      else {
        iVar5 = FUN_80558210(iVar3,s_status_8084cf68);
        if (iVar5 == 0) {
          FUN_805e5050(local_50,0x4e,0xf);
          local_50[0] = '\x02';
          local_4e = 0x70b;
          local_4c = CONCAT13(0x17,local_4c._1_3_);
          local_50[1] = DAT_8084cd88;
          FUN_80416f64(local_50);
          uVar6 = FUN_80416f9c(param_1,iVar4,local_50,DAT_8084cd88,DAT_8084cd8c);
          if ((int)uVar6 < 0) {
            return uVar6;
          }
          if ((local_50[0] == '\x03') && (DAT_8084cd90 != 0)) {
            FUN_8055777c(s_Power_Consumption__d_W_8084cf70,local_4e);
            FUN_8055777c(s_Max_Shutdown_Voltage__4d__01d_V_8084cf88,(local_4c >> 0x10) / 10,
                         (local_4c >> 0x10) % 10);
            FUN_8055777c(s_Min_Shutdown_Voltage__4d__01d_V_8084cfac,(local_4c & 0xffff) / 10,
                         (local_4c & 0xffff) % 10);
            FUN_8055777c(s_Internal_Power_Loss__d_W_8084cfd0,local_48);
            puVar11 = &DAT_8084d004;
            if (local_47 != '\0') {
              puVar11 = &DAT_8084d000;
            }
            FUN_8055777c(s_Power_Source__s_8084cfec,puVar11);
          }
        }
        else {
          iVar5 = FUN_8055ddc8(param_1,s_i2c_poe_power_8084d008,0);
          FUN_805e5050(local_50,0x4e,0xf);
          local_4e = 0x70b;
          local_50[0] = '\0';
          local_4c = CONCAT13(0x15,local_4c._1_3_);
          local_50[1] = DAT_8084cd88;
          if (iVar5 == 0) {
            local_48 = 0x49;
            local_46 = 0xb8;
            local_45 = 1;
          }
          else {
            local_48 = 0x39;
            local_46 = 0xb7;
            local_45 = 0x13;
          }
          local_47 = 1;
          local_4c = CONCAT31(local_4c._0_3_,2);
          uVar7 = FUN_8041006c(iVar3);
          local_4c = CONCAT22(CONCAT11(local_4c._0_1_,(char)((ushort)uVar7 >> 8)),
                              CONCAT11((char)uVar7,(undefined1)local_4c));
          FUN_80416f64(local_50);
          uVar6 = FUN_80416f9c(param_1,iVar4,local_50,DAT_8084cd88,DAT_8084cd8c);
          sVar2 = local_4e;
          if ((int)uVar6 < 0) {
            return uVar6;
          }
          if (local_50[0] == 'R') {
            if (local_4e == 0) {
              if (DAT_8084cd90 == 0) goto LAB_80417b84;
              pcVar10 = s_Command_received_and_correctly_e_8084d0b4;
            }
            else {
              FUN_8055777c(s_Return_error_0x_x_8084d018,local_4e);
              if (0 < sVar2) {
                FUN_8055777c(s_Failed_execution__conflict_in_su_8084d02c);
              }
              if ((ushort)(sVar2 + 0x7fffU) < 0xfff) {
                FUN_8055777c(s_Failed_execution__wrong_data_byt_8084d05c);
              }
              if (sVar2 != -1) goto LAB_80417b84;
              pcVar10 = s_Failed_execution__undefined_key_v_8084d088;
            }
            FUN_8055777c(pcVar10);
          }
        }
      }
LAB_80417b84:
      DAT_8084cd88 = DAT_8084cd88 + '\x01';
      return 0;
    }
    FUN_805e5050(local_50,0x4e,0xf);
    local_50[0] = '\x02';
    local_4e = 0x73d;
    local_50[1] = DAT_8084cd88;
    FUN_80416f64(local_50);
    uVar6 = FUN_80416f9c(param_1,iVar4,local_50,DAT_8084cd88,DAT_8084cd8c);
    if ((int)uVar6 < 0) {
      return uVar6;
    }
    if (local_50[0] == '\x03') {
      pcVar10 = &DAT_8084ce30;
      if ((local_4e & 0x100) != 0) {
        pcVar10 = s_CPU_error__8084ce24;
      }
      pcVar12 = &DAT_8084ce4c;
      if ((local_4e & 0x200) != 0) {
        pcVar12 = s_Programming_required__8084ce34;
      }
      FUN_8055777c(&DAT_8084ce1c,pcVar10,pcVar12);
      pcVar10 = (char *)0x8084ce68;
      if ((local_4e & 1) != 0) {
        pcVar10 = s_EEPROM_error__8084ce58;
      }
      pcVar12 = &DAT_8084ce7c;
      if (((local_4e & 2) != 0) && (local_48 != -2)) {
        pcVar12 = s_ASIC_error__8084ce6c;
      }
      FUN_8055777c(&DAT_8084ce50,pcVar10,pcVar12);
      pcVar10 = &DAT_8084ce9c;
      if ((local_4c & 0x1000000) != 0) {
        pcVar10 = s_Factory_default_set__8084ce84;
      }
      FUN_8055777c(&DAT_8084ce80,pcVar10);
      pcVar10 = &DAT_8084ceb8;
      if (local_4c._1_1_ != '\0') {
        pcVar10 = s_Internal_error__8084cea4;
      }
      FUN_8055777c(&DAT_8084cea0,pcVar10);
      if ((local_4c._1_1_ == '\0' &&
           (local_4c._0_1_ == '\0' && (local_4e._0_1_ == '\0' && (char)local_4e == '\0'))) ||
         (local_48 == -2)) {
        if (DAT_8084cd90 == 0) goto LAB_80417678;
        FUN_8055777c(s_No_system_status_error__8084ced4);
      }
      else {
        FUN_8055777c(&DAT_8084cebc);
        FUN_8055777c(s_ASIC_fail___0x_x_8084cec0,local_48);
      }
      if (DAT_8084cd90 != 0) {
        FUN_8055777c(s_General_use____d_8084cef0,local_4c._2_1_);
        FUN_8055777c(s_User_byte___0x_x_8084cf04,local_4c & 0xff);
      }
    }
  }
LAB_80417678:
  DAT_8084cd88 = DAT_8084cd88 + '\x01';
  return 0;
}


/* 0x804181c4 */

undefined4 FUN_804181c4(uint param_1)

{
  uint uVar1;
  undefined *puVar2;
  uint uVar3;

  FUN_805e5050(0x80950410,0,0xc);
  FUN_805e5090(0x80950410,&DAT_8084d27c);
  uVar3 = 7;
  uVar1 = (int)(param_1 & 0xff) >> 7;
  do {
    if ((uVar1 & 1) == 0) {
      puVar2 = &DAT_8084d290;
    }
    else {
      FUN_8055777c(s_bit__d_set_8084d280,uVar3);
      puVar2 = &DAT_8084d28c;
    }
    uVar3 = uVar3 - 1;
    FUN_805e5090(0x80950410,puVar2);
    uVar1 = (int)(param_1 & 0xff) >> (uVar3 & 0x1f);
  } while (-1 < (int)uVar3);
  return 0x80950410;
}


/* 0x80418280 */

undefined4 FUN_80418280(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined1 local_20 [4];
  undefined1 auStack_1c [4];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_8046cce8(param_1,&DAT_8084d2f8,0,0);
  if (iVar2 < 0) {
    if (iVar2 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s__cannot_open_I2C_device__s____8084d300,*param_2,&DAT_8084d324,*ppuVar6);
    return 0xffffffff;
  }
  if (iVar1 == 0) {
    iVar1 = FUN_8046cd94(param_1,iVar2,0,local_20,auStack_1c);
    if (-1 < iVar1) {
      uVar3 = FUN_804181c4(local_20[0]);
      pcVar4 = s_Read_I2C_MuxSel___0x_x___s__8084d34c;
LAB_80418460:
      FUN_8055777c(pcVar4,local_20[0],uVar3);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    puVar5 = *ppuVar6;
    pcVar4 = s_ERROR__read_byte_failed___s_8084d32c;
  }
  else {
    local_20[0] = FUN_8041006c(iVar1);
    iVar1 = FUN_8046ce64(param_1,iVar2,0,local_20,1);
    if (-1 < iVar1) {
      uVar3 = FUN_804181c4(local_20[0]);
      pcVar4 = s_Write_I2C_MuxSel___0x_x___s__8084d38c;
      goto LAB_80418460;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    puVar5 = *ppuVar6;
    pcVar4 = s_ERROR__write_byte_failed___s_8084d36c;
  }
  FUN_8055777c(pcVar4,puVar5);
  return 0xffffffff;
}


/* 0x8041848c */

undefined4 FUN_8041848c(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined1 local_20 [4];
  undefined1 auStack_1c [4];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_8046cce8(param_1,&DAT_8084d414,0,0);
  if (iVar2 < 0) {
    if (iVar2 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s__cannot_open_I2C_device__s____8084d41c,*param_2,&DAT_8084d440,*ppuVar6);
    return 0xffffffff;
  }
  if (iVar1 == 0) {
    iVar1 = FUN_8046cd94(param_1,iVar2,0,local_20,auStack_1c);
    if (-1 < iVar1) {
      uVar3 = FUN_804181c4(local_20[0]);
      pcVar4 = s_Read_I2C_HClkSel___0x_x___s__8084d468;
LAB_8041866c:
      FUN_8055777c(pcVar4,local_20[0],uVar3);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    puVar5 = *ppuVar6;
    pcVar4 = s_ERROR__read_byte_failed___s_8084d448;
  }
  else {
    local_20[0] = FUN_8041006c(iVar1);
    iVar1 = FUN_8046ce64(param_1,iVar2,0,local_20,1);
    if (-1 < iVar1) {
      uVar3 = FUN_804181c4(local_20[0]);
      pcVar4 = s_Write_I2C_HClkSel___0x_x___s__8084d4a8;
      goto LAB_8041866c;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    puVar5 = *ppuVar6;
    pcVar4 = s_ERROR__write_byte_failed___s_8084d488;
  }
  FUN_8055777c(pcVar4,puVar5);
  return 0xffffffff;
}


/* 0x80418698 */

undefined4 FUN_80418698(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  int iVar7;
  uint uVar8;
  undefined1 local_20 [4];
  undefined1 auStack_1c [4];

  uVar8 = 0;
  iVar1 = FUN_8040d690(*param_2,param_1);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_8046cce8(param_1,&DAT_8084d5e4,0,0);
  if (iVar1 < 0) {
    if (iVar1 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055777c(s__s__cannot_open_I2C_device__s____8084d5ec,*param_2,&DAT_8084d610,*ppuVar6);
    return 0xffffffff;
  }
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar7 = param_2[0x802];
    param_2[0x802] = iVar7 + 1;
    iVar7 = param_2[iVar7 + 1];
  }
  else {
    iVar7 = 0;
  }
  if (iVar7 == 0) {
    iVar1 = FUN_8046cd94(param_1,iVar1,0,local_20,auStack_1c);
    if (-1 < iVar1) {
      uVar2 = FUN_804181c4(local_20[0]);
      pcVar4 = s_Read_I2C_PoeSel___0x_x___s__8084d638;
LAB_8041894c:
      FUN_8055777c(pcVar4,local_20[0],uVar2);
      return 0;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    puVar5 = *ppuVar6;
    pcVar4 = s_ERROR__read_byte_failed___s_8084d618;
  }
  else {
    iVar3 = FUN_80558210(iVar7,s_enable_8084d658);
    if (iVar3 == 0) {
      uVar8 = 1;
    }
    else {
      iVar3 = FUN_80558210(iVar7,s_disable_8084d660);
      if (iVar3 == 0) {
        uVar8 = 2;
      }
      else {
        iVar3 = FUN_80558210(iVar7,s_reset_8084d668);
        if (iVar3 == 0) {
          uVar8 = 3;
        }
        else {
          local_20[0] = FUN_8041006c(iVar7);
        }
      }
    }
    if (uVar8 != 0) {
      if (uVar8 == 2) {
        local_20[0] = 0x8e;
      }
      else if (uVar8 < 3) {
        if (uVar8 != 1) {
          return 0xfffffffe;
        }
        local_20[0] = 0x8c;
      }
      else {
        if (uVar8 != 3) {
          return 0xfffffffe;
        }
        local_20[0] = 0x8d;
      }
    }
    iVar1 = FUN_8046ce64(param_1,iVar1,0,local_20,1);
    if (-1 < iVar1) {
      if (uVar8 == 3) {
        FUN_8055a6f0(5);
      }
      if (uVar8 != 0) {
        return 0;
      }
      uVar2 = FUN_804181c4(local_20[0]);
      pcVar4 = s_Write_I2C_PoeSel___0x_x___s__8084d690;
      goto LAB_8041894c;
    }
    if (iVar1 + 0x12U < 0x13) {
      ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar6 = &PTR_s_Unknown_error_8088833c;
    }
    puVar5 = *ppuVar6;
    pcVar4 = s_ERROR__write_byte_failed___s_8084d670;
  }
  FUN_8055777c(pcVar4,puVar5);
  return 0xffffffff;
}


/* 0x80418980 */

undefined4 FUN_80418980(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined *puVar8;
  undefined **ppuVar9;
  undefined *puVar10;
  int iVar11;
  byte local_30 [4];
  undefined1 auStack_2c [4];
  byte local_28 [8];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar11 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar11 = param_2[0x802];
    param_2[0x802] = iVar11 + 1;
    iVar11 = param_2[iVar11 + 1];
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_8046cce8(param_1,&DAT_8084d7bc,0,0);
  if (iVar2 < 0) {
    if (iVar2 + 0x12U < 0x13) {
      ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
    }
    else {
      ppuVar9 = &PTR_s_Unknown_error_8088833c;
    }
    uVar7 = *param_2;
    puVar10 = *ppuVar9;
    pcVar6 = s__s__cannot_open_I2C_device__s____8084d7c4;
    puVar8 = &DAT_8084d7e8;
LAB_80418b44:
    FUN_8055777c(pcVar6,uVar7,puVar8,puVar10);
  }
  else {
    iVar3 = FUN_8046cd94(param_1,iVar2,0,local_30,auStack_2c);
    if (iVar3 < 0) {
      if (iVar3 + 0x12U < 0x13) {
        ppuVar9 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar9 = &PTR_s_Unknown_error_8088833c;
      }
      puVar8 = *ppuVar9;
      pcVar6 = s_ERROR__read_byte_failed___s_8084d7f0;
    }
    else {
      iVar3 = FUN_8046cce8(param_1,&DAT_8084d810,0,0);
      if (iVar3 < 0) {
        if (iVar2 + 0x12U < 0x13) {
          ppuVar9 = &PTR_DAT_808882f0 + -iVar2;
        }
        else {
          ppuVar9 = &PTR_s_Unknown_error_8088833c;
        }
        uVar7 = *param_2;
        puVar10 = *ppuVar9;
        pcVar6 = s__s__cannot_open_I2C_device__s____8084d818;
        puVar8 = &DAT_8084d83c;
        goto LAB_80418b44;
      }
      iVar4 = FUN_8046cd94(param_1,iVar3,0,local_28,auStack_2c);
      if (iVar4 < 0) {
        if (iVar4 + 0x12U < 0x13) {
          ppuVar9 = &PTR_DAT_808882f0 + -iVar4;
        }
        else {
          ppuVar9 = &PTR_s_Unknown_error_8088833c;
        }
        puVar8 = *ppuVar9;
        pcVar6 = s_ERROR__read_byte_failed___s_8084d844;
      }
      else {
        if (iVar1 == 0) {
          FUN_8055777c(s_PPD_Clock_Delay____d0_ps_8084d864,
                       (local_28[0] & 3) << 8 | (uint)local_30[0]);
          puVar8 = &DAT_8084d8a8;
          if ((local_28[0] & 0x80) != 0) {
            puVar8 = &DAT_8084d8a4;
          }
          FUN_8055777c(s_Core_Clock_Divider____sabled_8084d884,puVar8);
          return 0;
        }
        iVar4 = thunk_FUN_805e5124(iVar1,s_delay_8084d8ac);
        if ((iVar4 == 0) && (iVar11 != 0)) {
          uVar5 = FUN_8041006c(iVar11);
          local_28[0] = local_28[0] & 0xfc | (byte)(uVar5 / 0xa00);
          local_30[0] = (byte)(uVar5 / 10);
          iVar1 = FUN_8046ce64(param_1,iVar2,0,local_30,1);
          if (iVar1 < 0) {
            if (iVar1 + 0x12U < 0x13) {
              ppuVar9 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar9 = &PTR_s_Unknown_error_8088833c;
            }
            puVar8 = *ppuVar9;
            pcVar6 = s_ERROR__write_byte_failed___s_8084d8b4;
          }
          else {
            iVar1 = FUN_8046ce64(param_1,iVar3,0,local_28,1);
            if (-1 < iVar1) {
              FUN_8055777c(s_Write_I2C_PPD_Clock_Delay____d0_p_8084d8f4,uVar5 / 10);
              return 0;
            }
            if (iVar1 + 0x12U < 0x13) {
              ppuVar9 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar9 = &PTR_s_Unknown_error_8088833c;
            }
            puVar8 = *ppuVar9;
            pcVar6 = s_ERROR__write_byte_failed___s_8084d8d4;
          }
        }
        else {
          iVar1 = thunk_FUN_805e5124(iVar1,&DAT_8084d918);
          if (iVar1 != 0) {
            return 0xfffffffe;
          }
          if (iVar11 == 0) {
            return 0xfffffffe;
          }
          local_30[0] = local_30[0] & 0x7f;
          iVar1 = FUN_8041006c(iVar11);
          if (iVar1 != 0) {
            local_30[0] = local_30[0] | 0x80;
          }
          iVar1 = FUN_8046ce64(param_1,iVar2,0,local_30,1);
          if (-1 < iVar1) {
            puVar8 = &DAT_8084d968;
            if ((local_30[0] & 0x80) != 0) {
              puVar8 = &DAT_8084d964;
            }
            FUN_8055777c(s_Write_I2C_Core_Clock_Divider_____8084d93c,puVar8);
            return 0;
          }
          if (iVar1 + 0x12U < 0x13) {
            ppuVar9 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar9 = &PTR_s_Unknown_error_8088833c;
          }
          puVar8 = *ppuVar9;
          pcVar6 = s_ERROR__write_byte_failed___s_8084d91c;
        }
      }
    }
    FUN_8055777c(pcVar6,puVar8);
  }
  return 0xffffffff;
}


/* 0x80418e44 */

undefined4 FUN_80418e44(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined **ppuVar4;
  int iVar5;
  undefined1 auStack_40 [32];
  undefined2 local_20 [4];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar5 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar5 = param_2[0x802];
    param_2[0x802] = iVar5 + 1;
    iVar5 = param_2[iVar5 + 1];
  }
  iVar2 = FUN_8040d690(*param_2,param_1);
  if (iVar2 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = 0xfffffffe;
    if (iVar5 != 0 && iVar1 != 0) {
      uVar3 = FUN_8041006c(iVar1);
      FUN_805f2cf0(auStack_40,&DAT_8084d9cc,&DAT_8084d9d4,uVar3);
      local_20[0] = FUN_8041006c(iVar5);
      iVar1 = FUN_8046cce8(param_1,auStack_40,0,0);
      if (iVar1 < 0) {
        if (iVar1 + 0x12U < 0x13) {
          ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
        }
        else {
          ppuVar4 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s__cannot_open_I2C_device__s____8084d9d8,*param_2,auStack_40,*ppuVar4);
        uVar3 = 0xffffffff;
      }
      else {
        iVar1 = FUN_8046ce64(param_1,iVar1,0,local_20,2);
        uVar3 = 0;
        if (iVar1 < 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar4 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar4 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_ERROR_write_of_DAC_word_failed___8084d9fc,*ppuVar4);
          uVar3 = 0xffffffff;
        }
      }
    }
  }
  return uVar3;
}


/* 0x80419000 */

undefined4 FUN_80419000(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  int iVar8;
  undefined1 local_20 [8];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  iVar8 = 0;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar8 = param_2[0x802];
    param_2[0x802] = iVar8 + 1;
    iVar8 = param_2[iVar8 + 1];
  }
  uVar2 = 0xfffffffe;
  if (iVar1 != 0) {
    iVar3 = FUN_8040d690(*param_2,param_1);
    if (iVar3 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar3 = FUN_8046cce8(param_1,&DAT_8084db04,0,0);
      if (iVar3 < 0) {
        if (iVar3 + 0x12U < 0x13) {
          ppuVar7 = &PTR_DAT_808882f0 + -iVar3;
        }
        else {
          ppuVar7 = &PTR_s_Unknown_error_8088833c;
        }
        FUN_8055777c(s__s__cannot_open_I2C_device__s____8084db0c,*param_2,&DAT_8084db30,*ppuVar7);
        uVar2 = 0xffffffff;
      }
      else {
        iVar4 = FUN_80558274(iVar1,&DAT_8084db38,2);
        if (iVar4 == 0) {
          iVar1 = FUN_8046ce64(param_1,iVar3,0,&DAT_8084db3c,1);
          if (-1 < iVar1) {
            return 0;
          }
          if (iVar1 + 0x12U < 0x13) {
            ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar7 = &PTR_s_Unknown_error_8088833c;
          }
          puVar6 = *ppuVar7;
          pcVar5 = s_ERROR__I2C_write_failed___s_8084db40;
        }
        else {
          iVar4 = FUN_80558274(iVar1,&DAT_8084db60,2);
          if (iVar4 == 0) {
            if (iVar8 == 0) {
              return 0xfffffffe;
            }
            local_20[0] = FUN_8041006c(iVar8);
            iVar1 = FUN_8046cc18(param_1,iVar3,2,local_20,1);
            if (-1 < iVar1) {
              return 0;
            }
            if (iVar1 + 0x12U < 0x13) {
              ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
            }
            else {
              ppuVar7 = &PTR_s_Unknown_error_8088833c;
            }
            puVar6 = *ppuVar7;
            pcVar5 = s_ERROR__I2C_ioctl_failed___s_8084db64;
          }
          else {
            iVar8 = FUN_80558274(iVar1,&DAT_8084db84,2);
            if (iVar8 == 0) {
              iVar1 = FUN_8046cc18(param_1,iVar3,1,0,0);
              if (-1 < iVar1) {
                return 0;
              }
              if (iVar1 + 0x12U < 0x13) {
                ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
              }
              else {
                ppuVar7 = &PTR_s_Unknown_error_8088833c;
              }
              puVar6 = *ppuVar7;
              pcVar5 = s_ERROR__I2C_ioctl_failed___s_8084db88;
            }
            else {
              uVar2 = FUN_805e5490(iVar1);
              iVar1 = FUN_8046ce64(param_1,iVar3,0,iVar1,uVar2);
              if (-1 < iVar1) {
                return 0;
              }
              if (iVar1 + 0x12U < 0x13) {
                ppuVar7 = &PTR_DAT_808882f0 + -iVar1;
              }
              else {
                ppuVar7 = &PTR_s_Unknown_error_8088833c;
              }
              puVar6 = *ppuVar7;
              pcVar5 = s_ERROR__I2C_ioctl_failed___s_8084dba8;
            }
          }
        }
        FUN_8055777c(pcVar5,puVar6);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x80419318 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_80419318(void)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  char local_38 [4];
  int local_34 [3];

  bVar1 = false;
  iVar7 = 0;
  bVar2 = false;
  uVar6 = 0xffffffff;
  local_34[0] = 0;
  local_38[0] = '\0';
  if (0 < DAT_80889b40) {
    iVar3 = FUN_805b59c0(0);
    if ((iVar3 == 0) && (iVar3 = FUN_805b3c28(0,0,0), iVar3 < 0)) {
      FUN_8055d8c4(s_unit__d_soc_i2c_detect_board__er_8084df54,0);
      return (undefined4 *)0x0;
    }
    iVar3 = FUN_805b5348(0);
    iVar5 = 0;
    if (iVar3 < 0) {
      FUN_8055d8c4(s_unit__d_soc_i2c_detect_board__er_8084df90,0);
      return (undefined4 *)0x0;
    }
    while (iVar3 = FUN_805b55d4(0), iVar5 < iVar3) {
      iVar3 = FUN_805b5908(0,iVar5);
      if (iVar3 == 0) {
        iVar5 = iVar5 + 1;
      }
      else {
        if ((*(int *)(*(int *)(iVar3 + 8) + 8) == 5) && (*(char *)(iVar3 + 4) == ' ')) {
          bVar1 = true;
        }
        if ((*(int *)(*(int *)(iVar3 + 8) + 8) == 5) && (*(char *)(iVar3 + 4) == '\'')) {
          (**(code **)(*(int *)(iVar3 + 8) + 0xc))(0,iVar5,0,local_38,local_34);
        }
        iVar7 = iVar7 + (uint)(*(int *)(*(int *)(iVar3 + 8) + 8) == 0xb);
        iVar5 = iVar5 + 1;
      }
    }
  }
  if (4 < DAT_80889b40) goto LAB_80419580;
  if (local_34[0] == 0) {
LAB_804194c8:
    uVar6 = 0xc;
    if ((*(uint *)(_DAT_80ae8600 + 0xc) & 0x1e3200) == 0) {
      if (local_34[0] != 0) {
        if (local_38[0] == '-') {
          uVar6 = 0xd;
          goto LAB_80419580;
        }
        if (local_38[0] == '4') {
          uVar6 = 0xe;
          goto LAB_80419580;
        }
        if (local_38[0] == '9') {
          uVar6 = 0xf;
          goto LAB_80419580;
        }
        uVar6 = 0x10;
        if (local_38[0] == ':') goto LAB_80419580;
      }
      if (DAT_80889b40 < 2) {
        uVar6 = 0x12;
        if ((4 < iVar7) && (uVar6 = 8, iVar7 == 5)) {
          FUN_8055777c(s_Warning__POE_I2C_controllers_may_8084e004);
        }
      }
      else {
        uVar6 = -(uint)!bVar1 & 0x12 | 2;
      }
    }
  }
  else {
    if (local_38[0] == '\x15') {
      uVar6 = 0xb;
      goto LAB_80419580;
    }
    if (local_38[0] == '\x11') {
      DAT_8084dbc8 = s_Tucana_BCM5665_P48_Platform_8084dfcc;
    }
    else {
      if (local_38[0] != '\x18') {
        uVar6 = 0xc;
        if (local_38[0] == '&') goto LAB_80419580;
        goto LAB_804194c8;
      }
      DAT_8084dbc8 = s_Magnum_BCM5650_P24_Platform_8084dfe8;
    }
    uVar6 = 10;
  }
LAB_80419580:
  iVar3 = 0;
  iVar7 = 0;
  do {
    if (*(uint *)((int)&DAT_8084dbcc + iVar7) == uVar6) {
      bVar2 = true;
      break;
    }
    iVar3 = iVar3 + 1;
    iVar7 = iVar7 + 0xc;
  } while (iVar3 < 0x14);
  puVar4 = (undefined4 *)0x0;
  if (bVar2) {
    iVar7 = iVar3 * 2;
    if (DAT_8084dbc8 == (char *)0x0) {
      DAT_8084dbc8 = (&PTR_s_StrataSwitch__5600_5680_5605__G1_8084dbd4)[iVar3 * 3];
      iVar7 = iVar3 << 1;
    }
    puVar4 = &DAT_8084dbcc + iVar7 + iVar3;
  }
  else {
    DAT_8084dbc8 = (char *)0x0;
  }
  return puVar4;
}


/* 0x80419660 */

void FUN_80419660(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_80419318();
  if (puVar1 == (undefined4 *)0x0) {
    FUN_8055d8c4(s_NOTICE__board_type_unknown__8084e040);
    DAT_8084df50 = 0x13;
  }
  else {
    DAT_8084df50 = *puVar1;
  }
  return;
}


/* 0x804196b8 */

int FUN_804196b8(void)

{
  if (DAT_8084df50 < 0) {
    FUN_80419660();
  }
  return DAT_8084df50;
}


/* 0x804196ec */

undefined4 * FUN_804196ec(void)

{
  int iVar1;

  iVar1 = FUN_804196b8();
  return &DAT_8084dbcc + iVar1 * 3;
}


/* 0x80419720 */

undefined4 FUN_80419720(undefined4 param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined **ppuVar6;
  undefined *puVar7;
  byte *pbVar8;

  iVar2 = FUN_8040d690(*param_2,param_1);
  uVar3 = 0xffffffff;
  if (iVar2 != 0) {
    iVar2 = 0;
    if ((int)param_2[0x802] < (int)param_2[0x801]) {
      iVar2 = param_2[0x802];
      param_2[0x802] = iVar2 + 1;
      iVar2 = param_2[iVar2 + 1];
    }
    uVar3 = 0xfffffffe;
    if (iVar2 != 0) {
      uVar3 = FUN_805e5490(iVar2);
      iVar4 = FUN_80558274(iVar2,&DAT_8084e2dc,uVar3);
      if (iVar4 == 0) {
        FUN_805b55dc(param_1);
        uVar3 = 0;
      }
      else {
        uVar3 = FUN_805e5490(iVar2);
        iVar4 = FUN_80558274(iVar2,s_reset_8084e2e4,uVar3);
        if (iVar4 == 0) {
          FUN_805b3918(param_1);
          uVar3 = 0;
        }
        else {
          uVar3 = FUN_805e5490(iVar2);
          iVar4 = FUN_80558274(iVar2,s_speeds_8084e2ec,uVar3);
          if (iVar4 == 0) {
            FUN_805b5164(param_1);
            uVar3 = 0;
          }
          else {
            iVar4 = FUN_80558274(iVar2,&DAT_8084e2f4,3);
            if (iVar4 == 0) {
              FUN_805b3718(param_1,0);
              uVar3 = 0;
            }
            else {
              uVar3 = FUN_805e5490(iVar2);
              iVar4 = FUN_80558274(iVar2,s_clearlog_8084e2f8,uVar3);
              if (iVar4 == 0) {
                FUN_805b3740(param_1);
                uVar3 = 0;
              }
              else {
                iVar4 = FUN_80558274(iVar2,s_backlog_8084e304,7);
                if (iVar4 == 0) {
                  FUN_805b3718(param_1,1);
                  uVar3 = 0;
                }
                else {
                  uVar3 = FUN_805e5490(iVar2);
                  iVar2 = FUN_80558274(iVar2,s_probe_8084e30c,uVar3);
                  uVar3 = 0xfffffffe;
                  if (iVar2 == 0) {
                    bVar1 = false;
                    iVar4 = 0;
                    iVar2 = -1;
                    while( true ) {
                      while( true ) {
                        while( true ) {
                          while( true ) {
                            pbVar8 = (byte *)0x0;
                            if ((int)param_2[0x802] < (int)param_2[0x801]) {
                              iVar5 = param_2[0x802];
                              param_2[0x802] = iVar5 + 1;
                              pbVar8 = (byte *)param_2[iVar5 + 1];
                            }
                            if (pbVar8 == (byte *)0x0) {
                              if (iVar4 != 0 || 0 < iVar2) {
                                iVar2 = FUN_805b3c28(param_1,iVar4,iVar2);
                                if (iVar2 < 0) {
                                  if (iVar2 + 0x12U < 0x13) {
                                    ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
                                  }
                                  else {
                                    ppuVar6 = &PTR_s_Unknown_error_8088833c;
                                  }
                                  FUN_8055d918(0x200000,s__s__ERROR__attach_failed___s_8084e350,
                                               *param_2,*ppuVar6);
                                }
                              }
                              iVar2 = FUN_805b5348(param_1);
                              if (iVar2 < 0) {
                                if (iVar2 + 0x12U < 0x13) {
                                  ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
                                }
                                else {
                                  ppuVar6 = &PTR_s_Unknown_error_8088833c;
                                }
                                FUN_8055d918(0x200000,s__s__ERROR__probe_failed___s_8084e370,
                                             *param_2,*ppuVar6);
                                return 0;
                              }
                              if (bVar1) {
                                return 0;
                              }
                              puVar7 = &DAT_8084e3b0;
                              if (iVar2 == 1) {
                                puVar7 = &DAT_8084e3ac;
                              }
                              FUN_8055777c(s__s__detected__d_device_s_8084e390,*param_2,iVar2,puVar7
                                          );
                              return 0;
                            }
                            uVar3 = FUN_805e5490(pbVar8);
                            iVar5 = FUN_80558274(pbVar8,s_quiet_8084e314,uVar3);
                            if (iVar5 != 0) break;
                            bVar1 = true;
                          }
                          uVar3 = FUN_805e5490(pbVar8);
                          iVar5 = FUN_80558274(pbVar8,&DAT_8084e31c,uVar3);
                          if (iVar5 != 0) break;
                          iVar4 = 1;
                        }
                        uVar3 = FUN_805e5490(pbVar8);
                        iVar5 = FUN_80558274(pbVar8,&DAT_8084e320,uVar3);
                        if (iVar5 != 0) break;
                        iVar4 = 2;
                      }
                      if ((PTR_PTR_80916aa0[*pbVar8] & 4) == 0) break;
                      iVar2 = FUN_8041006c(pbVar8);
                    }
                    FUN_8055d918(0x200000,s__s__ERROR__unknown_probe_argumen_8084e328,*param_2,
                                 pbVar8);
                    uVar3 = 0xffffffff;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return uVar3;
}


/* 0x80419afc */

undefined4 FUN_80419afc(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined **ppuVar6;
  int local_20 [2];

  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar1 = param_2[0x802];
    param_2[0x802] = iVar1 + 1;
    iVar1 = param_2[iVar1 + 1];
  }
  else {
    iVar1 = 0;
  }
  local_20[0] = 0;
  iVar2 = FUN_804196b8();
  iVar3 = FUN_8040d690(*param_2,param_1);
  if (iVar3 == 0) {
    uVar4 = 0xffffffff;
  }
  else {
    iVar3 = FUN_8046cce8(param_1,&DAT_8084e45c,0,0);
    if (iVar3 < 0) {
      if (iVar3 + 0x12U < 0x13) {
        ppuVar6 = &PTR_DAT_808882f0 + -iVar3;
      }
      else {
        ppuVar6 = &PTR_s_Unknown_error_8088833c;
      }
      FUN_8055777c(s__s__cannot_open_I2C_device__s____8084e464,*param_2,&DAT_8084e488,*ppuVar6);
      uVar4 = 0xffffffff;
    }
    else {
      if (iVar2 == 2) {
        iVar2 = FUN_8046cc18(param_1,iVar3,1,&DAT_8084e458,4);
        if (iVar2 < 0) {
          if (iVar2 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar2;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_ERROR__clock_mode_configuration_f_8084e490,*ppuVar6);
        }
        DAT_8084e458 = 1;
      }
      pcVar5 = s_W229b_8084e4e4;
      if (DAT_8084e458 != 0) {
        pcVar5 = &DAT_8084e4dc;
      }
      FUN_8055777c(s_Clock_configuration___s_mode_8084e4bc,pcVar5);
      if (iVar1 != 0) {
        uVar4 = FUN_805e5490(iVar1);
        iVar2 = FUN_80558274(iVar1,s_w311mode_8084e4ec,uVar4);
        if (iVar2 == 0) {
          DAT_8084e458 = 1;
          FUN_8055777c(s_Set_W311_mode_enable_8084e4f8);
          return 0;
        }
      }
      if (DAT_8084e458 == 0) {
        uVar4 = 0xffffffff;
        if (iVar1 != 0) {
          uVar4 = FUN_8041006c(iVar1);
        }
        iVar1 = FUN_8046cc18(param_1,iVar3,1,&DAT_8084e458,4);
        if (iVar1 < 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_ERROR__clock_mode_configuration_f_8084e5ac,*ppuVar6);
        }
        iVar1 = FUN_8046cc18(param_1,iVar3,uVar4,0,0);
        uVar4 = 0;
        if (iVar1 < 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_ERROR__clock_speed_configuration_8084e5d8,*ppuVar6);
          uVar4 = 0;
        }
      }
      else if (iVar1 == 0) {
        FUN_8055777c(s_ERROR__no_speed_specified__8084e510);
        uVar4 = 0xffffffff;
      }
      else {
        local_20[0] = FUN_8055cc74(iVar1,6);
        iVar1 = FUN_8046cc18(param_1,iVar3,1,&DAT_8084e458,4);
        if (iVar1 < 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_ERROR__clock_mode_configuration_f_8084e52c,*ppuVar6);
        }
        iVar1 = FUN_8046cc18(param_1,iVar3,0,local_20,0);
        if (iVar1 < 0) {
          if (iVar1 + 0x12U < 0x13) {
            ppuVar6 = &PTR_DAT_808882f0 + -iVar1;
          }
          else {
            ppuVar6 = &PTR_s_Unknown_error_8088833c;
          }
          FUN_8055777c(s_ERROR__clock_speed_configuration_8084e558,*ppuVar6);
          uVar4 = 0xffffffff;
        }
        else {
          FUN_8055777c(s_Set__s_clock_to__d__02dMhz_8084e588,&DAT_8084e5a4,local_20[0] / 1000000,
                       local_20[0] / 10000 + (local_20[0] / 1000000) * -100);
          uVar4 = 0;
        }
      }
    }
  }
  return uVar4;
}


/* 0x80419f50 */

/* WARNING: Removing unreachable block (ram,0x8041bbe0) */
/* WARNING: Removing unreachable block (ram,0x8041bac4) */
/* WARNING: Removing unreachable block (ram,0x8041b7d8) */
/* WARNING: Removing unreachable block (ram,0x8041b1c0) */
/* WARNING: Removing unreachable block (ram,0x8041b1c8) */
/* WARNING: Removing unreachable block (ram,0x8041b454) */
/* WARNING: Removing unreachable block (ram,0x8041b3a4) */
/* WARNING: Removing unreachable block (ram,0x8041b178) */
/* WARNING: Removing unreachable block (ram,0x8041b018) */
/* WARNING: Removing unreachable block (ram,0x8041b020) */
/* WARNING: Removing unreachable block (ram,0x8041afe0) */
/* WARNING: Removing unreachable block (ram,0x8041afe8) */
/* WARNING: Removing unreachable block (ram,0x8041afd0) */
/* WARNING: Removing unreachable block (ram,0x8041b008) */
/* WARNING: Removing unreachable block (ram,0x8041b088) */
/* WARNING: Removing unreachable block (ram,0x8041b240) */
/* WARNING: Removing unreachable block (ram,0x8041b248) */
/* WARNING: Removing unreachable block (ram,0x8041b098) */
/* WARNING: Removing unreachable block (ram,0x8041b0a0) */
/* WARNING: Removing unreachable block (ram,0x8041b2f4) */
/* WARNING: Removing unreachable block (ram,0x8041b0c0) */
/* WARNING: Removing unreachable block (ram,0x8041b7e8) */
/* WARNING: Removing unreachable block (ram,0x8041b7f0) */
/* WARNING: Removing unreachable block (ram,0x8041bad4) */
/* WARNING: Removing unreachable block (ram,0x8041badc) */
/* WARNING: Removing unreachable block (ram,0x8041bbf0) */
/* WARNING: Removing unreachable block (ram,0x8041bbf8) */
/* WARNING: Removing unreachable block (ram,0x8041b230) */
/* WARNING: Removing unreachable block (ram,0x8041b0d0) */
/* WARNING: Removing unreachable block (ram,0x8041b0d8) */
/* WARNING: Removing unreachable block (ram,0x8041b188) */
/* WARNING: Removing unreachable block (ram,0x8041b190) */
/* WARNING: Removing unreachable block (ram,0x8041b1b0) */
/* WARNING: Removing unreachable block (ram,0x8041b268) */
/* WARNING: Removing unreachable block (ram,0x8041b278) */
/* WARNING: Removing unreachable block (ram,0x8041b280) */
/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_80419f50(int param_1,undefined4 *param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined4 uVar11;
  undefined *puVar12;
  int iVar13;
  undefined **ppuVar14;
  undefined *puVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int local_198;
  int local_194;
  int local_190;
  int local_18c;
  undefined4 local_180;
  undefined *local_17c;
  undefined *local_178;
  int local_174 [2];
  int local_16c;
  int local_164;
  int local_15c;
  int local_154;
  int local_14c;
  int local_144;
  int local_13c;
  int local_134;
  int local_12c;
  int local_124;
  int local_11c;
  int local_114;
  int local_10c;
  int local_104;
  int local_fc;
  int local_f4;
  int local_ec;
  int local_e4;
  int local_dc;
  int local_d4;
  int local_cc;
  int local_c4;
  int local_bc;
  int local_b4;
  int local_ac;
  int local_a4;
  int local_9c;
  int local_94;
  int local_8c;
  int local_84;
  int local_7c;
  int local_74;
  int local_6c;
  char *local_64;
  int local_5c;

  iVar17 = -1;
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar3 = param_2[0x802];
    param_2[0x802] = iVar3 + 1;
    iVar3 = param_2[iVar3 + 1];
  }
  else {
    iVar3 = 0;
  }
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar4 = param_2[0x802];
    param_2[0x802] = iVar4 + 1;
    local_16c = param_2[iVar4 + 1];
  }
  else {
    local_16c = 0;
  }
  if ((int)param_2[0x802] < (int)param_2[0x801]) {
    iVar4 = param_2[0x802];
    param_2[0x802] = iVar4 + 1;
    local_164 = param_2[iVar4 + 1];
  }
  else {
    local_164 = 0;
  }
  local_180 = 1;
  local_178 = (undefined *)0x0;
  iVar4 = FUN_8040d690(*param_2,param_1);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  if (iVar3 == 0) {
    return 0xfffffffe;
  }
  piVar5 = (int *)FUN_804196ec();
  if ((piVar5 == (int *)0x0) || (piVar5[1] == 0)) {
    FUN_8055d8c4(s_Error__baseboard_command_unavail_80857288,DAT_8084dbc8);
    return 0xffffffff;
  }
  iVar4 = FUN_80558210(iVar3,s_board_808572b4);
  if (iVar4 == 0) {
    FUN_8055d8c4(s_Baseboard___s__type__d__808572bc,DAT_8084dbc8,*piVar5);
    return 0;
  }
  iVar18 = *piVar5;
  iVar4 = FUN_80558210(iVar3,s_clock_808572d8);
  if ((iVar4 == 0) || (iVar4 = FUN_80558210(iVar3,s_spread_808572e0), iVar4 == 0)) {
    if ((piVar5[1] & 1U) == 0) {
      FUN_8055777c(s_Baseboard_clock_configuration_fu_808572e8);
      pcVar10 = s_use_clocks_or_xclocks_command_in_80857320;
LAB_8041dbf0:
      FUN_8055777c(pcVar10);
      return 0xffffffff;
    }
    if (local_16c == 0 || local_164 == 0) {
      iVar17 = 0;
      if (local_16c != 0) {
        if (0 < *(int *)(&DAT_8084fb88 + iVar18 * 4)) {
          iVar3 = iVar18 * 0xf0;
          do {
            iVar4 = FUN_80558210(*(undefined4 *)(&DAT_8084e608 + iVar3),local_16c);
            if ((iVar4 == 0) ||
               ((*(int *)(&DAT_8084e60c + iVar3) != 0 &&
                (iVar4 = FUN_80558210(*(int *)(&DAT_8084e60c + iVar3),local_16c), iVar4 == 0))))
            break;
            iVar17 = iVar17 + 1;
            iVar3 = iVar3 + 0x18;
          } while (iVar17 < *(int *)(&DAT_8084fb88 + iVar18 * 4));
        }
        piVar5 = (int *)(&DAT_8084fb88 + iVar18 * 4);
        if (iVar17 == *piVar5) {
          FUN_8055777c(s_ERROR__unknown_clock_source___s_80857584,local_16c);
          FUN_8055777c(s_ERROR__valid_clocks_are_808575a8);
          iVar17 = 0;
          if (0 < *piVar5) {
            iVar18 = iVar18 * 0xf0;
            do {
              FUN_8055777c(&DAT_808575c0,*(undefined4 *)(&DAT_8084e608 + iVar18));
              iVar17 = iVar17 + 1;
              iVar18 = iVar18 + 0x18;
            } while (iVar17 < *piVar5);
          }
          pcVar10 = &DAT_808575c4;
          goto LAB_8041dbf0;
        }
      }
      if (*(int *)(&DAT_8084fb88 + iVar18 * 4) <= iVar17) {
        return 0;
      }
      iVar3 = iVar17 * 0x18;
      iVar4 = iVar3 + iVar18 * 0xf0;
      do {
        if (*(char *)(iVar4 + -0x7f7b19e8) != -1) {
          iVar6 = FUN_8046cce8(param_1,&DAT_808575c8,0,0);
          if (iVar6 < 0) {
            if (iVar6 + 0x12U < 0x13) {
              ppuVar14 = &PTR_DAT_808882f0 + -iVar6;
            }
            else {
              ppuVar14 = &PTR_s_Unknown_error_8088833c;
            }
            puVar15 = *ppuVar14;
            pcVar10 = s_Could_not_open__s_for_mux_select_808575d0;
            puVar12 = &DAT_808575f8;
            goto LAB_8041d064;
          }
          iVar6 = FUN_8046ce64(param_1,iVar6,0,iVar18 * 0xf0 + iVar3 + -0x7f7b19e8,1);
          if (iVar6 < 0) {
            pcVar10 = s_Error__write_of_lpt_byte_failed__80857600;
            if (iVar6 + 0x12U < 0x13) {
              ppuVar14 = &PTR_DAT_808882f0 + -iVar6;
            }
            else {
              ppuVar14 = &PTR_s_Unknown_error_8088833c;
            }
            puVar12 = *ppuVar14;
            goto LAB_8041d7e4;
          }
        }
        iVar6 = *(int *)(iVar4 + -0x7f7b19ec);
        if (iVar6 == param_1) {
          iVar6 = param_1;
        }
        else {
          FUN_8055777c(s_NOTICE__clock_chip_on_i2c_d_80857624,iVar6);
        }
        iVar7 = FUN_8046cce8(iVar6,*(undefined4 *)(iVar4 + -0x7f7b19f0),0,0);
        if (iVar7 < 0) {
          pcVar10 = s_Could_not_open__s_for_PLL_speed_s_80857644;
          if (iVar7 + 0x12U < 0x13) {
            ppuVar14 = &PTR_DAT_808882f0 + -iVar7;
          }
          else {
            ppuVar14 = &PTR_s_Unknown_error_8088833c;
          }
          puVar15 = *ppuVar14;
          puVar12 = &DAT_80857674;
          goto LAB_8041d064;
        }
        if (iVar18 == 2) {
          iVar8 = FUN_8046cc18(iVar6,iVar7,1,&local_180,4);
          if (iVar8 < 0) {
            FUN_8055777c(s_Error__failed_to_select_W311_clo_8085767c);
          }
          iVar8 = FUN_8046cc18(iVar6,iVar7,8,&local_17c,0);
          if (iVar8 < 0) {
            pcVar10 = s_Error__failed_to_retrieve_clock_s_808576a8;
            goto LAB_8041dbf0;
          }
          iVar6 = FUN_8046cc18(iVar6,iVar7,4,&local_178,4);
          if (iVar6 < 0) {
            FUN_8055777c(s_Error__failed_to_perform_clock_s_808576e0);
            return 0xfffffffe;
          }
          if (local_178 == (undefined *)0x0) {
            puVar12 = &DAT_80857748;
          }
          else {
            puVar12 = &DAT_8085774c;
          }
          FUN_8055777c(s___s__clock_at__d__02dMhz__Spread_80857718,
                       *(undefined4 *)(iVar3 + -0x7f7b1818),(int)local_17c / 1000000,
                       (int)local_17c / 10000 + ((int)local_17c / 1000000) * -100,puVar12);
        }
        else {
          local_17c = (undefined *)0x0;
          iVar6 = FUN_8046cc18(iVar6,iVar7,*(int *)(iVar4 + -0x7f7b19e4) + 10,&local_17c,0);
          if (iVar6 < 0) {
            FUN_8055777c(s_Error__failed_to_retrieve_clock_s_80857750);
          }
          FUN_8055777c(s___s__clock_running_at__d__02dMhz_80857778,
                       *(undefined4 *)(&DAT_8084e608 + iVar4),(int)local_17c / 1000000,
                       (int)local_17c / 10000 + ((int)local_17c / 1000000) * -100);
        }
        iVar4 = iVar4 + 0x18;
        if (local_16c != 0) {
          return 0;
        }
        iVar17 = iVar17 + 1;
        iVar3 = iVar3 + 0x18;
        if (*(int *)(&DAT_8084fb88 + iVar18 * 4) <= iVar17) {
          return 0;
        }
      } while( true );
    }
    iVar17 = 0;
    if (0 < *(int *)(&DAT_8084fb88 + iVar18 * 4)) {
      iVar4 = iVar18 * 0xf0;
      do {
        iVar6 = FUN_80558210(*(undefined4 *)(&DAT_8084e608 + iVar4),local_16c);
        if ((iVar6 == 0) ||
           ((*(int *)(&DAT_8084e60c + iVar4) != 0 &&
            (iVar6 = FUN_80558210(*(int *)(&DAT_8084e60c + iVar4),local_16c), iVar6 == 0)))) break;
        iVar17 = iVar17 + 1;
        iVar4 = iVar4 + 0x18;
      } while (iVar17 < *(int *)(&DAT_8084fb88 + iVar18 * 4));
    }
    piVar5 = (int *)(&DAT_8084fb88 + iVar18 * 4);
    if (iVar17 == *piVar5) {
      FUN_8055777c(s_ERROR__unknown_clock_source___s_80857348,local_16c);
      FUN_8055777c(s_ERROR__valid_clocks_are_8085736c);
      iVar17 = 0;
      if (0 < *piVar5) {
        iVar18 = iVar18 * 0xf0;
        do {
          FUN_8055777c(&DAT_80857384,*(undefined4 *)(&DAT_8084e608 + iVar18));
          iVar17 = iVar17 + 1;
          iVar18 = iVar18 + 0x18;
        } while (iVar17 < *piVar5);
      }
      pcVar10 = &DAT_80857388;
      goto LAB_8041dbf0;
    }
    if (*(char *)(iVar17 * 0x18 + iVar18 * 0xf0 + -0x7f7b19e8) != -1) {
      iVar4 = FUN_8046cce8(param_1,&DAT_8085738c,0,0);
      if (iVar4 < 0) {
        if (iVar4 + 0x12U < 0x13) {
          ppuVar14 = &PTR_DAT_808882f0 + -iVar4;
        }
        else {
          ppuVar14 = &PTR_s_Unknown_error_8088833c;
        }
        uVar11 = *param_2;
        puVar15 = *ppuVar14;
        pcVar10 = s__s__cannot_open_I2C_device__s____80857394;
        puVar12 = &DAT_808573b8;
        goto LAB_8041a64c;
      }
      iVar4 = FUN_8046ce64(param_1,iVar4,0,iVar18 * 0xf0 + iVar17 * 0x18 + -0x7f7b19e8,1);
      if (iVar4 < 0) {
        if (iVar4 + 0x12U < 0x13) {
          ppuVar14 = &PTR_DAT_808882f0 + -iVar4;
        }
        else {
          ppuVar14 = &PTR_s_Unknown_error_8088833c;
        }
        puVar12 = *ppuVar14;
        pcVar10 = s_ERROR__I2C_write_failed___s_808573c0;
        goto LAB_8041d7e4;
      }
    }
    iVar4 = *(int *)(iVar17 * 0x18 + iVar18 * 0xf0 + -0x7f7b19ec);
    if (iVar4 != param_1) {
      FUN_8055777c(s_NOTICE__clock_chip_on_i2c_d_808573e0,iVar4);
      param_1 = iVar4;
    }
    iVar6 = iVar17 * 0x18 + iVar18 * 0xf0;
    iVar4 = FUN_8046cce8(param_1,*(undefined4 *)(iVar6 + -0x7f7b19f0),0,0);
    if (iVar4 < 0) {
      puVar12 = *(undefined **)(iVar6 + -0x7f7b19f0);
      if (iVar4 + 0x12U < 0x13) {
        ppuVar14 = &PTR_DAT_808882f0 + -iVar4;
      }
      else {
        ppuVar14 = &PTR_s_Unknown_error_8088833c;
      }
      uVar11 = *param_2;
      puVar15 = *ppuVar14;
      pcVar10 = s__s__cannot_open_I2C_device__s____80857400;
    }
    else {
      if (iVar18 == 2) {
        iVar18 = FUN_8046cc18(param_1,iVar4,1,&local_180,4);
        if (iVar18 < 0) {
          FUN_8055777c(s_Error__failed_to_select_W311_clo_80857424);
        }
        local_17c = (undefined *)FUN_8055cc74(local_164,6);
        uVar11 = FUN_805e5490(iVar3);
        iVar3 = FUN_80558274(iVar3,s_clock_80857450,uVar11);
        if (iVar3 != 0) {
          local_178 = local_17c;
          FUN_8055777c(s_W311_spread_spectrum__dest__s_mo_80857488,local_16c);
          iVar17 = FUN_8046cc18(param_1,iVar4,2,&local_178,4);
          if (-1 < iVar17) {
            return 0;
          }
          pcVar10 = s_ERROR__failed_to_set_spread_mode_808574b0;
          puVar12 = local_178;
          goto LAB_8041d7e4;
        }
        iVar3 = FUN_8046cc18(param_1,iVar4,0,&local_17c,0);
        if (-1 < iVar3) {
          return 0;
        }
        iVar3 = (int)((ulonglong)((longlong)(int)local_17c * 0x431bde83) >> 0x20);
        pcVar10 = s_ERROR__failed_to_set__s_clock_to_80857458;
        uVar11 = *(undefined4 *)(iVar17 * 0x18 + -0x7f7b1818);
        iVar17 = (int)((ulonglong)((longlong)(int)local_17c * 0x68db8bad) >> 0x20);
      }
      else {
        local_17c = (undefined *)FUN_8055cc74(local_164,6);
        uVar11 = FUN_805e5490(iVar3);
        iVar17 = FUN_80558274(iVar3,s_clock_808574d8,uVar11);
        if (iVar17 != 0) {
          pcVar10 = s_ERROR__CY22xxx_does_not_have_spr_80857554;
          goto LAB_8041dbf0;
        }
        iVar17 = FUN_80558210(*(undefined4 *)(&DAT_8084e608 + iVar6),&DAT_808574e0);
        if (iVar17 == 0) {
          FUN_8055777c(s_NOTICE__changing_CPU_clock_requi_808574e4);
        }
        iVar17 = FUN_8046cc18(param_1,iVar4,*(undefined4 *)(iVar6 + -0x7f7b19e4),&local_17c,0);
        if (-1 < iVar17) {
          return 0;
        }
        iVar3 = (int)((ulonglong)((longlong)(int)local_17c * 0x431bde83) >> 0x20);
        iVar17 = (int)((ulonglong)((longlong)(int)local_17c * 0x68db8bad) >> 0x20);
        pcVar10 = s_ERROR__failed_to_set__s_clock_to_80857524;
        uVar11 = *(undefined4 *)(&DAT_8084e608 + iVar6);
      }
      puVar12 = (undefined *)((iVar3 >> 0x12) - ((int)local_17c >> 0x1f));
      puVar15 = (undefined *)(((iVar17 >> 0xc) - ((int)local_17c >> 0x1f)) + (int)puVar12 * -100);
    }
LAB_8041a64c:
    FUN_8055777c(pcVar10,uVar11,puVar12,puVar15);
    return 0xffffffff;
  }
  uVar11 = FUN_805e5490(iVar3);
  iVar4 = FUN_80558274(iVar3,s_power_8085779c,uVar11);
  if (iVar4 != 0) {
    uVar11 = FUN_805e5490(iVar3);
    iVar4 = FUN_80558274(iVar3,s_thickness_808577a4,uVar11);
    if (iVar4 != 0) {
      uVar11 = FUN_805e5490(iVar3);
      iVar4 = FUN_80558274(iVar3,s_temperature_808577b0,uVar11);
      if (iVar4 != 0) {
        uVar11 = FUN_805e5490(iVar3);
        iVar3 = FUN_80558274(iVar3,s_voltage_80857c18,uVar11);
        if (iVar3 != 0) {
          return 0xfffffffe;
        }
        if (((piVar5[1] & 2U) == 0) || (piVar5 = (int *)(&DAT_80851320 + iVar18 * 4), *piVar5 == 0))
        {
          pcVar10 = s_Error___s_does_not_support_volta_80857c20;
          puVar12 = DAT_8084dbc8;
          goto LAB_8041d7e4;
        }
        if (local_16c == 0) {
          iVar17 = 0;
          if (*(int *)(&LAB_80856e38 + iVar18 * 4) < 1) {
            return 0;
          }
          iVar3 = 0;
          while( true ) {
            iVar6 = iVar3 + iVar18 * 0x380;
            iVar4 = FUN_8046cce8(param_1,*(undefined4 *)(&DAT_8085137c + iVar6),0,0);
            if (iVar4 < 0) break;
            iVar4 = FUN_8046cc18(param_1,iVar4,*(undefined4 *)(&DAT_80851380 + iVar6),&local_198,0);
            if (iVar4 < 0) {
              FUN_8055777c(s_Error__failed_to_perform_A_D_con_80857c70);
            }
            puVar12 = (undefined *)0x80857ce8;
            if (-1 < local_198) {
              puVar12 = &DAT_80857ce4;
            }
            FUN_8055777c(s__s_s_d__03d_Volts__min__d__03d_m_80857c9c,
                         *(undefined4 *)(&DAT_80851374 + iVar6),puVar12,local_198 / 1000000,
                         local_198 / 1000 + (local_198 / 1000000) * -1000,local_194 / 1000000,
                         (local_194 / 1000) % 1000,local_190 / 1000000,(local_190 / 1000) % 1000,
                         local_18c / 1000000,(local_18c / 1000) % 1000,DAT_80898c70);
            iVar17 = iVar17 + 1;
            iVar3 = iVar3 + 0x1c;
            if (*(int *)(&LAB_80856e38 + iVar18 * 4) <= iVar17) {
              return 0;
            }
          }
          puVar12 = *(undefined **)(&DAT_8085137c + iVar6);
          if (iVar4 + 0x12U < 0x13) {
            ppuVar14 = &PTR_DAT_808882f0 + -iVar4;
          }
          else {
            ppuVar14 = &PTR_s_Unknown_error_8088833c;
          }
          puVar15 = *ppuVar14;
          pcVar10 = s_Could_not_open__s__s_80857c58;
LAB_8041d064:
          FUN_8055777c(pcVar10,puVar12,puVar15);
          return 0xffffffff;
        }
        iVar3 = 0;
        if (0 < *piVar5) {
          iVar4 = iVar18 * 0x70;
          do {
            iVar6 = FUN_80558210(*(undefined4 *)(&DAT_8085061c + iVar4),local_16c);
            if (iVar6 == 0) break;
            iVar3 = iVar3 + 1;
            iVar4 = iVar4 + 0x1c;
          } while (iVar3 < *piVar5);
        }
        if (iVar3 == *(int *)(&DAT_80851320 + iVar18 * 4)) {
          FUN_8055777c(s_Unknown_Voltage_source___s_80857cec,local_16c);
          return 0xfffffffe;
        }
        if (local_164 != 0) {
          if (*(char *)(iVar3 * 0x1c + iVar18 * 0x70 + -0x7f7af9e0) != -1) {
            iVar4 = FUN_8046cce8(param_1,&DAT_80857d08,0,0);
            if (iVar4 < 0) {
              if (iVar4 + 0x12U < 0x13) {
                ppuVar14 = &PTR_DAT_808882f0 + -iVar4;
              }
              else {
                ppuVar14 = &PTR_s_Unknown_error_8088833c;
              }
              puVar15 = *ppuVar14;
              pcVar10 = s_Could_not_open__s_for_mux_select_80857d10;
              puVar12 = &DAT_80857d38;
              goto LAB_8041d064;
            }
            iVar4 = FUN_8046ce64(param_1,iVar4,0,iVar18 * 0x70 + iVar3 * 0x1c + -0x7f7af9e0,1);
            if (iVar4 < 0) {
              if (iVar4 + 0x12U < 0x13) {
                ppuVar14 = &PTR_DAT_808882f0 + -iVar4;
              }
              else {
                ppuVar14 = &PTR_s_Unknown_error_8088833c;
              }
              puVar12 = *ppuVar14;
              pcVar10 = s_Error__write_of_lpt_byte_failed__80857d40;
              goto LAB_8041d7e4;
            }
          }
          if (local_164 != 0) {
            iVar4 = iVar3 * 0x1c + iVar18 * 0x70;
            iVar17 = FUN_8046cce8(param_1,*(undefined4 *)(iVar4 + -0x7f7af9d4),0,0);
            if (iVar17 < 0) {
              puVar12 = *(undefined **)(iVar4 + -0x7f7af9d4);
              if (iVar17 + 0x12U < 0x13) {
                ppuVar14 = &PTR_DAT_808882f0 + -iVar17;
              }
              else {
                ppuVar14 = &PTR_s_Unknown_error_8088833c;
              }
              puVar15 = *ppuVar14;
              pcVar10 = s_Could_not_open__s__s_80857d64;
              goto LAB_8041d064;
            }
          }
        }
        iVar6 = iVar3 * 0x1c + iVar18 * 0x70;
        iVar4 = FUN_8046cce8(param_1,*(undefined4 *)(iVar6 + -0x7f7af9dc),0,0);
        if (iVar4 < 0) {
          puVar12 = *(undefined **)(iVar6 + -0x7f7af9dc);
          if (iVar4 + 0x12U < 0x13) {
            ppuVar14 = &PTR_DAT_808882f0 + -iVar4;
          }
          else {
            ppuVar14 = &PTR_s_Unknown_error_8088833c;
          }
          puVar15 = *ppuVar14;
          pcVar10 = s_Could_not_open__s__s_80857d7c;
          goto LAB_8041d064;
        }
        if (local_164 == 0) {
          iVar17 = FUN_8046cc18(param_1,iVar4,*(undefined4 *)(iVar6 + -0x7f7af9d8),&local_198,0);
          if (iVar17 < 0) {
            FUN_8055777c(s_Error__failed_to_perform_A_D_con_80858144);
          }
          iVar18 = local_194 / 1000000;
          iVar19 = (local_194 / 1000) % 1000;
          iVar7 = local_190 / 1000000;
          iVar20 = (local_190 / 1000) % 1000;
          iVar17 = (int)((ulonglong)((longlong)local_198 * 0x431bde83) >> 0x20);
          iVar8 = local_18c / 1000000;
          iVar3 = (int)((ulonglong)((longlong)local_198 * 0x10624dd3) >> 0x20);
          local_18c = local_18c / 1000;
          iVar4 = (int)((ulonglong)((longlong)local_18c * 0x10624dd3) >> 0x20);
          pcVar10 = s_VDD__s____d__03d_Volts__min__d___80858170;
          uVar11 = *(undefined4 *)(&DAT_8085061c + iVar6);
          goto LAB_8041db70;
        }
        iVar7 = FUN_8046cc18(param_1,iVar17,6,iVar18 * 0x70 + -0x7f7b0428,
                             *(undefined4 *)(&DAT_808505c8 + iVar18 * 4));
        if (iVar7 < 0) {
          FUN_8055777c(s_Error__failed_to_set_DAC_calibra_80857d94);
        }
        iVar7 = FUN_80558210(local_164,s_calibrate_80857dc4);
        if ((iVar7 == 0) || (iVar7 = FUN_80558210(local_164,&DAT_80857dd0), iVar7 == 0)) {
          bVar2 = true;
          FUN_8055777c(s_calibration__board__d__subsys_d_80857dd4,iVar18,iVar3);
LAB_8041d140:
          local_5c = iVar3 * 0x1c;
          iVar7 = local_5c + iVar18 * 0x70;
          iVar6 = FUN_8046cc18(param_1,iVar17,0,local_174,*(undefined4 *)(iVar7 + -0x7f7af9e8));
          if (iVar6 < 0) {
            FUN_8055777c(s_Error__failed_to_set_min_DAC_Vou_80857df8);
          }
          iVar6 = FUN_8046cc18(param_1,iVar4,*(undefined4 *)(iVar7 + -0x7f7af9d8),&local_198,0);
          if (iVar6 < 0) {
            FUN_8055777c(s_Error__failed_to_read_A_D_min_vo_80857e1c,
                         *(undefined4 *)(&DAT_8085061c + iVar7));
          }
          local_174[0] = local_198;
          if (bVar2) {
            FUN_8055777c(s_Min__d__03dV__80857e4c,local_198 / 1000000,
                         local_198 / 1000 + (local_198 / 1000000) * -1000);
          }
          iVar6 = FUN_8046cc18(param_1,iVar17,2,local_174,*(undefined4 *)(iVar7 + -0x7f7af9e8));
          if (iVar6 < 0) {
            FUN_8055777c(s_Error__failed_to_update_min_DAC_V_80857e5c);
          }
          iVar6 = FUN_8046cc18(param_1,iVar17,1,local_174,*(undefined4 *)(iVar7 + -0x7f7af9e8));
          if (iVar6 < 0) {
            FUN_8055777c(s_Error__failed_to_set_max_DAC_Vou_80857e84);
          }
          iVar6 = FUN_8046cc18(param_1,iVar4,*(undefined4 *)(iVar7 + -0x7f7af9d8),&local_198,0);
          if (iVar6 < 0) {
            FUN_8055777c(s_Error__failed_to_read_A_D_max_vo_80857ea8,
                         *(undefined4 *)(&DAT_8085061c + iVar7));
          }
          local_174[0] = local_198;
          if (bVar2) {
            FUN_8055777c(s_Max__d__03dV_80857ed8,local_198 / 1000000,
                         local_198 / 1000 + (local_198 / 1000000) * -1000);
          }
          iVar6 = FUN_8046cc18(param_1,iVar17,3,local_174,*(undefined4 *)(iVar7 + -0x7f7af9e8));
          if (iVar6 < 0) {
            FUN_8055777c(s_Error__failed_to_update_max_DAC_V_80857ee8);
          }
          iVar6 = FUN_8046cc18(param_1,iVar17,7,local_174,*(undefined4 *)(iVar7 + -0x7f7af9e8));
          if (iVar6 < 0) {
            if (iVar6 < 0) {
              ppuVar14 = &PTR_s_Unknown_error_8088833c;
            }
            else {
              ppuVar14 = &PTR_DAT_808882f0 + (iVar6 >> 0x1f);
            }
            puVar12 = *ppuVar14;
            pcVar10 = s_Error__resetting_of_DAC_to_nomin_80857f10;
            goto LAB_8041d7e4;
          }
          iVar6 = FUN_8046cc18(param_1,iVar17,4,local_174,*(undefined4 *)(iVar7 + -0x7f7af9e8));
          if (iVar6 < 0) {
            FUN_8055777c(s_Error__failed_to_calibrate_DAC_V_80857f44,
                         *(undefined4 *)(&DAT_8085061c + iVar7));
          }
          *(undefined4 *)(local_5c + iVar18 * 0x70 + -0x7f7af9d0) = 1;
        }
        else if ((*(uint *)(iVar6 + -0x7f7af9d0) & 1) == 0) {
          bVar2 = false;
          goto LAB_8041d140;
        }
        uVar11 = FUN_805e5490(local_164);
        iVar6 = FUN_80558274(local_164,s_nominal_80857f6c,uVar11);
        if (iVar6 == 0) {
          FUN_8055777c(s_Resetting__s_voltage_to_nominal_80857f74,local_16c);
          iVar6 = iVar3 * 0x1c + iVar18 * 0x70;
          iVar17 = FUN_8046cc18(param_1,iVar17,7,local_174,*(undefined4 *)(iVar6 + -0x7f7af9e8));
          if (-1 < iVar17) {
            iVar17 = FUN_8046cc18(param_1,iVar4,*(undefined4 *)(iVar6 + -0x7f7af9d8),&local_198,0);
            if (iVar17 < 0) {
              FUN_8055777c(s_Error__failed_to_perform_A_D_con_80857fd0);
            }
            iVar18 = local_194 / 1000000;
            iVar19 = (local_194 / 1000) % 1000;
            iVar7 = local_190 / 1000000;
            iVar20 = (local_190 / 1000) % 1000;
            iVar17 = (int)((ulonglong)((longlong)local_198 * 0x431bde83) >> 0x20);
            iVar8 = local_18c / 1000000;
            iVar3 = (int)((ulonglong)((longlong)local_198 * 0x10624dd3) >> 0x20);
            local_18c = local_18c / 1000;
            pcVar10 = s_VDD__s____d__03d_Volts__min__d___80857ffc;
            uVar11 = *(undefined4 *)(&DAT_8085061c + iVar6);
            iVar4 = (int)((ulonglong)((longlong)local_18c * 0x10624dd3) >> 0x20);
            goto LAB_8041db70;
          }
          puVar12 = *(undefined **)(&DAT_8085061c + iVar6);
          pcVar10 = s_Error__failed_to_reset_VDD__s_DA_80857f98;
        }
        else {
          local_174[0] = FUN_8055cc74(local_164,6);
          if (local_174[0] < 1) {
            return 0;
          }
          FUN_8055777c(s_Configuring_voltage_on___s__80858048,local_16c);
          iVar6 = iVar3 * 0x1c + iVar18 * 0x70;
          iVar17 = FUN_8046cc18(param_1,iVar17,5,local_174,*(undefined4 *)(iVar6 + -0x7f7af9e8));
          if (-1 < iVar17) {
            iVar17 = FUN_8046cc18(param_1,iVar4,*(undefined4 *)(iVar6 + -0x7f7af9d8),&local_198,0);
            if (iVar17 < 0) {
              FUN_8055777c(s_Error__failed_to_perform_A_D_con_808580cc);
            }
            iVar18 = local_194 / 1000000;
            iVar19 = (local_194 / 1000) % 1000;
            iVar7 = local_190 / 1000000;
            iVar20 = (local_190 / 1000) % 1000;
            iVar17 = (int)((ulonglong)((longlong)local_198 * 0x431bde83) >> 0x20);
            iVar8 = local_18c / 1000000;
            iVar3 = (int)((ulonglong)((longlong)local_198 * 0x10624dd3) >> 0x20);
            local_18c = local_18c / 1000;
            pcVar10 = s_VDD__s____d__03d_Volts__min__d___808580f8;
            uVar11 = *(undefined4 *)(&DAT_8085061c + iVar6);
            iVar4 = (int)((ulonglong)((longlong)local_18c * 0x10624dd3) >> 0x20);
LAB_8041db70:
            iVar17 = (iVar17 >> 0x12) - (local_198 >> 0x1f);
            FUN_8055777c(pcVar10,uVar11,iVar17,((iVar3 >> 6) - (local_198 >> 0x1f)) + iVar17 * -1000
                         ,iVar18,iVar19,iVar7,iVar20,iVar8,
                         local_18c + ((iVar4 >> 6) - (local_18c >> 0x1f)) * -1000,DAT_80898c70);
            return 0;
          }
          FUN_8055777c(s_Error__failed_to_set_VDD__s_to___80858068,
                       *(undefined4 *)(&DAT_8085061c + iVar6),local_174[0] / 1000000,
                       local_174[0] / 1000 + (local_174[0] / 1000000) * -1000);
          puVar12 = *(undefined **)(&DAT_8085061c + iVar6);
          pcVar10 = s_Run__bb_voltage__s_calibrate__to_80858094;
        }
        goto LAB_8041d7e4;
      }
    }
  }
  if ((piVar5[1] & 4U) == 0) {
    pcVar10 = s_Platform__s__does_not_support_th_80857be4;
    puVar12 = DAT_8084dbc8;
LAB_8041d7e4:
    FUN_8055777c(pcVar10,puVar12);
    return 0xffffffff;
  }
  local_134 = -0x986f70;
  local_12c = -0x986f70;
  local_124 = -0x986f70;
  local_11c = -0x986f70;
  local_114 = -0x986f70;
  local_10c = -0x986f70;
  local_104 = -0x986f70;
  local_fc = -0x986f70;
  local_f4 = -0x986f70;
  local_ec = -0x986f70;
  local_e4 = -0x986f70;
  local_dc = -0x986f70;
  local_d4 = -0x986f70;
  local_cc = -0x986f70;
  local_c4 = 0;
  local_bc = 0;
  local_b4 = 0;
  local_ac = 0;
  local_a4 = 0;
  local_9c = 0;
  local_64 = &DAT_808577c4;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff3fc) != 0) {
    local_64 = s_Analog_808577bc;
  }
  iVar17 = 2000;
  local_154 = 10000;
  local_14c = 2000;
  local_144 = 100;
  local_13c = 0xc2ec;
  if (iVar18 == 5) {
    iVar17 = 1000;
    local_14c = 1000;
  }
  else if (iVar18 == 10) {
    local_144 = 300;
  }
  else if (iVar18 == 0xb) {
    iVar17 = 1000;
    local_154 = 5000;
    local_14c = 1000;
    local_144 = 300;
    local_13c = 0x6144;
  }
  else if ((iVar18 - 0xcU < 2) || (iVar18 - 0xeU < 2 || iVar18 == 0x10)) {
    iVar17 = 1000;
    local_14c = 1000;
    local_144 = 300;
  }
  else if (iVar18 == 0x11) {
    iVar17 = 1;
    local_154 = 5;
    local_14c = 1;
    local_144 = 0;
  }
  uVar11 = FUN_805e5490(iVar3);
  iVar4 = FUN_80558274(iVar3,s_thickness_808577c8,uVar11);
  if (iVar4 == 0) {
    local_15c = 3;
    if (local_16c == 0 || local_164 == 0) {
      return 0xfffffffe;
    }
    local_74 = FUN_8055cc74(local_16c,1);
    uVar11 = 1;
  }
  else {
    uVar11 = FUN_805e5490(iVar3);
    iVar3 = FUN_80558274(iVar3,s_temperature_808577d4,uVar11);
    if (iVar3 != 0) {
      local_15c = 1;
      local_6c = 0;
      local_74 = 0;
      goto LAB_8041ae74;
    }
    local_15c = 2;
    if (local_16c == 0 || local_164 == 0) {
      return 0xfffffffe;
    }
    local_74 = FUN_8055cc74(local_16c,6);
    uVar11 = 6;
  }
  local_6c = FUN_8055cc74(local_164,uVar11);
LAB_8041ae74:
  iVar3 = 0;
  if (0 < *(int *)(&LAB_80856e38 + iVar18 * 4)) {
    iVar4 = iVar18 * 0x380;
    do {
      iVar6 = FUN_8046cce8(param_1,*(undefined4 *)(&DAT_8085137c + iVar4),0,0);
      if (iVar6 < 0) {
        puVar12 = *(undefined **)(&DAT_8085137c + iVar4);
        if (iVar6 + 0x12U < 0x13) {
          ppuVar14 = &PTR_DAT_808882f0 + -iVar6;
        }
        else {
          ppuVar14 = &PTR_s_Unknown_error_8088833c;
        }
        puVar15 = *ppuVar14;
        pcVar10 = s_Could_not_open__s__s_808577e0;
        goto LAB_8041d064;
      }
      iVar6 = FUN_8046cc18(param_1,iVar6,*(undefined4 *)(&DAT_80851380 + iVar4),&local_198,0);
      if (iVar6 < 0) {
        FUN_8055777c(s_Error__failed_to_perform_A_D_con_808577f8);
      }
      if (((*(uint *)(&DAT_80851388 + iVar4) & 0x8000) != 0) ||
         ((*(uint *)(&DAT_80851388 + iVar4) >> 1 & 1 & (uint)(local_134 == -0x986f70)) != 0)) {
        local_134 = local_198;
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 4) != 0) {
        if (local_198 < 0) {
          local_198 = -local_198;
        }
        if (local_198 < 0xc351) {
          local_12c = 0;
        }
        else {
          local_12c = local_198 / 0x180;
        }
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 8) != 0) {
        local_124 = local_198;
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 0x10) != 0) {
        if (local_198 < 0) {
          local_198 = -local_198;
        }
        if (local_198 < 0xc351) {
          local_11c = 0;
        }
        else {
          local_11c = local_198 / 0x180;
        }
      }
      if (((*(uint *)(&DAT_80851388 + iVar4) & 0x20000) != 0) ||
         ((*(uint *)(&DAT_80851388 + iVar4) >> 5 & 1 & (uint)(local_114 == -0x986f70)) != 0)) {
        local_114 = local_198;
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 0x40) != 0) {
        if (local_198 < 0) {
          local_198 = -local_198;
        }
        if (local_198 < 0xc351) {
          local_10c = 0;
        }
        else {
          local_10c = local_198 / 0x180;
        }
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 0x2000) != 0) {
        local_104 = local_198;
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 0x4000) != 0) {
        if (local_198 < 0) {
          local_198 = -local_198;
        }
        if (local_198 < 0xc351) {
          local_fc = 0;
        }
        else {
          local_fc = local_198 / 0x180;
        }
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 0x80) != 0) {
        local_f4 = local_198;
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 0x100) != 0) {
        if (local_198 < 0) {
          local_198 = -local_198;
        }
        if (local_13c == 0) {
          trap(0x1c00);
        }
        iVar6 = 49900000 / local_13c + 1;
        local_ec = local_198 / iVar6;
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (local_198 == -0x80000000)) {
          trap(0x1800);
        }
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 0x200) != 0) {
        local_e4 = local_198;
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 0x400) != 0) {
        if (local_198 < 0) {
          local_198 = -local_198;
        }
        if (local_13c == 0) {
          trap(0x1c00);
        }
        iVar6 = 49900000 / local_13c + 1;
        local_dc = local_198 / iVar6;
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (local_198 == -0x80000000)) {
          trap(0x1800);
        }
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 0x800) != 0) {
        local_d4 = local_198;
      }
      if ((*(uint *)(&DAT_80851388 + iVar4) & 0x1000) != 0) {
        if (local_198 < 0) {
          local_198 = -local_198;
        }
        if (local_13c == 0) {
          trap(0x1c00);
        }
        iVar6 = 49900000 / local_13c + 1;
        local_cc = local_198 / iVar6;
        if (iVar6 == 0) {
          trap(0x1c00);
        }
        if ((iVar6 == -1) && (local_198 == -0x80000000)) {
          trap(0x1800);
        }
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x1c;
    } while (iVar3 < *(int *)(&LAB_80856e38 + iVar18 * 4));
  }
  if (local_ec != -0x986f70) {
    local_c4 = local_f4 / local_154;
    if (local_154 == 0) {
      trap(0x1c00);
    }
    if ((local_154 == -1) && (local_f4 == -0x80000000)) {
      trap(0x1800);
    }
    local_bc = (local_ec * 100) / local_c4;
    if (local_c4 == 0) {
      trap(0x1c00);
    }
    if ((local_c4 == -1) && (local_ec * 100 == -0x80000000)) {
      trap(0x1800);
    }
  }
  if (local_dc != -0x986f70) {
    local_b4 = local_e4 / local_154;
    if (local_154 == 0) {
      trap(0x1c00);
    }
    if ((local_154 == -1) && (local_e4 == -0x80000000)) {
      trap(0x1800);
    }
    local_ac = (local_dc * 100) / local_b4;
    if (local_b4 == 0) {
      trap(0x1c00);
    }
    if ((local_b4 == -1) && (local_dc * 100 == -0x80000000)) {
      trap(0x1800);
    }
  }
  if (local_cc != -0x986f70) {
    local_a4 = local_d4 / local_154;
    if (local_154 == 0) {
      trap(0x1c00);
    }
    if ((local_154 == -1) && (local_d4 == -0x80000000)) {
      trap(0x1800);
    }
    local_9c = (local_cc * 100) / local_a4;
    if (local_a4 == 0) {
      trap(0x1c00);
    }
    if ((local_a4 == -1) && (local_cc * 100 == -0x80000000)) {
      trap(0x1800);
    }
  }
  if (local_ec == -0x986f70) {
    local_c4 = local_b4;
    local_bc = local_ac;
  }
  if (local_dc == -0x986f70) {
    local_b4 = local_c4;
    local_ac = local_bc;
  }
  if (local_cc == -0x986f70) {
    local_a4 = local_b4;
    local_9c = local_ac;
  }
  if (local_12c == -0x986f70) {
    iVar3 = 0;
    iVar4 = 0;
    local_94 = 999999;
  }
  else {
    if (local_14c == 0) {
      trap(0x1c00);
    }
    if ((local_14c == -1) && (local_12c * 70000 == -0x80000000)) {
      trap(0x1800);
    }
    iVar3 = ((local_12c * 70000) / local_14c) * iVar17;
    iVar6 = local_bc * local_144;
    iVar4 = iVar3 / iVar6;
    if (iVar6 == 0) {
      trap(0x1c00);
    }
    if ((iVar6 == -1) && (iVar3 == -0x80000000)) {
      trap(0x1800);
    }
    iVar3 = (iVar6 / 700) * local_14c;
    local_94 = iVar3 / iVar17;
    if (iVar17 == 0) {
      trap(0x1c00);
    }
    if ((iVar17 == -1) && (iVar3 == -0x80000000)) {
      trap(0x1800);
    }
    iVar3 = (iVar4 * (local_134 / 1000)) / 1000;
  }
  if (local_11c == -0x986f70) {
    local_8c = 0;
    iVar6 = 0;
  }
  else {
    if (local_14c == 0) {
      trap(0x1c00);
    }
    if ((local_14c == -1) && (local_11c * 70000 == -0x80000000)) {
      trap(0x1800);
    }
    iVar7 = ((local_11c * 70000) / local_14c) * iVar17;
    iVar8 = local_bc * local_144;
    iVar6 = iVar7 / iVar8;
    if (iVar8 == 0) {
      trap(0x1c00);
    }
    if ((iVar8 == -1) && (iVar7 == -0x80000000)) {
      trap(0x1800);
    }
    local_8c = (iVar6 * (local_124 / 1000)) / 1000;
  }
  if (local_10c == -0x986f70) {
    iVar7 = 0;
    iVar8 = 0;
    local_84 = 999999;
  }
  else {
    if (local_14c == 0) {
      trap(0x1c00);
    }
    if ((local_14c == -1) && (local_10c * 70000 == -0x80000000)) {
      trap(0x1800);
    }
    iVar7 = ((local_10c * 70000) / local_14c) * iVar17;
    iVar19 = local_ac * local_144;
    iVar8 = iVar7 / iVar19;
    if (iVar19 == 0) {
      trap(0x1c00);
    }
    if ((iVar19 == -1) && (iVar7 == -0x80000000)) {
      trap(0x1800);
    }
    iVar7 = (iVar19 / 700) * local_14c;
    local_84 = iVar7 / iVar17;
    if (iVar17 == 0) {
      trap(0x1c00);
    }
    if ((iVar17 == -1) && (iVar7 == -0x80000000)) {
      trap(0x1800);
    }
    iVar7 = (iVar8 * (local_114 / 1000)) / 1000;
  }
  if (local_fc == -0x986f70) {
    local_7c = 0;
    iVar20 = 0;
    iVar19 = 999999;
  }
  else {
    iVar16 = local_9c * local_144;
    iVar20 = (iVar16 / 700) * local_14c;
    iVar19 = iVar20 / iVar17;
    if (iVar17 == 0) {
      trap(0x1c00);
    }
    if ((iVar17 == -1) && (iVar20 == -0x80000000)) {
      trap(0x1800);
    }
    if (local_14c == 0) {
      trap(0x1c00);
    }
    if ((local_14c == -1) && (local_fc * 70000 == -0x80000000)) {
      trap(0x1800);
    }
    iVar9 = ((local_fc * 70000) / local_14c) * iVar17;
    local_7c = (iVar8 * (local_114 / 1000)) / 1000;
    iVar20 = iVar9 / iVar16;
    if (iVar16 == 0) {
      trap(0x1c00);
    }
    if ((iVar16 == -1) && (iVar9 == -0x80000000)) {
      trap(0x1800);
    }
  }
  if (iVar18 == 4) {
    iVar3 = (iVar3 * 0x21c) / 1000;
    iVar4 = (iVar4 * 0x21c) / 1000;
    iVar7 = (iVar7 * 0x21c) / 1000;
    iVar8 = (iVar8 * 0x21c) / 1000;
  }
  FUN_8055d918(0x10000,s_Constants_80857824);
  FUN_8055d918(0x10000,s_Rcu__d_80857830,0x1a83);
  FUN_8055d918(0x10000,s_Lcal__d_80857838,iVar17);
  FUN_8055d918(0x10000,s_Lpwr__d_80857844,local_14c);
  FUN_8055d918(0x10000,s_Wcal__d_80857850,local_144);
  FUN_8055d918(0x10000,s_Wpwr__d_8085785c,700);
  FUN_8055d918(0x10000,s_Rp__d_80857868,local_154);
  FUN_8055d918(0x10000,s_Measured_Voltage_Values_80857870);
  FUN_8055d918(0x10000,s_Vdrop_cal_core__d_8085788c,local_ec);
  FUN_8055d918(0x10000,s_Vdrop_cal_phy__d_808578a0,local_dc);
  FUN_8055d918(0x10000,s_Vdrop_cal_io__d_808578b4,local_cc);
  FUN_8055d918(0x10000,s_Vcal_core__d_808578c8,local_f4);
  FUN_8055d918(0x10000,s_Vcal_phy__d_808578d8,local_e4);
  FUN_8055d918(0x10000,s_Vcal_io__d_808578e8,local_d4);
  FUN_8055d918(0x10000,s_Vdrop_coreA__d_808578f4,local_12c);
  FUN_8055d918(0x10000,s_Calculated_Current_Values_80857904);
  FUN_8055d918(0x10000,s_Ical_core__d_80857920,local_c4);
  FUN_8055d918(0x10000,s_Ical_phy__d_80857930,local_b4);
  FUN_8055d918(0x10000,s_Ical_io__d_80857940,local_a4);
  FUN_8055d918(0x10000,s_Calculated_Resistance_Values_8085794c);
  FUN_8055d918(0x10000,s_Rcal_core__d_8085796c,local_bc);
  FUN_8055d918(0x10000,s_Rcal_phy__d_8085797c,local_ac);
  FUN_8055d918(0x10000,s_Rcal_io__d_8085798c,local_9c);
  FUN_8055d918(0x10000,s_Rseg_coreA__d_80857998,local_94);
  FUN_8055d918(0x10000,s_Rseg_phy__d_808579a8,local_84);
  FUN_8055d918(0x10000,s_Rseg_io__d_808579b8,iVar19);
  FUN_8055d918(0x10000,s_Tc__d_808579c4,local_6c);
  FUN_8055d918(0x10000,s_Tp__d_808579cc,local_74);
  if (local_15c == 1) {
    FUN_8055777c(s_Power_Measurement_808579d4);
    if (local_12c == -0x986f70) {
      pcVar10 = s_PCore____d__03dW_ICore____d__03d_808579e8;
      iVar19 = local_8c / 1000;
      iVar13 = local_8c % 1000;
      iVar16 = iVar6 / 1000;
      iVar6 = iVar6 % 1000;
      iVar17 = local_124 >> 0x1f;
      iVar9 = local_124 / 1000 + iVar17;
      iVar4 = local_124;
    }
    else {
      iVar17 = local_134 >> 0x1f;
      if (local_11c == -0x986f70) {
        pcVar10 = s_PCore____d__03dW_ICore____d__03d_80857a20;
        iVar19 = iVar3 / 1000;
        iVar13 = iVar3 % 1000;
        iVar16 = iVar4 / 1000;
        iVar6 = iVar4 % 1000;
        iVar9 = local_134 / 1000 + iVar17;
        iVar4 = local_134;
      }
      else {
        FUN_8055777c(s_PCoreA____d__03dW_ICoreA____d__0_80857a58,iVar3 / 1000,iVar3 % 1000,
                     iVar4 / 1000,iVar4 % 1000,local_134 / 1000,local_134 % 1000);
        pcVar10 = s_PCoreB____d__03dW_ICoreB____d__0_80857a94;
        iVar19 = local_8c / 1000;
        iVar13 = local_8c % 1000;
        iVar16 = iVar6 / 1000;
        iVar6 = iVar6 % 1000;
        iVar17 = local_124 >> 0x1f;
        iVar9 = local_124 / 1000 + iVar17;
        iVar4 = local_124;
      }
    }
    FUN_8055777c(pcVar10,iVar19,iVar13,iVar16,iVar6,iVar9 - iVar17,iVar4 + (iVar9 - iVar17) * -1000)
    ;
    if (local_10c != -0x986f70) {
      if (iVar18 == 7) {
        iVar7 = 0;
      }
      else {
        FUN_8055777c(s_PPhy____d__03dW_IPhy____d__03dA_V_80857ad0,iVar7 / 1000,iVar7 % 1000,
                     iVar8 / 1000,iVar8 % 1000,local_114 / 1000,local_114 % 1000);
      }
    }
    if (local_fc != -0x986f70) {
      FUN_8055777c(s_P_IO____d__03dW_I_IO____d__03dA_V_80857b08,local_7c / 1000,local_7c % 1000,
                   iVar20 / 1000,iVar20 % 1000,local_104 / 1000,local_104 % 1000);
    }
    iVar17 = iVar3 + local_8c + iVar7 + local_7c;
    FUN_8055777c(s__d__03d_Watts_Total_80857b40,iVar17 / 1000,iVar17 % 1000);
    return 0;
  }
  if (local_15c == 3) {
    iVar3 = local_bc * local_144;
    iVar17 = iVar17 * 0xa5b2c;
    if (iVar3 == 0) {
      trap(0x1c00);
    }
    if ((iVar3 == -1) && (iVar17 == -0x80000000)) {
      trap(0x1800);
    }
    iVar4 = local_ac * local_144;
    if (iVar4 == 0) {
      trap(0x1c00);
    }
    if ((iVar4 == -1) && (iVar17 == -0x80000000)) {
      trap(0x1800);
    }
    iVar3 = ((iVar17 / iVar3) * (((local_6c + -200) * 0x27) / 10 + 10000)) / 100000;
    iVar17 = ((iVar17 / iVar4) * (((local_74 + -200) * 0x27) / 10 + 10000)) / 100000;
    FUN_8055777c(s_Thickness_Core__mil_____d__03d_80857b58,iVar3 / 1000,iVar3 % 1000);
    FUN_8055777c(s_Thickness__s__mil_____d__03d_80857b78,local_64,iVar17 / 1000,iVar17 % 1000);
    return 0;
  }
  iVar3 = local_bc * local_144 * local_6c;
  uVar1 = (uint)(iVar17 * 0x1a83) / 1000;
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  if ((uVar1 == 0xffffffff) && (iVar3 == -0x80000000)) {
    trap(0x1800);
  }
  iVar17 = local_ac * local_144 * local_6c;
  if (uVar1 == 0) {
    trap(0x1c00);
  }
  if ((uVar1 == 0xffffffff) && (iVar17 == -0x80000000)) {
    trap(0x1800);
  }
  iVar3 = ((iVar3 / (int)uVar1 + -10000) * 10) / 0x27 + 200;
  iVar4 = (iVar3 * 9) / 5 + 0x20;
  iVar18 = ((iVar17 / (int)uVar1 + -10000) * 10) / 0x27 + 200;
  FUN_8055777c(s_Temperature_Core____d__01dC__d___80857b98,iVar3 / 10,iVar3 % 10,iVar4 / 10,
               iVar4 % 10);
  iVar17 = (iVar18 * 9) / 5 + 0x20;
  FUN_8055777c(s_Temperature__s____d__01dC__d__01_80857bc0,local_64,iVar18 / 10,iVar18 % 10,
               iVar17 / 10,iVar17 % 10);
  return 0;
}


/* 0x8041dc50 */

void FUN_8041dc50(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x50) < 9) {
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + 1;
    *(undefined4 *)(*(int *)(param_1 + 0x50) * 4 + param_1) = param_2;
    *(undefined4 *)(*(int *)(param_1 + 0x50) * 4 + param_1 + 0x28) = param_2;
  }
  return;
}


/* 0x8041dc94 */

char FUN_8041dc94(int param_1)

{
  char cVar1;
  int iVar2;
  char *pcVar3;

  iVar2 = *(int *)(param_1 + 0x50);
  while( true ) {
    if (iVar2 < 0) {
      return '\0';
    }
    iVar2 = *(int *)(param_1 + 0x50) * 4 + param_1;
    pcVar3 = *(char **)(iVar2 + 0x28);
    *(char **)(iVar2 + 0x28) = pcVar3 + 1;
    cVar1 = *pcVar3;
    if (cVar1 != '\0') break;
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + -1;
    iVar2 = *(int *)(param_1 + 0x50);
  }
  return cVar1;
}


/* 0x8041dcf0 */

undefined4 FUN_8041dcf0(byte *param_1,byte *param_2,byte param_3)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  byte *pbVar5;
  byte *pbVar6;

  pbVar5 = param_1;
  pbVar6 = param_2;
  if ((*param_2 != param_3) && (*param_1 != 0)) {
    do {
      if ((*pbVar6 < 0x61) || (0x7a < *pbVar6)) {
        uVar4 = (uint)*pbVar6;
      }
      else {
        uVar4 = *pbVar6 - 0x20;
      }
      if ((*pbVar5 < 0x61) || (0x7a < *pbVar5)) {
        uVar2 = (uint)*pbVar5;
      }
      else {
        uVar2 = *pbVar5 - 0x20;
      }
      if (uVar4 != uVar2) break;
      pbVar6 = pbVar6 + 1;
      pbVar5 = pbVar5 + 1;
      if (*pbVar6 == param_3) break;
    } while (*pbVar5 != 0);
  }
  if ((*pbVar5 != 0) || ((uVar3 = 1, *pbVar6 != param_3 && (uVar3 = 1, *pbVar6 != 0)))) {
    if (*pbVar6 == param_3) {
      if (*pbVar5 != 0) {
        bVar1 = *pbVar5;
        while ((((PTR_PTR_80916aa0[bVar1] & 1) == 0 && ((PTR_PTR_80916aa0[*pbVar5] & 4) == 0)) &&
               (pbVar5 = pbVar5 + 1, *pbVar5 != 0))) {
          bVar1 = *pbVar5;
        }
      }
      if (*pbVar5 == 0) {
        return 1;
      }
    }
    bVar1 = *param_1;
    while (bVar1 != 0) {
      if (((PTR_PTR_80916aa0[*param_1] & 1) != 0) || ((PTR_PTR_80916aa0[*param_1] & 4) != 0)) {
        if ((*param_2 < 0x61) || (0x7a < *param_2)) {
          uVar4 = (uint)*param_2;
        }
        else {
          uVar4 = *param_2 - 0x20;
        }
        if (*param_1 != uVar4) break;
        param_2 = param_2 + 1;
      }
      param_1 = param_1 + 1;
      bVar1 = *param_1;
    }
    uVar3 = 0;
    if (*param_1 == 0) {
      if (*param_2 == param_3) {
        uVar3 = 1;
      }
      else {
        if (*param_2 != 0) {
          return 0;
        }
        uVar3 = 1;
      }
    }
  }
  return uVar3;
}


/* 0x8041df28 */

void FUN_8041df28(int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  FUN_805e4eb0(param_1,param_2,0x200c);
  *param_1 = (int)param_1 + (*param_2 - (int)param_2);
  iVar2 = 0;
  if (0 < param_2[0x801]) {
    piVar3 = param_1;
    piVar4 = param_2;
    do {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      piVar3[1] = (int)param_1 + (*piVar1 - (int)param_2);
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < param_2[0x801]);
  }
  return;
}


/* 0x8041dfac */

undefined4 FUN_8041dfac(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0xffffffff;
  if (*(int *)(param_1 + 0x2004) < 0x400) {
    iVar2 = *(int *)(param_1 + 0x2004);
    uVar1 = 0;
    *(int *)(param_1 + 0x2004) = iVar2 + 1;
    *(undefined4 *)(iVar2 * 4 + param_1 + 4) = param_2;
  }
  return uVar1;
}


/* 0x8041dfe4 */

void FUN_8041dfe4(int param_1)

{
  int iVar1;
  int iVar2;

  FUN_8055777c(s_parse_arg_dump__a__p_argc__d_nex_808581c0,param_1,*(undefined4 *)(param_1 + 0x2004)
               ,*(undefined4 *)(param_1 + 0x2008));
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x2004)) {
    iVar2 = param_1;
    do {
      FUN_8055777c(s_parse_arg_dump__arg__d____<_s>_808581e8,iVar1,*(undefined4 *)(iVar2 + 4));
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar1 < *(int *)(param_1 + 0x2004));
  }
  return;
}


/* 0x8041e068 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8041e068(undefined *param_1,int *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  uint uVar11;
  undefined1 *puVar12;
  undefined1 auStack_188 [40];
  int local_160 [10];
  int local_138;
  char local_130 [260];
  int *local_2c;

  bVar3 = false;
  bVar7 = false;
  bVar5 = false;
  bVar6 = false;
  bVar4 = false;
  puVar12 = (undefined1 *)(param_3 + 0x1004);
  *(undefined4 *)(param_3 + 0x2004) = 0;
  *(undefined4 *)(param_3 + 0x2008) = 0;
  if (param_1 == (undefined *)0x0) {
    if (param_2 != (int *)0x0) {
      *param_2 = 0;
    }
    return 0;
  }
  local_138 = -1;
  local_2c = param_2;
LAB_8041e10c:
  FUN_8041dc50(auStack_188,param_1);
LAB_8041e114:
  iVar8 = FUN_8041dc94(auStack_188);
  if (iVar8 == 0x5c) {
    iVar8 = FUN_8041dc94(auStack_188);
    if (iVar8 == 0) {
      pcVar10 = s_ERROR__Can_t_escape_EOL_80858208;
LAB_8041e0ec:
      FUN_8055777c(pcVar10);
      return 0xffffffff;
    }
    if (!bVar4) {
      iVar9 = FUN_8041dfac(param_3,puVar12);
      bVar4 = true;
      if (iVar9 != 0) {
        return 0xffffffff;
      }
    }
  }
  else {
    if ((!bVar6) && (pcVar10 = local_130, iVar8 == 0x40 || iVar8 == 0x24)) {
      iVar8 = FUN_8041dc94(auStack_188);
      if (iVar8 == 0x7b) {
        while ((iVar8 = FUN_8041dc94(auStack_188), iVar8 != 0x7d && (iVar8 != 0))) {
          *pcVar10 = (char)iVar8;
          pcVar10 = pcVar10 + 1;
        }
      }
      else {
        bVar2 = PTR_PTR_80916aa0[iVar8];
        while (((bVar2 & 7) != 0 || (iVar8 == 0x5f || iVar8 == 0x3f))) {
          *pcVar10 = (char)iVar8;
          iVar8 = FUN_8041dc94(auStack_188);
          bVar2 = PTR_PTR_80916aa0[iVar8];
          pcVar10 = pcVar10 + 1;
        }
        if (iVar8 != 0) {
          local_160[local_138] = local_160[local_138] + -1;
        }
      }
      *pcVar10 = '\0';
      uVar11 = 0;
      if (local_130[0] == '?') {
        uVar11 = (uint)(local_130[1] != '\0');
      }
      param_1 = (undefined *)FUN_8045b5d8(local_130 + uVar11);
      if ((param_1 == (undefined *)0x0) && (_DAT_8091dbb4 != (code *)0x0)) {
        param_1 = (undefined *)(*_DAT_8091dbb4)(local_130 + uVar11);
      }
      if (uVar11 != 0) {
        bVar1 = param_1 == (undefined *)0x0;
        param_1 = &DAT_80858228;
        if (bVar1) {
          param_1 = &DAT_80858224;
        }
        goto LAB_8041e10c;
      }
      if (param_1 != (undefined *)0x0) goto LAB_8041e10c;
      goto LAB_8041e114;
    }
    if (((PTR_PTR_80916aa0[iVar8] & 0x28) == 0) && (iVar8 != 0x3b && iVar8 != 0)) {
      if (!bVar4) {
        iVar9 = FUN_8041dfac(param_3,puVar12);
        bVar4 = true;
        if (iVar9 != 0) {
          return 0xffffffff;
        }
      }
      bVar1 = bVar5 == false;
      if (iVar8 == 0x22 && bVar1) {
        bVar3 = bVar3 == false;
        bVar7 = bVar3;
      }
      else {
        if (iVar8 != 0x27 || bVar7) goto LAB_8041e3c0;
        bVar5 = bVar1;
        bVar6 = bVar1;
      }
      goto LAB_8041e114;
    }
    if (!(bool)(bVar7 | bVar6)) {
      if (bVar4) {
        *puVar12 = 0;
        puVar12 = puVar12 + (puVar12 < (undefined1 *)(param_3 + 0x2003));
        bVar4 = false;
      }
      if (iVar8 == 0x3b || iVar8 == 0) {
        if (local_2c == (int *)0x0) {
          return 0;
        }
        iVar9 = 0;
        if ((iVar8 != 0) && (local_138 == 0)) {
          iVar9 = local_160[0];
        }
        *local_2c = iVar9;
        return 0;
      }
      goto LAB_8041e114;
    }
    if (iVar8 == 0) {
      pcVar10 = s_ERROR__Command_line_ended_while_i_8085822c;
      goto LAB_8041e0ec;
    }
  }
LAB_8041e3c0:
  if (puVar12 < (undefined1 *)(param_3 + 0x2003)) {
    *puVar12 = (char)iVar8;
    puVar12 = puVar12 + 1;
  }
  goto LAB_8041e114;
}


/* 0x8041e438 */

undefined4 FUN_8041e438(char *param_1,undefined4 *param_2,uint *param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;

  cVar1 = *param_1;
  pcVar4 = (char *)*param_2;
  if (pcVar4 != (char *)0x0) {
    do {
      pcVar5 = pcVar4 + (*pcVar4 == '@');
      iVar2 = FUN_8041dcf0(pcVar5,param_1 + (cVar1 == '+' || cVar1 == '-'),0);
      if (iVar2 != 0) break;
      param_2 = param_2 + 2;
      pcVar4 = (char *)*param_2;
      pcVar5 = (char *)0x0;
    } while (pcVar4 != (char *)0x0);
    if (pcVar5 != (char *)0x0) {
      if (cVar1 == '+') {
        uVar3 = *param_3 | param_2[1];
      }
      else {
        if (cVar1 == '-') {
          *param_3 = *param_3 & ~param_2[1];
          return 0;
        }
        uVar3 = *param_3 ^ param_2[1];
      }
      *param_3 = uVar3;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x8041e554 */

undefined4 *
FUN_8041e554(char *param_1,undefined4 *param_2,int param_3,int param_4,undefined1 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;

  if (*param_1 == '\0') {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)0x0;
    while( true ) {
      param_4 = param_4 + -1;
      if (param_4 == -1) break;
      iVar2 = FUN_8041dcf0(*param_2,param_1,param_5);
      if (iVar2 != 0) {
        if (puVar1 == (undefined4 *)0x0) {
          puVar1 = param_2;
        }
        uVar3 = FUN_805e5490(*param_2);
        iVar2 = FUN_80558274(param_1,*param_2,uVar3);
        if (iVar2 == 0) {
          puVar1 = param_2;
          break;
        }
      }
      param_2 = (undefined4 *)((int)param_2 + param_3);
    }
  }
  return puVar1;
}


/* 0x8041e634 */

int FUN_8041e634(int param_1,undefined *param_2)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [8];
  undefined1 auStack_40 [8];
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 *local_30 [2];

  puVar5 = (undefined1 *)0x0;
  uVar7 = 0;
  iVar8 = 0;
  piVar4 = (int *)0x0;
  uVar2 = *(uint *)(param_1 + 8) & 0x4ff;
  uVar9 = 0;
  if (uVar2 == 8) {
    iVar1 = thunk_FUN_805e5124(param_2,&DAT_808585a8);
    iVar6 = -2;
    if (iVar1 != 0) {
      piVar4 = *(int **)(param_1 + 0x14);
      iVar6 = -1;
      iVar1 = *piVar4;
      while (iVar1 != 0) {
        iVar1 = FUN_8041dcf0(*piVar4,param_2,0);
        if (iVar1 != 0) {
          iVar6 = 0;
          break;
        }
        piVar4 = piVar4 + 1;
        iVar1 = *piVar4;
      }
    }
    if (iVar6 != 0) {
      if (iVar6 == -1) {
        FUN_8055777c(s_Invalid_selection___s_808585ac,param_2);
        iVar6 = -2;
      }
      piVar4 = *(int **)(param_1 + 0x14);
      iVar8 = *piVar4;
      while (iVar8 != 0) {
        iVar8 = *piVar4;
        piVar4 = piVar4 + 1;
        FUN_8055777c(&DAT_808585c4,iVar8);
        iVar8 = *piVar4;
      }
      return iVar6;
    }
    puVar5 = (undefined1 *)((int)piVar4 - *(int *)(param_1 + 0x14) >> 2);
  }
  else if (uVar2 < 9) {
    if (uVar2 == 3) {
      iVar1 = FUN_8041fb4c(param_2,&PTR_DAT_80858260,8,0xf);
      if (iVar1 == 0) {
        return -1;
      }
      puVar5 = *(undefined1 **)(iVar1 + 4);
    }
    else if (uVar2 < 4) {
      if (uVar2 != 0) {
        iVar1 = FUN_8040ff6c(param_2);
        if (iVar1 == 0) {
          return -1;
        }
        puVar5 = (undefined1 *)FUN_8041006c(param_2);
        if ((*(uint *)(param_1 + 8) & 0x10000) != 0) {
          FUN_8055777c(s_WARNING__using_deprecated_zero_b_80858330);
        }
      }
    }
    else if (uVar2 == 4) {
      iVar8 = **(int **)(param_1 + 0x10);
      if (param_2 == (undefined *)0x0) {
        param_2 = &DAT_80858364;
      }
      uVar9 = 0x100;
      puVar5 = (undefined1 *)FUN_805592a8(param_2);
    }
    else if (uVar2 == 6) {
      iVar1 = FUN_80410a48(param_2,&local_38);
      if (iVar1 != 0) {
        pcVar3 = s_Expecting_IP_address_in_the_form_808583ac;
        goto LAB_8041e848;
      }
      puVar5 = local_38;
    }
  }
  else if (uVar2 == 0x405) {
    iVar1 = FUN_80410818(param_2,auStack_60);
    puVar5 = auStack_60;
    if (iVar1 != 0) {
      pcVar3 = s_Expected_MAC_address_in_the_form_80858368;
LAB_8041e848:
      FUN_8055777c(pcVar3);
      return -1;
    }
    uVar7 = 6;
  }
  else if (uVar2 < 0x406) {
    if (uVar2 == 9) {
      iVar1 = thunk_FUN_805e5124(param_2,&DAT_808584c0);
      if ((iVar1 == 0) || (iVar1 = FUN_80413444(param_2,&local_34), iVar1 != 0)) {
        iVar8 = thunk_FUN_805e5124(param_2,&DAT_808584c4);
        if (iVar8 != 0) {
          FUN_8055777c(s_Invalid_port_mode_string__808584c8);
        }
        pcVar3 = s_Examples__1000full_100_10_pause_1_808584e4;
        goto LAB_8041ea30;
      }
      puVar5 = local_34;
    }
    else if (uVar2 == 10) {
      iVar1 = thunk_FUN_805e5124(param_2,&DAT_8085851c);
      if ((iVar1 == 0) ||
         (iVar1 = FUN_80411740(*(undefined4 *)(param_1 + 4),param_2,local_30), iVar1 != 0)) {
        iVar8 = thunk_FUN_805e5124(param_2,&DAT_80858520);
        if (iVar8 != 0) {
          FUN_8055777c(s_Invalid_port___s__80858524,param_2);
        }
        pcVar3 = s_Examples__fe0_ge1_3_cpu0_any_80858538;
        goto LAB_8041ea30;
      }
      puVar5 = local_30[0];
    }
  }
  else {
    if (uVar2 == 0x40b) {
      iVar1 = thunk_FUN_805e5124(param_2,&DAT_80858558);
      if (iVar1 != 0) {
        puVar5 = auStack_40;
        iVar1 = FUN_804118fc(*(undefined4 *)(param_1 + 4),param_2,puVar5);
        if (iVar1 == 0) {
LAB_8041ea40:
          uVar7 = 8;
          goto LAB_8041eb04;
        }
      }
      iVar8 = thunk_FUN_805e5124(param_2,&DAT_8085855c);
      if (iVar8 != 0) {
        FUN_8055777c(s_Invalid_module_port___s__80858560,param_2);
      }
      pcVar3 = s_<mod>_<port>_or_port__2_4_fe0_cp_8085857c;
LAB_8041ea30:
      FUN_8055777c(pcVar3);
      return -2;
    }
    if (uVar2 < 0x40c) {
      if (uVar2 == 0x407) {
        iVar1 = thunk_FUN_805e5124(param_2,&DAT_80858438);
        if (iVar1 != 0) {
          puVar5 = auStack_48;
          iVar1 = FUN_80410e04(*(undefined4 *)(param_1 + 4),param_2,puVar5);
          if (iVar1 == 0) goto LAB_8041ea40;
        }
        iVar8 = thunk_FUN_805e5124(param_2,&DAT_8085843c);
        if (iVar8 != 0) {
          FUN_8055777c(s_Invalid_port_bitmap___s__80858440,param_2);
        }
        FUN_8055777c(s_Examples__8085845c);
        FUN_8055777c(s_fe_ge_e_fe5_fe8_fe15_fe0_fe46_2_f_80858468);
        pcVar3 = s_1_25_27_none_0x0_all_0xbffffff_8085849c;
        goto LAB_8041ea30;
      }
    }
    else if (uVar2 == 0x40c) {
      puVar5 = auStack_58;
      iVar1 = FUN_80410b2c(param_2,puVar5);
      if (iVar1 != 0) {
        pcVar3 = s_Expecting_IPV6_address_in_the_fo_808583e8;
        goto LAB_8041e848;
      }
      uVar7 = 0x10;
    }
  }
LAB_8041eb04:
  if ((*(uint *)(param_1 + 8) & 0x400) != 0) {
    FUN_805e4eb0(*(undefined4 *)(param_1 + 0x10),puVar5,uVar7);
    goto LAB_8041eba4;
  }
  uVar2 = *(uint *)(param_1 + 8) & 0x4ff;
  if (uVar2 != 6) {
    if (uVar2 < 7) {
      if ((uVar2 == 0) || ((3 < uVar2 && (uVar2 != 4)))) goto LAB_8041eba4;
    }
    else if (uVar2 != 0x405) {
      if (uVar2 < 0x406) {
        if ((10 < uVar2) || (uVar2 < 8)) goto LAB_8041eba4;
      }
      else if (uVar2 != 0x407) goto LAB_8041eba4;
    }
  }
  **(int **)(param_1 + 0x10) = (int)puVar5;
LAB_8041eba4:
  if (iVar8 != 0) {
    FUN_80559be4(iVar8);
  }
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | uVar9;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x1000;
  return 0;
}


/* 0x8041ec00 */

/* WARNING: Removing unreachable block (ram,0x8041eff8) */

int FUN_8041ec00(int param_1)

{
  uint *puVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  int *piVar9;
  int iVar10;
  undefined1 auStack_1c8 [128];
  undefined1 local_148 [128];
  undefined1 local_c8 [128];
  undefined1 auStack_48 [32];

  iVar10 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    iVar4 = 0;
    do {
      iVar4 = *(int *)(param_1 + 0xc) + (iVar4 + iVar10) * 8;
      if ((*(uint *)(iVar4 + 8) & 0x8000) == 0) {
        if ((*(uint *)(iVar4 + 8) & 0x800) == 0) {
          piVar9 = *(int **)(iVar4 + 0xc);
        }
        else if ((*(uint *)(iVar4 + 8) & 0x400) == 0) {
          piVar9 = (int *)**(undefined4 **)(iVar4 + 0x10);
        }
        else {
          piVar9 = *(int **)(iVar4 + 0x10);
        }
        uVar7 = *(uint *)(iVar4 + 8) & 0x4ff;
        bVar3 = false;
        if (uVar7 == 8) {
          piVar9 = *(int **)((int)piVar9 * 4 + *(int *)(iVar4 + 0x14));
LAB_8041efe4:
          FUN_805e52d0(local_148,piVar9);
        }
        else if (uVar7 < 9) {
          if (uVar7 == 3) {
            bVar2 = piVar9 != (int *)0x0;
            piVar9 = (int *)s_False_808585e0;
            if (bVar2) {
              piVar9 = (int *)&DAT_808585d8;
            }
            goto LAB_8041efe4;
          }
          if (uVar7 < 4) {
            if (uVar7 == 1) {
              puVar8 = &DAT_808585cc;
            }
            else {
              if (uVar7 != 2) goto LAB_8041eff0;
              puVar8 = &DAT_808585d0;
            }
            FUN_805f2cf0(local_148,puVar8,piVar9);
          }
          else {
            if (uVar7 == 4) {
              if (piVar9 == (int *)0x0) {
                piVar9 = (int *)&DAT_808585e8;
              }
              goto LAB_8041efe4;
            }
            if (uVar7 == 6) {
              FUN_80410c8c(local_148,piVar9);
            }
          }
        }
        else if (uVar7 == 0x405) {
          if (piVar9 == (int *)0x0) {
LAB_8041ee28:
            local_148[0] = 0;
          }
          else {
            FUN_80410988(local_148,piVar9);
          }
        }
        else if (uVar7 < 0x406) {
          if (uVar7 == 9) {
            FUN_80413564(local_148,0x80,piVar9,1);
          }
          else if (uVar7 == 10) {
            iVar6 = (int)piVar9 * 8 + 0x6ec;
            FUN_805f2cf0(local_c8,&DAT_808585f8,
                         *(int *)(&DAT_80ae8600 + *(int *)(iVar4 + 4) * 4) + iVar6);
            bVar3 = true;
            FUN_805f2cf0(local_148,s__d___s_808585fc,piVar9,
                         *(int *)(&DAT_80ae8600 + *(int *)(iVar4 + 4) * 4) + iVar6);
          }
        }
        else if (uVar7 == 0x40b) {
          if (*piVar9 == -1) {
            bVar3 = true;
            FUN_805f2cf0(local_c8,&DAT_80858604,
                         *(int *)(&DAT_80ae8600 + *(int *)(iVar4 + 4) * 4) + piVar9[1] * 8 + 0x6ec);
            FUN_805f2cf0(local_148,s__d___s_80858608,piVar9[1],
                         *(int *)(&DAT_80ae8600 + *(int *)(iVar4 + 4) * 4) + piVar9[1] * 8 + 0x6ec);
          }
          else {
            FUN_805f2cf0(local_148,s__d__d_80858610,*piVar9,piVar9[1]);
          }
        }
        else if (uVar7 < 0x40c) {
          if (uVar7 == 0x407) {
            FUN_8041222c(*(undefined4 *)(iVar4 + 4),auStack_1c8,0x80,**(undefined4 **)(iVar4 + 0x10)
                         ,(*(undefined4 **)(iVar4 + 0x10))[1]);
            if (piVar9 == (int *)0x0) {
              local_c8[0] = 0;
              local_148[0] = 0;
              bVar3 = true;
            }
            else {
              uVar5 = FUN_8055b810(*piVar9,piVar9[1],auStack_48);
              FUN_805f2cf0(local_c8,&DAT_808585ec,uVar5);
              uVar5 = FUN_8055b810(*piVar9,piVar9[1],auStack_48);
              FUN_805f2cf0(local_148,s__s___s_808585f0,uVar5,auStack_1c8);
              bVar3 = true;
            }
          }
        }
        else if (uVar7 == 0x40c) {
          if (piVar9 == (int *)0x0) goto LAB_8041ee28;
          FUN_80410d48(local_148,piVar9);
        }
LAB_8041eff0:
        iVar6 = thunk_FUN_805e5124(auStack_1c8,&DAT_80858620);
        if (iVar6 == 0) {
          do {
            if (iVar10 < 1) break;
            puVar1 = (uint *)(iVar4 + -0x10);
            iVar10 = iVar10 + -1;
            iVar4 = iVar4 + -0x18;
          } while ((*puVar1 & 0x8000) != 0);
        }
        else {
          if ((bVar3) && (iVar6 = thunk_FUN_805e5124(local_148,auStack_1c8), iVar6 == 0)) {
            FUN_805e52d0(auStack_1c8,local_c8);
          }
          iVar6 = FUN_8041e634(iVar4,auStack_1c8);
          if (iVar6 == -1) {
            FUN_8055777c(s_Invalid_response_80858624);
          }
          else if ((-1 < iVar6) || (iVar6 != -2)) {
            iVar10 = iVar10 + 1;
            *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x1000;
          }
        }
      }
      else {
        iVar10 = iVar10 + 1;
      }
      iVar4 = iVar10 << 1;
    } while (iVar10 < *(int *)(param_1 + 4));
  }
  return iVar10;
}


/* 0x8041f12c */

int FUN_8041f12c(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  iVar6 = 0;
  if (0 < *(int *)(param_2 + 4)) {
    iVar5 = 0;
    do {
      iVar4 = *(int *)(param_2 + 0xc) + iVar5;
      if ((*(uint *)(iVar4 + 8) & 0x800) == 0) {
        if ((*(uint *)(iVar4 + 8) & 0x4ff) == 4) {
          puVar3 = &DAT_80858638;
          if (*(int *)(iVar4 + 0xc) != 0) {
            puVar3 = *(undefined **)(iVar4 + 0xc);
          }
          uVar1 = FUN_805592a8(puVar3);
          **(undefined4 **)(iVar4 + 0x10) = uVar1;
          if ((*(uint *)(iVar4 + 8) & 0x20000) == 0) {
            *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x100;
          }
        }
        else if ((*(uint *)(iVar4 + 8) & 0x400) == 0) {
          **(undefined4 **)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 0xc);
        }
        else {
          uVar2 = *(uint *)(iVar4 + 8) & 0x4ff;
          uVar1 = 4;
          if (uVar2 == 0x407) {
LAB_8041f248:
            uVar1 = 8;
          }
          else if (uVar2 < 0x408) {
            if ((uVar2 != 6) && (uVar2 == 0x405)) {
              uVar1 = 6;
            }
          }
          else {
            if (uVar2 == 0x40b) goto LAB_8041f248;
            if (uVar2 == 0x40c) {
              uVar1 = 0x10;
            }
          }
          if (*(int *)(iVar4 + 0xc) == 0) {
            FUN_805e5050(*(undefined4 *)(iVar4 + 0x10),0,uVar1);
          }
          else {
            FUN_805e4eb0(*(undefined4 *)(iVar4 + 0x10),*(undefined4 *)(iVar4 + 0xc));
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x18;
    } while (iVar6 < *(int *)(param_2 + 4));
  }
  iVar6 = 0;
  if (*(int *)(param_1 + 0x2004) != *(int *)(param_1 + 0x2008)) {
    iVar5 = thunk_FUN_805e5124(&DAT_8085863c,
                               *(undefined4 *)(*(int *)(param_1 + 0x2008) * 4 + param_1 + 4));
    iVar6 = 0;
    if (iVar5 == 0) {
      *(int *)(param_1 + 0x2008) = *(int *)(param_1 + 0x2008) + 1;
      iVar6 = FUN_8041ec00(param_2);
    }
    else {
      while( true ) {
        iVar5 = 0;
        if (*(int *)(param_1 + 0x2008) < *(int *)(param_1 + 0x2004)) {
          iVar5 = *(int *)(*(int *)(param_1 + 0x2008) * 4 + param_1 + 4);
        }
        if ((iVar5 == 0) ||
           (iVar4 = FUN_8041e554(iVar5,*(undefined4 *)(param_2 + 0xc),0x18,
                                 *(undefined4 *)(param_2 + 4),0x3d), iVar4 == 0)) break;
        iVar6 = iVar6 + 1;
        iVar5 = FUN_805e50d0(iVar5,0x3d);
        if (iVar5 == 0) {
          if ((*(uint *)(iVar4 + 8) & 0x4000) == 0) {
            return -1;
          }
          *(uint *)(iVar4 + 8) = *(uint *)(iVar4 + 8) | 0x2000;
        }
        else {
          iVar5 = FUN_8041e634(iVar4,iVar5 + 1);
          if (iVar5 != 0) {
            return -1;
          }
        }
        *(int *)(param_1 + 0x2008) = *(int *)(param_1 + 0x2008) + 1;
      }
    }
  }
  return iVar6;
}


/* 0x8041f3dc */

void FUN_8041f3dc(int param_1)

{
  uint uVar1;
  int iVar2;

  if (*(int *)(param_1 + 0xc) != 0) {
    uVar1 = *(uint *)(param_1 + 0xc);
    if (uVar1 < (uint)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 0x18)) {
      iVar2 = uVar1 + 8;
      do {
        if ((((*(uint *)(uVar1 + 8) & 0x100) != 0) && ((*(uint *)(uVar1 + 8) & 0x20000) == 0)) &&
           (**(int **)(iVar2 + 8) != 0)) {
          FUN_80559be4(**(int **)(iVar2 + 8));
          **(undefined4 **)(iVar2 + 8) = 0;
          *(uint *)(uVar1 + 8) = *(uint *)(uVar1 + 8) & 0xfffffeff;
        }
        iVar2 = iVar2 + 0x18;
        uVar1 = uVar1 + 0x18;
      } while (uVar1 < (uint)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 0x18));
    }
    FUN_80559be4(*(undefined4 *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
  }
  return;
}


/* 0x8041f4e8 */

void FUN_8041f4e8(int param_1)

{
  uint uVar1;
  int *piVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined1 auStack_b0 [128];
  undefined1 auStack_30 [24];

  puVar7 = *(undefined4 **)(param_1 + 0xc);
  piVar8 = puVar7 + 1;
  if (puVar7 < (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 0x18)) {
    do {
      uVar1 = puVar7[2] & 0x4ff;
      if (uVar1 == 8) {
        FUN_8055777c(s__s__s_8085867c,*puVar7,*(undefined4 *)(*(int *)piVar8[3] * 4 + piVar8[4]));
      }
      else if (uVar1 < 9) {
        if (uVar1 == 3) {
          pcVar3 = s_False_80858664;
          if (*(int *)piVar8[3] != 0) {
            pcVar3 = &DAT_8085865c;
          }
          FUN_8055777c(s__s__s_80858654,*puVar7,pcVar3);
        }
        else if (uVar1 < 4) {
          if (uVar1 == 1) {
            FUN_8055777c(s__s__d_80858640,*puVar7,*(undefined4 *)piVar8[3]);
          }
          else if (uVar1 == 2) {
            FUN_8055777c(s__s_0x_x_80858648,*puVar7,*(undefined4 *)piVar8[3]);
          }
        }
        else if (uVar1 == 4) {
          pcVar3 = s_<none>_80858674;
          if (*(int *)piVar8[3] != 0) {
            pcVar3 = *(char **)piVar8[3];
          }
          FUN_8055777c(s__s__s_8085866c,*puVar7,pcVar3);
        }
        else if (uVar1 == 6) {
          FUN_80410c8c(auStack_b0,*(undefined4 *)piVar8[3]);
          uVar4 = *puVar7;
          pcVar3 = s__s__s_8085868c;
          goto LAB_8041f7bc;
        }
      }
      else if (uVar1 == 0x405) {
        FUN_80410988(auStack_b0,puVar7[4]);
        uVar4 = *puVar7;
        pcVar3 = s__s__s_80858684;
LAB_8041f7bc:
        FUN_8055777c(pcVar3,uVar4,auStack_b0);
      }
      else {
        if (uVar1 < 0x406) {
          if (uVar1 == 9) {
            FUN_80413564(auStack_b0,0x80,puVar7[4],1);
            uVar4 = *puVar7;
            pcVar3 = s__s__s_808586a8;
            goto LAB_8041f7bc;
          }
          if (uVar1 != 10) goto LAB_8041f864;
          pcVar3 = s__s__s___d_808586b0;
          uVar4 = *puVar7;
          puVar6 = *(undefined1 **)piVar8[3];
          iVar5 = *(int *)(&DAT_80ae8600 + *piVar8 * 4) + *(int *)piVar8[3] * 8 + 0x6ec;
        }
        else {
          if (uVar1 != 0x40b) {
            if (uVar1 < 0x40c) {
              if (uVar1 == 0x407) {
                FUN_8041222c(puVar7[1],auStack_b0,0x80,*(undefined4 *)piVar8[3],
                             ((undefined4 *)piVar8[3])[1]);
                iVar5 = FUN_8055b810(*(undefined4 *)piVar8[3],((undefined4 *)piVar8[3])[1],
                                     auStack_30);
                pcVar3 = s__s__s___s_8085869c;
                uVar4 = *puVar7;
                puVar6 = auStack_b0;
                goto LAB_8041f85c;
              }
            }
            else if (uVar1 == 0x40c) {
              FUN_80410d48(auStack_b0,puVar7[4]);
              uVar4 = *puVar7;
              pcVar3 = s__s__s_80858694;
              goto LAB_8041f7bc;
            }
            goto LAB_8041f864;
          }
          piVar2 = (int *)puVar7[4];
          if (*piVar2 < 0) {
            pcVar3 = s__s_____s___d__808586bc;
            uVar4 = *puVar7;
            puVar6 = (undefined1 *)piVar2[1];
            iVar5 = *(int *)(&DAT_80ae8600 + *piVar8 * 4) + piVar2[1] * 8 + 0x6ec;
          }
          else {
            uVar4 = *puVar7;
            iVar5 = *piVar2;
            puVar6 = (undefined1 *)piVar2[1];
            pcVar3 = s__s__d__d_808586cc;
          }
        }
LAB_8041f85c:
        FUN_8055777c(pcVar3,uVar4,iVar5,puVar6);
      }
LAB_8041f864:
      piVar8 = piVar8 + 6;
      puVar7 = puVar7 + 6;
    } while (puVar7 < (undefined4 *)(*(int *)(param_1 + 0xc) + *(int *)(param_1 + 4) * 0x18));
  }
  return;
}


/* 0x8041f8b4 */

undefined4
FUN_8041f8b4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  if ((int)param_1[2] <= param_1[1] + 1) {
    iVar3 = param_1[2] + 0x20;
    iVar1 = FUN_80559af0(iVar3 * 0x18,s_parse_tab_808586d8);
    if (iVar1 == 0) {
      FUN_8055d8c4(s_parse_table_add__ERROR__cannot_a_808586e4,iVar3);
      return 0xffffffff;
    }
    FUN_805e5050(iVar1,0,iVar3 * 0x18);
    if (param_1[2] != 0) {
      FUN_805e4eb0(iVar1,param_1[3],param_1[2] * 0x18);
      FUN_80559be4(param_1[3]);
    }
    param_1[2] = iVar3;
    param_1[3] = iVar1;
  }
  iVar1 = param_1[1];
  param_1[1] = param_1[1] + 1;
  puVar2 = (undefined4 *)(param_1[3] + iVar1 * 0x18);
  puVar2[1] = *param_1;
  *puVar2 = param_2;
  puVar2[2] = param_3;
  puVar2[3] = param_4;
  puVar2[4] = param_5;
  puVar2[5] = param_6;
  return 0;
}


/* 0x8041fa18 */

void FUN_8041fa18(undefined4 param_1,undefined4 *param_2)

{
  *param_2 = param_1;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  return;
}


/* 0x8041fa30 */

void FUN_8041fa30(int param_1,int *param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  int iVar5;

  iVar5 = 0;
  iVar1 = *param_2;
  while (iVar1 != 0) {
    if ((*(char *)*param_2 != '@') && ((param_2[1] & param_3) != 0)) {
      iVar1 = FUN_805e5490(*param_2);
      iVar1 = iVar1 + 1;
      iVar2 = iVar5 + iVar1;
      iVar5 = iVar1;
      if (iVar2 <= param_1) {
        iVar5 = iVar2;
      }
      puVar3 = &DAT_80858724;
      if (iVar2 > param_1) {
        puVar3 = &DAT_80858720;
      }
      puVar4 = &DAT_8085872c;
      if (iVar5 == iVar1) {
        puVar4 = &DAT_80858728;
      }
      FUN_8055777c(s__s_s_s_80858718,puVar3,puVar4,*param_2);
    }
    param_2 = param_2 + 2;
    iVar1 = *param_2;
  }
  FUN_8055777c(&DAT_80858730);
  return;
}


/* 0x8041fb4c */

void FUN_8041fb4c(void)

{
  FUN_8041e554();
  return;
}


/* 0x8041fb70 */

uint FUN_8041fb70(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;

  uVar3 = 0;
  bVar1 = *param_1;
  while (uVar2 = (uint)bVar1, uVar2 != 0) {
    param_1 = param_1 + 1;
    if (((PTR_PTR_80916aa0[uVar2] & 2) != 0) && (uVar2 - 0x61 < 0x1a)) {
      uVar2 = uVar2 - 0x20;
    }
    uVar3 = uVar3 << 3 ^ uVar3 ^ uVar3 >> 7 ^ uVar2;
    bVar1 = *param_1;
  }
  return uVar3 % 0x9f4;
}


/* 0x8041fc20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8041fc20(undefined4 param_1,undefined4 param_2,int param_3,int *param_4,int param_5)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;

  iVar1 = FUN_8041fb70();
  puVar3 = (undefined4 *)(_DAT_80950420 + param_3 * 0x10);
  puVar3[2] = param_1;
  if (param_5 == 0) {
    *puVar3 = param_2;
  }
  else {
    puVar3[1] = param_2;
  }
  piVar2 = (int *)(&DAT_80950428 + iVar1 * 4);
  puVar3[3] = *piVar2;
  iVar1 = 0;
  if (*piVar2 != 0) {
    *param_4 = *param_4 + 1;
    iVar1 = *param_4;
  }
  *piVar2 = (int)puVar3;
  return iVar1;
}


/* 0x8041fcdc */

int * FUN_8041fcdc(int param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;

  iVar1 = FUN_8041fb70(param_2);
  piVar2 = *(int **)(&DAT_80950428 + iVar1 * 4);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    do {
      iVar1 = FUN_80558210(piVar2[2],param_2);
      if (iVar1 == 0) {
        if (piVar3 == (int *)0x0) {
          piVar3 = piVar2;
        }
        if (((*(int *)(*piVar2 * 4 +
                      *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) + 0x18)) !=
              0) && (-1 < *piVar2)) && (*piVar2 < 0x9f4)) {
          return piVar2;
        }
      }
      piVar2 = (int *)piVar2[3];
    } while (piVar2 != (int *)0x0);
  }
  return piVar3;
}


/* 0x8041fdc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8041fdc4(void)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;
  undefined **ppuVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_20 [2];

  if (_DAT_80950420 == 0) {
    iVar9 = 0;
    iVar7 = 0;
    ppuVar2 = &PTR_DAT_808ba9d4;
    do {
      iVar9 = iVar9 + 1;
      if (*ppuVar2 != (undefined *)0x0) {
        iVar9 = iVar9 + (uint)(**ppuVar2 != '\0');
      }
      iVar7 = iVar7 + 1;
      ppuVar2 = ppuVar2 + 1;
    } while (iVar7 < 0x9f4);
    _DAT_80950420 = FUN_80559af0(iVar9 << 4,s_symtab_table_80858740);
    if (_DAT_80950420 != 0) {
      local_20[0] = 1;
      iVar9 = 0;
      ppuVar2 = &PTR_s_ACL_END_OVRD_808ad1f0;
      iVar7 = 0;
      do {
        FUN_8041fc20(*ppuVar2,iVar9,iVar7,local_20,0);
        ppuVar4 = &PTR_DAT_808ba9d4 + iVar9;
        iVar10 = iVar7 + 1;
        if ((*ppuVar4 != (undefined *)0x0) && (**ppuVar4 != '\0')) {
          FUN_8041fc20(*ppuVar4,iVar9,iVar10,local_20,0);
          iVar10 = iVar7 + 2;
        }
        iVar9 = iVar9 + 1;
        ppuVar2 = ppuVar2 + 1;
        iVar7 = iVar10;
      } while (iVar9 < 0x9f4);
      iVar10 = iVar10 + 1;
      iVar7 = local_20[0] - iVar10;
      if (local_20[0] - iVar10 < iVar10 - local_20[0]) {
        iVar7 = iVar10 - local_20[0];
      }
      iVar9 = 0;
      iVar11 = 0;
      iVar8 = 0;
      piVar6 = (int *)&DAT_80950428;
      do {
        iVar3 = *piVar6;
        if (iVar3 == 0) {
          iVar11 = iVar11 + 1;
        }
        else {
          iVar5 = 1;
          iVar1 = *(int *)(iVar3 + 0xc);
          while (iVar1 != 0) {
            iVar3 = *(int *)(iVar3 + 0xc);
            iVar5 = iVar5 + 1;
            iVar1 = *(int *)(iVar3 + 0xc);
          }
          if (iVar9 < iVar5) {
            iVar9 = iVar5;
          }
        }
        iVar8 = iVar8 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar8 < 0x9f4);
      iVar8 = 0;
      FUN_8055d918(8,s_symtab__init__d_regs___d_symbols_80858750,0x9f4,iVar10,iVar7,local_20[0],
                   iVar11,iVar9);
      piVar6 = (int *)&DAT_80950428;
      do {
        iVar3 = *piVar6;
        if (iVar3 == 0) {
          iVar11 = iVar11 + 1;
        }
        else {
          iVar5 = 1;
          iVar1 = *(int *)(iVar3 + 0xc);
          while (iVar1 != 0) {
            iVar3 = *(int *)(iVar3 + 0xc);
            iVar5 = iVar5 + 1;
            iVar1 = *(int *)(iVar3 + 0xc);
          }
          if (iVar9 < iVar5) {
            iVar9 = iVar5;
          }
        }
        iVar8 = iVar8 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar8 < 0x35f);
      FUN_8055d918(8,s_symtab__init__d_regs___d_symbols_808587a8,0x35f,iVar10,iVar7,local_20[0],
                   iVar11,iVar9);
    }
  }
  return;
}

