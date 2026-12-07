/* Ghidra pseudocode, grouped by entry address. */

/* 0x80330030 */

undefined4 FUN_80330030(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  char *pcVar8;
  int iVar9;
  undefined1 *puVar10;

  puVar10 = *(undefined1 **)(param_1[0xf] + 4);
  if (param_1[0xd] == 0x1110) {
    if ((((param_1[0x2f] == 0) || (*(int *)param_1[0x2f] != *param_1)) ||
        (((int *)param_1[0x2f])[0x23] != 0)) && (iVar1 = FUN_8033c79c(param_1,0), iVar1 == 0)) {
      return 0xffffffff;
    }
    iVar1 = param_1[0x16];
    uVar2 = FUN_805e6fe0(0);
    *(char *)(iVar1 + 0x80) = (char)((uint)uVar2 >> 0x18);
    *(char *)(iVar1 + 0x81) = (char)((uint)uVar2 >> 0x10);
    *(char *)(iVar1 + 0x82) = (char)((uint)uVar2 >> 8);
    *(char *)(iVar1 + 0x83) = (char)uVar2;
    FUN_8005dd1c(iVar1 + 0x84,0x1c);
    puVar10[4] = (char)((uint)*param_1 >> 8);
    puVar10[5] = (char)*param_1;
    param_1[0x42] = *param_1;
    FUN_805e4eb0(puVar10 + 6,param_1[0x16] + 0x80,0x20);
    if (param_1[10] == 0) {
      uVar5 = *(uint *)(param_1[0x2f] + 0x44);
    }
    else {
      uVar5 = 0;
    }
    puVar10[0x26] = (char)uVar5;
    puVar6 = puVar10 + 0x27;
    puVar7 = puVar6;
    if (uVar5 == 0) {
LAB_80330164:
      uVar2 = FUN_80339e44(param_1);
      puVar6 = puVar7 + 2;
      iVar1 = FUN_8033a0ac(param_1,uVar2,puVar6);
      if (iVar1 != 0) {
        *puVar7 = (char)((uint)iVar1 >> 8);
        puVar7[1] = (char)iVar1;
        if (*(int *)(param_1[0x37] + 0x90) == 0) {
          iVar9 = 0;
        }
        else {
          iVar9 = FUN_8006a3c4(*(undefined4 *)(param_1[0x37] + 0x90));
        }
        puVar6[iVar1] = (char)iVar9 + '\x01';
        pcVar8 = puVar6 + iVar1 + 1;
        iVar1 = 0;
        if (0 < iVar9) {
          do {
            puVar3 = (undefined4 *)FUN_8006a3d8(*(undefined4 *)(param_1[0x37] + 0x90),iVar1);
            iVar1 = iVar1 + 1;
            *pcVar8 = (char)*puVar3;
            pcVar8 = pcVar8 + 1;
          } while (iVar1 < iVar9);
        }
        *pcVar8 = '\0';
        pcVar4 = pcVar8 + (1 - (int)(puVar10 + 4));
        *puVar10 = 1;
        puVar10[1] = (char)((uint)pcVar4 >> 0x10);
        puVar10[2] = (char)((uint)pcVar4 >> 8);
        puVar10[3] = (char)pcVar4;
        param_1[0xd] = 0x1111;
        param_1[0x11] = (int)(pcVar8 + (1 - (int)puVar10));
        param_1[0x12] = 0;
        goto LAB_8033023c;
      }
    }
    else if (uVar5 < 0x21) {
      puVar7 = puVar6 + uVar5;
      FUN_805e4eb0(puVar6,param_1[0x2f] + 0x48);
      goto LAB_80330164;
    }
    uVar2 = 0xffffffff;
  }
  else {
LAB_8033023c:
    uVar2 = FUN_80335060(param_1,0x16);
  }
  return uVar2;
}


/* 0x80330278 */

int FUN_80330278(uint *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int local_20 [2];

  iVar2 = FUN_8033560c(param_1,0x1120,0x1121,2,300,local_20);
  if (local_20[0] == 0) {
    return iVar2;
  }
  pbVar8 = (byte *)param_1[0x10];
  if (((uint)*pbVar8 != (int)*param_1 >> 8) || ((uint)pbVar8[1] != (*param_1 & 0xff))) {
    uVar7 = 0x46;
    *param_1 = (uint)pbVar8[1] | *param_1 & 0xff00;
    goto LAB_8033051c;
  }
  FUN_805e4eb0(param_1[0x16] + 0x60,pbVar8 + 2,0x20);
  uVar3 = (uint)pbVar8[0x22];
  pbVar9 = pbVar8 + 0x23;
  if (uVar3 < 0x21) {
    if (((uVar3 == 0) || (uVar3 != *(uint *)(param_1[0x2f] + 0x44))) ||
       (iVar4 = FUN_805e4e60(pbVar9,param_1[0x2f] + 0x48,uVar3), iVar4 != 0)) {
      param_1[0x1a] = 0;
      if (*(int *)(param_1[0x2f] + 0x44) != 0) {
        iVar4 = FUN_8033c79c(param_1,0);
        uVar7 = 0x50;
        if (iVar4 == 0) goto LAB_8033051c;
      }
      *(uint *)(param_1[0x2f] + 0x44) = uVar3;
      FUN_805e4eb0(param_1[0x2f] + 0x48,pbVar9,uVar3);
    }
    else {
      uVar7 = 0x2f;
      if (param_1[0x26] != *(uint *)(param_1[0x2f] + 0x68)) goto LAB_8033051c;
      iVar4 = FUN_805e4e60(param_1[0x2f] + 0x6c,param_1 + 0x27,param_1[0x26]);
      uVar7 = 0x2f;
      if (iVar4 != 0) goto LAB_8033051c;
      *(uint *)param_1[0x16] = *(uint *)param_1[0x16] | 0x80;
      param_1[0x1a] = 1;
    }
    pbVar9 = pbVar9 + uVar3;
    iVar4 = (**(code **)(param_1[2] + 0x38))(pbVar9);
    uVar7 = 0x2f;
    if (iVar4 == 0) goto LAB_8033051c;
    iVar5 = (**(code **)(param_1[2] + 0x3c))(0,0,0x2f);
    uVar7 = FUN_80339e8c(param_1);
    iVar6 = FUN_8006a0dc(uVar7,iVar4);
    uVar7 = 0x2f;
    if (iVar6 < 0) goto LAB_8033051c;
    uVar3 = param_1[0x2f];
    if (*(int *)(uVar3 + 0xac) != 0) {
      *(undefined4 *)(uVar3 + 0xb0) = *(undefined4 *)(*(int *)(uVar3 + 0xac) + 8);
    }
    if (((param_1[0x1a] != 0) && (*(int *)(param_1[0x2f] + 0xb0) != *(int *)(iVar4 + 8))) &&
       (uVar7 = 0x2f, (param_1[0x3e] & 8) == 0)) goto LAB_8033051c;
    *(int *)(param_1[0x16] + 0x248) = iVar4;
    bVar1 = pbVar9[iVar5];
    if (bVar1 == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = FUN_8033ecc8(*(undefined4 *)(param_1[0x37] + 0x90),bVar1,0x2f);
    }
    if (bVar1 == 0 || iVar4 != 0) {
      *(int *)(param_1[0x16] + 0x280) = iVar4;
      if (pbVar9 + iVar5 + 1 == pbVar8 + iVar2) {
        return 1;
      }
      return -1;
    }
  }
  uVar7 = 0x2f;
LAB_8033051c:
  FUN_80334e68(param_1,2,uVar7);
  return -1;
}


/* 0x8033054c */

int FUN_8033054c(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int local_30;
  byte *local_2c;

  iVar13 = -1;
  iVar9 = 0;
  iVar11 = 0;
  iVar12 = 0;
  iVar2 = FUN_8033560c(param_1,0x1130,0x1131,0xffffffff,*(undefined4 *)(param_1 + 0x100),&local_30);
  if (local_30 == 0) {
    return iVar2;
  }
  iVar5 = *(int *)(param_1 + 0x58);
  if (*(int *)(iVar5 + 0x244) == 0xc) {
    *(undefined4 *)(iVar5 + 0x254) = 1;
    return 1;
  }
  uVar3 = 10;
  if (*(int *)(iVar5 + 0x244) == 0xb) {
    pbVar6 = *(byte **)(param_1 + 0x40);
    iVar11 = FUN_80069dcc();
    if (iVar11 == 0) goto LAB_803308c0;
    uVar10 = (uint)pbVar6[2] | (uint)*pbVar6 << 0x10 | (uint)pbVar6[1] << 8;
    if (uVar10 + 3 == iVar2) {
      uVar8 = 0;
      pbVar6 = pbVar6 + 3;
      if (uVar10 != 0) {
        do {
          uVar7 = (uint)pbVar6[2] | (uint)*pbVar6 << 0x10 | (uint)pbVar6[1] << 8;
          if (uVar10 < uVar7 + uVar8 + 3) goto LAB_803308ac;
          local_2c = pbVar6 + 3;
          iVar9 = FUN_80028110(0,&local_2c,uVar7);
          if (iVar9 == 0) {
            uVar3 = 0x2a;
            goto LAB_803308b4;
          }
          uVar3 = 0x32;
          if (local_2c != pbVar6 + 3 + uVar7) goto LAB_803308b4;
          iVar2 = FUN_8006a1e8(iVar11,iVar9);
          if (iVar2 == 0) goto LAB_803308c0;
          uVar8 = uVar8 + 3 + uVar7;
          pbVar6 = local_2c;
        } while (uVar8 < uVar10);
      }
      iVar9 = 0;
      iVar2 = FUN_8033bdc4(param_1,iVar11);
      if ((*(int *)(param_1 + 0xc4) == 0) || (iVar2 != 0)) {
        piVar4 = (int *)FUN_8033bc6c();
        if (piVar4 == (int *)0x0) goto LAB_803308c0;
        if (*(int *)(*(int *)(param_1 + 0xbc) + 0x90) != 0) {
          FUN_8033bcd8(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x90));
        }
        *(int **)(*(int *)(param_1 + 0xbc) + 0x90) = piVar4;
        *piVar4 = iVar11;
        iVar2 = FUN_8006a3d8(iVar11,0);
        iVar12 = FUN_8006c928(iVar2);
        bVar1 = (*(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x248) + 0xc) & 0xfff) != 0x820;
        iVar11 = 0;
        if (((!bVar1) || ((iVar12 != 0 && (iVar9 = FUN_8004afbc(iVar12), iVar9 == 0)))) &&
           (uVar10 = FUN_80335984(iVar2,iVar12), ((uint)bVar1 & uVar10 >> 0x1f) == 0)) {
          if (bVar1) {
            piVar4[1] = uVar10;
            FUN_8001374c(iVar2 + 0x10,1,3,s_s3_clnt_c_8083169c,0x388);
            if (piVar4[uVar10 * 2 + 3] != 0) {
              FUN_80028188(piVar4[uVar10 * 2 + 3]);
            }
            piVar4[uVar10 * 2 + 3] = iVar2;
            piVar4[2] = (int)(piVar4 + uVar10 * 2 + 3);
            if (*(int *)(*(int *)(param_1 + 0xbc) + 0x94) != 0) {
              FUN_80028188(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x94));
            }
            FUN_8001374c(iVar2 + 0x10,1,3,s_s3_clnt_c_808316a8,0x392);
            *(int *)(*(int *)(param_1 + 0xbc) + 0x94) = iVar2;
          }
          else {
            piVar4[1] = uVar10;
            piVar4[2] = 0;
            if (*(int *)(*(int *)(param_1 + 0xbc) + 0x94) != 0) {
              FUN_80028188(*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x94));
            }
            *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x94) = 0;
          }
          iVar9 = 0;
          iVar13 = 1;
          *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x98) = *(undefined4 *)(param_1 + 0xe4);
          goto LAB_803308c0;
        }
        iVar9 = 0;
        uVar3 = 2;
      }
      else {
        uVar3 = FUN_80335a80(*(undefined4 *)(param_1 + 0xe4));
      }
    }
    else {
LAB_803308ac:
      iVar9 = 0;
      uVar3 = 0x32;
    }
  }
LAB_803308b4:
  FUN_80334e68(param_1,2,uVar3);
LAB_803308c0:
  FUN_8004b3d8(iVar12);
  FUN_80028188(iVar9);
  FUN_8006a2f4(iVar11,FUN_80028188);
  return iVar13;
}


/* 0x80330918 */

int FUN_80330918(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  ushort *puVar7;
  uint uVar8;
  undefined1 *puVar9;
  int iVar10;
  undefined1 auStack_a0 [72];
  undefined1 auStack_58 [16];
  int local_48;
  uint local_44 [2];
  ushort *local_3c;
  int *local_34;
  int local_2c;

  local_34 = (int *)0x0;
  local_2c = 0;
  iVar1 = FUN_8033560c(param_1,0x1140,0x1141,0xffffffff,*(undefined4 *)(param_1 + 0x100),&local_48);
  iVar10 = 0;
  if (local_48 == 0) {
    return iVar1;
  }
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x244) != 0xc) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x254) = 1;
    return 1;
  }
  puVar6 = *(ushort **)(param_1 + 0x40);
  local_3c = puVar6;
  if (*(int *)(*(int *)(param_1 + 0xbc) + 0x90) == 0) {
    uVar2 = FUN_8033bc6c();
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x90) = uVar2;
  }
  else {
    iVar4 = *(int *)(*(int *)(param_1 + 0xbc) + 0x90);
    if (*(int *)(iVar4 + 0x34) != 0) {
      FUN_800601c0(*(undefined4 *)(iVar4 + 0x34));
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x90) + 0x34) = 0;
    }
    iVar4 = *(int *)(*(int *)(param_1 + 0xbc) + 0x90);
    if (*(int *)(iVar4 + 0x38) != 0) {
      FUN_8003fbac(*(undefined4 *)(iVar4 + 0x38));
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x90) + 0x38) = 0;
    }
  }
  iVar4 = 0;
  uVar8 = *(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x248) + 0xc);
  FUN_8004a360(auStack_58);
  if ((uVar8 & 1) != 0) {
    local_2c = FUN_8005ffe0();
    if (local_2c == 0) goto LAB_80330ea0;
    uVar5 = (uint)*puVar6;
    local_44[0] = uVar5;
    if ((int)(uVar5 + 2) <= iVar1) {
      uVar2 = FUN_80036b50(puVar6 + 1,uVar5,*(undefined4 *)(local_2c + 0x10));
      *(undefined4 *)(local_2c + 0x10) = uVar2;
      if (*(int *)(local_2c + 0x10) == 0) goto LAB_80330ea0;
      puVar7 = (ushort *)((int)(puVar6 + 1) + local_44[0]);
      puVar6 = puVar7 + 1;
      local_44[0] = (uint)*puVar7;
      iVar4 = uVar5 + 4 + local_44[0];
      if (iVar4 <= iVar1) {
        uVar2 = FUN_80036b50(puVar6,local_44[0],*(undefined4 *)(local_2c + 0x14));
        *(undefined4 *)(local_2c + 0x14) = uVar2;
        if (*(int *)(local_2c + 0x14) == 0) goto LAB_80330ea0;
        puVar6 = (ushort *)((int)puVar6 + local_44[0]);
        iVar1 = iVar1 - iVar4;
        if ((uVar8 & 0x40) == 0) goto LAB_80330ea0;
        local_34 = (int *)FUN_8006c928(*(undefined4 *)
                                        (*(int *)(*(int *)(param_1 + 0xbc) + 0x90) + 0xc));
        *(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x90) + 0x34) = local_2c;
        local_2c = 0;
        goto LAB_80330c98;
      }
    }
    goto LAB_80330e70;
  }
  if ((uVar8 & 0x10) != 0) {
    iVar10 = FUN_8003fa94();
    if (iVar10 == 0) goto LAB_80330ea0;
    uVar5 = (uint)*puVar6;
    local_44[0] = uVar5;
    if ((int)(uVar5 + 2) <= iVar1) {
      uVar2 = FUN_80036b50(puVar6 + 1,uVar5,0);
      *(undefined4 *)(iVar10 + 8) = uVar2;
      if (*(int *)(iVar10 + 8) == 0) goto LAB_80330ea0;
      puVar6 = (ushort *)((int)(puVar6 + 1) + local_44[0]);
      puVar7 = puVar6 + 1;
      local_44[0] = (uint)*puVar6;
      iVar4 = uVar5 + 4 + local_44[0];
      if (iVar1 < iVar4) goto LAB_80330e70;
      uVar2 = FUN_80036b50(puVar7,local_44[0],0);
      *(undefined4 *)(iVar10 + 0xc) = uVar2;
      if (*(int *)(iVar10 + 0xc) == 0) goto LAB_80330ea0;
      puVar7 = (ushort *)((int)puVar7 + local_44[0]);
      puVar6 = puVar7 + 1;
      local_44[0] = (uint)*puVar7;
      iVar4 = iVar4 + 2 + local_44[0];
      if (iVar1 < iVar4) goto LAB_80330e70;
      uVar2 = FUN_80036b50(puVar6,local_44[0],0);
      *(undefined4 *)(iVar10 + 0x14) = uVar2;
      if (*(int *)(iVar10 + 0x14) == 0) goto LAB_80330ea0;
      puVar6 = (ushort *)((int)puVar6 + local_44[0]);
      iVar1 = iVar1 - iVar4;
      if ((uVar8 & 0x40) == 0) {
        if ((uVar8 & 0x80) != 0) {
          uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x90) + 0x1c);
          goto LAB_80330c70;
        }
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x90) + 0xc);
LAB_80330c70:
        local_34 = (int *)FUN_8006c928(uVar2);
      }
      *(int *)(*(int *)(*(int *)(param_1 + 0xbc) + 0x90) + 0x38) = iVar10;
      goto LAB_80330c98;
    }
    goto LAB_80330e70;
  }
  uVar2 = 0x2f;
  if ((uVar8 & 6) == 0) {
LAB_80330c98:
    iVar10 = 0;
    uVar2 = 0x28;
    if ((uVar8 & 0x100) == 0) {
      if (local_34 == (int *)0x0) {
        if ((uVar8 & 0x200) == 0) goto LAB_80330ea0;
        if (iVar1 == 0) goto LAB_80330e78;
      }
      else {
        local_44[0] = (uint)*puVar6;
        iVar3 = FUN_8004ae08(local_34);
        uVar8 = iVar1 - 2;
        if (local_44[0] == uVar8 && (int)uVar8 <= iVar3) {
          uVar2 = 0x32;
          if ((int)uVar8 < 1) goto LAB_80330e94;
          iVar1 = 0;
          if (*local_34 == 6) {
            puVar9 = auStack_a0;
            iVar3 = 2;
            do {
              if (iVar3 == 2) {
                uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x84);
              }
              else {
                uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x88);
              }
              FUN_8004a40c(auStack_58,uVar2,0);
              FUN_8004a4b8(auStack_58,*(int *)(param_1 + 0x58) + 0x80,0x20);
              FUN_8004a4b8(auStack_58,*(int *)(param_1 + 0x58) + 0x60,0x20);
              FUN_8004a4b8(auStack_58,local_3c,iVar4);
              FUN_8004a518(auStack_58,puVar9,local_44);
              iVar3 = iVar3 + -1;
              puVar9 = puVar9 + local_44[0];
              iVar1 = iVar1 + local_44[0];
            } while (0 < iVar3);
            uVar8 = FUN_80061638(0x72,auStack_a0,iVar1,puVar6 + 1,uVar8,local_34[3]);
            local_44[0] = uVar8;
            if (-1 < (int)uVar8) goto LAB_80330e50;
          }
          else {
            if (*local_34 != 0x74) goto LAB_80330ea0;
            uVar2 = FUN_8004c124();
            FUN_8004a40c(auStack_58,uVar2,0);
            FUN_8004a4b8(auStack_58,*(int *)(param_1 + 0x58) + 0x80,0x20);
            FUN_8004a4b8(auStack_58,*(int *)(param_1 + 0x58) + 0x60,0x20);
            FUN_8004a4b8(auStack_58,local_3c,iVar4);
            uVar8 = FUN_8004acb0(auStack_58,puVar6 + 1,uVar8,local_34);
LAB_80330e50:
            if (uVar8 != 0) {
LAB_80330e78:
              FUN_8004b3d8(local_34);
              FUN_8004a7e0(auStack_58);
              return 1;
            }
          }
          uVar2 = 0x33;
          goto LAB_80330e94;
        }
      }
LAB_80330e70:
      uVar2 = 0x32;
    }
  }
LAB_80330e94:
  FUN_80334e68(param_1,2,uVar2);
LAB_80330ea0:
  FUN_8004b3d8(local_34);
  if (local_2c != 0) {
    FUN_800601c0(local_2c);
  }
  if (iVar10 != 0) {
    FUN_8003fbac(iVar10);
  }
  FUN_8004a7e0(auStack_58);
  return -1;
}


/* 0x80330f14 */

int FUN_80330f14(int *param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  ushort *puVar8;
  ushort *puVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int local_48;
  ushort *local_44 [2];
  int local_3c;

  local_3c = 0;
  iVar2 = FUN_8033560c(param_1,0x1150,0x1151,0xffffffff,param_1[0x40],&local_48);
  iVar12 = 0;
  if (local_48 == 0) {
    return iVar2;
  }
  *(undefined4 *)(param_1[0x16] + 600) = 0;
  iVar4 = param_1[0x16];
  if (*(int *)(iVar4 + 0x244) == 0xe) {
    *(undefined4 *)(iVar4 + 0x254) = 1;
    return 1;
  }
  if ((*(int *)(iVar4 + 0x244) == 0xd) &&
     ((*param_1 < 0x301 || ((*(uint *)(*(int *)(iVar4 + 0x248) + 0xc) & 0x200) == 0)))) {
    pbVar7 = (byte *)param_1[0x10];
    iVar12 = FUN_80069dec(FUN_803311b4);
    if (iVar12 == 0) {
      return local_3c;
    }
    uVar3 = (uint)*pbVar7;
    pbVar7 = pbVar7 + 1;
    if (7 < uVar3) {
      uVar3 = 7;
    }
    uVar5 = 0;
    if (uVar3 != 0) {
      pbVar6 = pbVar7;
      do {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        iVar4 = param_1[0x16] + uVar5;
        uVar5 = uVar5 + 1;
        *(byte *)(iVar4 + 0x260) = bVar1;
      } while (uVar5 < uVar3);
    }
    uVar5 = (uint)*(ushort *)(pbVar7 + uVar3);
    puVar8 = (ushort *)((int)(pbVar7 + uVar3) + 2);
    if (uVar5 + uVar3 + 3 == iVar2) {
      uVar11 = 0;
      if (uVar5 != 0) {
        do {
          uVar10 = (uint)*puVar8;
          puVar9 = puVar8 + 1;
          if (uVar5 < uVar10 + uVar11 + 2) {
LAB_803310c4:
            if ((param_1[0x3e] & 0x20000000U) == 0) goto LAB_803310d8;
            break;
          }
          local_44[0] = puVar9;
          iVar2 = FUN_800274dc(0,local_44,uVar10);
          puVar8 = local_44[0];
          if (iVar2 == 0) goto LAB_803310c4;
          if (local_44[0] != (ushort *)((int)puVar9 + uVar10)) goto LAB_803310d8;
          iVar2 = FUN_8006a1e8(iVar12);
          if (iVar2 == 0) goto LAB_80331164;
          uVar11 = uVar11 + 2 + uVar10;
        } while (uVar11 < uVar5);
      }
      *(undefined4 *)(param_1[0x16] + 600) = 1;
      *(uint *)(param_1[0x16] + 0x25c) = uVar3;
      if (*(int *)(param_1[0x16] + 0x268) != 0) {
        FUN_8006a2f4(*(undefined4 *)(param_1[0x16] + 0x268),FUN_80027554);
      }
      local_3c = 1;
      *(int *)(param_1[0x16] + 0x268) = iVar12;
      iVar12 = 0;
    }
    else {
LAB_803310d8:
      FUN_80334e68(param_1,2,0x32);
    }
  }
  else {
    FUN_80334e68(param_1,2,10);
  }
LAB_80331164:
  if (iVar12 != 0) {
    FUN_8006a2f4(iVar12,FUN_80027554);
  }
  return local_3c;
}


/* 0x803311b4 */

void FUN_803311b4(undefined4 *param_1,undefined4 *param_2)

{
  FUN_8006c598(*param_1,*param_2);
  return;
}


/* 0x803311dc */

int FUN_803311dc(undefined4 param_1)

{
  int iVar1;
  int local_10 [2];

  iVar1 = FUN_8033560c(param_1,0x1160,0x1161,0xe,0x1e,local_10);
  if (local_10[0] != 0) {
    if (iVar1 < 1) {
      iVar1 = 1;
    }
    else {
      FUN_80334e68(param_1,2,0x32);
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0x8033124c */

undefined4 FUN_8033124c(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 local_48;
  undefined1 local_47;
  undefined1 auStack_46 [46];

  if (param_1[0xd] == 0x1180) {
    puVar9 = *(undefined1 **)(param_1[0xf] + 4);
    uVar5 = *(uint *)(*(int *)(param_1[0x16] + 0x248) + 0xc);
    puVar7 = puVar9 + 4;
    if ((uVar5 & 1) == 0) {
      if (((uVar5 & 0x16) == 0) || (*(int *)(*(int *)(param_1[0x2f] + 0x90) + 0x38) == 0)) {
        FUN_80334e68(param_1,2,0x28);
        return 0xffffffff;
      }
      iVar2 = *(int *)(*(int *)(param_1[0x2f] + 0x90) + 0x38);
      iVar6 = FUN_800182d0(FUN_8003f34c,FUN_8003f324,iVar2);
      if (iVar6 == 0) {
        return 0xffffffff;
      }
      iVar3 = FUN_8003f5c0(iVar6);
      if (iVar3 == 0) {
        return 0xffffffff;
      }
      iVar2 = FUN_8003f5e8(puVar7,*(undefined4 *)(iVar2 + 0x14),iVar6);
      if (iVar2 < 1) {
        return 0xffffffff;
      }
      uVar4 = (**(code **)(*(int *)(param_1[2] + 0x54) + 0xc))
                        (param_1,param_1[0x2f] + 0x14,puVar7,iVar2);
      *(undefined4 *)(param_1[0x2f] + 0x10) = uVar4;
      FUN_805e5050(puVar7,0,iVar2);
      iVar2 = FUN_800362ec(*(undefined4 *)(iVar6 + 0x14));
      iVar3 = iVar2 + 7;
      if (iVar3 < 0) {
        iVar3 = iVar2 + 0xe;
      }
      puVar9[4] = (char)(iVar3 >> 0xb);
      puVar9[5] = (char)(iVar3 >> 3);
      iVar2 = (iVar3 >> 3) + 2;
      FUN_80036d20(*(undefined4 *)(iVar6 + 0x14),puVar9 + 6);
      FUN_8003fbac(iVar6);
    }
    else {
      if (*(int *)(param_1[0x2f] + 0x90) == 0) {
        return 0xffffffff;
      }
      iVar6 = *(int *)(param_1[0x2f] + 0x90);
      if (*(int *)(iVar6 + 0x34) == 0) {
        piVar1 = (int *)FUN_8006c928(*(undefined4 *)(iVar6 + 0xc));
        if (piVar1 == (int *)0x0) {
          return 0xffffffff;
        }
        if (*piVar1 != 6) {
          return 0xffffffff;
        }
        if (piVar1[3] == 0) {
          return 0xffffffff;
        }
        iVar6 = piVar1[3];
        FUN_8004b3d8();
      }
      else {
        iVar6 = *(int *)(iVar6 + 0x34);
      }
      local_48 = (undefined1)((uint)param_1[0x42] >> 8);
      local_47 = (undefined1)param_1[0x42];
      iVar2 = FUN_8005dcc0(auStack_46,0x2e);
      if (iVar2 < 1) {
        return 0xffffffff;
      }
      *(undefined4 *)(param_1[0x2f] + 0x10) = 0x30;
      puVar8 = puVar7;
      if (0x300 < *param_1) {
        puVar8 = puVar9 + 6;
      }
      iVar2 = FUN_80060428(0x30,&local_48,puVar8,iVar6,1);
      if ((param_1[0x3e] & 0x8000000U) != 0) {
        puVar8[1] = puVar8[1] + '\x01';
      }
      if ((param_1[0x3e] & 0x10000000U) != 0) {
        local_48 = 0x70;
      }
      if (iVar2 < 1) {
        return 0xffffffff;
      }
      if (0x300 < *param_1) {
        *puVar7 = (char)((uint)iVar2 >> 8);
        puVar9[5] = (char)iVar2;
        iVar2 = iVar2 + 2;
      }
      uVar4 = (**(code **)(*(int *)(param_1[2] + 0x54) + 0xc))
                        (param_1,param_1[0x2f] + 0x14,&local_48,0x30);
      *(undefined4 *)(param_1[0x2f] + 0x10) = uVar4;
      FUN_800151c0(&local_48,0x30);
    }
    *puVar9 = 0x10;
    puVar9[1] = (char)((uint)iVar2 >> 0x10);
    puVar9[2] = (char)((uint)iVar2 >> 8);
    puVar9[3] = (char)iVar2;
    param_1[0xd] = 0x1181;
    param_1[0x11] = iVar2 + 4;
    param_1[0x12] = 0;
  }
  uVar4 = FUN_80335060(param_1,0x16);
  return uVar4;
}


/* 0x8033158c */

undefined4 FUN_8033158c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [24];
  undefined4 local_20;
  undefined4 local_1c;

  local_20 = 0;
  if (*(int *)(param_1 + 0x34) == 0x1190) {
    puVar3 = *(undefined1 **)(*(int *)(param_1 + 0x3c) + 4);
    piVar4 = *(int **)(**(int **)(param_1 + 0x94) + 4);
    (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0x54) + 0x1c))
              (param_1,*(int *)(param_1 + 0x58) + 300,auStack_38);
    if (*piVar4 == 6) {
      (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0x54) + 0x1c))
                (param_1,*(int *)(param_1 + 0x58) + 0x11c,auStack_48);
      iVar1 = FUN_80061440(0x72,auStack_48,0x24,puVar3 + 6,&local_20,piVar4[3]);
      if (iVar1 < 1) {
        return 0xffffffff;
      }
      puVar3[4] = (char)((uint)local_20 >> 8);
      puVar3[5] = (undefined1)local_20;
      local_1c = local_20;
    }
    else {
      if (*piVar4 != 0x74) {
        return 0xffffffff;
      }
      iVar1 = FUN_800497c8(piVar4[1],auStack_38,0x14,puVar3 + 6,&local_1c,piVar4[3]);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      puVar3[4] = (char)((uint)local_1c >> 8);
      puVar3[5] = (undefined1)local_1c;
    }
    iVar1 = local_1c + 2;
    *puVar3 = 0xf;
    puVar3[1] = (char)((uint)iVar1 >> 0x10);
    puVar3[2] = (char)((uint)iVar1 >> 8);
    puVar3[3] = (char)iVar1;
    *(undefined4 *)(param_1 + 0x34) = 0x1191;
    *(int *)(param_1 + 0x44) = local_1c + 6;
    *(undefined4 *)(param_1 + 0x48) = 0;
  }
  uVar2 = FUN_80335060(param_1,0x16);
  return uVar2;
}


/* 0x80331728 */

undefined4 FUN_80331728(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int local_18;
  int local_14;

  local_18 = 0;
  local_14 = 0;
  if (param_1[0xd] == 0x1170) {
    iVar1 = 0x1171;
    if (param_1[0x25] != 0) {
      iVar1 = 0x1171;
      if ((**(int **)param_1[0x25] != 0) && (iVar1 = 0x1172, (*(int **)param_1[0x25])[1] == 0)) {
        iVar1 = 0x1171;
      }
    }
    param_1[0xd] = iVar1;
  }
  if (param_1[0xd] == 0x1171) {
    uVar3 = 0;
    if (*(int *)(param_1[0x37] + 0x74) != 0) {
      uVar3 = (**(code **)(param_1[0x37] + 0x74))(param_1,&local_18,&local_14);
    }
    if ((int)uVar3 < 0) {
      param_1[6] = 4;
      return 0xffffffff;
    }
    param_1[6] = 1;
    if (((uVar3 == 1) && (local_14 != 0)) && (local_18 != 0)) {
      param_1[0xd] = 0x1171;
      iVar1 = FUN_8033fe30(param_1);
      if (iVar1 == 0) {
        uVar3 = 0;
      }
      else {
        iVar1 = FUN_80340398(param_1,local_14);
        uVar3 = 1;
        if (iVar1 == 0) {
          uVar3 = 0;
        }
      }
    }
    else {
      uVar3 = uVar3 & -(uint)(uVar3 != 1);
    }
    if (local_18 != 0) {
      FUN_80028188();
    }
    if (local_14 != 0) {
      FUN_8004b3d8();
    }
    if (uVar3 == 0) {
      if (*param_1 == 0x300) {
        *(undefined4 *)(param_1[0x16] + 600) = 0;
        FUN_80334e68(param_1,1,0x29);
        return 1;
      }
      *(undefined4 *)(param_1[0x16] + 600) = 2;
    }
    param_1[0xd] = 0x1172;
  }
  if (param_1[0xd] == 0x1172) {
    param_1[0xd] = 0x1173;
    if (*(int *)(param_1[0x16] + 600) == 2) {
      uVar2 = 0;
    }
    else {
      uVar2 = **(undefined4 **)param_1[0x25];
    }
    iVar1 = FUN_80335330(param_1,uVar2);
    param_1[0x11] = iVar1;
    param_1[0x12] = 0;
  }
  uVar2 = FUN_80335060(param_1,0x16);
  return uVar2;
}


/* 0x8033191c */

undefined4 FUN_8033191c(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;

  iVar5 = *(int *)(*(int *)(param_1 + 0xbc) + 0x90);
  if (iVar5 == 0) {
    return 0;
  }
  uVar6 = *(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x248) + 0xc);
  if ((uVar6 & 0xe00) != 0) {
    return 1;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0xbc) + 0x90);
  iVar7 = *(int *)(iVar2 + 0x34);
  iVar2 = *(int *)(iVar2 + 0x38);
  iVar5 = iVar5 + *(int *)(iVar5 + 4) * 8;
  uVar3 = FUN_8006c928(*(undefined4 *)(iVar5 + 0xc));
  uVar4 = FUN_80071560(*(undefined4 *)(iVar5 + 0xc),uVar3);
  FUN_8004b3d8(uVar3);
  if ((((uVar6 & 0x40) == 0) || ((uVar4 & 0x11) == 0x11)) &&
     (((uVar6 & 0x80) == 0 || ((uVar4 & 0x12) == 0x12)))) {
    if (((((uVar6 & 1) == 0) || ((uVar4 & 0x21) == 0x21 || iVar7 != 0)) &&
        (((uVar6 & 0x10) == 0 || ((uVar4 & 0x44) == 0x44 || iVar2 != 0)))) &&
       ((((uVar6 & 2) == 0 || ((uVar4 & 0x104) == 0x104)) &&
        (((uVar6 & 4) == 0 || ((uVar4 & 0x204) == 0x204)))))) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x248) + 0x10) & 2) != 0) {
        if ((uVar4 & 0x1000) != 0) {
          return 1;
        }
        if ((uVar6 & 1) == 0) {
          if (((uVar6 & 0x16) == 0) || (iVar2 == 0)) goto LAB_80331aec;
          iVar5 = FUN_8003fdb0(iVar2,2);
          if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x248) + 0x10) & 8) == 0) {
            bVar1 = iVar5 < 0x401;
          }
          else {
            bVar1 = iVar5 < 0x201;
          }
        }
        else {
          if (iVar7 == 0) goto LAB_80331aec;
          iVar5 = FUN_800603f4(iVar7);
          if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x248) + 0x10) & 8) == 0) {
            bVar1 = iVar5 < 0x401;
          }
          else {
            bVar1 = iVar5 < 0x201;
          }
        }
        if (!bVar1) goto LAB_80331aec;
      }
      return 1;
    }
  }
LAB_80331aec:
  FUN_80334e68(param_1,2,0x28);
  return 0;
}


/* 0x80331b28 */

undefined * FUN_80331b28(void)

{
  return &DAT_80832214;
}


/* 0x80331b38 */

undefined4 FUN_80331b38(void)

{
  return 0x30;
}


/* 0x80331b40 */

undefined * FUN_80331b40(uint param_1)

{
  undefined *puVar1;

  if (param_1 < 0x30) {
    puVar1 = &DAT_808316f0 + (0x2f - param_1) * 0x28;
  }
  else {
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}


/* 0x80331bac */

bool FUN_80331bac(int param_1)

{
  int iVar1;

  iVar1 = FUN_80014db8(0x288,s_s3_lib_c_80832278,0x42e);
  if (iVar1 != 0) {
    FUN_805e5050(iVar1,0,0x288);
    FUN_8004a360(iVar1 + 0x11c);
    FUN_8004a360(iVar1 + 300);
    *(int *)(param_1 + 0x58) = iVar1;
    (**(code **)(*(int *)(param_1 + 8) + 8))(param_1);
  }
  return iVar1 != 0;
}


/* 0x80331c34 */

void FUN_80331c34(int param_1)

{
  if (param_1 != 0) {
    FUN_80333168();
    if (*(int *)(*(int *)(param_1 + 0x58) + 0xa8) != 0) {
      FUN_800150b8(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa8));
    }
    if (*(int *)(*(int *)(param_1 + 0x58) + 0xb8) != 0) {
      FUN_800150b8(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xb8));
    }
    if (*(int *)(*(int *)(param_1 + 0x58) + 0xdc) != 0) {
      FUN_800150b8(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0xdc));
    }
    if (*(int *)(*(int *)(param_1 + 0x58) + 0x24c) != 0) {
      FUN_8003fbac(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x24c));
    }
    if (*(int *)(*(int *)(param_1 + 0x58) + 0x268) != 0) {
      FUN_8006a2f4(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x268),FUN_80027554);
    }
    FUN_8004a7e0(*(int *)(param_1 + 0x58) + 0x11c);
    FUN_8004a7e0(*(int *)(param_1 + 0x58) + 300);
    FUN_800151c0(*(undefined4 *)(param_1 + 0x58),0x288);
    FUN_800150b8(*(undefined4 *)(param_1 + 0x58));
    *(undefined4 *)(param_1 + 0x58) = 0;
  }
  return;
}


/* 0x80331d2c */

void FUN_80331d2c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;

  FUN_80333168();
  if (*(int *)(param_1[0x16] + 0x268) != 0) {
    FUN_8006a2f4(*(undefined4 *)(param_1[0x16] + 0x268),FUN_80027554);
  }
  if (*(int *)(param_1[0x16] + 0xdc) != 0) {
    FUN_800150b8(*(undefined4 *)(param_1[0x16] + 0xdc));
    *(undefined4 *)(param_1[0x16] + 0xdc) = 0;
  }
  if (*(int *)(param_1[0x16] + 0x24c) != 0) {
    FUN_8003fbac(*(undefined4 *)(param_1[0x16] + 0x24c));
  }
  iVar1 = param_1[0x16];
  uVar2 = *(undefined4 *)(iVar1 + 0xa8);
  uVar3 = *(undefined4 *)(iVar1 + 0xb8);
  uVar4 = *(undefined4 *)(iVar1 + 0xac);
  uVar5 = *(undefined4 *)(iVar1 + 0xbc);
  FUN_8004a7e0(param_1[0x16] + 0x11c);
  FUN_8004a7e0(param_1[0x16] + 300);
  FUN_805e5050(param_1[0x16],0,0x288);
  *(undefined4 *)(param_1[0x16] + 0xa8) = uVar2;
  *(undefined4 *)(param_1[0x16] + 0xb8) = uVar3;
  *(undefined4 *)(param_1[0x16] + 0xac) = uVar4;
  *(undefined4 *)(param_1[0x16] + 0xbc) = uVar5;
  FUN_8033b440(param_1);
  param_1[0x14] = 0;
  *(undefined4 *)(param_1[0x16] + 0x150) = 0;
  *(undefined4 *)(param_1[0x16] + 0x154) = 0;
  *(undefined4 *)(param_1[0x16] + 0x158) = 0;
  *(undefined4 *)(param_1[0x16] + 0x15c) = 0;
  *param_1 = 0x300;
  return;
}


/* 0x80331e6c */

undefined4 FUN_80331e6c(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (((param_2 == 2 || param_2 == 4) || (param_2 == 3 || param_2 == 5)) &&
     (iVar1 = FUN_8033bc1c(param_1 + 0x94), iVar1 == 0)) {
    return 0;
  }
  switch(param_2) {
  case 1:
    if (*(int *)(param_1 + 0x94) == 0) {
      return 0;
    }
    iVar1 = *(int *)(param_1 + 0x94);
    if (*(int *)(iVar1 + 0x10) != 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 0x24) == 0) {
      uVar3 = 1;
    }
    else {
      iVar1 = FUN_8004ae08(*(undefined4 *)(iVar1 + 0x24));
      if (iVar1 < 0x41) {
        return 0;
      }
      uVar3 = 1;
    }
  default:
switchD_80331ef8_caseD_4:
    break;
  case 2:
    uVar3 = 0;
    if (param_4 != 0) {
      iVar1 = FUN_8005e670(param_4);
      uVar3 = 0;
      if (iVar1 != 0) {
        if (*(int *)(*(int *)(param_1 + 0x94) + 0x10) != 0) {
          FUN_800601c0(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x10));
        }
        *(int *)(*(int *)(param_1 + 0x94) + 0x10) = iVar1;
        uVar3 = 1;
      }
    }
    break;
  case 3:
    if (param_4 == 0) {
      return 0;
    }
    iVar1 = FUN_800182d0(FUN_8003f34c,FUN_8003f324,param_4);
    if (iVar1 == 0) {
      return 0;
    }
    if (((*(uint *)(param_1 + 0xf8) & 0x100000) == 0) && (iVar2 = FUN_8003f5c0(iVar1), iVar2 == 0))
    {
      FUN_8003fbac(iVar1);
      return 0;
    }
    if (*(int *)(*(int *)(param_1 + 0x94) + 0x18) != 0) {
      FUN_8003fbac(*(undefined4 *)(*(int *)(param_1 + 0x94) + 0x18));
    }
    uVar3 = 1;
    *(int *)(*(int *)(param_1 + 0x94) + 0x18) = iVar1;
    goto switchD_80331ef8_caseD_4;
  case 6:
    uVar3 = *(undefined4 *)(param_1 + 0x68);
    break;
  case 8:
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x158);
    break;
  case 9:
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x158);
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x158) = 0;
    break;
  case 10:
    uVar3 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x154);
    break;
  case 0xb:
    uVar3 = **(undefined4 **)(param_1 + 0x58);
  }
  return uVar3;
}


/* 0x80332094 */

undefined4 FUN_80332094(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if ((1 < param_2 - 4U) || (iVar1 = FUN_8033bc1c(param_1 + 0x94), iVar1 != 0)) {
    if (param_2 == 4) {
      *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x14) = param_3;
    }
    else if (param_2 == 5) {
      *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x1c) = param_3;
    }
  }
  return 0;
}


/* 0x80332124 */

undefined4 FUN_80332124(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  iVar5 = *(int *)(param_1 + 0xa8);
  switch(param_2) {
  case 1:
    if (*(int *)(iVar5 + 0x10) != 0) {
      return 0;
    }
    if (*(int *)(iVar5 + 0x24) == 0) {
      return 1;
    }
    iVar5 = FUN_8004ae08(*(undefined4 *)(iVar5 + 0x24));
    if (iVar5 < 0x41) {
      return 0;
    }
    break;
  case 2:
    if (param_4 == 0) {
      bVar1 = false;
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_8005e670(param_4);
      bVar1 = iVar2 != 0;
    }
    if (!bVar1) {
      return 0;
    }
    if (*(int *)(iVar5 + 0x10) != 0) {
      FUN_800601c0(*(undefined4 *)(iVar5 + 0x10));
    }
    *(int *)(iVar5 + 0x10) = iVar2;
    return 1;
  case 3:
    iVar2 = FUN_800182d0(FUN_8003f34c,FUN_8003f324,param_4);
    if (iVar2 == 0) {
      return 0;
    }
    if (((*(uint *)(param_1 + 0x9c) & 0x100000) != 0) || (iVar3 = FUN_8003f5c0(iVar2), iVar3 != 0))
    {
      if (*(int *)(iVar5 + 0x18) != 0) {
        FUN_8003fbac(*(undefined4 *)(iVar5 + 0x18));
      }
      *(int *)(iVar5 + 0x18) = iVar2;
      return 1;
    }
    FUN_8003fbac(iVar2);
  default:
    return 0;
  case 0xc:
    if (*(int *)(param_1 + 0x8c) == 0) {
      uVar4 = FUN_80069dcc();
      *(undefined4 *)(param_1 + 0x8c) = uVar4;
      if (*(int *)(param_1 + 0x8c) == 0) {
        return 0;
      }
    }
    FUN_8006a1e8(*(undefined4 *)(param_1 + 0x8c),param_4);
  }
  return 1;
}


/* 0x803322fc */

undefined4 FUN_803322fc(byte *param_1)

{
  undefined4 uVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 auStack_38 [8];
  uint local_30;
  undefined1 *local_10 [2];

  local_10[0] = auStack_38;
  if (DAT_80832284 != 0) {
    FUN_80013670(9,0x10,s_s3_lib_c_80832288,0x5b0);
    uVar4 = 0;
    if (DAT_80832284 != 0) {
      puVar3 = (undefined4 *)&DAT_80940a90;
      puVar2 = &DAT_808316f0;
      do {
        *puVar3 = puVar2;
        puVar3 = puVar3 + 1;
        uVar4 = uVar4 + 1;
        puVar2 = puVar2 + 0x28;
      } while (uVar4 < 0x30);
      FUN_805e3900(&DAT_80940a90,0x30,4,&LAB_80339e10);
      DAT_80832284 = 0;
    }
    FUN_80013670(10,0x10,s_s3_lib_c_80832294,0x5be);
  }
  local_30 = (uint)*param_1 << 8 | param_1[1] | 0x3000000;
  puVar3 = (undefined4 *)FUN_80058550(local_10,&DAT_80940a90,0x30,4,&LAB_80339e10);
  uVar1 = 0;
  if ((puVar3 != (undefined4 *)0x0) && (uVar1 = 0, *(int *)*puVar3 != 0)) {
    uVar1 = *puVar3;
  }
  return uVar1;
}


/* 0x80332420 */

undefined4 FUN_80332420(int param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 2;
  if (param_2 != (undefined1 *)0x0) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar1 = 0;
    if ((uVar2 & 0xff000000) == 0x3000000) {
      *param_2 = (char)(uVar2 >> 8);
      param_2[1] = (char)uVar2;
      uVar1 = 2;
    }
  }
  return uVar1;
}


/* 0x80332458 */

undefined4 FUN_80332458(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0x94);
  if ((*(uint *)(param_1 + 0xf8) & 0x400000) == 0) {
    uVar1 = param_2;
  }
  else {
    uVar1 = param_3;
    param_3 = param_2;
  }
  iVar5 = 0;
  while( true ) {
    iVar2 = FUN_8006a3c4(uVar1);
    if (iVar2 <= iVar5) {
      return 0;
    }
    iVar2 = FUN_8006a3d8(uVar1,iVar5);
    FUN_8033a730(iVar6,iVar2);
    uVar4 = *(uint *)(iVar6 + 8);
    uVar3 = *(uint *)(iVar2 + 0xc) & 0xfff;
    if ((*(uint *)(iVar2 + 0x10) & 2) != 0) {
      uVar4 = *(uint *)(iVar6 + 0xc);
    }
    if (((uVar3 & uVar4) == uVar3) && (iVar2 = FUN_8006a0dc(param_3,iVar2), -1 < iVar2)) break;
    iVar5 = iVar5 + 1;
  }
  uVar1 = FUN_8006a3d8(param_3,iVar2);
  return uVar1;
}


/* 0x80332560 */

int FUN_80332560(int *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  uVar4 = *(uint *)(*(int *)(param_1[0x16] + 0x248) + 0xc);
  iVar2 = 0;
  if ((uVar4 & 0x12) != 0) {
    iVar2 = 2;
    *param_2 = 3;
    param_2[1] = 4;
  }
  puVar1 = param_2 + iVar2;
  if (*param_1 == 0x300) {
    if ((uVar4 & 0x16) == 0) {
      puVar1 = param_2 + iVar2;
    }
    else {
      iVar3 = iVar2 + 1;
      iVar2 = iVar2 + 2;
      *puVar1 = 5;
      param_2[iVar3] = 6;
      puVar1 = param_2 + iVar2;
    }
  }
  *puVar1 = 1;
  param_2[iVar2 + 1] = 2;
  return iVar2 + 2;
}


/* 0x803325e8 */

bool FUN_803325e8(int param_1)

{
  bool bVar1;

  if ((*(int *)(param_1 + 0x2c) == 0) && (*(int *)(param_1 + 0x34) != 0x4000)) {
    if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
      *(uint *)(param_1 + 0x30) = *(uint *)(param_1 + 0x30) | 1;
      FUN_80334e68(param_1,1,0);
    }
    else if (*(int *)(*(int *)(param_1 + 0x58) + 0x148) == 0) {
      if ((*(uint *)(param_1 + 0x30) & 2) == 0) {
        FUN_80334474(param_1,0,0,0,0);
      }
    }
    else {
      FUN_80334f30(param_1);
    }
    bVar1 = false;
    if (*(int *)(param_1 + 0x30) == 3) {
      bVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0x148) == 0;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x30) = 3;
    bVar1 = true;
  }
  return bVar1;
}


/* 0x803326c8 */

int FUN_803326c8(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x150) != 0) {
    FUN_80332964(param_1);
  }
  if (((**(uint **)(param_1 + 0x58) & 4) == 0) ||
     (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0x14))) {
    iVar2 = FUN_80333f78(param_1,0x17,param_2,param_3);
    if (0 < iVar2) {
    }
  }
  else {
    if ((*(uint **)(param_1 + 0x58))[1] == 0) {
      iVar2 = FUN_80333f78(param_1,0x17,param_2,param_3);
      if (iVar2 < 1) {
        return iVar2;
      }
      *(int *)(*(int *)(param_1 + 0x58) + 4) = iVar2;
    }
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar2 = FUN_80029194(*(undefined4 *)(param_1 + 0x10),0xb,0,0);
    if (0 < iVar2) {
      *(undefined4 *)(param_1 + 0x18) = 1;
      FUN_8033b440(param_1);
      **(uint **)(param_1 + 0x58) = **(uint **)(param_1 + 0x58) & 0xfffffffb;
      iVar2 = *(int *)(*(int *)(param_1 + 0x58) + 4);
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 4) = 0;
    }
  }
  return iVar2;
}


/* 0x803327f4 */

int FUN_803327f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x150) != 0) {
    FUN_80332964(param_1);
  }
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x15c) = 1;
  iVar2 = FUN_80334474(param_1,0x17,param_2,param_3,param_4);
  if ((iVar2 == -1) && (*(int *)(*(int *)(param_1 + 0x58) + 0x15c) == 2)) {
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
    iVar2 = FUN_80334474(param_1,0x17,param_2,param_3,param_4);
    *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x15c) = 0;
  }
  return iVar2;
}


/* 0x803328f4 */

void FUN_803328f4(void)

{
  FUN_803327f4();
  return;
}


/* 0x80332914 */

void FUN_80332914(void)

{
  FUN_803327f4();
  return;
}


/* 0x80332934 */

undefined4 FUN_80332934(int param_1)

{
  undefined4 uVar1;

  uVar1 = 1;
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = 0;
    if ((**(uint **)(param_1 + 0x58) & 1) == 0) {
      uVar1 = 1;
      (*(uint **)(param_1 + 0x58))[0x54] = 1;
    }
  }
  return uVar1;
}


/* 0x80332964 */

undefined4 FUN_80332964(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = *(int *)(param_1 + 0x58);
  uVar3 = 0;
  if (*(int *)(iVar2 + 0x150) != 0) {
    if (*(int *)(iVar2 + 0xb4) != 0) {
      return 0;
    }
    if (*(int *)(iVar2 + 0xc4) != 0) {
      return 0;
    }
    uVar1 = FUN_8033b560();
    if ((uVar1 & 0x3000) != 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0x34) = 0x3004;
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x150) = 0;
    *(int *)(*(int *)(param_1 + 0x58) + 0x158) = *(int *)(*(int *)(param_1 + 0x58) + 0x158) + 1;
    uVar3 = 1;
    *(int *)(*(int *)(param_1 + 0x58) + 0x154) = *(int *)(*(int *)(param_1 + 0x58) + 0x154) + 1;
  }
  return uVar3;
}


/* 0x80332a10 */

undefined4 FUN_80332a10(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char cVar5;
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [16];
  char local_58 [16];
  undefined1 auStack_48 [32];

  cVar5 = 'A';
  FUN_8004a360(auStack_78);
  FUN_8004a360(auStack_68);
  iVar4 = 0;
  if (param_3 < 1) {
LAB_80332bb0:
    FUN_800151c0(auStack_48,0x14);
    FUN_8004a7e0(auStack_78);
    FUN_8004a7e0(auStack_68);
    uVar1 = 1;
  }
  else {
    for (uVar3 = 1; uVar1 = 0, uVar3 < 0x11; uVar3 = uVar3 + 1) {
      if (0 < (int)uVar3) {
        pcVar2 = local_58;
        do {
          *pcVar2 = cVar5;
          pcVar2 = pcVar2 + 1;
        } while ((int)pcVar2 < (int)(local_58 + uVar3));
      }
      cVar5 = cVar5 + '\x01';
      uVar1 = FUN_8004a224();
      FUN_8004a40c(auStack_68,uVar1,0);
      FUN_8004a4b8(auStack_68,local_58,uVar3);
      FUN_8004a4b8(auStack_68,*(int *)(param_1 + 0xbc) + 0x14,
                   *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10));
      FUN_8004a4b8(auStack_68,*(int *)(param_1 + 0x58) + 0x60,0x20);
      FUN_8004a4b8(auStack_68,*(int *)(param_1 + 0x58) + 0x80,0x20);
      FUN_8004a518(auStack_68,auStack_48,0);
      uVar1 = FUN_8004a344();
      FUN_8004a40c(auStack_78,uVar1,0);
      FUN_8004a4b8(auStack_78,*(int *)(param_1 + 0xbc) + 0x14,
                   *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10));
      FUN_8004a4b8(auStack_78,auStack_48,0x14);
      if (param_3 < iVar4 + 0x10) {
        FUN_8004a518(auStack_78,auStack_48,0);
        FUN_805e4eb0(param_2,auStack_48,param_3 - iVar4);
      }
      else {
        FUN_8004a518(auStack_78,param_2,0);
      }
      param_2 = param_2 + 0x10;
      iVar4 = iVar4 + 0x10;
      if (param_3 <= iVar4) goto LAB_80332bb0;
    }
  }
  return uVar1;
}


/* 0x80332c04 */

undefined4 FUN_80332c04(int param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 auStack_98 [32];
  undefined1 auStack_78 [16];
  undefined1 auStack_68 [20];
  uint local_54;
  int local_4c;
  undefined1 *local_44;
  undefined4 local_3c;
  int local_34;
  uint local_2c;

  iVar3 = *(int *)(param_1 + 0x58);
  local_34 = *(int *)(iVar3 + 0x278);
  iVar8 = *(int *)(iVar3 + 0x27c);
  bVar1 = false;
  local_2c = *(uint *)(*(int *)(iVar3 + 0x248) + 0x10) & 2;
  local_54 = param_2;
  if ((param_2 & 1) == 0) {
    if (*(int *)(param_1 + 0x88) == 0) {
      uVar2 = FUN_80014db8(0x8c,s_s3_enc_c_8083230c,0xfb);
      *(undefined4 *)(param_1 + 0x88) = uVar2;
      if (*(int *)(param_1 + 0x88) == 0) {
        return 0;
      }
    }
    else {
      bVar1 = true;
    }
    local_3c = *(undefined4 *)(param_1 + 0x88);
    *(int *)(param_1 + 0x8c) = iVar8;
    FUN_805e5050(*(int *)(param_1 + 0x58) + 0x34,0,8);
    local_4c = *(int *)(param_1 + 0x58) + 0x3c;
  }
  else {
    if (*(int *)(param_1 + 0x7c) == 0) {
      uVar2 = FUN_80014db8(0x8c,s_66666666666666666666666666666666_808322a0 + 0x60,0xda);
      *(undefined4 *)(param_1 + 0x7c) = uVar2;
      if (*(int *)(param_1 + 0x7c) == 0) {
        return 0;
      }
    }
    else {
      bVar1 = true;
    }
    local_3c = *(undefined4 *)(param_1 + 0x7c);
    *(int *)(param_1 + 0x80) = iVar8;
    FUN_805e5050(*(int *)(param_1 + 0x58) + 8,0,8);
    local_4c = *(int *)(param_1 + 0x58) + 0x10;
  }
  if (bVar1) {
    FUN_8004bf20(local_3c);
  }
  FUN_8004b510(local_3c);
  iVar7 = *(int *)(*(int *)(param_1 + 0x58) + 0x274);
  iVar8 = *(int *)(iVar8 + 8);
  iVar3 = *(int *)(local_34 + 8);
  if (local_2c != 0) {
    iVar12 = *(int *)(*(int *)(param_1 + 0x58) + 0x248);
    if ((*(uint *)(iVar12 + 0x10) & 8) == 0) {
      if ((*(uint *)(iVar12 + 0xc) & 0x87f000) == 0x1000) {
        if (iVar3 < 8) goto LAB_80332e10;
      }
      else if (iVar3 < 7) goto LAB_80332e10;
    }
    else if (iVar3 < 5) goto LAB_80332e10;
    iVar12 = *(int *)(*(int *)(param_1 + 0x58) + 0x248);
    iVar3 = 5;
    if (((*(uint *)(iVar12 + 0x10) & 8) == 0) &&
       (iVar3 = 7, (*(uint *)(iVar12 + 0xc) & 0x87f000) == 0x1000)) {
      iVar3 = 8;
    }
  }
LAB_80332e10:
  iVar12 = *(int *)(local_34 + 0xc);
  if (local_54 == 0x12 || local_54 == 0x21) {
    iVar4 = iVar8 * 2;
    iVar5 = iVar4 + iVar3 * 2;
    iVar6 = iVar5 + iVar12 * 2;
    iVar10 = *(int *)(param_1 + 0x58) + 0x80;
    iVar11 = *(int *)(param_1 + 0x58) + 0x60;
    iVar9 = iVar7;
  }
  else {
    iVar9 = iVar7 + iVar8;
    iVar4 = iVar8 * 2 + iVar3;
    iVar5 = iVar4 + iVar3 + iVar12;
    iVar6 = iVar5 + iVar12;
    iVar10 = *(int *)(param_1 + 0x58) + 0x60;
    iVar11 = *(int *)(param_1 + 0x58) + 0x80;
  }
  local_44 = (undefined1 *)(iVar7 + iVar5);
  puVar13 = (undefined1 *)(iVar7 + iVar4);
  uVar2 = 0;
  if (iVar6 <= *(int *)(*(int *)(param_1 + 0x58) + 0x270)) {
    FUN_8004a360(auStack_68);
    FUN_805e4eb0(local_4c,iVar9,iVar8);
    if (local_2c != 0) {
      uVar2 = FUN_8004a344();
      FUN_8004a40c(auStack_68,uVar2,0);
      FUN_8004a4b8(auStack_68,puVar13,iVar3);
      FUN_8004a4b8(auStack_68,iVar10,0x20);
      FUN_8004a4b8(auStack_68,iVar11,0x20);
      FUN_8004a518(auStack_68,auStack_98,0);
      puVar13 = auStack_98;
      if (0 < iVar12) {
        uVar2 = FUN_8004a344();
        FUN_8004a40c(auStack_68,uVar2,0);
        FUN_8004a4b8(auStack_68,iVar10,0x20);
        FUN_8004a4b8(auStack_68,iVar11,0x20);
        FUN_8004a518(auStack_68,auStack_78,0);
        local_44 = auStack_78;
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 4) = 0;
    FUN_8004b5b0(local_3c,local_34,0,puVar13,local_44,local_54 & 2);
    FUN_800151c0(auStack_98,0x20);
    FUN_800151c0(auStack_78,0x10);
    FUN_8004a7e0(auStack_68);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80333014 */

undefined4 FUN_80333014(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int local_20;
  int local_1c;
  undefined4 local_18 [2];

  uVar1 = 1;
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x270) == 0) {
    iVar2 = FUN_8033d62c(*(undefined4 *)(param_1 + 0xbc),&local_20,&local_1c,local_18);
    uVar1 = 0;
    if (iVar2 != 0) {
      *(int *)(*(int *)(param_1 + 0x58) + 0x278) = local_20;
      *(int *)(*(int *)(param_1 + 0x58) + 0x27c) = local_1c;
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x280) = local_18[0];
      iVar3 = (*(int *)(local_20 + 8) + *(int *)(local_1c + 8) + *(int *)(local_20 + 0xc)) * 2;
      FUN_80333168(param_1);
      iVar2 = FUN_80014db8(iVar3,s_s3_enc_c_80832318,0x179);
      uVar1 = 0;
      if (iVar2 != 0) {
        *(int *)(*(int *)(param_1 + 0x58) + 0x270) = iVar3;
        *(int *)(*(int *)(param_1 + 0x58) + 0x274) = iVar2;
        uVar1 = FUN_80332a10(param_1,iVar2,iVar3);
        if ((*(uint *)(param_1 + 0xf8) & 0x800) == 0) {
          *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa0) = 1;
          if (*(int *)(*(int *)(param_1 + 0xbc) + 0xac) != 0) {
            if ((*(uint *)(*(int *)(*(int *)(param_1 + 0xbc) + 0xac) + 0xc) & 0x87f000) == 0x40000)
            {
              *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa0) = 0;
            }
            if ((*(uint *)(*(int *)(*(int *)(param_1 + 0xbc) + 0xac) + 0xc) & 0x87f000) != 0x4000) {
              return uVar1;
            }
            *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa0) = 0;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x80333168 */

void FUN_80333168(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x58);
  if (*(int *)(iVar1 + 0x274) != 0) {
    FUN_800151c0(*(undefined4 *)(iVar1 + 0x274),*(undefined4 *)(iVar1 + 0x270));
    FUN_800150b8(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x274));
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x274) = 0;
  }
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x270) = 0;
  return;
}


/* 0x803331cc */

undefined4 FUN_803331cc(int param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  if (param_2 == 0) {
    piVar4 = *(int **)(param_1 + 0x7c);
    iVar6 = *(int *)(param_1 + 0x58) + 200;
    if (*(int *)(param_1 + 0x7c) != 0) {
      piVar1 = *(int **)(param_1 + 0x7c);
      goto LAB_8033322c;
    }
LAB_80333220:
    iVar3 = 0;
  }
  else {
    piVar4 = *(int **)(param_1 + 0x88);
    iVar6 = *(int *)(param_1 + 0x58) + 0xe0;
    if (*(int *)(param_1 + 0x88) == 0) goto LAB_80333220;
    piVar1 = *(int **)(param_1 + 0x88);
LAB_8033322c:
    iVar3 = *piVar1;
  }
  if ((*(int *)(param_1 + 0xbc) == 0) || (piVar4 == (int *)0x0 || iVar3 == 0)) {
    FUN_805e4ee0(*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10),
                 *(undefined4 *)(iVar6 + 4));
    *(undefined4 *)(iVar6 + 0x10) = *(undefined4 *)(iVar6 + 0xc);
    return 1;
  }
  uVar5 = *(uint *)(iVar6 + 4);
  uVar7 = *(uint *)(*piVar4 + 4);
  if (uVar7 != 1 && param_2 != 0) {
    if (uVar7 == 0) {
      trap(0x1c00);
    }
    if ((uVar7 == 0xffffffff) && (uVar5 == 0x80000000)) {
      trap(0x1800);
    }
    iVar3 = uVar7 - (int)uVar5 % (int)uVar7;
    uVar5 = uVar5 + iVar3;
    *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) + iVar3;
    *(char *)(uVar5 + *(int *)(iVar6 + 0x10) + -1) = (char)iVar3 + -1;
  }
  if (param_2 == 0) {
    if (uVar5 != 0) {
      if (uVar7 == 0) {
        trap(0x1c00);
      }
      if (uVar5 % uVar7 == 0) goto LAB_80333330;
    }
    FUN_80334e68(param_1,2,0x15);
    uVar2 = 0;
  }
  else {
LAB_80333330:
    (**(code **)(*piVar4 + 0x18))
              (piVar4,*(undefined4 *)(iVar6 + 0xc),*(undefined4 *)(iVar6 + 0x10),uVar5);
    uVar2 = 1;
    if (uVar7 != 1 && param_2 == 0) {
      iVar3 = *(byte *)(uVar5 + *(int *)(iVar6 + 0xc) + -1) + 1;
      uVar2 = 0xffffffff;
      if (iVar3 <= (int)uVar7) {
        *(int *)(iVar6 + 4) = *(int *)(iVar6 + 4) - iVar3;
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


/* 0x803333b0 */

void FUN_803333b0(int param_1)

{
  FUN_8004a40c(*(int *)(param_1 + 0x58) + 0x11c,*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x84),0);
  FUN_8004a40c(*(int *)(param_1 + 0x58) + 300,*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x88),0);
  return;
}


/* 0x80333404 */

void FUN_80333404(int param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8004a4b8(*(int *)(param_1 + 0x58) + 0x11c);
  FUN_8004a4b8(*(int *)(param_1 + 0x58) + 300,param_2,param_3);
  return;
}


/* 0x80333460 */

void FUN_80333460(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80333518(param_1,param_2,0,0,param_3);
  return;
}


/* 0x80333488 */

int FUN_80333488(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80333518(param_1,param_2,param_4,param_5,param_6);
  iVar2 = FUN_80333518(param_1,param_3,param_4,param_5,param_6 + iVar1);
  return iVar1 + iVar2;
}


/* 0x80333518 */

/* WARNING: Removing unreachable block (ram,0x8033358c) */

undefined4
FUN_80333518(int param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 auStack_58 [40];
  int local_30 [4];
  undefined4 local_20;
  undefined4 local_1c;

  FUN_8004a360(local_30);
  FUN_8004a624(local_30,param_2);
  iVar1 = *(int *)(local_30[0] + 8);
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  iVar1 = (0x30 / iVar1) * iVar1;
  if (param_3 != 0) {
    FUN_8004a4b8(local_30,param_3,param_4);
  }
  FUN_8004a4b8(local_30,*(int *)(param_1 + 0xbc) + 0x14,
               *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10));
  FUN_8004a4b8(local_30,s_66666666666666666666666666666666_808322a0,iVar1);
  FUN_8004a518(local_30,auStack_58,&local_20);
  FUN_8004a40c(local_30,local_30[0],0);
  FUN_8004a4b8(local_30,*(int *)(param_1 + 0xbc) + 0x14,
               *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10));
  FUN_8004a4b8(local_30,s_66666666666666666666666666666666_808322a0 + 0x30,iVar1);
  FUN_8004a4b8(local_30,auStack_58,local_20);
  FUN_8004a518(local_30,param_5,&local_1c);
  FUN_8004a7e0(local_30);
  return local_1c;
}


/* 0x8033368c */

uint FUN_8033368c(int param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_38 [16];
  undefined1 local_28 [4];
  uint local_24;

  if (param_3 == 0) {
    iVar4 = *(int *)(param_1 + 0x80);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x58) + 200);
    iVar5 = *(int *)(param_1 + 0x58) + 0x10;
    iVar6 = *(int *)(param_1 + 0x58) + 8;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x8c);
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x58) + 0xe0);
    iVar5 = *(int *)(param_1 + 0x58) + 0x3c;
    iVar6 = *(int *)(param_1 + 0x58) + 0x34;
  }
  local_24 = *(uint *)(iVar4 + 8);
  if (local_24 == 0) {
    trap(0x1c00);
  }
  iVar1 = (0x30 / local_24) * local_24;
  FUN_8004a360(auStack_38);
  FUN_8004a40c(auStack_38,iVar4,0);
  FUN_8004a4b8(auStack_38,iVar5,local_24);
  FUN_8004a4b8(auStack_38,s_66666666666666666666666666666666_808322a0,iVar1);
  FUN_8004a4b8(auStack_38,iVar6,8);
  local_28[0] = (undefined1)*puVar3;
  FUN_8004a4b8(auStack_38,local_28,1);
  *param_2 = (char)((uint)puVar3[1] >> 8);
  param_2[1] = (char)puVar3[1];
  FUN_8004a4b8(auStack_38,param_2,2);
  FUN_8004a4b8(auStack_38,puVar3[4],puVar3[1]);
  FUN_8004a518(auStack_38,param_2,0);
  FUN_8004a40c(auStack_38,iVar4,0);
  FUN_8004a4b8(auStack_38,iVar5,local_24);
  FUN_8004a4b8(auStack_38,s_66666666666666666666666666666666_808322a0 + 0x30,iVar1);
  FUN_8004a4b8(auStack_38,param_2,local_24);
  FUN_8004a518(auStack_38,param_2,&local_24);
  FUN_8004a7e0(auStack_38);
  iVar4 = 7;
  pcVar2 = (char *)(iVar6 + 7);
  do {
    *pcVar2 = *pcVar2 + '\x01';
    if (*pcVar2 != '\0') {
      return local_24;
    }
    iVar4 = iVar4 + -1;
    pcVar2 = pcVar2 + -1;
  } while (-1 < iVar4);
  return local_24;
}


/* 0x80333890 */

int FUN_80333890(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined **ppuVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_68 [40];
  undefined1 auStack_40 [16];
  int local_30 [2];

  iVar4 = 0;
  FUN_8004a360(auStack_40);
  iVar3 = 0;
  do {
    FUN_8004a40c(auStack_40,*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x88),0);
    ppuVar2 = &PTR_DAT_80832324 + iVar3;
    iVar3 = iVar3 + 1;
    uVar1 = FUN_805e5490(*ppuVar2);
    FUN_8004a4b8(auStack_40,*ppuVar2,uVar1);
    FUN_8004a4b8(auStack_40,param_3,param_4);
    FUN_8004a4b8(auStack_40,*(int *)(param_1 + 0x58) + 0x80,0x20);
    FUN_8004a4b8(auStack_40,*(int *)(param_1 + 0x58) + 0x60,0x20);
    FUN_8004a518(auStack_40,auStack_68,local_30);
    FUN_8004a40c(auStack_40,*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x84),0);
    FUN_8004a4b8(auStack_40,param_3,param_4);
    FUN_8004a4b8(auStack_40,auStack_68,local_30[0]);
    FUN_8004a518(auStack_40,param_2,local_30);
    param_2 = param_2 + local_30[0];
    iVar4 = iVar4 + local_30[0];
  } while (iVar3 < 3);
  FUN_8004a7e0(auStack_40);
  return iVar4;
}


/* 0x80333aa0 */

int FUN_80333aa0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_4 == 0) {
    if (*(int *)(*(int *)(param_1 + 0x58) + 0xb4) == 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xb0) = 0;
    }
    *(int *)(param_1 + 0x4c) =
         *(int *)(*(int *)(param_1 + 0x58) + 0xa8) + *(int *)(*(int *)(param_1 + 0x58) + 0xb0);
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  iVar3 = *(int *)(param_1 + 0x58);
  if (*(int *)(iVar3 + 0xb4) < param_2) {
    if (*(int *)(param_1 + 0x5c) == 0) {
      param_3 = param_2;
    }
    iVar2 = *(int *)(iVar3 + 0xac) - *(int *)(param_1 + 0x50);
    if (iVar2 < param_3) {
      param_3 = iVar2;
    }
    iVar2 = -1;
    if (param_2 <= param_3) {
      iVar4 = *(int *)(param_1 + 0x50);
      iVar2 = *(int *)(iVar3 + 0xb4);
      if (*(int *)(param_1 + 0x4c) != *(int *)(iVar3 + 0xa8)) {
        FUN_805e4ee0(*(undefined4 *)(iVar3 + 0xa8),*(undefined4 *)(param_1 + 0x4c),iVar4 + iVar2);
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa8);
      }
      for (; iVar2 < param_2; iVar2 = iVar2 + iVar3) {
        puVar1 = (undefined4 *)FUN_805f2470();
        *puVar1 = 0;
        if (*(int *)(param_1 + 0xc) == 0) {
          iVar3 = -1;
        }
        else {
          *(undefined4 *)(param_1 + 0x18) = 3;
          iVar3 = FUN_80028cd0(*(undefined4 *)(param_1 + 0xc),
                               *(int *)(*(int *)(param_1 + 0x58) + 0xa8) + iVar4 + iVar2,
                               param_3 - iVar2);
        }
        if (iVar3 < 1) {
          *(int *)(*(int *)(param_1 + 0x58) + 0xb4) = iVar2;
          return iVar3;
        }
      }
      *(int *)(*(int *)(param_1 + 0x58) + 0xb0) = iVar4 + param_2;
      *(int *)(*(int *)(param_1 + 0x58) + 0xb4) = iVar2 - param_2;
      *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + param_2;
      *(undefined4 *)(param_1 + 0x18) = 1;
      iVar2 = param_2;
    }
  }
  else {
    *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + param_2;
    *(int *)(*(int *)(param_1 + 0x58) + 0xb4) = *(int *)(*(int *)(param_1 + 0x58) + 0xb4) - param_2;
    *(int *)(*(int *)(param_1 + 0x58) + 0xb0) = *(int *)(*(int *)(param_1 + 0x58) + 0xb0) + param_2;
    iVar2 = param_2;
  }
  return iVar2;
}


/* 0x80333c80 */

int FUN_80333c80(int *param_1)

{
  ushort uVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_50 [40];

  bVar2 = false;
  bVar3 = false;
  iVar10 = 0;
  iVar6 = param_1[0x16];
  iVar11 = param_1[0x2f];
  iVar9 = (param_1[0x3e] & 0x20U) * 0x200;
  iVar4 = -1;
  if (iVar9 == *(int *)(param_1[0x16] + 0xac) + -0x4805) {
    do {
      if ((param_1[0xe] != 0xf1) || ((uint)param_1[0x14] < 5)) {
        iVar4 = FUN_80333aa0(param_1,5,*(undefined4 *)(param_1[0x16] + 0xac),0);
        if (iVar4 < 1) {
          return iVar4;
        }
        param_1[0xe] = 0xf1;
        pbVar5 = (byte *)param_1[0x13];
        *(uint *)(iVar6 + 200) = (uint)*pbVar5;
        uVar1 = *(ushort *)(pbVar5 + 1);
        *(uint *)(iVar6 + 0xcc) = (uint)*(ushort *)(pbVar5 + 3);
        if (param_1[0x41] == 0) {
          if ((int)(short)uVar1 != *param_1) {
            *param_1 = (int)(short)uVar1;
            uVar7 = 0x46;
            goto LAB_80333f38;
          }
        }
        else {
          param_1[0x41] = 0;
        }
        if ((int)((uint)uVar1 << 0x10) >> 0x18 != 3) {
          return -1;
        }
        uVar7 = 0x16;
        if (iVar9 + 0x4800U < *(uint *)(iVar6 + 0xcc)) goto LAB_80333f38;
      }
      if ((param_1[0x14] - 5U < *(uint *)(iVar6 + 0xcc)) &&
         (iVar4 = FUN_80333aa0(param_1,*(undefined4 *)(iVar6 + 0xcc),*(undefined4 *)(iVar6 + 0xcc),1
                              ), iVar4 < 1)) {
        return iVar4;
      }
      param_1[0xe] = 0xf0;
      *(int *)(iVar6 + 0xd8) = param_1[0x13] + 5;
      uVar7 = 0x16;
      if (iVar9 + 0x4800U < *(uint *)(iVar6 + 0xcc)) {
LAB_80333f38:
        FUN_80334e68(param_1,2,uVar7);
        return -1;
      }
      *(undefined4 *)(iVar6 + 0xd4) = *(undefined4 *)(iVar6 + 0xd8);
      iVar4 = (*(code *)**(undefined4 **)(param_1[2] + 0x54))(param_1,0,0x16);
      if ((iVar4 < 1) && (bVar3 = true, iVar4 == 0)) {
        return -1;
      }
      if (iVar11 == 0) {
        bVar2 = true;
      }
      else if (param_1[0x1f] == 0) {
        bVar2 = true;
      }
      else if (param_1[0x20] == 0) {
        bVar2 = true;
      }
      if (!bVar2) {
        uVar8 = *(uint *)(param_1[0x20] + 8);
        if (iVar9 + uVar8 + 0x4400 < *(uint *)(iVar6 + 0xcc)) {
          bVar3 = true;
        }
        if (*(uint *)(iVar6 + 0xcc) < uVar8) {
          bVar3 = true;
          *(undefined4 *)(iVar6 + 0xcc) = 0;
        }
        else {
          *(uint *)(iVar6 + 0xcc) = *(int *)(iVar6 + 0xcc) - uVar8;
          iVar10 = *(int *)(iVar6 + 0xd4) + *(int *)(iVar6 + 0xcc);
        }
        (**(code **)(*(int *)(param_1[2] + 0x54) + 4))(param_1,auStack_50,0);
        if ((iVar10 == 0) || (iVar4 = FUN_805e4e60(auStack_50,iVar10,uVar8), iVar4 != 0)) {
          bVar3 = true;
        }
      }
      uVar7 = 0x14;
      if ((bVar3) || (uVar7 = 0x16, iVar9 + 0x4000U < *(uint *)(iVar6 + 0xcc))) goto LAB_80333f38;
      *(undefined4 *)(iVar6 + 0xd0) = 0;
      param_1[0x14] = 0;
      iVar4 = 1;
    } while (*(int *)(iVar6 + 0xcc) == 0);
  }
  return iVar4;
}


/* 0x80333f78 */

uint FUN_80333f78(int param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  *(undefined4 *)(param_1 + 0x18) = 1;
  iVar3 = *(int *)(*(int *)(param_1 + 0x58) + 0x108);
  *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x108) = 0;
  uVar1 = FUN_8033b560();
  if ((uVar1 & 0x3000) == 0) {
    uVar2 = param_4 - iVar3;
  }
  else if (*(int *)(param_1 + 0x1c) == 0) {
    uVar1 = (**(code **)(param_1 + 0x20))(param_1);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    uVar2 = param_4 - iVar3;
    if (uVar1 == 0) {
      return 0xffffffff;
    }
  }
  else {
    uVar2 = param_4 - iVar3;
  }
  while( true ) {
    uVar1 = uVar2;
    if (0x4000 < uVar2) {
      uVar1 = 0x4000;
    }
    uVar1 = FUN_8033409c(param_1,param_2,param_3 + iVar3,uVar1,0);
    if ((int)uVar1 < 1) break;
    if ((uVar1 == uVar2) || ((param_2 == 0x17 && ((*(uint *)(param_1 + 0xfc) & 1) != 0)))) {
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa4) = 0;
      return iVar3 + uVar1;
    }
    uVar2 = uVar2 - uVar1;
    iVar3 = iVar3 + uVar1;
  }
  *(int *)(*(int *)(param_1 + 0x58) + 0x108) = iVar3;
  return uVar1;
}


/* 0x8033409c */

int FUN_8033409c(undefined4 *param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;

  bVar1 = false;
  iVar7 = 0;
  if (*(int *)(param_1[0x16] + 0xc4) != 0) {
    iVar7 = FUN_80334378();
    return iVar7;
  }
  if ((*(int *)(param_1[0x16] + 0x148) != 0) && (iVar2 = FUN_80334f30(param_1), iVar2 < 1)) {
    return iVar2;
  }
  if (param_4 == 0 && param_5 == 0) {
    return 0;
  }
  iVar2 = param_1[0x16];
  iVar3 = param_1[0x16];
  if (param_1[0x2f] != 0) {
    if (param_1[0x22] == 0) {
      bVar1 = true;
      goto LAB_80334168;
    }
    if (param_1[0x23] != 0) goto LAB_80334168;
  }
  bVar1 = true;
LAB_80334168:
  iVar6 = 0;
  if (!bVar1) {
    iVar6 = *(int *)(param_1[0x23] + 8);
  }
  if ((!bVar1 && param_5 == 0) && (*(int *)(param_1[0x16] + 0xa4) == 0)) {
    if ((*(int *)(param_1[0x16] + 0xa0) != 0) && (param_2 == 0x17)) {
      iVar7 = FUN_8033409c(param_1,0x17,param_3,0,1);
      if (iVar7 < 1) {
        return -1;
      }
      if (*(uint *)(param_1[0x16] + 0xbc) < iVar7 + 0x4805U) {
        return -1;
      }
    }
    *(undefined4 *)(param_1[0x16] + 0xa4) = 1;
  }
  puVar4 = (undefined1 *)(*(int *)(iVar3 + 0xb8) + iVar7);
  *puVar4 = (char)param_2;
  *(int *)(iVar2 + 0xe0) = param_2;
  puVar4[1] = (char)((uint)*param_1 >> 8);
  puVar4[2] = (char)*param_1;
  puVar5 = puVar4 + 5;
  *(undefined1 **)(iVar2 + 0xec) = puVar5;
  *(int *)(iVar2 + 0xe4) = param_4;
  *(undefined4 *)(iVar2 + 0xf0) = param_3;
  if (param_1[0x24] == 0) {
    FUN_805e4eb0(*(undefined4 *)(iVar2 + 0xec),*(undefined4 *)(iVar2 + 0xf0),
                 *(undefined4 *)(iVar2 + 0xe4));
    *(undefined4 *)(iVar2 + 0xf0) = *(undefined4 *)(iVar2 + 0xec);
  }
  if (iVar6 != 0) {
    (**(code **)(*(int *)(param_1[2] + 0x54) + 4))(param_1,puVar5 + *(int *)(iVar2 + 0xe4),1);
    *(int *)(iVar2 + 0xe4) = *(int *)(iVar2 + 0xe4) + iVar6;
    *(undefined1 **)(iVar2 + 0xf0) = puVar5;
    *(undefined1 **)(iVar2 + 0xec) = puVar5;
  }
  (*(code *)**(undefined4 **)(param_1[2] + 0x54))(param_1,1);
  puVar4[3] = (char)((uint)*(undefined4 *)(iVar2 + 0xe4) >> 8);
  puVar4[4] = (char)*(undefined4 *)(iVar2 + 0xe4);
  *(int *)(iVar2 + 0xe0) = param_2;
  *(int *)(iVar2 + 0xe4) = *(int *)(iVar2 + 0xe4) + 5;
  if (param_5 == 0) {
    *(int *)(iVar3 + 0xc4) = iVar7 + *(int *)(iVar2 + 0xe4);
    *(undefined4 *)(iVar3 + 0xc0) = 0;
    *(int *)(param_1[0x16] + 0x10c) = param_4;
    *(undefined4 *)(param_1[0x16] + 0x118) = param_3;
    *(int *)(param_1[0x16] + 0x110) = param_2;
    *(int *)(param_1[0x16] + 0x114) = param_4;
    iVar7 = FUN_80334378(param_1,param_2,param_3,param_4);
  }
  else {
    iVar7 = *(int *)(iVar2 + 0xe4);
  }
  return iVar7;
}


/* 0x80334378 */

int FUN_80334378(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0x58);
  iVar1 = -1;
  if ((*(int *)(iVar3 + 0x10c) <= param_4) &&
     (((*(int *)(iVar3 + 0x118) == param_3 || (iVar1 = -1, (*(uint *)(param_1 + 0xfc) & 2) != 0)) &&
      (iVar1 = -1, *(int *)(iVar3 + 0x110) == param_2)))) {
    while( true ) {
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0;
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar1 = -1;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x58);
        *(undefined4 *)(param_1 + 0x18) = 2;
        iVar1 = FUN_80028dd0(*(undefined4 *)(param_1 + 0x10),
                             *(int *)(iVar1 + 0xb8) + *(int *)(iVar1 + 0xc0),
                             *(undefined4 *)(iVar1 + 0xc4));
      }
      iVar3 = *(int *)(param_1 + 0x58);
      if (iVar1 == *(int *)(iVar3 + 0xc4)) break;
      if (iVar1 < 1) {
        return iVar1;
      }
      *(int *)(iVar3 + 0xc0) = *(int *)(iVar3 + 0xc0) + iVar1;
      *(int *)(*(int *)(param_1 + 0x58) + 0xc4) = *(int *)(*(int *)(param_1 + 0x58) + 0xc4) - iVar1;
    }
    *(undefined4 *)(iVar3 + 0xc4) = 0;
    *(undefined4 *)(param_1 + 0x18) = 1;
    iVar1 = *(int *)(*(int *)(param_1 + 0x58) + 0x114);
  }
  return iVar1;
}


/* 0x80334474 */

uint FUN_80334474(int *param_1,int param_2,undefined1 *param_3,uint param_4,int param_5)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  int iVar12;
  int *piVar13;
  code *pcVar14;
  undefined1 auStack_40 [24];

  pcVar14 = (code *)0x0;
  if ((*(int *)(param_1[0x16] + 0xa8) == 0) && (iVar4 = FUN_80335af0(), iVar4 == 0)) {
    return 0xffffffff;
  }
  if (((param_2 == 0 || param_2 == 0x17) || (uVar5 = 0xffffffff, param_2 == 0x16 || param_2 == 0))
     && (uVar5 = 0xffffffff, param_5 == 0 || param_2 == 0x17)) {
    if ((param_2 == 0x16) && (*(int *)(param_1[0x16] + 0x104) != 0)) {
      uVar5 = 0;
      puVar8 = (undefined1 *)(param_1[0x16] + 0x100);
      while ((0 < (int)param_4 && (*(int *)(param_1[0x16] + 0x104) != 0))) {
        *param_3 = *puVar8;
        puVar8 = puVar8 + 1;
        param_4 = param_4 - 1;
        uVar5 = uVar5 + 1;
        param_3 = param_3 + 1;
        *(int *)(param_1[0x16] + 0x104) = *(int *)(param_1[0x16] + 0x104) + -1;
      }
      iVar4 = param_1[0x16];
      uVar6 = 0;
      if (*(int *)(iVar4 + 0x104) != 0) {
        do {
          *(undefined1 *)(iVar4 + uVar6 + 0x100) = *puVar8;
          iVar4 = param_1[0x16];
          uVar6 = uVar6 + 1;
          puVar8 = puVar8 + 1;
        } while (uVar6 < *(uint *)(iVar4 + 0x104));
      }
    }
    else {
      if (param_1[7] != 0) goto LAB_803345f8;
      uVar5 = FUN_8033b560(param_1);
      if ((uVar5 & 0x3000) == 0) goto LAB_803345f8;
      uVar5 = (*(code *)param_1[8])(param_1);
      if (-1 < (int)uVar5) {
LAB_803345ec:
        bVar1 = uVar5 != 0;
        uVar5 = 0xffffffff;
        if (bVar1) {
LAB_803345f8:
          param_1[6] = 1;
          iVar4 = param_1[0x16];
          piVar13 = (int *)(iVar4 + 200);
          if (((*(int *)(iVar4 + 0xcc) == 0) || (param_1[0xe] == 0xf1)) &&
             (uVar5 = FUN_80333c80(param_1), (int)uVar5 < 1)) {
            return uVar5;
          }
          if ((*(int *)(param_1[0x16] + 0x13c) != 0) && (*piVar13 != 0x16)) {
            return 0xffffffff;
          }
          if ((param_1[0xc] & 2U) != 0) {
            *(undefined4 *)(iVar4 + 0xcc) = 0;
            param_1[6] = 1;
            return 0;
          }
          uVar5 = 0;
          if (param_2 != *piVar13) {
            iVar12 = 0;
            puVar11 = (uint *)0x0;
            if (*piVar13 == 0x16) {
              uVar5 = 4;
              iVar12 = param_1[0x16] + 0x100;
              puVar11 = (uint *)(param_1[0x16] + 0x104);
            }
            else if (*piVar13 == 0x15) {
              uVar5 = 2;
              iVar12 = param_1[0x16] + 0xf8;
              puVar11 = (uint *)(param_1[0x16] + 0xfc);
            }
            if (uVar5 != 0) goto code_r0x80334774;
            goto LAB_803347f8;
          }
          uVar5 = FUN_8033b560(param_1);
          if ((((uVar5 & 0x3000) != 0) && (param_2 == 0x17)) && (uVar10 = 10, param_1[0x1f] == 0))
          goto LAB_80334d14;
          if ((int)param_4 < 1) {
            return param_4;
          }
          if (*(uint *)(iVar4 + 0xcc) < param_4) {
            param_4 = *(uint *)(iVar4 + 0xcc);
          }
          FUN_805e4eb0(param_3,*(int *)(iVar4 + 0xd4) + *(int *)(iVar4 + 0xd0),param_4);
          if (param_5 != 0) {
            return param_4;
          }
          *(uint *)(iVar4 + 0xcc) = *(int *)(iVar4 + 0xcc) - param_4;
          *(uint *)(iVar4 + 0xd0) = *(int *)(iVar4 + 0xd0) + param_4;
          if (*(int *)(iVar4 + 0xcc) != 0) {
            return param_4;
          }
          param_1[0xe] = 0xf0;
          *(undefined4 *)(iVar4 + 0xd0) = 0;
          uVar5 = param_4;
        }
      }
    }
  }
  return uVar5;
code_r0x80334774:
  uVar6 = uVar5 - *puVar11;
  if (*(uint *)(iVar4 + 0xcc) < uVar6) {
    uVar6 = *(uint *)(iVar4 + 0xcc);
  }
  for (; uVar6 != 0; uVar6 = uVar6 - 1) {
    uVar7 = *puVar11;
    *puVar11 = uVar7 + 1;
    iVar9 = *(int *)(iVar4 + 0xd0);
    *(int *)(iVar4 + 0xd0) = iVar9 + 1;
    *(undefined1 *)(iVar12 + uVar7) = *(undefined1 *)(*(int *)(iVar4 + 0xd4) + iVar9);
    *(int *)(iVar4 + 0xcc) = *(int *)(iVar4 + 0xcc) + -1;
  }
  if (uVar5 <= *puVar11) {
LAB_803347f8:
    if (((param_1[9] == 0) && (iVar12 = param_1[0x16], 3 < *(uint *)(iVar12 + 0x104))) &&
       ((*(char *)(iVar12 + 0x100) == '\0' &&
        ((param_1[0x2f] != 0 && (*(int *)(param_1[0x2f] + 0xac) != 0)))))) {
      *(undefined4 *)(iVar12 + 0x104) = 0;
      iVar4 = param_1[0x16];
      if (*(char *)(iVar4 + 0x101) != '\0') {
        return 0xffffffff;
      }
      if (*(char *)(iVar4 + 0x102) != '\0') {
        return 0xffffffff;
      }
      if (*(char *)(iVar4 + 0x103) != '\0') {
        return 0xffffffff;
      }
      if (param_1[0x18] != 0) {
        (*(code *)param_1[0x18])(0,*param_1,0x16,param_1[0x16] + 0x100,4,param_1,param_1[0x19]);
      }
      iVar4 = FUN_8033b560(param_1);
      if (((iVar4 != 3) || ((*(uint *)param_1[0x16] & 1) != 0)) ||
         (((uint *)param_1[0x16])[0x54] != 0)) goto LAB_803345f8;
      FUN_80332934(param_1);
      iVar4 = FUN_80332964(param_1);
      if (iVar4 == 0) goto LAB_803345f8;
      uVar5 = (*(code *)param_1[8])(param_1);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      if (uVar5 == 0) {
        return 0xffffffff;
      }
      if (((param_1[0x3f] & 4U) != 0) || (*(int *)(param_1[0x16] + 0xb4) != 0)) goto LAB_803345f8;
      param_1[6] = 3;
    }
    else {
      puVar11 = (uint *)param_1[0x16];
      if (1 < puVar11[0x3f]) {
        cVar2 = *(char *)(puVar11 + 0x3e);
        uVar3 = *(undefined2 *)(puVar11 + 0x3e);
        uVar5 = (uint)*(byte *)((int)puVar11 + 0xf9);
        puVar11[0x3f] = 0;
        if (param_1[0x18] != 0) {
          (*(code *)param_1[0x18])(0,*param_1,0x15,param_1[0x16] + 0xf8,2,param_1,param_1[0x19]);
        }
        if (param_1[0x34] == 0) {
          if (*(int *)(param_1[0x37] + 0x94) != 0) {
            pcVar14 = *(code **)(param_1[0x37] + 0x94);
          }
        }
        else {
          pcVar14 = (code *)param_1[0x34];
        }
        if (pcVar14 != (code *)0x0) {
          (*pcVar14)(param_1,0x4004,uVar3);
        }
        if (cVar2 != '\x01') {
          uVar10 = 0x2f;
          if (cVar2 == '\x02') {
            param_1[6] = 1;
            *(uint *)(param_1[0x16] + 0x144) = uVar5;
            FUN_8002cf7c(auStack_40,0x10,&DAT_80832340);
            FUN_8004a190(2,s_SSL_alert_number_80832344,auStack_40);
            param_1[0xc] = param_1[0xc] | 2;
            FUN_8033ce54(param_1[0x37],param_1[0x2f]);
            return 0;
          }
          goto LAB_80334d14;
        }
        *(uint *)(param_1[0x16] + 0x140) = uVar5;
        if (uVar5 == 0) {
          param_1[0xc] = param_1[0xc] | 2;
          return 0;
        }
        goto LAB_803345f8;
      }
      if ((param_1[0xc] & 1U) != 0) {
        param_1[6] = 1;
        *(undefined4 *)(iVar4 + 0xcc) = 0;
        return 0;
      }
      if (*piVar13 == 0x14) goto code_r0x80334ab8;
      if ((puVar11[0x41] < 4) || (param_1[7] != 0)) {
        iVar12 = *piVar13;
        if (0x13 < iVar12) {
          uVar10 = 10;
          if (iVar12 < 0x17) goto LAB_80334d14;
          if (iVar12 == 0x17) {
            uVar10 = 10;
            if (((*(int *)(param_1[0x16] + 0x15c) != 0) &&
                (uVar10 = 10, *(int *)(param_1[0x16] + 0x154) != 0)) &&
               ((((param_1[0xd] & 0x1000U) != 0 &&
                 ((0x110f < param_1[0xd] && (param_1[0xd] < 0x1121)))) ||
                ((uVar10 = 10, (param_1[0xd] & 0x2000U) != 0 &&
                 ((uVar10 = 10, param_1[0xd] < 0x2121 && (uVar10 = 10, 0x210f < param_1[0xd]))))))))
            {
              *(undefined4 *)(param_1[0x16] + 0x15c) = 2;
              return 0xffffffff;
            }
            goto LAB_80334d14;
          }
        }
        uVar10 = 10;
        if (*param_1 != 0x301) goto LAB_80334d14;
        *(undefined4 *)(iVar4 + 0xcc) = 0;
        goto LAB_803345f8;
      }
      if (((param_1[0xd] & 0xfffU) == 3) && ((*puVar11 & 1) == 0)) {
        iVar4 = 0x1000;
        if (param_1[9] != 0) {
          iVar4 = 0x2000;
        }
        param_1[0xd] = iVar4;
        param_1[10] = 1;
      }
      uVar5 = (*(code *)param_1[8])(param_1);
      if ((int)uVar5 < 0) {
        return uVar5;
      }
      if (uVar5 == 0) {
        return 0xffffffff;
      }
      if (((param_1[0x3f] & 4U) != 0) || (*(int *)(param_1[0x16] + 0xb4) != 0)) goto LAB_803345f8;
      param_1[6] = 3;
    }
    iVar4 = FUN_803391f8();
    *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) & 0xfffffff0;
    *(uint *)(iVar4 + 0x14) = *(uint *)(iVar4 + 0x14) | 9;
    return 0xffffffff;
  }
  goto LAB_803345f8;
code_r0x80334ab8:
  if (*(int *)(iVar4 + 0xcc) != 1) {
    return 0xffffffff;
  }
  if (*(int *)(iVar4 + 0xd0) != 0) {
    return 0xffffffff;
  }
  if (**(char **)(iVar4 + 0xd4) != '\x01') {
    return 0xffffffff;
  }
  if (puVar11[0x92] == 0) {
    return 0xffffffff;
  }
  uVar10 = 10;
  if ((*puVar11 & 0x80) == 0) {
LAB_80334d14:
    FUN_80334e68(param_1,2,uVar10);
    return 0xffffffff;
  }
  *puVar11 = *puVar11 & 0xffffff7f;
  *(undefined4 *)(iVar4 + 0xcc) = 0;
  if (param_1[0x18] != 0) {
    (*(code *)param_1[0x18])(0,*param_1,0x14,*(undefined4 *)(iVar4 + 0xd4),1,param_1,param_1[0x19]);
  }
  *(undefined4 *)(param_1[0x16] + 0x13c) = 1;
  uVar5 = FUN_80334d54(param_1);
  goto LAB_803345ec;
}


/* 0x80334d54 */

undefined4 FUN_80334d54(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = 0x11;
  if ((*(uint *)(param_1 + 0x34) & 0x2000) != 0) {
    uVar3 = 0x21;
  }
  if (*(int *)(*(int *)(param_1 + 0x58) + 0x274) == 0) {
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xac) =
         *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x248);
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0x54) + 8))(param_1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0x54) + 0x10))(param_1,uVar3);
  uVar3 = 0;
  if (iVar1 != 0) {
    if ((*(uint *)(param_1 + 0x34) & 0x1000) == 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x54);
      uVar2 = *(undefined4 *)(iVar1 + 0x20);
      uVar3 = *(undefined4 *)(iVar1 + 0x24);
    }
    else {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x54);
      uVar2 = *(undefined4 *)(iVar1 + 0x28);
      uVar3 = *(undefined4 *)(iVar1 + 0x2c);
    }
    uVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0x54) + 0x14))
                      (param_1,*(int *)(param_1 + 0x58) + 0x11c,*(int *)(param_1 + 0x58) + 300,uVar2
                       ,uVar3,*(int *)(param_1 + 0x58) + 500);
    uVar3 = 1;
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x23c) = uVar2;
  }
  return uVar3;
}


/* 0x80334e68 */

void FUN_80334e68(int *param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(param_1[2] + 0x54) + 0x30))(param_3);
  if ((*param_1 == 0x300) && (iVar1 == 0x46)) {
    iVar1 = 0x28;
  }
  if (-1 < iVar1) {
    if ((param_2 == 2) && (param_1[0x2f] != 0)) {
      FUN_8033ce54(param_1[0x37],param_1[0x2f]);
    }
    *(undefined4 *)(param_1[0x16] + 0x148) = 1;
    *(char *)(param_1[0x16] + 0x14c) = (char)param_2;
    *(char *)(param_1[0x16] + 0x14d) = (char)iVar1;
    if (*(int *)(param_1[0x16] + 0xc4) == 0) {
      FUN_80334f30(param_1);
    }
  }
  return;
}


/* 0x80334f30 */

int FUN_80334f30(undefined4 *param_1)

{
  int iVar1;
  code *pcVar2;

  pcVar2 = (code *)0x0;
  *(undefined4 *)(param_1[0x16] + 0x148) = 0;
  iVar1 = FUN_8033409c(param_1,0x15,param_1[0x16] + 0x14c,2,0);
  if (iVar1 < 1) {
    *(undefined4 *)(param_1[0x16] + 0x148) = 1;
  }
  else {
    if (*(char *)(param_1[0x16] + 0x14c) == '\x02') {
      FUN_80029194(param_1[4],0xb,0,0);
    }
    if (param_1[0x18] != 0) {
      (*(code *)param_1[0x18])(1,*param_1,0x15,param_1[0x16] + 0x14c,2,param_1,param_1[0x19]);
    }
    if (param_1[0x34] == 0) {
      if (*(int *)(param_1[0x37] + 0x94) != 0) {
        pcVar2 = *(code **)(param_1[0x37] + 0x94);
      }
    }
    else {
      pcVar2 = (code *)param_1[0x34];
    }
    if (pcVar2 != (code *)0x0) {
      (*pcVar2)(param_1,0x4008,*(undefined2 *)(param_1[0x16] + 0x14c));
    }
  }
  return iVar1;
}


/* 0x80335060 */

undefined4 FUN_80335060(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80333f78(param_1,param_2,*(int *)(param_1[0xf] + 4) + param_1[0x12],param_1[0x11]);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    if (param_2 == 0x16) {
      FUN_80333404(param_1,*(int *)(param_1[0xf] + 4) + param_1[0x12],iVar1);
    }
    if (iVar1 == param_1[0x11]) {
      if (param_1[0x18] == 0) {
        uVar2 = 1;
      }
      else {
        (*(code *)param_1[0x18])
                  (1,*param_1,param_2,*(undefined4 *)(param_1[0xf] + 4),
                   param_1[0x12] + param_1[0x11],param_1,param_1[0x19]);
        uVar2 = 1;
      }
    }
    else {
      param_1[0x12] = param_1[0x12] + iVar1;
      uVar2 = 0;
      param_1[0x11] = param_1[0x11] - iVar1;
    }
  }
  return uVar2;
}


/* 0x8033515c */

void FUN_8033515c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  undefined1 *puVar2;

  if (*(int *)(param_1 + 0x34) == param_2) {
    puVar2 = *(undefined1 **)(*(int *)(param_1 + 0x3c) + 4);
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 8) + 0x54) + 0x14))
                      (param_1,*(int *)(param_1 + 0x58) + 0x11c,*(int *)(param_1 + 0x58) + 300,
                       param_4,param_5,*(int *)(param_1 + 0x58) + 0x1a8);
    *(int *)(*(int *)(param_1 + 0x58) + 0x1f0) = iVar1;
    FUN_805e4eb0(puVar2 + 4,*(int *)(param_1 + 0x58) + 0x1a8,iVar1);
    *puVar2 = 0x14;
    puVar2[1] = (char)((uint)iVar1 >> 0x10);
    puVar2[2] = (char)((uint)iVar1 >> 8);
    puVar2[3] = (char)iVar1;
    *(int *)(param_1 + 0x44) = iVar1 + 4;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x34) = param_3;
  }
  FUN_80335060(param_1,0x16);
  return;
}


/* 0x80335240 */

int FUN_80335240(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;

  iVar1 = FUN_8033560c();
  if (local_10 != 0) {
    uVar2 = 10;
    if (*(int *)(*(int *)(param_1 + 0x58) + 0x13c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x13c) = 0;
      if (*(int *)(*(int *)(param_1 + 0x58) + 0x23c) == iVar1) {
        iVar1 = FUN_805e4e60(*(undefined4 *)(param_1 + 0x40),*(int *)(param_1 + 0x58) + 500);
        uVar2 = 0x33;
        if (iVar1 == 0) {
          return 1;
        }
      }
      else {
        uVar2 = 0x32;
      }
    }
    FUN_80334e68(param_1,2,uVar2);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x803352e4 */

void FUN_803352e4(int param_1,int param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0x34) == param_2) {
    **(undefined1 **)(*(int *)(param_1 + 0x3c) + 4) = 1;
    *(undefined4 *)(param_1 + 0x44) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined4 *)(param_1 + 0x34) = param_3;
  }
  FUN_80335060(param_1,0x14);
  return;
}


/* 0x80335330 */

int FUN_80335330(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 auStack_a8 [120];
  undefined1 auStack_30 [4];
  int local_2c;
  undefined1 *local_28 [2];

  iVar8 = 7;
  if (((*(uint *)(param_1 + 0xfc) & 8) != 0) ||
     (bVar1 = false, *(int *)(*(int *)(param_1 + 0xdc) + 0x8c) != 0)) {
    bVar1 = true;
  }
  iVar9 = *(int *)(param_1 + 0x3c);
  iVar2 = FUN_8003d218(iVar9,10);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else if (param_2 == 0) {
LAB_803354ac:
    iVar3 = 0;
    iVar2 = iVar8;
    if (*(int *)(*(int *)(param_1 + 0xdc) + 0x8c) != 0) {
      for (; iVar4 = FUN_8006a3c4(*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x8c)), iVar2 = iVar8,
          iVar3 < iVar4; iVar3 = iVar3 + 1) {
        uVar5 = FUN_8006a3d8(*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x8c),iVar3);
        iVar2 = FUN_80028138(uVar5,0);
        iVar4 = FUN_8003d218(iVar9,iVar2 + iVar8 + 3);
        if (iVar4 == 0) {
          return 0;
        }
        local_28[0] = (undefined1 *)(*(int *)(iVar9 + 4) + iVar8);
        *local_28[0] = (char)((uint)iVar2 >> 0x10);
        local_28[0][1] = (char)((uint)iVar2 >> 8);
        local_28[0][2] = (char)iVar2;
        local_28[0] = local_28[0] + 3;
        FUN_80028138(uVar5,local_28);
        iVar8 = iVar8 + 3 + iVar2;
      }
    }
    iVar8 = *(int *)(iVar9 + 4);
    iVar3 = iVar2 + -7;
    *(char *)(iVar8 + 4) = (char)((uint)iVar3 >> 0x10);
    *(char *)(iVar8 + 5) = (char)((uint)iVar3 >> 8);
    *(char *)(iVar8 + 6) = (char)iVar3;
    puVar7 = *(undefined1 **)(iVar9 + 4);
    *puVar7 = 0xb;
    iVar8 = iVar2 + -4;
    puVar7[1] = (char)((uint)iVar8 >> 0x10);
    puVar7[2] = (char)((uint)iVar8 >> 8);
    puVar7[3] = (char)iVar8;
  }
  else if ((bVar1) ||
          (iVar2 = FUN_8006f894(auStack_a8,*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0xc),0,0),
          iVar2 != 0)) {
    while( true ) {
      iVar3 = FUN_80028138(param_2,0);
      iVar4 = FUN_8003d218(iVar9,iVar3 + iVar8 + 3);
      iVar2 = 0;
      if (iVar4 == 0) break;
      local_28[0] = (undefined1 *)(*(int *)(iVar9 + 4) + iVar8);
      *local_28[0] = (char)((uint)iVar3 >> 0x10);
      local_28[0][1] = (char)((uint)iVar3 >> 8);
      local_28[0][2] = (char)iVar3;
      local_28[0] = local_28[0] + 3;
      FUN_80028138(param_2,local_28);
      iVar8 = iVar8 + 3 + iVar3;
      if (bVar1) goto LAB_803354ac;
      uVar5 = FUN_8006c1c8(param_2);
      uVar6 = FUN_8006c190(param_2);
      iVar2 = FUN_8006c598(uVar5,uVar6);
      if (iVar2 == 0) {
LAB_8033549c:
        FUN_8006fad0(auStack_a8);
        goto LAB_803354ac;
      }
      uVar5 = FUN_8006c190(param_2);
      iVar2 = FUN_80070e18(auStack_a8,1,uVar5,auStack_30);
      param_2 = local_2c;
      if (iVar2 < 1) goto LAB_8033549c;
      FUN_80028188(local_2c);
    }
  }
  else {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x8033560c */

int FUN_8033560c(undefined4 *param_1,int param_2,int param_3,uint param_4,uint param_5,
                undefined4 *param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;

  if (*(int *)(param_1[0x16] + 0x254) == 0) {
    pbVar6 = *(byte **)(param_1[0xf] + 4);
    if (param_1[0xd] != param_2) goto LAB_80335864;
    do {
      while ((int)param_1[0x11] < 4) {
        iVar2 = FUN_80334474(param_1,0x16,pbVar6 + param_1[0x11],4 - param_1[0x11],0);
        if (iVar2 < 1) goto LAB_80335928;
        param_1[0x11] = param_1[0x11] + iVar2;
      }
      bVar1 = false;
      if ((((param_1[9] == 0) && (*pbVar6 == 0)) && (pbVar6[1] == 0)) &&
         ((pbVar6[2] == 0 && (pbVar6[3] == 0)))) {
        param_1[0x11] = 0;
        bVar1 = true;
        if (param_1[0x18] != 0) {
          (*(code *)param_1[0x18])(0,*param_1,0x16,pbVar6,4,param_1,param_1[0x19]);
        }
      }
    } while (bVar1);
    if ((int)param_4 < 0) {
LAB_803357a8:
      if ((*pbVar6 == 1) && (param_2 == 0x2180 && param_3 == 0x2181)) {
        FUN_803333b0(param_1);
      }
    }
    else {
      uVar3 = 10;
      if (*pbVar6 != param_4) goto LAB_80335940;
      if ((int)param_4 < 0) goto LAB_803357a8;
    }
    *(uint *)(param_1[0x16] + 0x244) = (uint)*pbVar6;
    uVar4 = (uint)pbVar6[3] | (uint)pbVar6[1] << 0x10 | (uint)pbVar6[2] << 8;
    uVar3 = 0x2f;
    if ((uVar4 <= param_5) && (uVar4 < 0x7ffffffc)) {
      if ((uVar4 == 0) || (iVar2 = FUN_8003d218(param_1[0xf],uVar4 + 4,0x2f), iVar2 != 0)) {
        *(uint *)(param_1[0x16] + 0x240) = uVar4;
        param_1[0xd] = param_3;
        param_1[0x10] = *(int *)(param_1[0xf] + 4) + 4;
        param_1[0x11] = 0;
LAB_80335864:
        iVar7 = param_1[0x10];
        iVar5 = *(int *)(param_1[0x16] + 0x240) - param_1[0x11];
        while( true ) {
          if (iVar5 < 1) {
            FUN_80333404(param_1,*(undefined4 *)(param_1[0xf] + 4),param_1[0x11] + 4);
            if (param_1[0x18] != 0) {
              (*(code *)param_1[0x18])
                        (0,*param_1,0x16,*(undefined4 *)(param_1[0xf] + 4),param_1[0x11] + 4,param_1
                         ,param_1[0x19]);
            }
            *param_6 = 1;
            return param_1[0x11];
          }
          iVar2 = FUN_80334474(param_1,0x16,iVar7 + param_1[0x11],iVar5,0);
          if (iVar2 < 1) break;
          iVar5 = iVar5 - iVar2;
          param_1[0x11] = param_1[0x11] + iVar2;
        }
LAB_80335928:
        param_1[6] = 3;
        *param_6 = 0;
        return iVar2;
      }
      goto LAB_80335948;
    }
  }
  else {
    *(undefined4 *)(param_1[0x16] + 0x254) = 0;
    if (((int)param_4 < 0) || (uVar3 = 10, *(uint *)(param_1[0x16] + 0x244) == param_4)) {
      *param_6 = 1;
      param_1[0x10] = *(int *)(param_1[0xf] + 4) + 4;
      param_1[0x11] = *(undefined4 *)(param_1[0x16] + 0x240);
      return param_1[0x11];
    }
  }
LAB_80335940:
  FUN_80334e68(param_1,2,uVar3);
LAB_80335948:
  *param_6 = 0;
  return -1;
}


/* 0x80335984 */

uint FUN_80335984(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  uVar4 = 0xffffffff;
  if (param_2 == (int *)0x0) {
    piVar1 = (int *)FUN_8006c928();
  }
  else {
    piVar1 = param_2;
  }
  if (piVar1 != (int *)0x0) {
    iVar3 = *piVar1;
    if (iVar3 == 6) {
      uVar4 = 0;
      if (param_1 != 0) {
        FUN_8006de28(param_1);
      }
    }
    else if (iVar3 == 0x74) {
      uVar4 = 2;
    }
    else if (iVar3 == 0x1c) {
      if (param_1 == 0) {
        uVar4 = 4;
      }
      else {
        uVar2 = FUN_80057e34(**(undefined4 **)(param_1 + 4));
        iVar3 = FUN_8004b33c(uVar2);
        if (iVar3 == 6) {
          uVar4 = 3;
        }
        else {
          uVar4 = -(uint)(iVar3 != 0x74) | 4;
        }
      }
    }
    else {
      uVar4 = 0xffffffff;
    }
  }
  if (param_2 == (int *)0x0) {
    FUN_8004b3d8(piVar1);
  }
  return uVar4;
}


/* 0x80335a80 */

undefined4 FUN_80335a80(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 2:
  case 3:
  case 0x12:
  case 0x13:
  case 0x14:
  case 0x15:
  case 0x16:
  case 0x18:
  case 0x19:
  case 0x21:
    uVar1 = 0x30;
    break;
  case 4:
  case 5:
  case 6:
  case 9:
  case 0xb:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x1b:
  case 0x1c:
    uVar1 = 0x2a;
    break;
  case 7:
  case 8:
    uVar1 = 0x33;
    break;
  case 10:
  case 0xc:
    uVar1 = 0x2d;
    break;
  case 0x11:
    uVar1 = 0x50;
    break;
  case 0x17:
    uVar1 = 0x2c;
    break;
  case 0x1a:
    uVar1 = 0x2b;
    break;
  default:
    uVar1 = 0x2e;
    break;
  case 0x32:
    uVar1 = 0x28;
  }
  return uVar1;
}


/* 0x80335af0 */

undefined4 FUN_80335af0(int param_1)

{
  int iVar1;
  int iVar2;

  if (*(int *)(*(int *)(param_1 + 0x58) + 0xa8) == 0) {
    iVar2 = (*(uint *)(param_1 + 0xf8) & 0x20) * 0x200 + 0x4805;
    iVar1 = FUN_80014db8(iVar2,s_s3_both_c_80832360,0x267);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(*(int *)(param_1 + 0x58) + 0xa8) = iVar1;
    *(int *)(*(int *)(param_1 + 0x58) + 0xac) = iVar2;
  }
  if (*(int *)(*(int *)(param_1 + 0x58) + 0xb8) == 0) {
    iVar1 = FUN_80014db8(0x490a,s_s3_both_c_8083236c,0x271);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(*(int *)(param_1 + 0x58) + 0xb8) = iVar1;
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xbc) = 0x490a;
  }
  *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa8);
  return 1;
}


/* 0x80335bc0 */

undefined4 FUN_80335bc0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    uVar1 = FUN_8032a140();
  }
  else if (param_1 == 0x300) {
    uVar1 = FUN_8032d250();
  }
  else {
    uVar1 = 0;
    if (param_1 == 0x301) {
      uVar1 = FUN_803375b0();
    }
  }
  return uVar1;
}


/* 0x80335c1c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80335c1c(void)

{
  undefined4 uVar1;

  if (DAT_80832380 != 0) {
    FUN_80013670(9,0x11,s_s23_meth_c_80832384,0x53);
    if (DAT_80832380 != 0) {
      uVar1 = FUN_80337108(10);
      FUN_805e4eb0(0x80940b50,uVar1,100);
      _DAT_80940b64 = FUN_80336848;
      _DAT_80940b60 = FUN_80335dd8;
      _DAT_80940b9c = FUN_80335bc0;
      DAT_80832380 = 0;
    }
    FUN_80013670(10,0x11,s_s23_meth_c_80832390,0x5f);
  }
  return 0x80940b50;
}


/* 0x80335ce0 */

undefined4 FUN_80335ce0(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    uVar1 = FUN_8032a230();
  }
  else {
    uVar1 = 0;
    if (param_1 == 0x301) {
      uVar1 = FUN_803376a0();
    }
  }
  return uVar1;
}


/* 0x80335d24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80335d24(void)

{
  undefined4 uVar1;

  if (DAT_808323a0 != 0) {
    FUN_80013670(9,0x11,s_s23_srvr_c_808323a4,0x90);
    if (DAT_808323a0 != 0) {
      uVar1 = FUN_80337108(10);
      FUN_805e4eb0(0x80940bc0,uVar1,100);
      _DAT_80940bd0 = FUN_80335dd8;
      _DAT_80940c0c = FUN_80335ce0;
      DAT_808323a0 = 0;
    }
    FUN_80013670(10,0x11,s_s23_srvr_c_808323b0,0x9b);
  }
  return 0x80940bc0;
}


/* 0x80335dd8 */

int FUN_80335dd8(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  undefined4 local_20 [2];

  local_20[0] = FUN_805e6fe0(0);
  FUN_8005dc54(local_20,4,0);
  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  pcVar6 = (code *)0x0;
  if (*(int *)(param_1 + 0xd0) == 0) {
    if (*(int *)(*(int *)(param_1 + 0xdc) + 0x94) != 0) {
      pcVar6 = *(code **)(*(int *)(param_1 + 0xdc) + 0x94);
    }
  }
  else {
    pcVar6 = *(code **)(param_1 + 0xd0);
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  uVar2 = FUN_8033b560(param_1);
  if (((uVar2 & 0x3000) == 0) || (uVar2 = FUN_8033b560(param_1), (uVar2 & 0x4000) != 0)) {
    FUN_80338920(param_1);
  }
  do {
    iVar7 = *(int *)(param_1 + 0x34);
    iVar3 = *(int *)(param_1 + 0x34);
    if (iVar3 < 0x2212) {
      if (0x220f < iVar3) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        iVar4 = FUN_8033600c(param_1);
        pcVar6 = (code *)((uint)pcVar6 & iVar4 >> 0x1f);
        goto LAB_80335fc0;
      }
      if ((iVar3 != 0x2000) && (iVar4 = -1, iVar3 != 0x2003)) goto LAB_80335fc0;
    }
    else if ((iVar3 != 0x4000) && (iVar4 = -1, iVar3 != 0x6000)) goto LAB_80335fc0;
    *(undefined4 *)(param_1 + 0x24) = 1;
    if (pcVar6 != (code *)0x0) {
      (*pcVar6)(param_1,0x10,1);
    }
    *(undefined4 *)(param_1 + 4) = 0x2000;
    if (*(int *)(param_1 + 0x3c) == 0) {
      iVar3 = FUN_8003d060();
      if (iVar3 == 0) {
        iVar4 = -1;
        goto LAB_80335fc0;
      }
      iVar4 = FUN_8003d0f8(iVar3,0x4000);
      if (iVar4 == 0) {
        iVar4 = -1;
LAB_80335fc0:
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
        if (pcVar6 != (code *)0x0) {
          (*pcVar6)(param_1,0x2002,iVar4);
        }
        return iVar4;
      }
      *(int *)(param_1 + 0x3c) = iVar3;
    }
    FUN_803333b0(param_1);
    *(undefined4 *)(param_1 + 0x34) = 0x2210;
    *(int *)(*(int *)(param_1 + 0xdc) + 0x40) = *(int *)(*(int *)(param_1 + 0xdc) + 0x40) + 1;
    *(undefined4 *)(param_1 + 0x44) = 0;
    if ((pcVar6 != (code *)0x0) && (*(int *)(param_1 + 0x34) != iVar7)) {
      uVar5 = *(undefined4 *)(param_1 + 0x34);
      *(int *)(param_1 + 0x34) = iVar7;
      (*pcVar6)(param_1,0x2001,1);
      *(undefined4 *)(param_1 + 0x34) = uVar5;
    }
  } while( true );
}


/* 0x8033600c */

/* WARNING: Removing unreachable block (ram,0x80336710) */
/* WARNING: Removing unreachable block (ram,0x803366e4) */

int FUN_8033600c(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  short sVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 *puVar6;
  char *pcVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  undefined1 auStack_40 [16];
  uint local_30;
  undefined4 local_2c;

  uVar12 = 0;
  iVar13 = 0;
  if (param_1[0xd] != 0x2210) goto LAB_803362f8;
  local_2c = 0;
  local_30 = 0;
  iVar1 = FUN_80335af0();
  if (iVar1 == 0) {
    return -1;
  }
  iVar1 = FUN_803374c8(param_1,0xb);
  if (iVar1 != 0xb) {
    return iVar1;
  }
  pbVar8 = (byte *)param_1[0x13];
  FUN_805e4eb0(auStack_40,pbVar8,0xb);
  uVar12 = 0xb;
  if (((*pbVar8 & 0x80) == 0) || (pbVar8[2] != 1)) {
    if (((*pbVar8 != 0x16) || ((pbVar8[1] != 3 || (pbVar8[5] != 1)))) ||
       (((pbVar8[3] != 0 || (4 < pbVar8[4])) && (pbVar8[9] != pbVar8[1])))) {
      iVar1 = FUN_805e5520(&DAT_808323bc,pbVar8,4);
      if (iVar1 == 0) {
        return -1;
      }
      iVar1 = FUN_805e5520(s_POST_808323c4,pbVar8,5);
      if (iVar1 == 0) {
        return -1;
      }
      iVar1 = FUN_805e5520(s_HEAD_808323cc,pbVar8,5);
      if (iVar1 == 0) {
        return -1;
      }
      iVar1 = FUN_805e5520(&DAT_808323d4,pbVar8,4);
      if (iVar1 == 0) {
        return -1;
      }
      iVar1 = FUN_805e5520(s_CONNECT_808323dc,pbVar8,7);
      if (iVar1 == 0) {
        return -1;
      }
      goto LAB_803362f8;
    }
    local_30 = (uint)pbVar8[1];
    if ((pbVar8[3] != 0) || (local_2c = 1, 5 < pbVar8[4])) {
      local_2c = (uint)pbVar8[10];
    }
    if (local_2c == 0) {
      uVar2 = 0x300;
      if ((param_1[0x3e] & 0x2000000) != 0) {
        uVar4 = param_1[0x3e] & 0x4000000;
        uVar2 = 0x301;
        goto joined_r0x80336268;
      }
    }
    else {
      uVar2 = 0x301;
      if ((param_1[0x3e] & 0x4000000) != 0) {
        uVar4 = param_1[0x3e] & 0x2000000;
        uVar2 = 0x300;
joined_r0x80336268:
        if (uVar4 != 0) goto LAB_803362f8;
      }
    }
    *param_1 = uVar2;
    iVar13 = 3;
    goto LAB_803362f8;
  }
  if ((pbVar8[3] == 0) && (pbVar8[4] == 2)) {
    local_30 = (uint)pbVar8[3];
    local_2c = (uint)pbVar8[4];
LAB_80336168:
    if ((param_1[0x3e] & 0x1000000) == 0) {
      iVar13 = 1;
    }
  }
  else {
    if (pbVar8[3] != 3) goto LAB_803362f8;
    local_30 = (uint)pbVar8[3];
    local_2c = (uint)pbVar8[4];
    if (pbVar8[4] == 0) {
      uVar4 = param_1[0x3e];
joined_r0x8033614c:
      uVar2 = 0x300;
      if ((uVar4 & 0x2000000) != 0) goto LAB_80336168;
    }
    else {
      uVar2 = 0x301;
      if ((param_1[0x3e] & 0x4000000) != 0) {
        uVar4 = param_1[0x3e];
        goto joined_r0x8033614c;
      }
    }
    *param_1 = uVar2;
    param_1[0xd] = 0x2211;
  }
LAB_803362f8:
  if (param_1[0xd] == 0x2211) {
    pbVar8 = (byte *)param_1[0x13];
    local_30 = (uint)pbVar8[3];
    local_2c = (uint)pbVar8[4];
    iVar13 = 2;
    uVar12 = (uint)pbVar8[1] | (*pbVar8 & 0x7f) << 8;
    if (0x1000 < uVar12) {
      return -1;
    }
    iVar1 = FUN_803374c8(param_1,uVar12 + 2);
    if (iVar1 < 1) {
      return iVar1;
    }
    FUN_80333404(param_1,param_1[0x13] + 2,param_1[0x14] + -2);
    if (param_1[0x18] != 0) {
      (*(code *)param_1[0x18])(0,2,0,param_1[0x13] + 2,param_1[0x14] + -2,param_1,param_1[0x19]);
    }
    iVar1 = param_1[0x13];
    pcVar9 = (char *)(iVar1 + 0xb);
    puVar6 = *(undefined1 **)(param_1[0xf] + 4);
    uVar11 = (uint)*(ushort *)(iVar1 + 5);
    uVar4 = (uint)*(ushort *)(iVar1 + 9);
    iVar1 = uVar11 + *(ushort *)(iVar1 + 7);
    if (iVar1 + uVar4 + 0xb != param_1[0x14]) {
      return -1;
    }
    *puVar6 = 1;
    puVar6[4] = 3;
    puVar6[5] = (undefined1)local_2c;
    uVar10 = 0x20;
    if (uVar4 < 0x21) {
      uVar10 = uVar4;
    }
    FUN_805e5050(puVar6 + 6,0,0x20);
    FUN_805e4eb0(puVar6 + (0x26 - uVar10),pcVar9 + iVar1,uVar10);
    puVar6[0x26] = 0;
    sVar3 = 0;
    pcVar7 = puVar6 + 0x29;
    if (uVar11 != 0) {
      pcVar5 = pcVar9 + uVar11;
      sVar3 = 0;
      do {
        if (*pcVar9 == '\0') {
          *pcVar7 = pcVar9[1];
          sVar3 = sVar3 + 2;
          pcVar7[1] = pcVar9[2];
          pcVar7 = pcVar7 + 2;
        }
        pcVar9 = pcVar9 + 3;
      } while (pcVar9 < pcVar5);
    }
    puVar6[0x27] = (char)((ushort)sVar3 >> 8);
    puVar6[0x28] = (char)sVar3;
    *pcVar7 = '\x01';
    pcVar7[1] = '\0';
    pcVar9 = pcVar7 + 1 + (-3 - *(int *)(param_1[0xf] + 4));
    puVar6[1] = (char)((uint)pcVar9 >> 0x10);
    puVar6[2] = (char)((uint)pcVar9 >> 8);
    puVar6[3] = (char)pcVar9;
    *(undefined4 *)(param_1[0x16] + 0x254) = 1;
    *(undefined4 *)(param_1[0x16] + 0x244) = 1;
    *(char **)(param_1[0x16] + 0x240) = pcVar9;
  }
  if (iVar13 == 1) {
    if (param_1[0x15] == 0) {
      iVar1 = FUN_8032ba94(param_1);
      if (iVar1 == 0) {
        return -1;
      }
    }
    else {
      FUN_8032bc04(param_1);
    }
    if (param_1[0x16] != 0) {
      FUN_80331c34(param_1);
    }
    iVar1 = FUN_8003d218(param_1[0xf],0x3fff);
    if (iVar1 == 0) {
      return -1;
    }
    param_1[0xd] = 0x2010;
    if (((param_1[0x3e] & 0x40) == 0) &&
       (((param_1[0x3e] & 0x4000000) == 0 || ((param_1[0x3e] & 0x2000000) == 0)))) {
      *(undefined4 *)(param_1[0x15] + 0xc) = 1;
    }
    else {
      *(undefined4 *)(param_1[0x15] + 0xc) = 0;
    }
    param_1[0xe] = 0xf0;
    param_1[0x14] = uVar12;
    param_1[0x13] = *(undefined4 *)(param_1[0x15] + 0x30);
    FUN_805e4eb0(param_1[0x13],auStack_40,uVar12);
    *(uint *)(param_1[0x15] + 0x28) = uVar12;
    *(undefined4 *)(param_1[0x15] + 0x2c) = 0;
    uVar2 = FUN_8032a230();
    param_1[2] = uVar2;
    param_1[8] = *(undefined4 *)(param_1[2] + 0x10);
  }
  if (iVar13 - 2U < 2) {
    iVar1 = FUN_80335ce0(*param_1);
    if (iVar1 == 0) {
      return -1;
    }
    param_1[2] = iVar1;
    iVar1 = FUN_8033b340(param_1,1);
    if (iVar1 == 0) {
      return -1;
    }
    param_1[0xd] = 0x2110;
    if (iVar13 == 3) {
      param_1[0xe] = 0xf0;
      param_1[0x14] = uVar12;
      param_1[0x13] = *(undefined4 *)(param_1[0x16] + 0xa8);
      FUN_805e4eb0(param_1[0x13],auStack_40,uVar12);
      *(uint *)(param_1[0x16] + 0xb4) = uVar12;
    }
    else {
      param_1[0x14] = 0;
      *(undefined4 *)(param_1[0x16] + 0xb4) = 0;
    }
    *(undefined4 *)(param_1[0x16] + 0xb0) = 0;
    param_1[8] = *(undefined4 *)(param_1[2] + 0x10);
  }
  if (iVar13 - 1U < 3) {
    param_1[0x11] = 0;
    param_1[0x41] = 1;
    iVar13 = FUN_803398c8(param_1);
    return iVar13;
  }
  return -1;
}


/* 0x80336750 */

undefined4 FUN_80336750(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 2) {
    uVar1 = FUN_80343030();
  }
  else {
    uVar1 = 0;
    if (param_1 == 0x301) {
      uVar1 = FUN_80342f40();
    }
  }
  return uVar1;
}


/* 0x80336794 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80336794(void)

{
  undefined4 uVar1;

  if (DAT_808323f0 != 0) {
    FUN_80013670(9,0x11,s_s23_clnt_c_808323f4,0x5c);
    if (DAT_808323f0 != 0) {
      uVar1 = FUN_80337108(10);
      FUN_805e4eb0(0x80940c30,uVar1,100);
      _DAT_80940c44 = FUN_80336848;
      _DAT_80940c7c = FUN_80336750;
      DAT_808323f0 = 0;
    }
    FUN_80013670(10,0x11,s_s23_clnt_c_80832400,0x67);
  }
  return 0x80940c30;
}


/* 0x80336848 */

int FUN_80336848(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  code *pcVar7;
  int iVar8;
  undefined4 local_28 [2];

  local_28[0] = FUN_805e6fe0(0);
  FUN_8005dc54(local_28,4,0);
  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  pcVar7 = (code *)0x0;
  if (*(int *)(param_1 + 0xd0) == 0) {
    if (*(int *)(*(int *)(param_1 + 0xdc) + 0x94) != 0) {
      pcVar7 = *(code **)(*(int *)(param_1 + 0xdc) + 0x94);
    }
  }
  else {
    pcVar7 = *(code **)(param_1 + 0xd0);
  }
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
  uVar2 = FUN_8033b560(param_1);
  if (((uVar2 & 0x3000) == 0) || (uVar2 = FUN_8033b560(param_1), (uVar2 & 0x4000) != 0)) {
    FUN_80338920(param_1);
  }
  do {
    iVar3 = 0;
    iVar8 = *(int *)(param_1 + 0x34);
    iVar4 = *(int *)(param_1 + 0x34);
    if (iVar4 < 0x1212) {
      if (iVar4 < 0x1210) {
        if ((iVar4 == 0x1000) || (iVar5 = -1, iVar4 == 0x1003)) goto LAB_80336978;
        goto LAB_80336abc;
      }
      *(undefined4 *)(param_1 + 0x30) = 0;
      iVar5 = FUN_80336b1c(param_1);
      if (iVar5 < 1) goto LAB_80336abc;
      *(undefined4 *)(param_1 + 0x34) = 0x1220;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    else {
      if (iVar4 != 0x4000) {
        if (iVar4 < 0x4001) {
          if (iVar4 < 0x1222) {
            iVar5 = -1;
            if (0x121f < iVar4) {
              iVar5 = FUN_80336d70(param_1);
              pcVar7 = (code *)((uint)pcVar7 & iVar5 >> 0x1f);
            }
          }
          else {
LAB_80336a58:
            iVar5 = -1;
          }
        }
        else {
          iVar5 = -1;
          if (iVar4 == 0x5000) goto LAB_80336978;
        }
LAB_80336abc:
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
        if (iVar3 != 0) {
          FUN_8003d0a0(iVar3);
        }
        if (pcVar7 != (code *)0x0) {
          (*pcVar7)(param_1,0x1002,iVar5);
        }
        return iVar5;
      }
LAB_80336978:
      iVar5 = -1;
      if (*(int *)(param_1 + 0xbc) != 0) goto LAB_80336abc;
      *(undefined4 *)(param_1 + 0x24) = 0;
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(param_1,0x10,1);
      }
      *(undefined4 *)(param_1 + 4) = 0x1000;
      if (*(int *)(param_1 + 0x3c) == 0) {
        iVar3 = FUN_8003d060();
        if (iVar3 == 0) goto LAB_80336a58;
        iVar4 = FUN_8003d0f8(iVar3,0x4000);
        iVar5 = -1;
        if (iVar4 == 0) goto LAB_80336abc;
        *(int *)(param_1 + 0x3c) = iVar3;
      }
      iVar3 = 0;
      iVar4 = FUN_80335af0(param_1);
      iVar5 = -1;
      if (iVar4 == 0) goto LAB_80336abc;
      FUN_803333b0(param_1);
      *(undefined4 *)(param_1 + 0x34) = 0x1210;
      *(int *)(*(int *)(param_1 + 0xdc) + 0x34) = *(int *)(*(int *)(param_1 + 0xdc) + 0x34) + 1;
      *(undefined4 *)(param_1 + 0x44) = 0;
    }
    if (*(int *)(param_1 + 0xe0) != 0) {
      FUN_80029194(*(undefined4 *)(param_1 + 0x10),0xb,0,0);
    }
    if ((pcVar7 != (code *)0x0) && (*(int *)(param_1 + 0x34) != iVar8)) {
      uVar6 = *(undefined4 *)(param_1 + 0x34);
      *(int *)(param_1 + 0x34) = iVar8;
      (*pcVar7)(param_1,0x1001,1);
      *(undefined4 *)(param_1 + 0x34) = uVar6;
    }
  } while( true );
}


/* 0x80336b1c */

int FUN_80336b1c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;

  pbVar4 = *(byte **)(*(int *)(param_1 + 0x3c) + 4);
  if (*(int *)(param_1 + 0x34) == 0x1210) {
    FUN_8005dd1c(*(int *)(param_1 + 0x58) + 0x80,0x20);
    pbVar4[2] = 1;
    pbVar5 = pbVar4 + 0xb;
    if ((*(uint *)(param_1 + 0xf8) & 0x4000000) == 0) {
      pbVar4[3] = 3;
      uVar1 = 0x301;
      pbVar4[4] = 1;
    }
    else if ((*(uint *)(param_1 + 0xf8) & 0x2000000) == 0) {
      pbVar4[3] = 3;
      uVar1 = 0x300;
      pbVar4[4] = 0;
    }
    else {
      if ((*(uint *)(param_1 + 0xf8) & 0x1000000) != 0) {
        return -1;
      }
      pbVar4[3] = 0;
      pbVar4[4] = 2;
      uVar1 = 2;
    }
    *(undefined4 *)(param_1 + 0x108) = uVar1;
    uVar1 = FUN_80339e44(param_1);
    iVar2 = FUN_8033a0ac(param_1,uVar1,pbVar5);
    if (iVar2 == 0) {
      return -1;
    }
    pbVar4[5] = (byte)((uint)iVar2 >> 8);
    pbVar4[6] = (byte)iVar2;
    pbVar4[7] = 0;
    pbVar4[8] = 0;
    uVar3 = 0x20;
    if ((*(uint *)(param_1 + 0xf8) & 2) != 0) {
      uVar3 = 0x10;
    }
    if (0x20 < uVar3) {
      uVar3 = 0x20;
    }
    pbVar4[9] = 0;
    pbVar4[10] = (byte)uVar3;
    FUN_805e5050(*(int *)(param_1 + 0x58) + 0x80,0,0x20);
    FUN_8005dd1c(*(int *)(param_1 + 0x58) - (uVar3 - 0xa0),uVar3);
    FUN_805e4eb0(pbVar5 + iVar2,*(int *)(param_1 + 0x58) - (uVar3 - 0xa0));
    pbVar5 = pbVar5 + iVar2 + ((uVar3 - 2) - (int)pbVar4);
    *pbVar4 = (byte)((uint)pbVar5 >> 8) | 0x80;
    pbVar4[1] = (byte)pbVar5;
    *(undefined4 *)(param_1 + 0x34) = 0x1211;
    *(byte **)(param_1 + 0x44) = pbVar5 + 2;
    *(undefined4 *)(param_1 + 0x48) = 0;
    FUN_80333404(param_1,pbVar4 + 2);
  }
  iVar2 = FUN_80337420(param_1);
  if ((1 < iVar2) && (*(int *)(param_1 + 0x60) != 0)) {
    (**(code **)(param_1 + 0x60))
              (1,2,0,*(int *)(*(int *)(param_1 + 0x3c) + 4) + 2,iVar2 + -2,param_1,
               *(undefined4 *)(param_1 + 100));
  }
  return iVar2;
}


/* 0x80336d70 */

int FUN_80336d70(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  byte *pbVar6;
  undefined1 auStack_18 [8];

  iVar1 = FUN_803374c8(param_1,7);
  if (iVar1 != 7) {
    return iVar1;
  }
  pbVar6 = (byte *)param_1[0x13];
  FUN_805e4eb0(auStack_18,pbVar6,7);
  if (((((*pbVar6 & 0x80) == 0) || (pbVar6[2] != 4)) || (pbVar6[5] != 0)) || (pbVar6[6] != 2)) {
    if ((((*pbVar6 != 0x16) || (pbVar6[1] != 3)) || ((pbVar6[2] != 0 && (pbVar6[2] != 1)))) ||
       (pbVar6[5] != 2)) {
      if (*pbVar6 != 0x15) {
        return -1;
      }
      if (pbVar6[1] != 3) {
        return -1;
      }
      if ((pbVar6[2] != 0) && (pbVar6[2] != 1)) {
        return -1;
      }
      if (pbVar6[3] != 0) {
        return -1;
      }
      if (pbVar6[4] != 2) {
        return -1;
      }
      pcVar5 = (code *)0x0;
      if (param_1[0x34] == 0) {
        if (*(int *)(param_1[0x37] + 0x94) != 0) {
          pcVar5 = *(code **)(param_1[0x37] + 0x94);
        }
      }
      else {
        pcVar5 = (code *)param_1[0x34];
      }
      if (pcVar5 != (code *)0x0) {
        (*pcVar5)(param_1,0x4004,CONCAT11(pbVar6[5],pbVar6[6]));
      }
      param_1[6] = 1;
      return -1;
    }
    iVar1 = FUN_8033b340(param_1,1);
    if (iVar1 == 0) {
      return -1;
    }
    param_1[0xd] = 0x1120;
    param_1[0xe] = 0xf0;
    param_1[0x14] = 7;
    param_1[0x13] = *(undefined4 *)(param_1[0x16] + 0xa8);
    FUN_805e4eb0(param_1[0x13],auStack_18,7);
    *(undefined4 *)(param_1[0x16] + 0xb4) = 7;
    *(undefined4 *)(param_1[0x16] + 0xb0) = 0;
    if (pbVar6[2] != 1) {
      return -1;
    }
    if ((param_1[0x3e] & 0x4000000) != 0) {
      return -1;
    }
    *param_1 = 0x301;
    uVar2 = FUN_80342f40();
  }
  else {
    if ((param_1[0x3e] & 0x1000000) != 0) {
      return -1;
    }
    if (param_1[0x15] == 0) {
      iVar1 = FUN_8032ba94(param_1);
      if (iVar1 == 0) {
        return -1;
      }
    }
    else {
      FUN_8032bc04(param_1);
    }
    uVar3 = 0x20;
    if ((param_1[0x3e] & 2) != 0) {
      uVar3 = 0x10;
    }
    uVar4 = 0x20;
    if (uVar3 < 0x21) {
      uVar4 = uVar3;
    }
    *(uint *)(param_1[0x15] + 100) = uVar4;
    FUN_805e4eb0(param_1[0x15] + 0x68,param_1[0x16] - (uVar4 - 0xa0));
    if (param_1[0x16] != 0) {
      FUN_80331c34(param_1);
    }
    iVar1 = FUN_8003d218(param_1[0xf],0x3fff);
    if (iVar1 == 0) {
      return -1;
    }
    param_1[0xd] = 0x1020;
    if (param_1[0x42] != 2) {
      *(undefined4 *)(param_1[0x15] + 0xc) = 1;
    }
    param_1[0xe] = 0xf0;
    param_1[0x14] = 7;
    param_1[0x13] = *(undefined4 *)(param_1[0x15] + 0x30);
    FUN_805e4eb0(param_1[0x13],auStack_18,7);
    *(undefined4 *)(param_1[0x15] + 0x28) = 7;
    *(undefined4 *)(param_1[0x15] + 0x2c) = 0;
    *(undefined4 *)(param_1[0x15] + 0xd4) = 1;
    uVar2 = FUN_80343030();
  }
  param_1[2] = uVar2;
  param_1[8] = *(undefined4 *)(param_1[2] + 0x14);
  param_1[0x11] = 0;
  iVar1 = FUN_8033c79c(param_1,0);
  if (iVar1 == 0) {
    return -1;
  }
  param_1[0x41] = 1;
  iVar1 = FUN_80339910(param_1);
  return iVar1;
}


/* 0x80337108 */

undefined * FUN_80337108(void)

{
  return &DAT_80832450;
}


/* 0x80337118 */

int FUN_80337118(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80331b38();
  iVar2 = FUN_8032ba18();
  return iVar1 + iVar2;
}


/* 0x80337148 */

void FUN_80337148(uint param_1)

{
  uint uVar1;

  uVar1 = FUN_80331b38();
  if (param_1 < uVar1) {
    FUN_80331b40(param_1);
  }
  else {
    FUN_8032ba20(param_1 - uVar1);
  }
  return;
}


/* 0x80337198 */

void FUN_80337198(undefined4 param_1)

{
  int iVar1;

  FUN_80331b38();
  iVar1 = FUN_803322fc(param_1);
  if (iVar1 == 0) {
    FUN_8032bcb0(param_1);
  }
  return;
}


/* 0x80337228 */

int FUN_80337228(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  uVar2 = FUN_8033b560(param_1);
  if (((uVar2 & 0x3000) == 0) || (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_8033ae58(param_1);
  }
  else {
    iVar3 = (**(code **)(param_1 + 0x20))(param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (iVar3 != 0) {
      iVar3 = FUN_80339980(param_1,param_2,param_3);
      return iVar3;
    }
  }
  return -1;
}


/* 0x803372cc */

int FUN_803372cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  uVar2 = FUN_8033b560(param_1);
  if (((uVar2 & 0x3000) == 0) || (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_8033ae58(param_1);
  }
  else {
    iVar3 = (**(code **)(param_1 + 0x20))(param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (iVar3 != 0) {
      iVar3 = FUN_803399d4(param_1,param_2,param_3);
      return iVar3;
    }
  }
  return -1;
}


/* 0x80337370 */

int FUN_80337370(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;

  puVar1 = (undefined4 *)FUN_805f2470();
  *puVar1 = 0;
  uVar2 = FUN_8033b560(param_1);
  if (((uVar2 & 0x3000) == 0) || (*(int *)(param_1 + 0x1c) != 0)) {
    FUN_8033ae58(param_1);
  }
  else {
    iVar3 = (**(code **)(param_1 + 0x20))(param_1);
    if (iVar3 < 0) {
      return iVar3;
    }
    if (iVar3 != 0) {
      iVar3 = FUN_80339a18(param_1,param_2,param_3);
      return iVar3;
    }
  }
  return -1;
}


/* 0x80337420 */

int FUN_80337420(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(*(int *)(param_1 + 0x3c) + 4);
  iVar4 = *(int *)(param_1 + 0x48);
  iVar3 = *(int *)(param_1 + 0x44);
  while( true ) {
    *(undefined4 *)(param_1 + 0x18) = 2;
    iVar2 = FUN_80028dd0(*(undefined4 *)(param_1 + 0x10),iVar5 + iVar4,iVar3);
    if (iVar2 < 1) {
      *(int *)(param_1 + 0x48) = iVar4;
      *(int *)(param_1 + 0x44) = iVar3;
      return iVar2;
    }
    *(undefined4 *)(param_1 + 0x18) = 1;
    bVar1 = iVar2 == iVar3;
    iVar3 = iVar3 - iVar2;
    if (bVar1) break;
    iVar4 = iVar4 + iVar2;
  }
  return iVar4 + iVar2;
}


/* 0x803374c8 */

uint FUN_803374c8(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;

  if (*(uint *)(param_1 + 0x50) < param_2) {
    iVar2 = *(int *)(param_1 + 0x4c);
    do {
      *(undefined4 *)(param_1 + 0x18) = 3;
      uVar1 = FUN_80028cd0(*(undefined4 *)(param_1 + 0xc),iVar2 + *(int *)(param_1 + 0x50),
                           param_2 - *(int *)(param_1 + 0x50));
      if ((int)uVar1 < 1) {
        return uVar1;
      }
      *(undefined4 *)(param_1 + 0x18) = 1;
      *(uint *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + uVar1;
    } while (*(uint *)(param_1 + 0x50) < param_2);
    param_2 = *(uint *)(param_1 + 0x50);
  }
  return param_2;
}


/* 0x80337580 */

undefined4 FUN_80337580(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x301) {
    uVar1 = FUN_803375b0();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803375b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803375b0(void)

{
  undefined4 uVar1;

  if (DAT_808324c0 != 0) {
    FUN_80013670(9,0x11,s_t1_meth_c_808324c4,0x4f);
    if (DAT_808324c0 != 0) {
      uVar1 = FUN_80337768(10);
      FUN_805e4eb0(0x80940ca0,uVar1,100);
      _DAT_80940cb4 = FUN_8032f7d4;
      _DAT_80940cb0 = FUN_8032d3f4;
      _DAT_80940cec = FUN_80337580;
      DAT_808324c0 = 0;
    }
    FUN_80013670(10,0x11,s_t1_meth_c_808324d0,0x5b);
  }
  return 0x80940ca0;
}


/* 0x80337670 */

undefined4 FUN_80337670(int param_1)

{
  undefined4 uVar1;

  if (param_1 == 0x301) {
    uVar1 = FUN_803376a0();
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x803376a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_803376a0(void)

{
  undefined4 uVar1;

  if (DAT_808324e0 != 0) {
    FUN_80013670(9,0x11,s_t1_srvr_c_808324e4,0x53);
    if (DAT_808324e0 != 0) {
      uVar1 = FUN_80337768(10);
      FUN_805e4eb0(0x80940d10,uVar1,100);
      _DAT_80940d20 = FUN_8032d3f4;
      _DAT_80940d5c = FUN_80337670;
      DAT_808324e0 = 0;
    }
    FUN_80013670(10,0x11,s_t1_srvr_c_808324f0,0x5e);
  }
  return 0x80940d10;
}


/* 0x80337768 */

undefined * FUN_80337768(void)

{
  return &DAT_80832584;
}


/* 0x80337778 */

bool FUN_80337778(int param_1)

{
  int iVar1;

  iVar1 = FUN_80331bac();
  if (iVar1 != 0) {
    (**(code **)(*(int *)(param_1 + 8) + 8))(param_1);
  }
  return iVar1 != 0;
}


/* 0x803377bc */

void FUN_803377bc(void)

{
  FUN_80331c34();
  return;
}


/* 0x803377dc */

void FUN_803377dc(undefined4 *param_1)

{
  FUN_80331d2c();
  *param_1 = 0x301;
  return;
}


/* 0x80337810 */

void FUN_80337810(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_148 [120];
  undefined1 auStack_d0 [120];
  undefined1 auStack_58 [40];
  undefined4 local_30;
  int local_2c;

  iVar2 = *(int *)(param_1 + 8);
  FUN_8004e5b4(auStack_148);
  FUN_8004e5b4(auStack_d0);
  FUN_8004e290(auStack_148,param_2,param_3,param_1,0);
  FUN_8004e290(auStack_d0,param_2,param_3,param_1,0);
  FUN_8004e508(auStack_148,param_4,param_5);
  puVar1 = auStack_148;
  while( true ) {
    FUN_8004e528(puVar1,auStack_58,&local_30);
    FUN_8004e290(auStack_148,0,0,0,0);
    FUN_8004e290(auStack_d0,0,0,0,0);
    FUN_8004e508(auStack_148,auStack_58,local_30);
    FUN_8004e508(auStack_d0,auStack_58,local_30);
    FUN_8004e508(auStack_148,param_4,param_5);
    if (param_7 <= iVar2) break;
    FUN_8004e528(auStack_148,param_6,&local_2c);
    param_6 = param_6 + local_2c;
    param_7 = param_7 - local_2c;
    puVar1 = auStack_d0;
  }
  FUN_8004e528(auStack_148,auStack_58,&local_30);
  FUN_805e4eb0(param_6,auStack_58,param_7);
  FUN_8004e5f0(auStack_148);
  FUN_8004e5f0(auStack_d0);
  FUN_800151c0(auStack_58,0x24);
  return;
}


/* 0x803379d0 */

void FUN_803379d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int param_5,uint param_6,byte *param_7,byte *param_8,int param_9)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;

  iVar3 = (int)param_6 / 2 + (param_6 & 1);
  FUN_80337810(param_1,param_5,iVar3,param_3,param_4,param_7,param_9);
  FUN_80337810(param_2,param_5 + (int)param_6 / 2,iVar3,param_3,param_4,param_8,param_9);
  if (0 < param_9) {
    pbVar2 = param_7 + param_9;
    do {
      bVar1 = *param_8;
      param_8 = param_8 + 1;
      *param_7 = *param_7 ^ bVar1;
      param_7 = param_7 + 1;
    } while ((int)param_7 < (int)pbVar2);
  }
  return;
}


/* 0x80337acc */

void FUN_80337acc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_70 [13];
  undefined1 auStack_63 [32];
  undefined1 auStack_43 [43];

  FUN_805e4eb0(auStack_70,s_key_expansion_808325f0,0xd);
  FUN_805e4eb0(auStack_63,*(int *)(param_1 + 0x58) + 0x60,0x20);
  FUN_805e4eb0(auStack_43,*(int *)(param_1 + 0x58) + 0x80,0x20);
  FUN_803379d0(*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x84),
               *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x88),auStack_70,0x4d,
               *(int *)(param_1 + 0xbc) + 0x14,*(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10),
               param_2,param_3,param_4);
  return;
}


/* 0x80337b8c */

undefined4 FUN_80337b8c(int param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined4 uVar13;
  undefined1 auStack_128 [8];
  undefined1 auStack_120 [8];
  undefined1 auStack_118 [24];
  undefined1 auStack_100 [8];
  undefined1 auStack_f8 [24];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [8];
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [32];
  undefined1 auStack_70 [36];
  uint local_4c;
  int local_44;
  uint local_3c;
  int local_34;
  uint local_2c;

  iVar2 = *(int *)(param_1 + 0x58);
  local_34 = *(int *)(iVar2 + 0x278);
  bVar1 = false;
  iVar9 = *(int *)(iVar2 + 0x27c);
  local_2c = *(uint *)(*(int *)(iVar2 + 0x248) + 0x10) & 2;
  local_4c = param_2;
  if ((param_2 & 1) == 0) {
    if (*(int *)(param_1 + 0x88) == 0) {
      uVar13 = FUN_80014db8(0x8c,s_t1_enc_c_8083260c,0x128);
      *(undefined4 *)(param_1 + 0x88) = uVar13;
      if (*(int *)(param_1 + 0x88) == 0) {
        return 0;
      }
    }
    else {
      bVar1 = true;
    }
    if (*(int *)(param_1 + 0x88) == 0) {
      uVar13 = FUN_80014db8(0x8c,s_t1_enc_c_80832618,300);
      *(undefined4 *)(param_1 + 0x88) = uVar13;
      if (*(int *)(param_1 + 0x88) == 0) {
        return 0;
      }
    }
    uVar13 = *(undefined4 *)(param_1 + 0x88);
    *(int *)(param_1 + 0x8c) = iVar9;
    FUN_805e5050(*(int *)(param_1 + 0x58) + 0x34,0,8);
    local_44 = *(int *)(param_1 + 0x58) + 0x3c;
  }
  else {
    if (*(int *)(param_1 + 0x7c) == 0) {
      uVar13 = FUN_80014db8(0x8c,s_t1_enc_c_80832600,0x108);
      *(undefined4 *)(param_1 + 0x7c) = uVar13;
      if (*(int *)(param_1 + 0x7c) == 0) {
        return 0;
      }
    }
    else {
      bVar1 = true;
    }
    uVar13 = *(undefined4 *)(param_1 + 0x7c);
    *(int *)(param_1 + 0x80) = iVar9;
    FUN_805e5050(*(int *)(param_1 + 0x58) + 8,0,8);
    local_44 = *(int *)(param_1 + 0x58) + 0x10;
  }
  if (bVar1) {
    FUN_8004bf20(uVar13);
  }
  FUN_8004b510(uVar13);
  iVar8 = *(int *)(*(int *)(param_1 + 0x58) + 0x274);
  iVar2 = *(int *)(iVar9 + 8);
  iVar9 = *(int *)(local_34 + 8);
  if (local_2c != 0) {
    iVar4 = *(int *)(*(int *)(param_1 + 0x58) + 0x248);
    if ((*(uint *)(iVar4 + 0x10) & 8) == 0) {
      if ((*(uint *)(iVar4 + 0xc) & 0x87f000) == 0x1000) {
        if (iVar9 < 8) goto LAB_80337da4;
      }
      else if (iVar9 < 7) goto LAB_80337da4;
    }
    else if (iVar9 < 5) goto LAB_80337da4;
    iVar4 = *(int *)(*(int *)(param_1 + 0x58) + 0x248);
    iVar9 = 5;
    if (((*(uint *)(iVar4 + 0x10) & 8) == 0) &&
       (iVar9 = 7, (*(uint *)(iVar4 + 0xc) & 0x87f000) == 0x1000)) {
      iVar9 = 8;
    }
  }
LAB_80337da4:
  iVar4 = *(int *)(local_34 + 0xc);
  if (local_4c != 0x12 && local_4c != 0x21) {
    iVar7 = iVar8 + iVar2;
    iVar2 = iVar2 * 2 + iVar9;
    iVar5 = iVar2 + iVar9 + iVar4;
    iVar6 = iVar5 + iVar4;
    pcVar10 = s_server_write_key_80832638;
  }
  else {
    iVar2 = iVar2 * 2;
    iVar5 = iVar2 + iVar9 * 2;
    iVar6 = iVar5 + iVar4 * 2;
    pcVar10 = s_client_write_key_80832624;
    iVar7 = iVar8;
  }
  local_3c = (uint)(local_4c == 0x12 || local_4c == 0x21);
  puVar11 = (undefined1 *)(iVar8 + iVar5);
  uVar3 = 0;
  if (iVar6 <= *(int *)(*(int *)(param_1 + 0x58) + 0x270)) {
    FUN_805e4eb0(local_44,iVar7);
    puVar12 = (undefined1 *)(iVar8 + iVar2);
    if (local_2c != 0) {
      FUN_805e4eb0(auStack_128,pcVar10,0x10);
      FUN_805e4eb0(auStack_118,*(int *)(param_1 + 0x58) + 0x80,0x20);
      FUN_805e4eb0(auStack_f8,*(int *)(param_1 + 0x58) + 0x60,0x20);
      puVar12 = auStack_d0;
      FUN_803379d0(*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x84),
                   *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x88),auStack_128,
                   auStack_d8 + -(int)auStack_128,(undefined1 *)(iVar8 + iVar2),iVar9,puVar12,
                   auStack_b0,*(undefined4 *)(local_34 + 8));
      if (0 < iVar4) {
        FUN_805e4eb0(auStack_128,s_IV_block_8083264c,8);
        FUN_805e4eb0(auStack_120,*(int *)(param_1 + 0x58) + 0x80,0x20);
        FUN_805e4eb0(auStack_100,*(int *)(param_1 + 0x58) + 0x60,0x20);
        puVar11 = auStack_90;
        FUN_803379d0(*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x84),
                     *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x88),auStack_128,
                     auStack_e0 + -(int)auStack_128,&DAT_806ae490,0,puVar11,auStack_70,iVar4 << 1);
        if (local_3c == 0) {
          puVar11 = puVar11 + iVar4;
        }
      }
    }
    *(undefined4 *)(*(int *)(param_1 + 0xbc) + 4) = 0;
    FUN_8004b5b0(uVar13,local_34,0,puVar12,puVar11,local_4c & 2);
    FUN_800151c0(auStack_d0,0x20);
    FUN_800151c0(auStack_b0,0x20);
    FUN_800151c0(auStack_90,0x20);
    FUN_800151c0(auStack_70,0x20);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x80338014 */

undefined4 FUN_80338014(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28;
  int local_24;
  undefined1 auStack_20 [8];

  if (*(int *)(*(int *)(param_1 + 0x58) + 0x270) == 0) {
    iVar1 = FUN_8033d62c(*(undefined4 *)(param_1 + 0xbc),&local_28,&local_24,auStack_20);
    if (iVar1 == 0) {
      return 0;
    }
    *(int *)(*(int *)(param_1 + 0x58) + 0x278) = local_28;
    *(int *)(*(int *)(param_1 + 0x58) + 0x27c) = local_24;
    iVar3 = (*(int *)(local_28 + 8) + *(int *)(local_24 + 8) + *(int *)(local_28 + 0xc)) * 2;
    FUN_80333168(param_1);
    iVar1 = FUN_80014db8(iVar3,s_t1_enc_c_80832658,0x1d1);
    if ((iVar1 == 0) || (iVar2 = FUN_80014db8(iVar3,s_t1_enc_c_80832664,0x1d3), iVar2 == 0)) {
      return 0;
    }
    *(int *)(*(int *)(param_1 + 0x58) + 0x270) = iVar3;
    *(int *)(*(int *)(param_1 + 0x58) + 0x274) = iVar1;
    FUN_80337acc(param_1,iVar1,iVar2,iVar3);
    FUN_800151c0(iVar2,iVar3);
    FUN_800150b8(iVar2);
    if ((*(uint *)(param_1 + 0xf8) & 0x800) != 0) {
      return 1;
    }
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa0) = 1;
    if (*(int *)(*(int *)(param_1 + 0xbc) + 0xac) != 0) {
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0xbc) + 0xac) + 0xc) & 0x87f000) == 0x40000) {
        *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa0) = 0;
      }
      if ((*(uint *)(*(int *)(*(int *)(param_1 + 0xbc) + 0xac) + 0xc) & 0x87f000) == 0x4000) {
        *(undefined4 *)(*(int *)(param_1 + 0x58) + 0xa0) = 0;
        return 1;
      }
      return 1;
    }
  }
  return 1;
}


/* 0x803381b0 */

undefined4 FUN_803381b0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  byte *pbVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;

  if (param_2 == 0) {
    piVar8 = *(int **)(param_1 + 0x7c);
    iVar12 = *(int *)(param_1 + 0x58) + 200;
    if (*(int *)(param_1 + 0x7c) == 0) goto LAB_80338238;
    piVar3 = *(int **)(param_1 + 0x7c);
LAB_80338244:
    iVar6 = *piVar3;
  }
  else {
    piVar8 = *(int **)(param_1 + 0x88);
    iVar12 = *(int *)(param_1 + 0x58) + 0xe0;
    if (*(int *)(param_1 + 0x88) != 0) {
      piVar3 = *(int **)(param_1 + 0x88);
      goto LAB_80338244;
    }
LAB_80338238:
    iVar6 = 0;
  }
  if ((*(int *)(param_1 + 0xbc) == 0) || (piVar8 == (int *)0x0 || iVar6 == 0)) {
    FUN_805e4ee0(*(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar12 + 0x10),
                 *(undefined4 *)(iVar12 + 4));
    *(undefined4 *)(iVar12 + 0x10) = *(undefined4 *)(iVar12 + 0xc);
    return 1;
  }
  uVar11 = *(uint *)(iVar12 + 4);
  uVar13 = *(uint *)(*piVar8 + 4);
  if (uVar13 != 1 && param_2 != 0) {
    if (uVar13 == 0) {
      trap(0x1c00);
    }
    if ((uVar13 == 0xffffffff) && (uVar11 == 0x80000000)) {
      trap(0x1800);
    }
    iVar6 = uVar13 - (int)uVar11 % (int)uVar13;
    cVar10 = (char)iVar6 + -1;
    if ((*(uint *)(param_1 + 0xf8) & 0x200) != 0) {
      cVar10 = cVar10 + ((**(uint **)(param_1 + 0x58) & 8) != 0);
    }
    for (uVar7 = uVar11; (int)uVar7 < (int)(uVar11 + iVar6); uVar7 = uVar7 + 1) {
      *(char *)(*(int *)(iVar12 + 0x10) + uVar7) = cVar10;
    }
    uVar11 = uVar11 + iVar6;
    *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) + iVar6;
  }
  if (param_2 == 0) {
    if (uVar11 != 0) {
      if (uVar13 == 0) {
        trap(0x1c00);
      }
      if (uVar11 % uVar13 == 0) goto LAB_80338390;
    }
    FUN_80334e68(param_1,2,0x15);
    uVar4 = 0;
  }
  else {
LAB_80338390:
    (**(code **)(*piVar8 + 0x18))
              (piVar8,*(undefined4 *)(iVar12 + 0xc),*(undefined4 *)(iVar12 + 0x10),uVar11);
    uVar4 = 1;
    if (uVar13 != 1 && param_2 == 0) {
      bVar1 = *(byte *)(uVar11 + *(int *)(iVar12 + 0xc) + -1);
      iVar6 = bVar1 + 1;
      if ((*(uint *)(param_1 + 0xf8) & 0x200) != 0) {
        iVar5 = FUN_805e4e60(*(int *)(param_1 + 0x58) + 8,&DAT_80832670,8);
        if ((iVar5 == 0) && ((bVar1 & 1) == 0)) {
          **(uint **)(param_1 + 0x58) = **(uint **)(param_1 + 0x58) | 8;
        }
        iVar6 = iVar6 - (uint)((**(uint **)(param_1 + 0x58) & 8) != 0);
      }
      if (*(int *)(iVar12 + 4) < iVar6) {
LAB_80338444:
        uVar4 = 0xffffffff;
      }
      else {
        if ((int)(uVar11 - iVar6) < (int)uVar11) {
          pbVar9 = (byte *)((uVar11 - iVar6) + *(int *)(iVar12 + 0xc));
          do {
            bVar2 = *pbVar9;
            pbVar9 = pbVar9 + 1;
            if ((uint)bVar2 != (uint)bVar1) goto LAB_80338444;
          } while ((int)pbVar9 < (int)(uVar11 + *(int *)(iVar12 + 0xc)));
        }
        *(int *)(iVar12 + 4) = *(int *)(iVar12 + 4) - iVar6;
        uVar4 = 1;
      }
    }
  }
  return uVar4;
}


/* 0x803384b4 */

undefined4 FUN_803384b4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  FUN_8004a360(auStack_28);
  FUN_8004a624(auStack_28,param_2);
  FUN_8004a518(auStack_28,param_3,local_18);
  FUN_8004a7e0(auStack_28);
  return local_18[0];
}


/* 0x80338514 */

undefined4
FUN_80338514(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5,
            undefined4 param_6)

{
  undefined1 *puVar1;
  undefined1 auStack_80 [16];
  undefined1 auStack_70 [56];
  undefined1 auStack_38 [16];
  int local_28 [2];

  FUN_805e4eb0(auStack_70,param_4,param_5);
  puVar1 = auStack_70 + param_5;
  FUN_8004a360(auStack_80);
  FUN_8004a624(auStack_80,param_2);
  FUN_8004a518(auStack_80,puVar1,local_28);
  puVar1 = puVar1 + local_28[0];
  FUN_8004a624(auStack_80,param_3);
  FUN_8004a518(auStack_80,puVar1,local_28);
  FUN_803379d0(*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x84),
               *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x88),auStack_70,
               puVar1 + (local_28[0] - (int)auStack_70),*(int *)(param_1 + 0xbc) + 0x14,
               *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x10),param_6,auStack_38,0xc);
  FUN_8004a7e0(auStack_80);
  return 0xc;
}


/* 0x8033862c */

undefined4 FUN_8033862c(int param_1,undefined4 param_2,int param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_a0 [120];
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined4 local_20 [2];

  if (param_3 == 0) {
    iVar3 = *(int *)(param_1 + 0x80);
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x58) + 200);
    iVar5 = *(int *)(param_1 + 0x58) + 0x10;
    iVar4 = *(int *)(param_1 + 0x58) + 8;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x8c);
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0x58) + 0xe0);
    iVar5 = *(int *)(param_1 + 0x58) + 0x3c;
    iVar4 = *(int *)(param_1 + 0x58) + 0x34;
  }
  local_20[0] = *(undefined4 *)(iVar3 + 8);
  local_27 = 3;
  local_26 = 1;
  local_28 = (undefined1)*puVar2;
  local_25 = (undefined1)((uint)puVar2[1] >> 8);
  local_24 = (undefined1)puVar2[1];
  FUN_8004e5b4(auStack_a0);
  FUN_8004e290(auStack_a0,iVar5,*(undefined4 *)(iVar3 + 8),iVar3,0);
  FUN_8004e508(auStack_a0,iVar4,8);
  FUN_8004e508(auStack_a0,&local_28,5);
  FUN_8004e508(auStack_a0,puVar2[4],puVar2[1]);
  FUN_8004e528(auStack_a0,param_2,local_20);
  FUN_8004e5f0(auStack_a0);
  iVar3 = 7;
  pcVar1 = (char *)(iVar4 + 7);
  do {
    *pcVar1 = *pcVar1 + '\x01';
    if (*pcVar1 != '\0') {
      return local_20[0];
    }
    iVar3 = iVar3 + -1;
    pcVar1 = pcVar1 + -1;
  } while (-1 < iVar3);
  return local_20[0];
}


/* 0x80338784 */

undefined4 FUN_80338784(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_90 [13];
  undefined1 auStack_83 [32];
  undefined1 auStack_63 [35];
  undefined1 auStack_40 [48];

  FUN_805e4eb0(auStack_90,s_master_secret_8083267c,0xd);
  FUN_805e4eb0(auStack_83,*(int *)(param_1 + 0x58) + 0x80,0x20);
  FUN_805e4eb0(auStack_63,*(int *)(param_1 + 0x58) + 0x60,0x20);
  FUN_803379d0(*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x84),
               *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x88),auStack_90,0x4d,param_3,param_4,
               *(int *)(param_1 + 0xbc) + 0x14,auStack_40,0x30);
  return 0x30;
}


/* 0x80338920 */

undefined4 FUN_80338920(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 0;
  if (param_1[2] != 0) {
    iVar2 = FUN_8033d3a0(param_1);
    if (iVar2 != 0) {
      FUN_8033cf8c(param_1[0x2f]);
      param_1[0x2f] = 0;
    }
    param_1[0x35] = 0;
    param_1[0x1a] = 0;
    param_1[0xc] = 0;
    uVar1 = 0;
    if (param_1[10] == 0) {
      param_1[1] = 0;
      uVar1 = 0x5000;
      if (param_1[9] != 0) {
        uVar1 = 0x6000;
      }
      param_1[0xd] = uVar1;
      *param_1 = *(undefined4 *)param_1[2];
      param_1[0x42] = *param_1;
      param_1[6] = 1;
      param_1[0xe] = 0xf0;
      if (param_1[0xf] != 0) {
        FUN_8003d0a0(param_1[0xf]);
        param_1[0xf] = 0;
      }
      FUN_8033b264(param_1);
      param_1[0x41] = 0;
      if (((param_1[7] == 0) && (param_1[0x2f] == 0)) && (param_1[2] != *(int *)param_1[0x37])) {
        (**(code **)(param_1[2] + 0xc))(param_1);
        param_1[2] = *(undefined4 *)param_1[0x37];
        iVar2 = (**(code **)(param_1[2] + 4))(param_1);
        uVar1 = 1;
        if (iVar2 == 0) {
          uVar1 = 0;
        }
      }
      else {
        (**(code **)(param_1[2] + 8))(param_1);
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


/* 0x80338a68 */

undefined4 FUN_80338a68(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  *param_1 = param_2;
  iVar1 = FUN_8033e330(*param_1,param_1 + 1,param_1 + 2,s_ALL__ADH__RC4__STRENGTH_808326e4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8006a3c4(iVar1);
    uVar2 = 1;
    if (iVar1 < 1) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80338abc */

int FUN_80338abc(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_1 == (int *)0x0) {
    return 0;
  }
  if (*param_1 == 0) {
    return 0;
  }
  iVar1 = FUN_80014db8(0x10c,s_ssl_lib_c_808326fc,0xf0);
  if (iVar1 == 0) {
    return 0;
  }
  FUN_805e5050(iVar1,0,0x10c);
  *(int *)(iVar1 + 0xf8) = param_1[0x27];
  *(int *)(iVar1 + 0xfc) = param_1[0x28];
  *(int *)(iVar1 + 0x100) = param_1[0x29];
  if (param_1[0x2a] == 0) {
    *(undefined4 *)(iVar1 + 0x94) = 0;
  }
  else {
    uVar2 = FUN_8033b8dc(param_1[0x2a]);
    *(undefined4 *)(iVar1 + 0x94) = uVar2;
    if (*(int *)(iVar1 + 0x94) == 0) goto LAB_80338c74;
  }
  *(int *)(iVar1 + 0x5c) = param_1[0x2b];
  *(int *)(iVar1 + 0x60) = param_1[0x2c];
  *(int *)(iVar1 + 100) = param_1[0x2d];
  *(int *)(iVar1 + 0xc4) = param_1[0x2e];
  *(int *)(iVar1 + 200) = param_1[0x2f];
  *(int *)(iVar1 + 0x98) = param_1[0x30];
  if (0x20 < *(uint *)(iVar1 + 0x98)) {
    FUN_80013894(s_ssl_lib_c_80832708,0x115,s_s_>sid_ctx_length_<__sizeof_s_>s_80832714);
  }
  FUN_805e4eb0(iVar1 + 0x9c,param_1 + 0x31,0x20);
  *(int *)(iVar1 + 0xcc) = param_1[0x39];
  *(int *)(iVar1 + 0xc0) = param_1[0x3a];
  *(int *)(iVar1 + 0x6c) = param_1[0x3b];
  *(int *)(iVar1 + 0x70) = param_1[0x3c];
  *(int *)(iVar1 + 0x2c) = param_1[0x3d];
  FUN_8001374c(param_1 + 0x18,1,0xc,s_ssl_lib_c_8083273c,0x11d);
  *(int **)(iVar1 + 0xdc) = param_1;
  *(undefined4 *)(iVar1 + 0xe4) = 0;
  *(int *)(iVar1 + 8) = *param_1;
  iVar3 = (**(code **)(*(int *)(iVar1 + 8) + 4))(iVar1);
  if (iVar3 != 0) {
    *(undefined4 *)(iVar1 + 0xf4) = 1;
    *(uint *)(iVar1 + 0x24) = (uint)(*(code **)(*param_1 + 0x10) != FUN_8033ae58);
    FUN_80338920(iVar1);
    FUN_8001459c(1,iVar1,iVar1 + 0xe8);
    return iVar1;
  }
LAB_80338c74:
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(iVar1 + 0x94) != 0) {
    FUN_8033bb44(*(undefined4 *)(iVar1 + 0x94));
  }
  if (*(int *)(iVar1 + 0xdc) != 0) {
    FUN_8033a5b4(*(undefined4 *)(iVar1 + 0xdc));
  }
  FUN_800150b8(iVar1);
  return 0;
}


/* 0x80338cd0 */

bool FUN_80338cd0(int param_1,undefined4 param_2,uint param_3)

{
  if (param_3 < 0x21) {
    *(uint *)(param_1 + 0xc0) = param_3;
    FUN_805e4eb0(param_1 + 0xc4);
  }
  return param_3 < 0x21;
}


/* 0x80338d08 */

bool FUN_80338d08(int param_1,undefined4 param_2,uint param_3)

{
  if (param_3 < 0x21) {
    *(uint *)(param_1 + 0x98) = param_3;
    FUN_805e4eb0(param_1 + 0x9c);
  }
  return param_3 < 0x21;
}


/* 0x80338d40 */

undefined4 FUN_80338d40(int param_1,undefined4 param_2)

{
  FUN_80013670(9,0xc,s_ssl_lib_c_80832748,0x15a);
  *(undefined4 *)(param_1 + 0xe8) = param_2;
  FUN_80013670(10,0xc,s_ssl_lib_c_80832754,0x15c);
  return 1;
}


/* 0x80338dac */

undefined4 FUN_80338dac(int param_1,undefined4 param_2)

{
  FUN_80013670(9,0x10,s_ssl_lib_c_80832760,0x162);
  *(undefined4 *)(param_1 + 0xc0) = param_2;
  FUN_80013670(10,0x10,s_ssl_lib_c_8083276c,0x164);
  return 1;
}


/* 0x80338e18 */

bool FUN_80338e18(int *param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  bool bVar2;
  int local_d8 [17];
  uint local_94;
  undefined1 auStack_90 [128];

  if (param_3 < 0x21) {
    local_d8[0] = *param_1;
    local_94 = param_3;
    FUN_805e4eb0(auStack_90,param_2,param_3);
    if (local_d8[0] == 2 && param_3 < 0x10) {
      FUN_805e5050(auStack_90 + param_3,0,0x10 - param_3);
      local_94 = 0x10;
    }
    FUN_80013670(5,0xc,s_ssl_lib_c_80832778,0x184);
    iVar1 = FUN_80052840(*(undefined4 *)(param_1[0x37] + 0x10),local_d8);
    FUN_80013670(6,0xc,s_ssl_lib_c_80832784,0x186);
    bVar2 = iVar1 != 0;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}


/* 0x80338ef4 */

void FUN_80338ef4(int param_1)

{
  FUN_80079168(param_1 + 0xec);
  return;
}


/* 0x80338f14 */

void FUN_80338f14(int param_1)

{
  FUN_80079168(param_1 + 0x6c);
  return;
}


/* 0x80338f34 */

void FUN_80338f34(int param_1)

{
  FUN_80070394(param_1 + 0xf0);
  return;
}


/* 0x80338f54 */

void FUN_80338f54(int param_1)

{
  FUN_80070394(param_1 + 0x70);
  return;
}


/* 0x80338f74 */

void FUN_80338f74(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 != 0) {
    iVar1 = FUN_8001374c(param_1 + 0xf4,0xffffffff,0x10,s_ssl_lib_c_80832790,0x1a5);
    if (iVar1 < 1) {
      FUN_80014674(1,param_1,param_1 + 0xe8);
      if (*(int *)(param_1 + 0x14) != 0) {
        if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) {
          uVar2 = FUN_80029404(*(undefined4 *)(param_1 + 0x10));
          *(undefined4 *)(param_1 + 0x10) = uVar2;
        }
        FUN_80028be0(*(undefined4 *)(param_1 + 0x14));
        *(undefined4 *)(param_1 + 0x14) = 0;
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_80029550(*(undefined4 *)(param_1 + 0xc));
      }
      if ((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x10) != *(int *)(param_1 + 0xc)))
      {
        FUN_80029550(*(undefined4 *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0x3c) != 0) {
        FUN_8003d0a0(*(undefined4 *)(param_1 + 0x3c));
      }
      if (*(int *)(param_1 + 0x74) != 0) {
        FUN_8006a37c(*(undefined4 *)(param_1 + 0x74));
      }
      if (*(int *)(param_1 + 0x78) != 0) {
        FUN_8006a37c(*(undefined4 *)(param_1 + 0x78));
      }
      if (*(int *)(param_1 + 0xbc) != 0) {
        FUN_8033d3a0(param_1);
        FUN_8033cf8c(*(undefined4 *)(param_1 + 0xbc));
      }
      FUN_8033b264(param_1);
      if (*(int *)(param_1 + 0x94) != 0) {
        FUN_8033bb44(*(undefined4 *)(param_1 + 0x94));
      }
      if (*(int *)(param_1 + 0xdc) != 0) {
        FUN_8033a5b4(*(undefined4 *)(param_1 + 0xdc));
      }
      if (*(int *)(param_1 + 0xf0) != 0) {
        FUN_8006a2f4(*(undefined4 *)(param_1 + 0xf0),FUN_80027554);
      }
      if (*(int *)(param_1 + 8) != 0) {
        (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1);
      }
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x80339130 */

void FUN_80339130(int param_1,int param_2,int param_3)

{
  if ((*(int *)(param_1 + 0x14) != 0) && (*(int *)(param_1 + 0x10) == *(int *)(param_1 + 0x14))) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(*(int *)(param_1 + 0x10) + 0x24);
    *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x24) = 0;
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (*(int *)(param_1 + 0xc) != param_2)) {
    FUN_80029550(*(undefined4 *)(param_1 + 0xc));
  }
  if (((*(int *)(param_1 + 0x10) != 0) && (*(int *)(param_1 + 0x10) != param_3)) &&
     (*(int *)(param_1 + 0xc) != *(int *)(param_1 + 0x10))) {
    FUN_80029550(*(undefined4 *)(param_1 + 0x10));
  }
  *(int *)(param_1 + 0xc) = param_2;
  *(int *)(param_1 + 0x10) = param_3;
  return;
}


/* 0x803391f8 */

undefined4 FUN_803391f8(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 0x80339204 */

undefined4 FUN_80339204(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


/* 0x80339210 */

void FUN_80339210(void)

{
  FUN_80339230();
  return;
}


/* 0x80339230 */

undefined4 FUN_80339230(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10 [2];

  local_10[0] = 0xffffffff;
  uVar1 = FUN_803391f8();
  iVar2 = FUN_800294e4(uVar1,0x100);
  if (iVar2 != 0) {
    FUN_80029194(iVar2,0x69,0,local_10);
  }
  return local_10[0];
}


/* 0x8033927c */

undefined4 FUN_8033927c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_10 [2];

  local_10[0] = 0xffffffff;
  uVar1 = FUN_80339204();
  iVar2 = FUN_800294e4(uVar1,0x100);
  if (iVar2 != 0) {
    FUN_80029194(iVar2,0x69,0,local_10);
  }
  return local_10[0];
}


/* 0x803392c8 */

bool FUN_803392c8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_8002bdb0();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 != 0) {
    FUN_80029140(iVar2,0x68,0,param_2);
    FUN_80339130(param_1,iVar2,iVar2);
  }
  return iVar2 != 0;
}


/* 0x8033934c */

undefined4 FUN_8033934c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((*(int *)(param_1 + 0xc) == 0) || (*(int *)**(undefined4 **)(param_1 + 0xc) != 0x505)) ||
     (iVar1 = FUN_80029194(*(undefined4 *)(param_1 + 0xc),0x69,0,0), iVar1 != param_2)) {
    uVar2 = FUN_8002bdb0();
    iVar1 = FUN_80028ab0(uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_80029140(iVar1,0x68,0,param_2);
    uVar2 = FUN_803391f8(param_1);
  }
  else {
    uVar2 = FUN_803391f8(param_1);
    iVar1 = FUN_803391f8(param_1);
  }
  FUN_80339130(param_1,uVar2,iVar1);
  return 1;
}


/* 0x8033943c */

undefined4 FUN_8033943c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (((*(int *)(param_1 + 0x10) == 0) || (*(int *)**(undefined4 **)(param_1 + 0x10) != 0x505)) ||
     (iVar1 = FUN_80029194(*(undefined4 *)(param_1 + 0x10),0x69,0,0), iVar1 != param_2)) {
    uVar2 = FUN_8002bdb0();
    iVar1 = FUN_80028ab0(uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_80029140(iVar1,0x68,0,param_2);
  }
  else {
    iVar1 = FUN_80339204(param_1);
  }
  uVar2 = FUN_80339204(param_1);
  FUN_80339130(param_1,iVar1,uVar2);
  return 1;
}


/* 0x8033951c */

uint FUN_8033951c(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x58) + 0x1f0);
    if (uVar1 < param_3) {
      param_3 = uVar1;
    }
    FUN_805e4eb0(param_2,*(int *)(param_1 + 0x58) + 0x1a8,param_3);
  }
  return uVar1;
}


/* 0x80339574 */

uint FUN_80339574(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  uVar1 = 0;
  if (*(int *)(param_1 + 0x58) != 0) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x58) + 0x23c);
    if (uVar1 < param_3) {
      param_3 = uVar1;
    }
    FUN_805e4eb0(param_2,*(int *)(param_1 + 0x58) + 500,param_3);
  }
  return uVar1;
}


/* 0x803395cc */

undefined4 FUN_803395cc(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc4);
}


/* 0x803395d8 */

undefined4 FUN_803395d8(int param_1)

{
  return *(undefined4 *)(param_1 + 200);
}


/* 0x803395e4 */

undefined4 FUN_803395e4(int param_1)

{
  return *(undefined4 *)(param_1 + 0xcc);
}


/* 0x80339614 */

void FUN_80339614(int param_1,undefined4 param_2,int param_3)

{
  *(undefined4 *)(param_1 + 0xc4) = param_2;
  if (param_3 != 0) {
    *(int *)(param_1 + 0xcc) = param_3;
  }
  return;
}


/* 0x80339628 */

void FUN_80339628(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 200) = param_2;
  return;
}


/* 0x80339634 */

void FUN_80339634(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x5c) = param_2;
  return;
}


/* 0x80339640 */

undefined4 FUN_80339640(int param_1)

{
  return *(undefined4 *)(param_1 + 0x5c);
}


/* 0x8033964c */

void FUN_8033964c(int param_1)

{
  (**(code **)(*(int *)(param_1 + 8) + 0x40))();
  return;
}


/* 0x80339674 */

int FUN_80339674(int param_1)

{
  int iVar1;

  if ((param_1 == 0) || (*(int *)(param_1 + 0xbc) == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 0x94);
  }
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_8001374c(iVar1 + 0x10,1,3,s_ssl_lib_c_8083279c,0x2cb);
  }
  return iVar1;
}


/* 0x80339718 */

void FUN_80339718(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_8033c580(param_2);
  FUN_8033d068(param_1,uVar1);
  if (*(int *)(param_1 + 8) != *(int *)(param_2 + 8)) {
    (**(code **)(*(int *)(param_1 + 8) + 0xc))(param_1);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 8);
    (**(code **)(*(int *)(param_1 + 8) + 4))(param_1);
  }
  iVar2 = *(int *)(param_1 + 0x94);
  if (*(int *)(param_2 + 0x94) == 0) {
    *(undefined4 *)(param_1 + 0x94) = 0;
  }
  else {
    FUN_8001374c(*(int *)(param_2 + 0x94) + 0x48,1,0xd,s_ssl_lib_c_808327a8,0x2f4);
    *(undefined4 *)(param_1 + 0x94) = *(undefined4 *)(param_2 + 0x94);
  }
  if (iVar2 != 0) {
    FUN_8033bb44(iVar2);
  }
  FUN_80338d08(param_1,param_2 + 0x9c,*(undefined4 *)(param_2 + 0x98));
  return;
}


/* 0x80339800 */

undefined4 FUN_80339800(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0xa8) != 0) {
      piVar2 = (int *)**(undefined4 **)(param_1 + 0xa8);
      uVar1 = 0;
      if ((*piVar2 != 0) && (uVar1 = 0, piVar2[1] != 0)) {
        uVar1 = FUN_8006c984(*piVar2,piVar2[1]);
      }
    }
  }
  return uVar1;
}


/* 0x80339864 */

undefined4 FUN_80339864(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (*(int *)(param_1 + 0x94) != 0) {
      piVar2 = (int *)**(undefined4 **)(param_1 + 0x94);
      uVar1 = 0;
      if ((*piVar2 != 0) && (uVar1 = 0, piVar2[1] != 0)) {
        uVar1 = FUN_8006c984(*piVar2,piVar2[1]);
      }
    }
  }
  return uVar1;
}


/* 0x803398c8 */

void FUN_803398c8(int param_1)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_8033addc();
  }
  (**(code **)(*(int *)(param_1 + 8) + 0x10))(param_1);
  return;
}


/* 0x80339910 */

void FUN_80339910(int param_1)

{
  if (*(int *)(param_1 + 0x20) == 0) {
    FUN_8033ae1c();
  }
  (**(code **)(*(int *)(param_1 + 8) + 0x14))(param_1);
  return;
}


/* 0x80339958 */

void FUN_80339958(int param_1)

{
  (**(code **)(*(int *)(param_1 + 8) + 0x50))();
  return;
}


/* 0x80339980 */

undefined4 FUN_80339980(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (*(int *)(param_1 + 0x20) != 0) {
    if ((*(uint *)(param_1 + 0x30) & 2) == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x18))();
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x803399d4 */

undefined4 FUN_803399d4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if ((*(int *)(param_1 + 0x20) != 0) && (uVar1 = 0, (*(uint *)(param_1 + 0x30) & 2) == 0)) {
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x1c))();
  }
  return uVar1;
}


/* 0x80339a18 */

undefined4 FUN_80339a18(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0xffffffff;
  if (*(int *)(param_1 + 0x20) != 0) {
    if ((*(uint *)(param_1 + 0x30) & 1) == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x20))();
    }
    else {
      *(undefined4 *)(param_1 + 0x18) = 1;
      uVar1 = 0xffffffff;
    }
  }
  return uVar1;
}


/* 0x80339a6c */

undefined4 FUN_80339a6c(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 0xffffffff;
  if ((*(int *)(param_1 + 0x20) != 0) && (uVar1 = 1, param_1 != 0)) {
    uVar2 = FUN_8033b560(param_1);
    uVar1 = 1;
    if ((uVar2 & 0x3000) == 0) {
      uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x24))(param_1);
    }
  }
  return uVar1;
}


/* 0x80339ac8 */

void FUN_80339ac8(int param_1)

{
  if (*(int *)(param_1 + 0x28) == 0) {
    *(undefined4 *)(param_1 + 0x28) = 1;
  }
  (**(code **)(*(int *)(param_1 + 8) + 0x28))();
  return;
}


/* 0x80339b0c */

undefined4 FUN_80339b0c(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  undefined4 uVar1;

  switch(param_2) {
  case 0xe:
    *(undefined4 *)(param_1 + 100) = param_4;
    uVar1 = 1;
    break;
  default:
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x30))();
    break;
  case 0x20:
    *(uint *)(param_1 + 0xf8) = *(uint *)(param_1 + 0xf8) | param_3;
    uVar1 = *(undefined4 *)(param_1 + 0xf8);
    break;
  case 0x21:
    *(uint *)(param_1 + 0xfc) = *(uint *)(param_1 + 0xfc) | param_3;
    uVar1 = *(undefined4 *)(param_1 + 0xfc);
    break;
  case 0x28:
    uVar1 = *(undefined4 *)(param_1 + 0x5c);
    break;
  case 0x29:
    uVar1 = *(undefined4 *)(param_1 + 0x5c);
    *(uint *)(param_1 + 0x5c) = param_3;
    break;
  case 0x32:
    uVar1 = *(undefined4 *)(param_1 + 0x100);
    break;
  case 0x33:
    uVar1 = *(undefined4 *)(param_1 + 0x100);
    *(uint *)(param_1 + 0x100) = param_3;
  }
  return uVar1;
}


/* 0x80339bcc */

undefined4 FUN_80339bcc(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if (param_2 == 0xd) {
    *(undefined4 *)(param_1 + 0x60) = param_3;
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x5c))();
  }
  return uVar1;
}


/* 0x80339c18 */

int FUN_80339c18(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;

  switch(param_2) {
  case 0xe:
    param_1[0x2d] = param_4;
    iVar1 = 1;
    break;
  default:
    iVar1 = (**(code **)(*param_1 + 0x34))();
    break;
  case 0x14:
    iVar1 = *(int *)(param_1[4] + 0x24);
    break;
  case 0x15:
    iVar1 = param_1[0xd];
    break;
  case 0x16:
    iVar1 = param_1[0xf];
    break;
  case 0x17:
    iVar1 = param_1[0xe];
    break;
  case 0x18:
    iVar1 = param_1[0x10];
    break;
  case 0x19:
    iVar1 = param_1[0x12];
    break;
  case 0x1a:
    iVar1 = param_1[0x11];
    break;
  case 0x1b:
    iVar1 = param_1[0x16];
    break;
  case 0x1c:
    iVar1 = param_1[0x17];
    break;
  case 0x1d:
    iVar1 = param_1[0x13];
    break;
  case 0x1e:
    iVar1 = param_1[0x14];
    break;
  case 0x1f:
    iVar1 = param_1[0x15];
    break;
  case 0x20:
    param_1[0x27] = param_1[0x27] | param_3;
    iVar1 = param_1[0x27];
    break;
  case 0x21:
    param_1[0x28] = param_1[0x28] | param_3;
    iVar1 = param_1[0x28];
    break;
  case 0x28:
    iVar1 = param_1[0x2b];
    break;
  case 0x29:
    iVar1 = param_1[0x2b];
    param_1[0x2b] = param_3;
    break;
  case 0x2a:
    iVar1 = param_1[5];
    param_1[5] = param_3;
    break;
  case 0x2b:
    iVar1 = param_1[5];
    break;
  case 0x2c:
    iVar1 = param_1[8];
    param_1[8] = param_3;
    break;
  case 0x2d:
    iVar1 = param_1[8];
    break;
  case 0x32:
    iVar1 = param_1[0x29];
    break;
  case 0x33:
    iVar1 = param_1[0x29];
    param_1[0x29] = param_3;
  }
  return iVar1;
}


/* 0x80339da4 */

undefined4 FUN_80339da4(int *param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_2 == 0xd) {
    param_1[0x2c] = param_3;
    uVar1 = 1;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x60))();
  }
  return uVar1;
}


/* 0x80339e44 */

undefined4 FUN_80339e44(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x74) == 0) {
      uVar1 = 0;
      if (*(int *)(param_1 + 0xdc) != 0) {
        uVar1 = 0;
        if (*(int *)(*(int *)(param_1 + 0xdc) + 4) != 0) {
          uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 4);
        }
      }
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x74);
    }
  }
  return uVar1;
}


/* 0x80339e8c */

undefined4 FUN_80339e8c(int param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x78) == 0) {
      uVar1 = 0;
      if (*(int *)(param_1 + 0xdc) != 0) {
        uVar1 = 0;
        if (*(int *)(*(int *)(param_1 + 0xdc) + 8) != 0) {
          uVar1 = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 8);
        }
      }
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x78);
    }
  }
  return uVar1;
}


/* 0x80339ed4 */

undefined4 FUN_80339ed4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar1 = FUN_80339e44();
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_8006a3c4(iVar1);
    if (param_2 < iVar2) {
      iVar1 = FUN_8006a3d8(iVar1,param_2);
      if (iVar1 == 0) {
        return 0;
      }
      return *(undefined4 *)(iVar1 + 4);
    }
  }
  return 0;
}


/* 0x80339f4c */

bool FUN_80339f4c(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8033e330(*param_1,param_1 + 1,param_1 + 2,param_2);
  return iVar1 != 0;
}


/* 0x80339f7c */

bool FUN_80339f7c(int param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8033e330(**(undefined4 **)(param_1 + 0xdc),param_1 + 0x74,param_1 + 0x78,param_2);
  return iVar1 != 0;
}


/* 0x80339fb0 */

char * FUN_80339fb0(int param_1,char *param_2,int param_3)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;

  if (*(int *)(param_1 + 0xbc) != 0) {
    if ((*(int *)(*(int *)(param_1 + 0xbc) + 0xb4) != 0) && (1 < param_3)) {
      uVar6 = *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0xb4);
      iVar5 = 0;
      pcVar4 = param_2;
      do {
        iVar2 = FUN_8006a3c4(uVar6);
        if (iVar2 <= iVar5) {
          pcVar4[-1] = '\0';
          return param_2;
        }
        iVar2 = FUN_8006a3d8(uVar6,iVar5);
        pcVar3 = *(char **)(iVar2 + 4);
        param_3 = param_3 + -1;
        cVar1 = *pcVar3;
        while (cVar1 != '\0') {
          param_3 = param_3 + -1;
          if (param_3 == -1) {
            *pcVar4 = '\0';
            return param_2;
          }
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
          *pcVar4 = cVar1;
          pcVar4 = pcVar4 + 1;
          cVar1 = *pcVar3;
        }
        *pcVar4 = ':';
        pcVar4 = pcVar4 + 1;
        iVar5 = iVar5 + 1;
      } while( true );
    }
  }
  return (char *)0x0;
}


/* 0x8033a0ac */

int FUN_8033a0ac(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_3;
    for (iVar4 = 0; iVar2 = FUN_8006a3c4(param_2), iVar4 < iVar2; iVar4 = iVar4 + 1) {
      uVar3 = FUN_8006a3d8(param_2,iVar4);
      iVar2 = (**(code **)(*(int *)(param_1 + 8) + 0x3c))(uVar3,iVar1);
      iVar1 = iVar1 + iVar2;
    }
    iVar1 = iVar1 - param_3;
  }
  return iVar1;
}


/* 0x8033a14c */

int FUN_8033a14c(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x3c))(0,0);
  if (iVar1 == 0) {
    trap(0x1c00);
  }
  if ((iVar1 == -1) && (param_3 == -0x80000000)) {
    trap(0x1800);
  }
  iVar2 = 0;
  if (param_3 % iVar1 == 0) {
    if ((param_4 == (int *)0x0) || (*param_4 == 0)) {
      iVar2 = FUN_80069dcc();
    }
    else {
      iVar2 = *param_4;
      FUN_8006a2a8(iVar2);
    }
    iVar4 = 0;
    if (0 < param_3) {
      do {
        iVar3 = (**(code **)(*(int *)(param_1 + 8) + 0x38))(param_2);
        if ((iVar3 != 0) && (iVar3 = FUN_8006a1e8(iVar2,iVar3), iVar3 == 0)) {
          if ((param_4 == (int *)0x0) || (*param_4 == 0)) {
            FUN_8006a37c(iVar2);
            return 0;
          }
          return 0;
        }
        iVar4 = iVar4 + iVar1;
        param_2 = param_2 + iVar1;
      } while (iVar4 < param_3);
    }
    if (param_4 != (int *)0x0) {
      *param_4 = iVar2;
    }
  }
  return iVar2;
}


/* 0x8033a2a8 */

undefined4 FUN_8033a2a8(int param_1)

{
  return CONCAT13(*(undefined1 *)(param_1 + 0x4b),
                  CONCAT12(*(undefined1 *)(param_1 + 0x4a),
                           CONCAT11(*(undefined1 *)(param_1 + 0x49),*(undefined1 *)(param_1 + 0x48))
                          ));
}


/* 0x8033a2d4 */

undefined4 FUN_8033a2d4(int *param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = 1;
  if ((*param_1 == *param_2) && (uVar1 = 1, param_1[0x11] == param_2[0x11])) {
    uVar1 = FUN_805e4e60(param_1 + 0x12,param_2 + 0x12,param_1[0x11]);
  }
  return uVar1;
}


/* 0x8033a31c */

void FUN_8033a31c(void)

{
  FUN_8033a2a8();
  return;
}


/* 0x8033a33c */

void FUN_8033a33c(void)

{
  FUN_8033a2d4();
  return;
}


/* 0x8033a35c */

int * FUN_8033a35c(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)0x0;
  if (param_1 != 0) {
    iVar1 = FUN_8033b7e0();
    if (-1 < iVar1) {
      piVar2 = (int *)FUN_80014db8(0xf8,s_ssl_lib_c_808327b4,0x515);
      if (piVar2 == (int *)0x0) {
        return (int *)0x0;
      }
      FUN_805e5050(piVar2,0,0xf8);
      *piVar2 = param_1;
      piVar2[3] = 0;
      piVar2[8] = 2;
      piVar2[5] = 0x5000;
      piVar2[6] = 0;
      piVar2[7] = 0;
      iVar1 = (**(code **)(param_1 + 0x50))();
      piVar2[9] = iVar1;
      piVar2[10] = 0;
      piVar2[0xb] = 0;
      piVar2[0xc] = 0;
      piVar2[0x3a] = 0;
      FUN_805e5050(piVar2 + 0xd,0,0x2c);
      piVar2[0x18] = 1;
      piVar2[0x3d] = 0;
      piVar2[0x25] = 0;
      piVar2[0x19] = 0;
      piVar2[0x1a] = 0;
      piVar2[0x29] = 0x19000;
      piVar2[0x2b] = 0;
      piVar2[0x2c] = 0;
      piVar2[0x2d] = 0;
      piVar2[0x2e] = 0;
      piVar2[0x2f] = -1;
      piVar2[0x30] = 0;
      piVar2[0x39] = 0;
      iVar1 = FUN_8033b870();
      piVar2[0x2a] = iVar1;
      if (piVar2[0x2a] != 0) {
        piVar2[0x1b] = 0;
        piVar2[0x1c] = 0;
        piVar2[0x1d] = 0;
        iVar1 = FUN_80052440(FUN_8033a31c,FUN_8033a33c);
        piVar2[4] = iVar1;
        if (piVar2[4] != 0) {
          iVar1 = FUN_80070b74();
          piVar2[3] = iVar1;
          if (((piVar2[3] != 0) &&
              (FUN_8033e330(*piVar2,piVar2 + 1,piVar2 + 2,s_ALL__ADH__RC4__STRENGTH_808327c0),
              piVar2[1] != 0)) && (iVar1 = FUN_8006a3c4(piVar2[1]), 0 < iVar1)) {
            iVar1 = FUN_8004aa18(s_ssl2_md5_808327d8);
            piVar2[0x20] = iVar1;
            if (piVar2[0x20] != 0) {
              iVar1 = FUN_8004aa18(s_ssl3_md5_808327e4);
              piVar2[0x21] = iVar1;
              if (piVar2[0x21] != 0) {
                iVar1 = FUN_8004aa18(s_ssl3_sha1_808327f0);
                piVar2[0x22] = iVar1;
                if (piVar2[0x22] != 0) {
                  iVar1 = FUN_80069dcc();
                  piVar2[0x26] = iVar1;
                  if (piVar2[0x26] != 0) {
                    FUN_8001459c(2,piVar2,piVar2 + 0x1e);
                    piVar2[0x23] = 0;
                    iVar1 = FUN_8033ed80();
                    piVar2[0x24] = iVar1;
                    return piVar2;
                  }
                }
              }
            }
          }
        }
      }
    }
    if (piVar2 == (int *)0x0) {
      return (int *)0x0;
    }
    FUN_8033a5b4(piVar2);
  }
  return (int *)0x0;
}


/* 0x8033a5b4 */

void FUN_8033a5b4(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_8001374c(param_1 + 0x60,0xffffffff,0xc,s_ssl_lib_c_808327fc,0x585);
    if (iVar1 < 1) {
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_8033d30c(param_1,0);
      }
      FUN_80014674(2,param_1,param_1 + 0x78);
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_80052580(*(undefined4 *)(param_1 + 0x10));
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_80070c9c(*(undefined4 *)(param_1 + 0xc));
      }
      if (*(int *)(param_1 + 4) != 0) {
        FUN_8006a37c(*(undefined4 *)(param_1 + 4));
      }
      if (*(int *)(param_1 + 8) != 0) {
        FUN_8006a37c(*(undefined4 *)(param_1 + 8));
      }
      if (*(int *)(param_1 + 0xa8) != 0) {
        FUN_8033bb44(*(undefined4 *)(param_1 + 0xa8));
      }
      if (*(int *)(param_1 + 0x98) != 0) {
        FUN_8006a2f4(*(undefined4 *)(param_1 + 0x98),FUN_80027554);
      }
      if (*(int *)(param_1 + 0x8c) != 0) {
        FUN_8006a2f4(*(undefined4 *)(param_1 + 0x8c),FUN_80028188);
      }
      *(undefined4 *)(param_1 + 0x90) = 0;
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x8033a730 */

void FUN_8033a730(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;

  if (param_1 != 0) {
    iVar16 = 0x400;
    if ((*(uint *)(param_2 + 0x10) & 8) != 0) {
      iVar16 = 0x200;
    }
    bVar9 = false;
    if ((*(int *)(param_1 + 0x10) != 0) || (*(int *)(param_1 + 0x14) != 0)) {
      bVar9 = true;
    }
    bVar11 = false;
    if ((*(int *)(param_1 + 0x14) != 0) ||
       ((bVar9 && (iVar13 = FUN_800603f4(*(undefined4 *)(param_1 + 0x10)), iVar13 << 3 <= iVar16))))
    {
      bVar11 = true;
    }
    bVar10 = false;
    if ((*(int *)(param_1 + 0x18) != 0) || (*(int *)(param_1 + 0x1c) != 0)) {
      bVar10 = true;
    }
    bVar12 = false;
    if ((*(int *)(param_1 + 0x1c) != 0) ||
       ((bVar10 && (iVar13 = FUN_8003fdb0(*(undefined4 *)(param_1 + 0x18)), iVar13 << 3 <= iVar16)))
       ) {
      bVar12 = true;
    }
    bVar4 = false;
    if (*(int *)(param_1 + 0x20) != 0) {
      bVar4 = *(int *)(param_1 + 0x24) != 0;
    }
    bVar1 = false;
    if (bVar4) {
      iVar13 = FUN_8004ae08(*(undefined4 *)(param_1 + 0x24));
      bVar1 = iVar13 << 3 <= iVar16;
    }
    bVar5 = false;
    if (*(int *)(param_1 + 0x28) != 0) {
      bVar5 = *(int *)(param_1 + 0x2c) != 0;
    }
    bVar6 = false;
    if (*(int *)(param_1 + 0x30) != 0) {
      bVar6 = *(int *)(param_1 + 0x34) != 0;
    }
    bVar7 = false;
    if (*(int *)(param_1 + 0x38) != 0) {
      bVar7 = *(int *)(param_1 + 0x3c) != 0;
    }
    bVar2 = false;
    if (bVar7) {
      iVar13 = FUN_8004ae08(*(undefined4 *)(param_1 + 0x3c));
      bVar2 = iVar13 << 3 <= iVar16;
    }
    bVar8 = false;
    if (*(int *)(param_1 + 0x40) != 0) {
      bVar8 = *(int *)(param_1 + 0x44) != 0;
    }
    bVar3 = false;
    if (bVar8) {
      iVar13 = FUN_8004ae08(*(undefined4 *)(param_1 + 0x44));
      bVar3 = iVar13 << 3 <= iVar16;
    }
    uVar15 = 0;
    uVar14 = 0;
    if ((bVar4) || ((bool)(bVar9 & bVar5))) {
      uVar15 = 1;
    }
    if (bVar1) {
      uVar14 = 1;
    }
    else if ((bVar11) && ((bool)(bVar5 | bVar4))) {
      uVar14 = 1;
    }
    if (bVar12) {
      uVar14 = uVar14 | 0x10;
    }
    if (bVar10) {
      uVar15 = uVar15 | 0x10;
    }
    if (bVar7) {
      uVar15 = uVar15 | 2;
    }
    if (bVar2) {
      uVar14 = uVar14 | 2;
    }
    if (bVar8) {
      uVar15 = uVar15 | 4;
    }
    if (bVar3) {
      uVar14 = uVar14 | 4;
    }
    if ((bool)(bVar4 | bVar5)) {
      uVar15 = uVar15 | 0x40;
      uVar14 = uVar14 | 0x40;
    }
    if (bVar6) {
      uVar14 = uVar14 | 0x80;
      uVar15 = uVar15 | 0x280;
    }
    else {
      uVar15 = uVar15 | 0x200;
    }
    *(uint *)(param_1 + 8) = uVar15;
    *(uint *)(param_1 + 0xc) = uVar14 | 0x200;
    *(undefined4 *)(param_1 + 4) = 1;
  }
  return;
}


/* 0x8033a9e4 */

undefined4 FUN_8033a9e4(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x94);
  FUN_8033a730(iVar4,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x248));
  uVar3 = *(uint *)(*(int *)(*(int *)(param_1 + 0x58) + 0x248) + 0xc);
  uVar1 = 3;
  if ((((uVar3 & 2) == 0) && (uVar1 = 4, (uVar3 & 4) == 0)) && (uVar1 = 2, (uVar3 & 0x80) == 0)) {
    if ((uVar3 & 0x40) == 0) {
      return 0;
    }
    uVar1 = (uint)(*(int *)(iVar4 + 0x20) == 0);
  }
  iVar4 = iVar4 + uVar1 * 8;
  uVar2 = 0;
  if (*(int *)(iVar4 + 0x20) != 0) {
    uVar2 = *(undefined4 *)(iVar4 + 0x20);
  }
  return uVar2;
}


/* 0x8033aaa0 */

undefined4 FUN_8033aaa0(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x94);
  if (((*(uint *)(param_2 + 0xc) & 0x80) == 0) || (*(int *)(iVar2 + 0x34) == 0)) {
    uVar1 = 0;
    if ((*(uint *)(param_2 + 0xc) & 0x40) != 0) {
      if (*(int *)(iVar2 + 0x2c) == 0) {
        uVar1 = 0;
        if (*(int *)(iVar2 + 0x24) != 0) {
          uVar1 = *(undefined4 *)(iVar2 + 0x24);
        }
      }
      else {
        uVar1 = *(undefined4 *)(iVar2 + 0x2c);
      }
    }
  }
  else {
    uVar1 = *(undefined4 *)(iVar2 + 0x34);
  }
  return uVar1;
}


/* 0x8033ab04 */

void FUN_8033ab04(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  if (*(int *)(*(int *)(param_1 + 0xbc) + 0x44) != 0) {
    uVar3 = *(uint *)(*(int *)(param_1 + 0xdc) + 0x20);
    if (((((uVar3 & param_2) != 0) && (*(int *)(param_1 + 0x68) == 0)) &&
        (((uVar3 & 0x200) != 0 ||
         (iVar1 = FUN_8033ccd8(*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xbc)),
         iVar1 != 0)))) && (*(int *)(*(int *)(param_1 + 0xdc) + 0x28) != 0)) {
      FUN_8001374c(*(int *)(param_1 + 0xbc) + 0x9c,1,0xe,s_ssl_lib_c_80832808,0x68c);
      iVar1 = (**(code **)(*(int *)(param_1 + 0xdc) + 0x28))
                        (param_1,*(undefined4 *)(param_1 + 0xbc));
      if (iVar1 == 0) {
        FUN_8033cf8c(*(undefined4 *)(param_1 + 0xbc));
      }
    }
    if (((uVar3 & 0x80) == 0) && ((uVar3 & param_2) == param_2)) {
      if ((param_2 & 1) == 0) {
        uVar3 = *(uint *)(*(int *)(param_1 + 0xdc) + 0x48);
      }
      else {
        uVar3 = *(uint *)(*(int *)(param_1 + 0xdc) + 0x3c);
      }
      if ((uVar3 & 0xff) == 0xff) {
        uVar2 = FUN_805e6fe0(0);
        FUN_8033d30c(*(undefined4 *)(param_1 + 0xdc),uVar2);
      }
    }
  }
  return;
}


/* 0x8033ac5c */

undefined4 FUN_8033ac5c(int param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;

  uVar3 = 0xffffffff;
  uVar2 = 1;
  if (*(int **)(param_1 + 8) != param_2) {
    if (*(int *)(param_1 + 0x20) != 0) {
      uVar3 = (uint)(*(int *)(param_1 + 0x20) == *(int *)(*(int *)(param_1 + 8) + 0x14));
    }
    if (**(int **)(param_1 + 8) == *param_2) {
      *(int **)(param_1 + 8) = param_2;
    }
    else {
      (*(code *)(*(int **)(param_1 + 8))[3])(param_1);
      *(int **)(param_1 + 8) = param_2;
      uVar2 = (**(code **)(*(int *)(param_1 + 8) + 4))(param_1);
    }
    if (uVar3 == 1) {
      iVar1 = param_2[5];
    }
    else {
      if (uVar3 != 0) {
        return uVar2;
      }
      iVar1 = param_2[4];
    }
    *(int *)(param_1 + 0x20) = iVar1;
  }
  return uVar2;
}


/* 0x8033ad34 */

bool FUN_8033ad34(undefined4 param_1,int param_2)

{
  return param_2 < 1;
}


/* 0x8033ad50 */

undefined4 FUN_8033ad50(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  if (*(int *)(param_1 + 0x20) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    (**(code **)(*(int *)(param_1 + 8) + 0x2c))(param_1);
    uVar2 = FUN_8033b560(param_1);
    if (((uVar2 & 0x3000) == 0) && (uVar2 = FUN_8033b560(param_1), (uVar2 & 0x4000) == 0)) {
      return 1;
    }
    uVar1 = (**(code **)(param_1 + 0x20))(param_1);
  }
  return uVar1;
}


/* 0x8033addc */

void FUN_8033addc(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x6000;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
  FUN_8033b264();
  return;
}


/* 0x8033ae1c */

void FUN_8033ae1c(int param_1)

{
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0x5000;
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(*(int *)(param_1 + 8) + 0x14);
  FUN_8033b264();
  return;
}


/* 0x8033ae58 */

undefined4 FUN_8033ae58(void)

{
  return 0;
}


/* 0x8033aed0 */

undefined4 * FUN_8033aed0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;

  uVar1 = FUN_8033b4f4();
  puVar2 = (undefined4 *)FUN_80338abc(uVar1);
  if (puVar2 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  *puVar2 = *param_1;
  puVar2[1] = param_1[1];
  puVar2[2] = param_1[2];
  if (param_1[0x2f] == 0) {
    (**(code **)(puVar2[2] + 0xc))(puVar2);
    puVar2[2] = param_1[2];
    (**(code **)(puVar2[2] + 4))(puVar2);
    if (param_1[0x25] != 0) {
      if (puVar2[0x25] != 0) {
        FUN_8033bb44(puVar2[0x25]);
      }
      uVar1 = FUN_8033b8dc(param_1[0x25]);
      puVar2[0x25] = uVar1;
      if (puVar2[0x25] == 0) goto LAB_8033b22c;
    }
    FUN_80338d08(puVar2,param_1 + 0x27,param_1[0x26]);
  }
  else {
    FUN_80339718(puVar2,param_1);
  }
  puVar2[0x3e] = param_1[0x3e];
  puVar2[0x3f] = param_1[0x3f];
  uVar1 = FUN_80339b0c(param_1,0x32,0,0);
  FUN_80339b0c(puVar2,0x33,uVar1,0);
  uVar1 = FUN_80339640(param_1);
  FUN_80339634(puVar2,uVar1);
  puVar2[0x18] = param_1[0x18];
  puVar2[0x19] = param_1[0x19];
  uVar1 = FUN_803395cc(param_1);
  uVar3 = FUN_803395e4(param_1);
  FUN_80339614(puVar2,uVar1,uVar3);
  uVar1 = FUN_803395d8(param_1);
  FUN_80339628(puVar2,uVar1);
  puVar2[0x30] = param_1[0x30];
  uVar1 = FUN_8033b554(param_1);
  FUN_8033b548(puVar2,uVar1);
  puVar2[0x38] = param_1[0x38];
  iVar4 = FUN_80014608(1,puVar2 + 0x3a,param_1 + 0x3a);
  if ((iVar4 != 0) &&
     ((param_1[3] == 0 || (iVar4 = FUN_80029194(param_1[3],0xc,0,puVar2 + 3), iVar4 != 0)))) {
    if (param_1[4] != 0) {
      if (param_1[4] == param_1[3]) {
        puVar2[4] = puVar2[3];
      }
      else {
        iVar4 = FUN_80029194(param_1[4],0xc,0,puVar2 + 4);
        if (iVar4 == 0) goto LAB_8033b22c;
      }
    }
    puVar2[6] = param_1[6];
    puVar2[7] = param_1[7];
    puVar2[8] = param_1[8];
    puVar2[9] = param_1[9];
    puVar2[10] = param_1[10];
    puVar2[0xb] = param_1[0xb];
    puVar2[0xc] = param_1[0xc];
    puVar2[0xd] = param_1[0xd];
    puVar2[0xe] = param_1[0xe];
    puVar2[0x11] = 0;
    puVar2[0x1a] = param_1[0x1a];
    puVar2[0x1b] = param_1[0x1b];
    puVar2[0x1c] = param_1[0x1c];
    if (param_1[0x1d] != 0) {
      uVar1 = FUN_80069d0c(param_1[0x1d]);
      puVar2[0x1d] = uVar1;
      if (puVar2[0x1d] == 0) goto LAB_8033b22c;
    }
    if (param_1[0x1e] != 0) {
      uVar1 = FUN_80069d0c(param_1[0x1e]);
      puVar2[0x1e] = uVar1;
      if (puVar2[0x1e] == 0) goto LAB_8033b22c;
    }
    if (param_1[0x3c] == 0) {
      return puVar2;
    }
    iVar4 = FUN_80069d0c(param_1[0x3c]);
    if (iVar4 != 0) {
      puVar2[0x3c] = iVar4;
      iVar6 = 0;
      do {
        iVar5 = FUN_8006a3c4(iVar4);
        if (iVar5 <= iVar6) {
          return puVar2;
        }
        uVar1 = FUN_8006a3d8(iVar4,iVar6);
        uVar3 = FUN_8002757c(uVar1);
        iVar5 = FUN_8006a400(iVar4,iVar6,uVar3);
        iVar6 = iVar6 + 1;
      } while (iVar5 != 0);
      FUN_80027554(uVar1);
    }
  }
LAB_8033b22c:
  if (puVar2 != (undefined4 *)0x0) {
    FUN_80338f74(puVar2);
  }
  return (undefined4 *)0x0;
}


/* 0x8033b264 */

void FUN_8033b264(int param_1)

{
  if (*(int *)(param_1 + 0x7c) != 0) {
    FUN_8004bf20(*(undefined4 *)(param_1 + 0x7c));
    FUN_800150b8(*(undefined4 *)(param_1 + 0x7c));
    *(undefined4 *)(param_1 + 0x7c) = 0;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    FUN_8004bf20(*(undefined4 *)(param_1 + 0x88));
    FUN_800150b8(*(undefined4 *)(param_1 + 0x88));
    *(undefined4 *)(param_1 + 0x88) = 0;
  }
  return;
}


/* 0x8033b340 */

undefined4 FUN_8033b340(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (*(int *)(param_1 + 0x14) == 0) {
    uVar1 = FUN_8002b220();
    iVar2 = FUN_80028ab0(uVar1);
    if (iVar2 == 0) {
      return 0;
    }
    *(int *)(param_1 + 0x14) = iVar2;
  }
  else {
    iVar2 = *(int *)(param_1 + 0x14);
    if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) {
      uVar1 = FUN_80029404(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = uVar1;
    }
  }
  FUN_80029194(iVar2,1,0,0);
  iVar3 = FUN_80029140(iVar2,0x75,1,0);
  uVar1 = 0;
  if (iVar3 != 0) {
    if (param_2 == 0) {
      if (*(int *)(param_1 + 0x10) != iVar2) {
        return 1;
      }
      uVar1 = FUN_80029404(iVar2);
    }
    else {
      if (*(int *)(param_1 + 0x10) == iVar2) {
        return 1;
      }
      uVar1 = FUN_80029394(iVar2,*(undefined4 *)(param_1 + 0x10));
    }
    *(undefined4 *)(param_1 + 0x10) = uVar1;
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8033b440 */

void FUN_8033b440(int param_1)

{
  undefined4 uVar1;

  if (*(int *)(param_1 + 0x14) != 0) {
    if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x10)) {
      uVar1 = FUN_80029404(*(undefined4 *)(param_1 + 0x10));
      *(undefined4 *)(param_1 + 0x10) = uVar1;
    }
    FUN_80028be0(*(undefined4 *)(param_1 + 0x14));
    *(undefined4 *)(param_1 + 0x14) = 0;
  }
  return;
}


/* 0x8033b4f4 */

undefined4 FUN_8033b4f4(int param_1)

{
  return *(undefined4 *)(param_1 + 0xdc);
}


/* 0x8033b500 */

void FUN_8033b500(int param_1)

{
  FUN_80072700(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8033b524 */

void FUN_8033b524(int param_1)

{
  FUN_8007278c(*(undefined4 *)(param_1 + 0xc));
  return;
}


/* 0x8033b548 */

void FUN_8033b548(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xd0) = param_2;
  return;
}


/* 0x8033b554 */

undefined4 FUN_8033b554(int param_1)

{
  return *(undefined4 *)(param_1 + 0xd0);
}


/* 0x8033b560 */

undefined4 FUN_8033b560(int param_1)

{
  return *(undefined4 *)(param_1 + 0x34);
}


/* 0x8033b584 */

void FUN_8033b584(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80014500(1,param_1,param_2,param_3,param_4,param_5);
  return;
}


/* 0x8033b5c8 */

void FUN_8033b5c8(int param_1)

{
  FUN_800146e0(param_1 + 0xe8);
  return;
}


/* 0x8033b5e8 */

void FUN_8033b5e8(int param_1)

{
  FUN_8001479c(param_1 + 0xe8);
  return;
}


/* 0x8033b608 */

void FUN_8033b608(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80014500(2,param_1,param_2,param_3,param_4,param_5);
  return;
}


/* 0x8033b64c */

void FUN_8033b64c(int param_1)

{
  FUN_800146e0(param_1 + 0x78);
  return;
}


/* 0x8033b66c */

void FUN_8033b66c(int param_1)

{
  FUN_8001479c(param_1 + 0x78);
  return;
}


/* 0x8033b6a0 */

void FUN_8033b6a0(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0xc) != 0) {
    FUN_80070c9c(*(undefined4 *)(param_1 + 0xc));
  }
  *(undefined4 *)(param_1 + 0xc) = param_2;
  return;
}


/* 0x8033b6f4 */

void FUN_8033b6f4(undefined4 param_1,undefined4 param_2)

{
  FUN_80339da4(param_1,4,param_2);
  return;
}


/* 0x8033b718 */

void FUN_8033b718(undefined4 param_1,undefined4 param_2)

{
  FUN_80339bcc(param_1,4,param_2);
  return;
}


/* 0x8033b73c */

void FUN_8033b73c(undefined4 param_1,undefined4 param_2)

{
  FUN_80339da4(param_1,5,param_2);
  return;
}


/* 0x8033b760 */

void FUN_8033b760(undefined4 param_1,undefined4 param_2)

{
  FUN_80339bcc(param_1,5,param_2);
  return;
}


/* 0x8033b784 */

void FUN_8033b784(undefined4 param_1,undefined4 param_2)

{
  FUN_80339da4(param_1,0xd,param_2);
  return;
}


/* 0x8033b7a8 */

void FUN_8033b7a8(undefined4 param_1,undefined4 param_2)

{
  FUN_80339bcc(param_1,0xd,param_2);
  return;
}


/* 0x8033b7e0 */

int FUN_8033b7e0(void)

{
  if (DAT_80832840 < 0) {
    FUN_80013670(9,0xc,s_ssl_cert_c_80832844,0x8d);
    if (DAT_80832840 < 0) {
      DAT_80832840 = FUN_8006f544(0,s_SSL_for_verify_callback_80832850,0,0,0);
    }
    FUN_80013670(10,0xc,s_ssl_cert_c_80832868,0x95);
  }
  return DAT_80832840;
}


/* 0x8033b870 */

int * FUN_8033b870(void)

{
  int *piVar1;

  piVar1 = (int *)FUN_80014db8(0x4c,s_ssl_cert_c_80832874,0x9e);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    FUN_805e5050(piVar1,0,0x4c);
    *piVar1 = (int)(piVar1 + 8);
    piVar1[0x12] = 1;
  }
  return piVar1;
}


/* 0x8033b8dc */

int * FUN_8033b8dc(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;

  piVar1 = (int *)FUN_80014db8(0x4c,s_ssl_cert_c_80832880,0xb1);
  if (piVar1 == (int *)0x0) {
LAB_8033bb20:
    piVar1 = (int *)0x0;
  }
  else {
    FUN_805e5050(piVar1,0,0x4c);
    *piVar1 = (int)piVar1 + (*param_1 - (int)param_1);
    piVar1[1] = param_1[1];
    piVar1[2] = param_1[2];
    piVar1[3] = param_1[3];
    if (param_1[4] != 0) {
      FUN_80060334(param_1[4]);
      piVar1[4] = param_1[4];
    }
    piVar1[5] = param_1[5];
    if (param_1[6] != 0) {
      iVar2 = FUN_800182d0(FUN_8003f34c,FUN_8003f324,param_1[6]);
      piVar1[6] = iVar2;
      if (piVar1[6] == 0) {
LAB_8033bab0:
        if (piVar1[4] != 0) {
          FUN_800601c0(piVar1[4]);
        }
        if (piVar1[6] != 0) {
          FUN_8003fbac(piVar1[6]);
        }
        iVar2 = 0;
        do {
          if (piVar1[8] != 0) {
            FUN_80028188(piVar1[8]);
          }
          if (piVar1[9] != 0) {
            FUN_8004b3d8(piVar1[9]);
          }
          iVar2 = iVar2 + 1;
          piVar1 = piVar1 + 2;
        } while (iVar2 < 5);
        goto LAB_8033bb20;
      }
      if (*(int *)(param_1[6] + 0x18) != 0) {
        iVar2 = FUN_800367f0(*(undefined4 *)(param_1[6] + 0x18));
        if (iVar2 == 0) goto LAB_8033bab0;
        *(int *)(piVar1[6] + 0x18) = iVar2;
      }
      if (*(int *)(param_1[6] + 0x14) != 0) {
        iVar2 = FUN_800367f0(*(undefined4 *)(param_1[6] + 0x14));
        if (iVar2 == 0) goto LAB_8033bab0;
        *(int *)(piVar1[6] + 0x14) = iVar2;
      }
    }
    iVar2 = 0;
    piVar1[7] = param_1[7];
    piVar3 = piVar1;
    do {
      if (param_1[8] != 0) {
        piVar3[8] = param_1[8];
        FUN_8001374c(piVar3[8] + 0x10,1,3,s_ssl_cert_c_8083288c,0xf3);
      }
      if (param_1[9] != 0) {
        piVar3[9] = param_1[9];
        FUN_8001374c(piVar3[9] + 8,1,10,s_ssl_cert_c_80832898,0xfa);
      }
      piVar3 = piVar3 + 2;
      iVar2 = iVar2 + 1;
      param_1 = param_1 + 2;
    } while (iVar2 < 5);
    piVar1[0x12] = 1;
  }
  return piVar1;
}


/* 0x8033bb44 */

void FUN_8033bb44(int param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 != 0) &&
     (iVar1 = FUN_8001374c(param_1 + 0x48,0xffffffff,0xd,s_ssl_cert_c_808328a4,0x13d), iVar1 < 1)) {
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_800601c0(*(undefined4 *)(param_1 + 0x10));
    }
    if (*(int *)(param_1 + 0x18) != 0) {
      FUN_8003fbac(*(undefined4 *)(param_1 + 0x18));
    }
    iVar2 = 0;
    iVar1 = param_1;
    do {
      if (*(int *)(iVar1 + 0x20) != 0) {
        FUN_80028188(*(undefined4 *)(iVar1 + 0x20));
      }
      if (*(int *)(iVar1 + 0x24) != 0) {
        FUN_8004b3d8(*(undefined4 *)(iVar1 + 0x24));
      }
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 8;
    } while (iVar2 < 5);
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8033bc1c */

undefined4 FUN_8033bc1c(int *param_1)

{
  int iVar1;

  if (param_1 != (int *)0x0) {
    if (*param_1 != 0) {
      return 1;
    }
    iVar1 = FUN_8033b870();
    *param_1 = iVar1;
    if (*param_1 != 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x8033bc6c */

int FUN_8033bc6c(void)

{
  int iVar1;

  iVar1 = FUN_80014db8(0x40,s_ssl_cert_c_808328b0,0x180);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,0x40);
    *(int *)(iVar1 + 8) = iVar1 + 0xc;
    *(undefined4 *)(iVar1 + 0x3c) = 1;
  }
  return iVar1;
}


/* 0x8033bcd8 */

void FUN_8033bcd8(int *param_1)

{
  int iVar1;
  int *piVar2;

  if ((param_1 != (int *)0x0) &&
     (iVar1 = FUN_8001374c(param_1 + 0xf,0xffffffff,0xf,s_ssl_cert_c_808328bc,0x195), iVar1 < 1)) {
    if (*param_1 != 0) {
      FUN_8006a2f4(*param_1,FUN_80028188);
    }
    iVar1 = 0;
    piVar2 = param_1;
    do {
      if (piVar2[3] != 0) {
        FUN_80028188(piVar2[3]);
      }
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar1 < 5);
    if (param_1[0xd] != 0) {
      FUN_800601c0(param_1[0xd]);
    }
    if (param_1[0xe] != 0) {
      FUN_8003fbac(param_1[0xe]);
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8033bdb8 */

undefined4 FUN_8033bdb8(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 4) = param_2;
  return 1;
}


/* 0x8033bdc4 */

undefined4 FUN_8033bdc4(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_88 [72];
  undefined4 local_40;
  undefined4 local_2c;

  if ((param_2 != 0) && (iVar1 = FUN_8006a3c4(param_2), iVar1 != 0)) {
    uVar2 = FUN_8006a3d8(param_2,0);
    iVar1 = FUN_8006f894(auStack_88,*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0xc),uVar2,param_2);
    if (iVar1 != 0) {
      iVar1 = FUN_803395d8(param_1);
      if (-1 < iVar1) {
        local_40 = FUN_803395d8(param_1);
      }
      uVar2 = FUN_8033b7e0();
      FUN_8006f588(auStack_88,uVar2,param_1);
      uVar2 = 2;
      if (*(int *)(param_1 + 0x24) != 0) {
        uVar2 = 1;
      }
      FUN_8006f710(auStack_88,uVar2,*(undefined4 *)(param_1 + 0x6c),*(undefined4 *)(param_1 + 0x70))
      ;
      if (*(int *)(param_1 + 0xcc) != 0) {
        FUN_8006fb80(auStack_88,*(undefined4 *)(param_1 + 0xcc));
      }
      iVar1 = *(int *)(param_1 + 0xdc);
      if (*(int *)(iVar1 + 100) == 0) {
        uVar2 = FUN_8006e0e8(auStack_88);
      }
      else {
        uVar2 = (**(code **)(iVar1 + 100))(auStack_88,*(undefined4 *)(iVar1 + 0x68));
      }
      *(undefined4 *)(param_1 + 0xe4) = local_2c;
      FUN_8006fad0(auStack_88);
      return uVar2;
    }
  }
  return 0;
}


/* 0x8033bef4 */

void FUN_8033bef4(int *param_1,int param_2)

{
  if (*param_1 != 0) {
    FUN_8006a2f4(*param_1,FUN_80027554);
  }
  *param_1 = param_2;
  return;
}


/* 0x8033bf44 */

undefined4 FUN_8033bf44(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  uVar1 = FUN_80069dcc();
  iVar4 = 0;
  do {
    iVar2 = FUN_8006a3c4(param_1);
    if (iVar2 <= iVar4) {
      return uVar1;
    }
    uVar3 = FUN_8006a3d8(param_1,iVar4);
    iVar2 = FUN_8002757c(uVar3);
    if (iVar2 == 0) break;
    iVar2 = FUN_8006a1e8(uVar1,iVar2);
    iVar4 = iVar4 + 1;
  } while (iVar2 != 0);
  FUN_8006a2f4(uVar1,FUN_80027554);
  return 0;
}


/* 0x8033bfdc */

void FUN_8033bfdc(int param_1)

{
  FUN_8033bef4(param_1 + 0xf0);
  return;
}


/* 0x8033bffc */

void FUN_8033bffc(int param_1)

{
  FUN_8033bef4(param_1 + 0x98);
  return;
}


/* 0x8033c028 */

int FUN_8033c028(int *param_1)

{
  int iVar1;

  if (param_1[1] == 0x1000) {
    iVar1 = 0;
    if ((*param_1 >> 8 == 3) && (iVar1 = 0, param_1[0x16] != 0)) {
      iVar1 = *(int *)(param_1[0x16] + 0x268);
    }
  }
  else if (param_1[0x3c] == 0) {
    iVar1 = *(int *)(param_1[0x37] + 0x98);
  }
  else {
    iVar1 = param_1[0x3c];
  }
  return iVar1;
}


/* 0x8033c090 */

undefined4 FUN_8033c090(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 != 0) {
    if (*param_1 == 0) {
      iVar1 = FUN_80069dcc();
      *param_1 = iVar1;
      if (*param_1 == 0) {
        return 0;
      }
    }
    uVar2 = FUN_8006c1c8(param_2);
    iVar1 = FUN_8002757c(uVar2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = FUN_8006a1e8(*param_1,iVar1);
    if (iVar3 != 0) {
      return 1;
    }
    FUN_80027554(iVar1);
  }
  return 0;
}


/* 0x8033c124 */

void FUN_8033c124(int param_1)

{
  FUN_8033c090(param_1 + 0xf0);
  return;
}


/* 0x8033c144 */

void FUN_8033c144(int param_1)

{
  FUN_8033c090(param_1 + 0x98);
  return;
}


/* 0x8033c164 */

void FUN_8033c164(undefined4 *param_1,undefined4 *param_2)

{
  FUN_8006c598(*param_1,*param_2);
  return;
}


/* 0x8033c18c */

int FUN_8033c18c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int local_20 [2];

  local_20[0] = 0;
  iVar1 = FUN_80069dcc();
  iVar2 = FUN_80069dec(FUN_8033c164);
  uVar3 = FUN_800298b8();
  iVar4 = FUN_80028ab0(uVar3);
  if (((iVar1 == 0 || iVar2 == 0) || (iVar4 == 0)) ||
     (iVar5 = FUN_80029194(iVar4,0x6c,3,param_1), iVar5 == 0)) {
LAB_8033c288:
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      FUN_8006a2f4(iVar1,FUN_80027554);
      iVar1 = 0;
    }
  }
  else {
    while (iVar5 = FUN_8005ce00(iVar4,local_20,0,0), iVar5 != 0) {
      iVar5 = FUN_8006c1c8(local_20[0]);
      if ((iVar5 == 0) || (iVar5 = FUN_8002757c(iVar5), iVar5 == 0)) goto LAB_8033c288;
      iVar6 = FUN_8006a0dc(iVar2,iVar5);
      if (iVar6 < 0) {
        FUN_8006a1e8(iVar2,iVar5);
        FUN_8006a1e8(iVar1,iVar5);
      }
      else {
        FUN_80027554(iVar5);
      }
    }
  }
  if (iVar2 != 0) {
    FUN_8006a37c(iVar2);
  }
  if (iVar4 != 0) {
    FUN_80028be0(iVar4);
  }
  if (local_20[0] != 0) {
    FUN_80028188();
  }
  return iVar1;
}


/* 0x8033c2fc */

undefined4 FUN_8033c2fc(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int local_20 [2];

  uVar6 = 1;
  local_20[0] = 0;
  uVar1 = FUN_80069cf0(param_1,FUN_8033c164);
  uVar2 = FUN_800298b8();
  iVar3 = FUN_80028ab0(uVar2);
  if ((iVar3 == 0) || (iVar4 = FUN_80029194(iVar3,0x6c,3,param_2), iVar4 == 0)) {
LAB_8033c3dc:
    uVar6 = 0;
  }
  else {
    while (iVar4 = FUN_8005ce00(iVar3,local_20,0,0), iVar4 != 0) {
      iVar4 = FUN_8006c1c8(local_20[0]);
      if (iVar4 == 0) {
        uVar6 = 0;
        break;
      }
      iVar4 = FUN_8002757c(iVar4);
      if (iVar4 == 0) goto LAB_8033c3dc;
      iVar5 = FUN_8006a0dc(param_1,iVar4);
      if (iVar5 < 0) {
        FUN_8006a1e8(param_1,iVar4);
      }
      else {
        FUN_80027554(iVar4);
      }
    }
  }
  if (iVar3 != 0) {
    FUN_80028be0(iVar3);
  }
  if (local_20[0] != 0) {
    FUN_80028188();
  }
  FUN_80069cf0(param_1,uVar1);
  return uVar6;
}


/* 0x8033c438 */

undefined4 FUN_8033c438(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined1 auStack_420 [1024];

  uVar6 = 0;
  FUN_80013670(9,0x18,s_ssl_cert_c_808328c8,0x2e8);
  iVar1 = FUN_805e9670(param_2);
  if (iVar1 == 0) {
    FUN_8004a190(3,s_opendir___808328d4,param_2,&DAT_808328e0);
  }
  else {
    while (iVar2 = FUN_805e9704(iVar1), iVar2 != 0) {
      iVar3 = FUN_805e5490(param_2);
      iVar4 = FUN_805e5490(iVar2);
      if (0x400 < iVar3 + iVar4 + 2U) goto LAB_8033c52c;
      uVar5 = FUN_8002cf7c(auStack_420,0x400,s__s__s_808328e4,param_2,iVar2);
      if (((int)uVar5 < 1 || 0x3ff < uVar5) ||
         (iVar2 = FUN_8033c2fc(param_1,auStack_420), iVar2 == 0)) goto LAB_8033c52c;
    }
    uVar6 = 1;
  }
LAB_8033c52c:
  if (iVar1 != 0) {
    FUN_805e9748(iVar1);
  }
  FUN_80013670(10,0x18,s_ssl_cert_c_808328ec,0x309);
  return uVar6;
}


/* 0x8033c580 */

undefined4 FUN_8033c580(int param_1)

{
  return *(undefined4 *)(param_1 + 0xbc);
}


/* 0x8033c58c */

int FUN_8033c58c(int param_1)

{
  int iVar1;

  FUN_80013670(9,0xe,s_ssl_sess_c_80832900,0x52);
  iVar1 = *(int *)(param_1 + 0xbc);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x9c) = *(int *)(iVar1 + 0x9c) + 1;
  }
  FUN_80013670(10,0xe,s_ssl_sess_c_8083290c,0x56);
  return iVar1;
}


/* 0x8033c600 */

void FUN_8033c600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80014500(3,param_1,param_2,param_3,param_4,param_5);
  return;
}


/* 0x8033c644 */

void FUN_8033c644(int param_1)

{
  FUN_800146e0(param_1 + 0xb8);
  return;
}


/* 0x8033c664 */

void FUN_8033c664(int param_1)

{
  FUN_8001479c(param_1 + 0xb8);
  return;
}


/* 0x8033c684 */

int FUN_8033c684(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80014db8(200,s_ssl_sess_c_80832918,0x6f);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,200);
    *(undefined4 *)(iVar1 + 0x98) = 1;
    *(undefined4 *)(iVar1 + 0x9c) = 1;
    *(undefined4 *)(iVar1 + 0xa0) = 0x130;
    uVar2 = FUN_805e6fe0(0);
    *(undefined4 *)(iVar1 + 0xa4) = uVar2;
    *(undefined4 *)(iVar1 + 0xc0) = 0;
    *(undefined4 *)(iVar1 + 0xc4) = 0;
    *(undefined4 *)(iVar1 + 0xa8) = 0;
    FUN_8001459c(3,iVar1,iVar1 + 0xb8);
  }
  return iVar1;
}


/* 0x8033c720 */

bool FUN_8033c720(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  do {
    FUN_8005dd1c(param_2,*param_3);
    iVar1 = FUN_80338e18(param_1,param_2,*param_3);
    if (iVar1 == 0) break;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 10);
  return uVar2 < 10;
}


/* 0x8033c79c */

undefined4 FUN_8033c79c(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  uint local_20 [2];

  pcVar4 = FUN_8033c720;
  piVar1 = (int *)FUN_8033c684();
  if (piVar1 == (int *)0x0) {
    return 0;
  }
  if (*(int *)(param_1[0x37] + 0x24) == 0) {
    iVar2 = FUN_80339958(param_1);
  }
  else {
    iVar2 = *(int *)(param_1[0x37] + 0x24);
  }
  piVar1[0x28] = iVar2;
  if (param_1[0x2f] != 0) {
    FUN_8033cf8c(param_1[0x2f]);
    param_1[0x2f] = 0;
  }
  if (param_2 == 0) {
    piVar1[0x11] = 0;
  }
  else {
    iVar3 = *param_1;
    iVar2 = 0x10;
    if (iVar3 != 2) {
      iVar3 = *param_1;
      iVar2 = 0x20;
      if (iVar3 != 0x300) {
        iVar3 = *param_1;
        iVar2 = 0x20;
        if (iVar3 != 0x301) goto LAB_8033c99c;
      }
    }
    *piVar1 = iVar3;
    piVar1[0x11] = iVar2;
    FUN_80013670(5,0xc,s_ssl_sess_c_80832924,0xd0);
    if (param_1[0x30] == 0) {
      if (*(int *)(param_1[0x37] + 0xe8) != 0) {
        pcVar4 = *(code **)(param_1[0x37] + 0xe8);
      }
    }
    else {
      pcVar4 = (code *)param_1[0x30];
    }
    FUN_80013670(6,0xc,s_ssl_sess_c_80832930,0xd5);
    local_20[0] = piVar1[0x11];
    iVar2 = (*pcVar4)(param_1,piVar1 + 0x12,local_20);
    if (((iVar2 == 0) || (local_20[0] == 0)) || ((uint)piVar1[0x11] < local_20[0]))
    goto LAB_8033c99c;
    if ((local_20[0] < (uint)piVar1[0x11]) && (*param_1 == 2)) {
      FUN_805e5050((int)piVar1 + local_20[0] + 0x48,0,piVar1[0x11] - local_20[0]);
    }
    else {
      piVar1[0x11] = local_20[0];
    }
    iVar2 = FUN_80338e18(param_1,piVar1 + 0x12,piVar1[0x11]);
    if (iVar2 != 0) goto LAB_8033c99c;
  }
  if ((uint)param_1[0x26] < 0x21) {
    FUN_805e4eb0(piVar1 + 0x1b,param_1 + 0x27,param_1[0x26]);
    piVar1[0x1a] = param_1[0x26];
    param_1[0x2f] = (int)piVar1;
    *piVar1 = *param_1;
    piVar1[0x26] = 0;
    return 1;
  }
LAB_8033c99c:
  FUN_8033cf8c(piVar1);
  return 0;
}


/* 0x8033c9c8 */

int FUN_8033c9c8(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 local_f0 [17];
  int local_ac;
  undefined1 auStack_a8 [128];
  int local_28 [2];
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;

  local_f0[0] = *param_1;
  piVar6 = (int *)0x0;
  iVar7 = 0;
  local_ac = param_3;
  if (param_3 < 0x21) {
    FUN_805e4eb0(auStack_a8);
    if ((*(uint *)(param_1[0x37] + 0x20) & 0x100) == 0) {
      FUN_80013670(5,0xc,s_ssl_sess_c_8083293c,0x11c);
      piVar6 = (int *)FUN_80052840(*(undefined4 *)(param_1[0x37] + 0x10),local_f0);
      if (piVar6 != (int *)0x0) {
        FUN_8001374c(piVar6 + 0x27,1,0xe,s_ssl_sess_c_80832948,0x120);
      }
      FUN_80013670(6,0xc,s_ssl_sess_c_80832954,0x121);
    }
    if (piVar6 == (int *)0x0) {
      *(int *)(param_1[0x37] + 0x4c) = *(int *)(param_1[0x37] + 0x4c) + 1;
      local_28[0] = 1;
      if (*(int *)(param_1[0x37] + 0x30) != 0) {
        piVar6 = (int *)(**(code **)(param_1[0x37] + 0x30))(param_1,param_2,param_3,local_28);
        if (piVar6 == (int *)0x0) {
          return 0;
        }
        *(int *)(param_1[0x37] + 0x5c) = *(int *)(param_1[0x37] + 0x5c) + 1;
        if (local_28[0] != 0) {
          FUN_8001374c(piVar6 + 0x27,1,0xe,s_ssl_sess_c_80832960,0x136);
        }
        if ((*(uint *)(param_1[0x37] + 0x20) & 0x200) == 0) {
          FUN_8033ccd8(param_1[0x37],piVar6);
        }
      }
      if (piVar6 == (int *)0x0) {
        return 0;
      }
    }
    if (((param_1[0x31] & 1) == 0) ||
       (((param_1[0x26] != 0 && (piVar6[0x1a] == param_1[0x26])) &&
        (iVar1 = FUN_805e4e60(piVar6 + 0x1b,param_1 + 0x27,piVar6[0x1a]), iVar1 == 0)))) {
      if (piVar6[0x2b] == 0) {
        iVar1 = piVar6[0x2c];
        local_20 = (undefined1)((uint)iVar1 >> 0x18);
        local_1f = (undefined1)((uint)iVar1 >> 0x10);
        local_1e = (undefined1)((uint)iVar1 >> 8);
        local_1d = (undefined1)iVar1;
        if (*piVar6 >> 8 == 3) {
          pcVar2 = *(code **)(param_1[2] + 0x38);
          puVar4 = &local_1e;
        }
        else {
          pcVar2 = *(code **)(param_1[2] + 0x38);
          puVar4 = &local_1f;
        }
        iVar1 = (*pcVar2)(puVar4);
        piVar6[0x2b] = iVar1;
        if (piVar6[0x2b] == 0) goto LAB_8033cca0;
      }
      iVar5 = piVar6[0x29];
      iVar1 = piVar6[0x28];
      iVar3 = FUN_805e6fe0(0);
      if (iVar3 <= iVar5 + iVar1) {
        *(int *)(param_1[0x37] + 0x58) = *(int *)(param_1[0x37] + 0x58) + 1;
        if (param_1[0x2f] != 0) {
          FUN_8033cf8c(param_1[0x2f]);
        }
        param_1[0x2f] = piVar6;
        param_1[0x39] = *(undefined4 *)(param_1[0x2f] + 0x98);
        return 1;
      }
      *(int *)(param_1[0x37] + 0x50) = *(int *)(param_1[0x37] + 0x50) + 1;
      FUN_8033ce54(param_1[0x37],piVar6);
    }
    else if (param_1[0x26] == 0) {
      iVar7 = 1;
    }
  }
LAB_8033cca0:
  if (piVar6 != (int *)0x0) {
    FUN_8033cf8c(piVar6);
  }
  return -iVar7;
}


/* 0x8033ccd8 */

undefined4 FUN_8033ccd8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  FUN_8001374c(param_2 + 0x9c,1,0xe,s_ssl_sess_c_8083296c,0x1a1);
  FUN_80013670(9,0xc,s_ssl_sess_c_80832978,0x1a4);
  uVar3 = 0;
  iVar1 = FUN_8005261c(*(undefined4 *)(param_1 + 0x10),param_2);
  if (iVar1 != 0 && iVar1 != param_2) {
    FUN_8033d41c(param_1,iVar1);
    FUN_8033cf8c(iVar1);
    iVar1 = 0;
  }
  if (iVar1 == 0) {
    FUN_8033d4d0(param_1,param_2);
    uVar3 = 1;
    iVar1 = FUN_80339c18(param_1,0x2b,0,0);
    if (0 < iVar1) {
      while( true ) {
        iVar1 = FUN_80339c18(param_1,0x14,0,0);
        iVar2 = FUN_80339c18(param_1,0x2b,0,0);
        if ((iVar1 <= iVar2) ||
           (iVar1 = FUN_8033ce74(param_1,*(undefined4 *)(param_1 + 0x1c),0), iVar1 == 0)) break;
        *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
      }
    }
  }
  else {
    FUN_8033cf8c(iVar1);
  }
  FUN_80013670(10,0xc,s_ssl_sess_c_80832984,0x1d6);
  return uVar3;
}


/* 0x8033ce54 */

void FUN_8033ce54(undefined4 param_1,undefined4 param_2)

{
  FUN_8033ce74(param_1,param_2,1);
  return;
}


/* 0x8033ce74 */

bool FUN_8033ce74(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  if (param_2 == 0) {
    bVar3 = false;
  }
  else if (*(int *)(param_2 + 0x44) == 0) {
    bVar3 = false;
  }
  else {
    if (param_3 != 0) {
      FUN_80013670(9,0xc,s_ssl_sess_c_80832990,0x1e6);
    }
    iVar1 = FUN_80052840(*(undefined4 *)(param_1 + 0x10),param_2);
    bVar3 = iVar1 == param_2;
    iVar2 = iVar1;
    if (bVar3) {
      iVar2 = FUN_80052750(*(undefined4 *)(param_1 + 0x10),iVar1);
      FUN_8033d41c(param_1,iVar1);
    }
    if (param_3 != 0) {
      FUN_80013670(10,0xc,s_ssl_sess_c_8083299c,0x1ee);
    }
    if (bVar3) {
      *(undefined4 *)(iVar2 + 0x8c) = 1;
      if (*(int *)(param_1 + 0x2c) != 0) {
        (**(code **)(param_1 + 0x2c))(param_1,iVar2);
      }
      FUN_8033cf8c(iVar2);
    }
  }
  return bVar3;
}


/* 0x8033cf8c */

void FUN_8033cf8c(int param_1)

{
  int iVar1;

  if ((param_1 != 0) &&
     (iVar1 = FUN_8001374c(param_1 + 0x9c,0xffffffff,0xe,s_ssl_sess_c_808329a8,0x204), iVar1 < 1)) {
    FUN_80014674(3,param_1,param_1 + 0xb8);
    FUN_800151c0(param_1 + 8,8);
    FUN_800151c0(param_1 + 0x14,0x30);
    FUN_800151c0(param_1 + 0x48,0x20);
    if (*(int *)(param_1 + 0x90) != 0) {
      FUN_8033bcd8(*(undefined4 *)(param_1 + 0x90));
    }
    if (*(int *)(param_1 + 0x94) != 0) {
      FUN_80028188(*(undefined4 *)(param_1 + 0x94));
    }
    if (*(int *)(param_1 + 0xb4) != 0) {
      FUN_8006a37c(*(undefined4 *)(param_1 + 0xb4));
    }
    FUN_800151c0(param_1,200);
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8033d068 */

undefined4 FUN_8033d068(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == (undefined4 *)0x0) {
    if (*(int *)(param_1 + 0xbc) != 0) {
      FUN_8033cf8c(*(undefined4 *)(param_1 + 0xbc));
      *(undefined4 *)(param_1 + 0xbc) = 0;
    }
    if ((**(int **)(param_1 + 0xdc) == *(int *)(param_1 + 8)) ||
       (iVar1 = FUN_8033ac5c(param_1), iVar1 != 0)) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    iVar1 = (**(code **)(**(int **)(param_1 + 0xdc) + 0x4c))(*param_2);
    if ((iVar1 == 0) && (iVar1 = (**(code **)(*(int *)(param_1 + 8) + 0x4c))(*param_2), iVar1 == 0))
    {
      return 0;
    }
    if (iVar1 != *(int *)(param_1 + 8)) {
      iVar1 = FUN_8033ac5c(param_1);
      if (iVar1 == 0) {
        return 0;
      }
      if (*(int *)(*(int *)(param_1 + 0xdc) + 0x24) == 0) {
        uVar2 = FUN_80339958(param_1);
      }
      else {
        uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x24);
      }
      param_2[0x28] = uVar2;
    }
    FUN_8001374c(param_2 + 0x27,1,0xe,s_ssl_sess_c_808329b4,0x243);
    if (*(int *)(param_1 + 0xbc) != 0) {
      FUN_8033cf8c(*(undefined4 *)(param_1 + 0xbc));
    }
    *(undefined4 **)(param_1 + 0xbc) = param_2;
    *(undefined4 *)(param_1 + 0xe4) = *(undefined4 *)(*(int *)(param_1 + 0xbc) + 0x98);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8033d250 */

void FUN_8033d250(int param_1,int *param_2)

{
  if ((param_2[1] == 0) || (*(int *)(param_1 + 0xa4) + *(int *)(param_1 + 0xa0) < param_2[1])) {
    FUN_80052750(param_2[2],param_1);
    FUN_8033d41c(*param_2,param_1);
    *(undefined4 *)(param_1 + 0x8c) = 1;
    if (*(int *)(*param_2 + 0x2c) != 0) {
      (**(code **)(*param_2 + 0x2c))(*param_2,param_1);
    }
    FUN_8033cf8c(param_1);
  }
  return;
}


/* 0x8033d2ec */

void FUN_8033d2ec(void)

{
  FUN_8033d250();
  return;
}


/* 0x8033d30c */

void FUN_8033d30c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int local_18;
  undefined4 local_14;
  int local_10;

  local_10 = *(int *)(param_1 + 0x10);
  if (local_10 != 0) {
    local_18 = param_1;
    local_14 = param_2;
    FUN_80013670(9,0xc,s_ssl_sess_c_808329c0,0x2a8);
    uVar1 = *(undefined4 *)(local_10 + 0x20);
    *(undefined4 *)(local_10 + 0x20) = 0;
    FUN_800529ac(local_10,FUN_8033d2ec,&local_18);
    *(undefined4 *)(local_10 + 0x20) = uVar1;
    FUN_80013670(10,0xc,s_ssl_sess_c_808329cc,0x2ad);
  }
  return;
}


/* 0x8033d3a0 */

undefined4 FUN_8033d3a0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = 0;
  if ((*(int *)(param_1 + 0xbc) != 0) && (uVar1 = 0, (*(uint *)(param_1 + 0x30) & 1) == 0)) {
    uVar2 = FUN_8033b560();
    uVar1 = 0;
    if ((uVar2 & 0x3000) == 0) {
      uVar2 = FUN_8033b560(param_1);
      uVar1 = 0;
      if ((uVar2 & 0x4000) == 0) {
        FUN_8033ce54(*(undefined4 *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xbc));
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


/* 0x8033d41c */

void FUN_8033d41c(int param_1,int param_2)

{
  int iVar1;

  if ((*(int *)(param_2 + 0xc4) != 0) && (*(int *)(param_2 + 0xc0) != 0)) {
    iVar1 = *(int *)(param_2 + 0xc4);
    if (iVar1 == param_1 + 0x1c) {
      if (*(int *)(param_2 + 0xc0) == param_1 + 0x18) {
        *(undefined4 *)(param_1 + 0x18) = 0;
        *(undefined4 *)(param_1 + 0x1c) = 0;
      }
      else {
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0xc0);
        *(int *)(*(int *)(param_2 + 0xc0) + 0xc4) = iVar1;
      }
    }
    else {
      iVar1 = *(int *)(param_2 + 0xc0);
      if (iVar1 == param_1 + 0x18) {
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0xc4);
        *(int *)(*(int *)(param_2 + 0xc4) + 0xc0) = iVar1;
      }
      else {
        *(undefined4 *)(*(int *)(param_2 + 0xc4) + 0xc0) = *(undefined4 *)(param_2 + 0xc0);
        *(undefined4 *)(*(int *)(param_2 + 0xc0) + 0xc4) = *(undefined4 *)(param_2 + 0xc4);
      }
    }
    *(undefined4 *)(param_2 + 0xc4) = 0;
    *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_2 + 0xc4);
  }
  return;
}


/* 0x8033d4d0 */

void FUN_8033d4d0(int param_1,int param_2)

{
  if ((*(int *)(param_2 + 0xc4) != 0) && (*(int *)(param_2 + 0xc0) != 0)) {
    FUN_8033d41c();
  }
  if (*(int *)(param_1 + 0x18) == 0) {
    *(int *)(param_1 + 0x18) = param_2;
    *(int *)(param_1 + 0x1c) = param_2;
    *(int *)(param_2 + 0xc0) = param_1 + 0x18;
    *(int *)(param_2 + 0xc4) = param_1 + 0x1c;
  }
  else {
    *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_1 + 0x18);
    *(int *)(*(int *)(param_2 + 0xc4) + 0xc0) = param_2;
    *(int *)(param_2 + 0xc0) = param_1 + 0x18;
    *(int *)(param_1 + 0x18) = param_2;
  }
  return;
}


/* 0x8033d560 */

void FUN_8033d560(void)

{
  DAT_80832b4c = 0;
  DAT_808329e0 = FUN_8004a9f8(s_DES_CBC_80832b50);
  DAT_808329e4 = FUN_8004a9f8(s_DES_EDE3_CBC_80832b58);
  DAT_808329e8 = FUN_8004a9f8(&DAT_80832b68);
  DAT_808329ec = FUN_8004a9f8(s_RC2_CBC_80832b6c);
  DAT_808329f0 = FUN_8004a9f8(s_IDEA_CBC_80832b74);
  DAT_808329fc = FUN_8004a9f8(s_AES_128_CBC_80832b80);
  DAT_80832a00 = FUN_8004a9f8(s_AES_256_CBC_80832b8c);
  DAT_80832a08 = FUN_8004aa18(&DAT_80832b98);
  DAT_80832a0c = FUN_8004aa18(&DAT_80832b9c);
  return;
}


/* 0x8033d62c */

bool FUN_8033d62c(int param_1,int *param_2,int *param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined4 local_28 [4];

  iVar6 = *(int *)(param_1 + 0xac);
  if (iVar6 == 0) {
    return false;
  }
  if (param_4 != (undefined4 *)0x0) {
    if ((*(int *)(param_1 + 0xa8) != 0) && (DAT_80832a04 != 0)) {
      local_28[0] = *(undefined4 *)(param_1 + 0xa8);
      iVar2 = FUN_8006a0dc(DAT_80832a04,local_28);
      if (-1 < iVar2) {
        uVar3 = FUN_8006a3d8(DAT_80832a04);
        *param_4 = uVar3;
        goto LAB_8033d6c0;
      }
    }
    *param_4 = 0;
  }
LAB_8033d6c0:
  if (param_2 == (int *)0x0 || param_3 == (int *)0x0) {
    return false;
  }
  uVar4 = *(uint *)(iVar6 + 0xc) & 0x87f000;
  if (uVar4 == 0x8000) {
    uVar5 = 3;
LAB_8033d7c4:
    bVar1 = uVar5 < 10;
  }
  else {
    if (0x8000 < uVar4) {
      if (uVar4 != 0x40000) {
        if (uVar4 < 0x40001) {
          uVar5 = 0xffffffff;
          if (uVar4 == 0x10000) {
            uVar5 = 4;
            goto LAB_8033d7c4;
          }
          bVar1 = false;
        }
        else {
          uVar5 = 0xffffffff;
          if (uVar4 == 0x800000) {
            if (*(int *)(iVar6 + 0x1c) == 0x80) {
              uVar5 = 7;
            }
            else {
              uVar5 = 0xffffffff;
              if (*(int *)(iVar6 + 0x1c) != 0x100) {
                bVar1 = false;
                goto LAB_8033d7c8;
              }
              uVar5 = 8;
            }
            goto LAB_8033d7c4;
          }
          bVar1 = false;
        }
        goto LAB_8033d7c8;
      }
      uVar5 = 6;
      goto LAB_8033d7c4;
    }
    if (uVar4 == 0x2000) {
      uVar5 = 1;
      goto LAB_8033d7c4;
    }
    if (uVar4 < 0x2001) {
      uVar5 = 0xffffffff;
      if (uVar4 == 0x1000) {
        uVar5 = 0;
        goto LAB_8033d7c4;
      }
      bVar1 = false;
    }
    else {
      uVar5 = 0xffffffff;
      if (uVar4 == 0x4000) {
        uVar5 = 2;
        goto LAB_8033d7c4;
      }
      bVar1 = false;
    }
  }
LAB_8033d7c8:
  if (bVar1) {
    if (uVar5 == 6) {
      iVar2 = FUN_8004d170();
    }
    else {
      iVar2 = (&DAT_808329e0)[uVar5];
    }
    *param_2 = iVar2;
  }
  else {
    *param_2 = 0;
  }
  uVar4 = *(uint *)(iVar6 + 0xc) & 0x180000;
  if (uVar4 == 0x80000) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0xffffffff;
    if (uVar4 != 0x100000) {
      bVar1 = false;
      goto LAB_8033d840;
    }
    uVar5 = 1;
  }
  bVar1 = uVar5 < 3;
LAB_8033d840:
  if (bVar1) {
    *param_3 = (&DAT_80832a08)[uVar5];
  }
  else {
    *param_3 = 0;
  }
  if (*param_2 == 0) {
    return false;
  }
  return *param_3 != 0;
}


/* 0x8033d89c */

void FUN_8033d89c(int *param_1,int param_2,int *param_3)

{
  if (param_2 != *param_3) {
    if (param_2 == *param_1) {
      *param_1 = *(int *)(param_2 + 0xc);
    }
    if (*(int *)(param_2 + 0x10) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x10) + 0xc) = *(undefined4 *)(param_2 + 0xc);
    }
    if (*(int *)(param_2 + 0xc) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0xc) + 0x10) = *(undefined4 *)(param_2 + 0x10);
    }
    *(int *)(*param_3 + 0xc) = param_2;
    *(int *)(param_2 + 0x10) = *param_3;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *param_3 = param_2;
  }
  return;
}


/* 0x8033d90c */

uint FUN_8033d90c(void)

{
  uint uVar1;
  uint uVar2;

  uVar1 = -(uint)(DAT_808329e0 == 0) & 0x1828;
  uVar2 = uVar1 | 0x828;
  if (DAT_808329e4 == 0) {
    uVar2 = uVar1 | 0x2828;
  }
  if (DAT_808329e8 == 0) {
    uVar2 = uVar2 | 0x4000;
  }
  if (DAT_808329ec == 0) {
    uVar2 = uVar2 | 0x8000;
  }
  if (DAT_808329f0 == 0) {
    uVar2 = uVar2 | 0x10000;
  }
  if (DAT_808329f4 == 0) {
    uVar2 = uVar2 | 0x20000;
  }
  if (DAT_808329fc == 0) {
    uVar2 = uVar2 | 0x800000;
  }
  if (DAT_80832a08 == 0) {
    uVar2 = uVar2 | 0x80000;
  }
  if (DAT_80832a0c == 0) {
    uVar2 = uVar2 | 0x100000;
  }
  return uVar2;
}


/* 0x8033d9b0 */

void FUN_8033d9b0(int param_1,int param_2,uint param_3,int *param_4,int *param_5,int *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;

  iVar7 = 0;
  iVar8 = 0;
  if (0 < param_2) {
    piVar6 = param_4;
    do {
      piVar1 = (int *)(**(code **)(param_1 + 0x48))(iVar7);
      if (((piVar1 != (int *)0x0) && (*piVar1 != 0)) && ((piVar1[3] & param_3) == 0)) {
        *piVar6 = (int)piVar1;
        piVar6[3] = 0;
        piVar6[4] = 0;
        piVar6[1] = 0;
        piVar6 = piVar6 + 5;
        iVar8 = iVar8 + 1;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_2);
  }
  iVar7 = 1;
  if (1 < iVar8 + -1) {
    iVar5 = 0x28;
    iVar4 = 0;
    piVar6 = param_4;
    do {
      iVar3 = (int)param_4 + iVar5;
      iVar5 = iVar5 + 0x14;
      iVar2 = (int)param_4 + iVar4;
      iVar4 = iVar4 + 0x14;
      piVar6[9] = iVar2;
      piVar6[8] = iVar3;
      iVar7 = iVar7 + 1;
      piVar6 = piVar6 + 5;
    } while (iVar7 < iVar8 + -1);
  }
  if (0 < iVar8) {
    *param_5 = (int)param_4;
    *(undefined4 *)(*param_5 + 0x10) = 0;
    *(int **)(*param_5 + 0xc) = param_4 + 5;
    *param_6 = (int)(param_4 + iVar8 * 5 + -5);
    *(int **)(*param_6 + 0x10) = param_4 + iVar8 * 5 + -10;
    *(undefined4 *)(*param_6 + 0xc) = 0;
  }
  return;
}


/* 0x8033db2c */

void FUN_8033db2c(undefined4 *param_1,int param_2,uint param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;

  for (; param_4 != (undefined4 *)0x0; param_4 = (undefined4 *)param_4[3]) {
    *param_1 = *param_4;
    param_1 = param_1 + 1;
  }
  iVar1 = 0;
  if (0 < param_2) {
    puVar3 = &DAT_806ae760;
    iVar2 = 0;
    do {
      if ((iVar1 == 0) || ((*(uint *)((int)&DAT_806ae76c + iVar2) & param_3) == 0)) {
        *param_1 = puVar3;
        param_1 = param_1 + 1;
      }
      puVar3 = puVar3 + 0x28;
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0x28;
    } while (iVar1 < param_2);
  }
  *param_1 = 0;
  return;
}


/* 0x8033dba8 */

void FUN_8033dba8(uint param_1,uint param_2,uint param_3,uint param_4,int param_5,int param_6,
                 undefined4 param_7,uint *param_8,uint *param_9)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  int *local_30;
  int *local_2c;

  local_30 = (int *)*param_8;
  piVar2 = (int *)*param_9;
  bVar1 = local_30 == (int *)0x0;
  uVar3 = (uint)local_30 ^ (uint)piVar2;
  piVar6 = local_30;
  local_2c = piVar2;
LAB_8033dd78:
  piVar7 = piVar6;
  if (bVar1 || uVar3 == 0) {
    *param_8 = (uint)local_30;
    *param_9 = (uint)local_2c;
    return;
  }
  piVar6 = (int *)piVar7[3];
  iVar4 = *piVar7;
  if (param_6 != -1) {
    if (param_6 != *(int *)(iVar4 + 0x18)) goto LAB_8033dd74;
    goto LAB_8033dc84;
  }
  uVar3 = param_2 & *(uint *)(iVar4 + 0xc);
  uVar5 = param_4 & *(uint *)(iVar4 + 0x10);
  bVar1 = piVar7 == (int *)0x0;
  if ((uVar3 != 0 || uVar5 != 0) && ((uVar3 & param_1) == uVar3)) goto code_r0x8033dc60;
  goto LAB_8033dd74;
code_r0x8033dc60:
  uVar3 = (uint)piVar7 ^ (uint)piVar2;
  if ((uVar5 & param_3) == uVar5) {
LAB_8033dc84:
    if (param_5 == 1) {
      if (piVar7[1] == 0) {
        FUN_8033d89c(&local_30,piVar7,&local_2c);
        piVar7[1] = 1;
      }
    }
    else if (param_5 == 4) {
      if (piVar7[1] != 0) {
        FUN_8033d89c(&local_30,piVar7,&local_2c);
      }
    }
    else if (param_5 == 3) {
      piVar7[1] = 0;
    }
    else if (param_5 == 2) {
      if (local_30 == piVar7) {
        local_30 = (int *)piVar7[3];
      }
      else {
        *(int *)(piVar7[4] + 0xc) = piVar7[3];
      }
      if (local_2c == piVar7) {
        local_2c = (int *)piVar7[4];
      }
      piVar7[1] = 0;
      if (piVar7[3] != 0) {
        *(int *)(piVar7[3] + 0x10) = piVar7[4];
      }
      if (piVar7[4] != 0) {
        *(int *)(piVar7[4] + 0xc) = piVar7[3];
      }
      piVar7[3] = 0;
      piVar7[4] = 0;
    }
LAB_8033dd74:
    bVar1 = piVar7 == (int *)0x0;
    uVar3 = (uint)piVar7 ^ (uint)piVar2;
  }
  goto LAB_8033dd78;
}


/* 0x8033ddd4 */

undefined4 FUN_8033ddd4(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  iVar5 = 0;
  for (piVar4 = (int *)*param_2; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[3]) {
    if ((piVar4[1] != 0) && (iVar5 < *(int *)(*piVar4 + 0x18))) {
      iVar5 = *(int *)(*piVar4 + 0x18);
    }
  }
  iVar6 = (iVar5 + 1) * 4;
  iVar1 = FUN_80014db8(iVar6,s_ssl_ciph_c_80832ba4,0x224);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    FUN_805e5050(iVar1,0,iVar6);
    for (piVar4 = (int *)*param_2; piVar4 != (int *)0x0; piVar4 = (int *)piVar4[3]) {
      if (piVar4[1] != 0) {
        piVar3 = (int *)(*(int *)(*piVar4 + 0x18) * 4 + iVar1);
        *piVar3 = *piVar3 + 1;
      }
    }
    if (-1 < iVar5) {
      piVar4 = (int *)(iVar5 * 4 + iVar1);
      do {
        if (0 < *piVar4) {
          FUN_8033dba8(0,0,0,0,4,iVar5,param_1,param_2,param_3);
        }
        iVar5 = iVar5 + -1;
        piVar4 = piVar4 + -1;
      } while (-1 < iVar5);
    }
    FUN_800150b8(iVar1);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8033df48 */

byte FUN_8033df48(byte *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 int *param_5)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bVar7;
  int *piVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;

  bVar1 = *param_1;
  bVar7 = 1;
  do {
    if (bVar1 == 0) {
      return bVar7;
    }
    if (bVar1 == 0x2d) {
      iVar12 = 3;
      param_1 = param_1 + 1;
    }
    else if (bVar1 == 0x2b) {
      iVar12 = 4;
      param_1 = param_1 + 1;
    }
    else if (bVar1 == 0x21) {
      iVar12 = 2;
      param_1 = param_1 + 1;
    }
    else {
      iVar12 = 1;
      if (bVar1 == 0x40) {
        iVar12 = 5;
        param_1 = param_1 + 1;
      }
    }
    if (bVar1 == 0x3a || bVar1 == 0x20) {
      param_1 = param_1 + 1;
    }
    else {
      uVar6 = 0;
      if (bVar1 == 0x3b || bVar1 == 0x2c) {
        param_1 = param_1 + 1;
      }
      else {
        uVar5 = 0;
        uVar14 = 0;
        uVar13 = 0;
        do {
          pbVar9 = param_1;
          iVar11 = 0;
          bVar1 = *pbVar9;
          param_1 = pbVar9;
          while (((uVar4 = (uint)bVar1, uVar4 - 0x41 < 0x1a || (uVar4 - 0x30 < 10)) ||
                 (uVar4 - 0x61 < 0x1a || uVar4 == 0x2d))) {
            param_1 = param_1 + 1;
            iVar11 = iVar11 + 1;
            bVar1 = *param_1;
          }
          if (iVar11 == 0) {
            bVar3 = false;
            bVar7 = 0;
            param_1 = param_1 + 1;
            break;
          }
          if (iVar12 == 5) {
            bVar3 = false;
            break;
          }
          if (uVar4 == 0x2b) {
            param_1 = param_1 + 1;
          }
          bVar3 = false;
          iVar10 = 0;
          if (*param_5 != 0) {
            piVar8 = param_5;
            do {
              iVar2 = FUN_805e5520(pbVar9,*(undefined4 *)(*piVar8 + 4),iVar11);
              if ((iVar2 == 0) && (*(char *)(*(int *)(*piVar8 + 4) + iVar11) == '\0')) {
                bVar3 = true;
                break;
              }
              piVar8 = piVar8 + 1;
              iVar10 = iVar10 + 1;
            } while (*piVar8 != 0);
          }
          if (!bVar3) break;
          piVar8 = param_5 + iVar10;
          uVar13 = uVar13 | *(uint *)(*piVar8 + 0xc);
          uVar14 = uVar14 | *(uint *)(*piVar8 + 0x20);
          uVar5 = uVar5 | *(uint *)(*piVar8 + 0x10);
          uVar6 = uVar6 | *(uint *)(*piVar8 + 0x24);
        } while (uVar4 == 0x2b);
        if (iVar12 == 5) {
          iVar12 = 0;
          if (iVar11 == 8) {
            iVar12 = FUN_805e5520(pbVar9,s_STRENGTH_80832bb0,8);
            bVar3 = false;
            if (iVar12 == 0) {
              iVar12 = FUN_8033ddd4(param_2,param_3,param_4);
              goto LAB_8033e1cc;
            }
          }
          else {
LAB_8033e1cc:
            bVar3 = iVar12 != 0;
          }
          bVar1 = *param_1;
          bVar7 = bVar7 & -bVar3;
          while ((bVar1 != 0 &&
                 ((((*param_1 == 0x3a || (*param_1 == 0x20)) || (*param_1 == 0x3b)) ||
                  (*param_1 == 0x2c))))) {
            param_1 = param_1 + 1;
            bVar1 = *param_1;
          }
        }
        else if (bVar3) {
          FUN_8033dba8(uVar13,uVar14,uVar5,uVar6,iVar12,0xffffffff,param_2,param_3,param_4);
        }
        else {
          bVar1 = *param_1;
          while ((bVar1 != 0 &&
                 (((*param_1 == 0x3a || (*param_1 == 0x20)) ||
                  ((*param_1 == 0x3b || (*param_1 == 0x2c))))))) {
            param_1 = param_1 + 1;
            bVar1 = *param_1;
          }
        }
        if (*param_1 == 0) {
          return bVar7;
        }
      }
    }
    bVar1 = *param_1;
  } while( true );
}


/* 0x8033e330 */

int FUN_8033e330(int param_1,int *param_2,int *param_3,char *param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *local_30;
  undefined4 local_2c;

  local_30 = (undefined4 *)0x0;
  local_2c = 0;
  if (param_4 != (char *)0x0) {
    if (DAT_80832b4c != 0) {
      FUN_80013670(9,0x10,s_ssl_ciph_c_80832bbc,0x2f5);
      if (DAT_80832b4c != 0) {
        FUN_8033d560(10);
      }
      FUN_80013670(10,0x10,s_ssl_ciph_c_80832bc8,0x2f7);
    }
    uVar2 = FUN_8033d90c();
    iVar3 = (**(code **)(param_1 + 0x44))();
    iVar4 = FUN_80014db8(iVar3 * 0x14,s_ssl_ciph_c_80832bd4,0x309);
    if (iVar4 != 0) {
      FUN_8033d9b0(param_1,iVar3,uVar2,iVar4,&local_30,&local_2c);
      iVar3 = FUN_80014db8((iVar3 + 0x2d) * 4,s_ssl_ciph_c_80832be0,0x31e);
      if (iVar3 != 0) {
        iVar6 = 1;
        FUN_8033db2c(iVar3,0x2c,uVar2,local_30);
        iVar5 = FUN_805e5520(param_4,s_DEFAULT_80832bec,7);
        if (iVar5 == 0) {
          iVar6 = FUN_8033df48(s_ALL__ADH__RC4__STRENGTH_80832bf4,iVar4,&local_30,&local_2c,iVar3);
          param_4 = param_4 + 7 + (param_4[7] == ':');
        }
        if ((iVar6 != 0) && (iVar5 = FUN_805e5490(param_4), iVar5 != 0)) {
          iVar6 = FUN_8033df48(param_4,iVar4,&local_30,&local_2c,iVar3);
        }
        FUN_800150b8(iVar3);
        if ((iVar6 != 0) && (iVar3 = FUN_80069dcc(), puVar1 = local_30, iVar3 != 0)) {
          for (; puVar1 != (undefined4 *)0x0; puVar1 = (undefined4 *)puVar1[3]) {
            if (puVar1[1] != 0) {
              FUN_8006a1e8(iVar3,*puVar1);
            }
          }
          FUN_800150b8(iVar4);
          if (param_2 != (int *)0x0) {
            if (*param_2 != 0) {
              FUN_8006a37c(*param_2);
            }
            *param_2 = iVar3;
          }
          if (param_3 != (int *)0x0) {
            if (*param_3 != 0) {
              FUN_8006a37c(*param_3);
            }
            iVar4 = FUN_80069d0c(iVar3);
            *param_3 = iVar4;
            if (((*param_3 != 0) && (param_2 != (int *)0x0)) && (*param_2 != 0)) {
              FUN_80069cf0(*param_3,&LAB_80339e10);
              return iVar3;
            }
          }
          FUN_8006a37c(iVar3);
          return 0;
        }
      }
      FUN_800150b8(iVar4);
    }
  }
  return 0;
}


/* 0x8033e61c */

char * FUN_8033e61c(int param_1,char *param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;

  uVar5 = *(uint *)(param_1 + 0xc);
  iVar2 = 0x400;
  uVar3 = *(uint *)(param_1 + 0x10) & 2;
  if ((*(uint *)(param_1 + 0x10) & 8) != 0) {
    iVar2 = 0x200;
  }
  iVar4 = 5;
  if (((*(uint *)(param_1 + 0x10) & 8) == 0) &&
     (iVar4 = 7, (*(uint *)(param_1 + 0xc) & 0x87f000) == 0x1000)) {
    iVar4 = 8;
  }
  pcVar11 = (char *)0x80832c48;
  if (uVar3 != 0) {
    pcVar11 = s_export_80832c40;
  }
  if ((uVar5 & 0x200000) == 0) {
    pcVar10 = s_unknown_80832c5c;
    if ((uVar5 & 0x400000) != 0) {
      pcVar10 = (char *)0x80832c54;
    }
  }
  else {
    pcVar10 = s_SSLv2_80832c4c;
  }
  uVar1 = uVar5 & 0x3f;
  if (uVar1 == 8) {
    pcVar8 = s_Fortezza_80832c98;
  }
  else if (uVar1 < 9) {
    if (uVar1 == 2) {
      pcVar8 = (char *)0x80832c80;
    }
    else if (uVar1 < 3) {
      if (uVar1 == 1) {
        if (uVar3 == 0) {
          pcVar8 = (char *)0x80832c7c;
        }
        else {
          pcVar8 = (char *)0x80832c70;
          if (iVar2 == 0x200) {
            pcVar8 = (char *)0x80832c64;
          }
        }
      }
      else {
LAB_8033e830:
        pcVar8 = s_unknown_80832cbc;
      }
    }
    else {
      if (uVar1 != 4) goto LAB_8033e830;
      pcVar8 = (char *)0x80832c88;
    }
  }
  else {
    if (uVar1 != 0x20) {
      if (uVar1 < 0x21) {
        if (uVar1 == 0x10) {
          if (uVar3 == 0) {
            pcVar8 = (char *)0x80832cb8;
          }
          else {
            pcVar8 = (char *)0x80832cac;
            if (iVar2 == 0x200) {
              pcVar8 = (char *)0x80832ca4;
            }
          }
          goto LAB_8033e840;
        }
      }
      else if (uVar1 == 0x820) goto LAB_8033e7d8;
      goto LAB_8033e830;
    }
LAB_8033e7d8:
    pcVar8 = (char *)0x80832c90;
  }
LAB_8033e840:
  uVar1 = uVar5 & 0xfc0;
  if (uVar1 == 0x200) {
LAB_8033e8fc:
    pcVar9 = (char *)0x80832cd8;
  }
  else if (uVar1 < 0x201) {
    if (uVar1 == 0x80) {
      pcVar9 = (char *)0x80832cc8;
    }
    else {
      if (uVar1 < 0x81) {
        if (uVar1 == 0x40) {
          pcVar9 = (char *)0x80832cc4;
          goto LAB_8033e918;
        }
      }
      else if (uVar1 == 0x100) goto LAB_8033e8fc;
LAB_8033e90c:
      pcVar9 = s_unknown_80832ce0;
    }
  }
  else {
    if (uVar1 != 0x800) {
      if (uVar1 < 0x801) {
        if (uVar1 == 0x400) {
          pcVar9 = (char *)0x80832ccc;
          goto LAB_8033e918;
        }
      }
      else if (uVar1 == 0x820) goto LAB_8033e8ec;
      goto LAB_8033e90c;
    }
LAB_8033e8ec:
    pcVar9 = (char *)0x80832cd0;
  }
LAB_8033e918:
  uVar1 = uVar5 & 0x87f000;
  if (uVar1 == 0x8000) {
    if (uVar3 == 0) {
      pcVar6 = (char *)0x80832d38;
    }
    else {
      pcVar6 = (char *)0x80832d30;
      if (iVar4 == 5) {
        pcVar6 = (char *)0x80832d28;
      }
    }
    goto LAB_8033eb24;
  }
  if (uVar1 < 0x8001) {
    if (uVar1 == 0x2000) {
      pcVar6 = (char *)0x80832cf8;
      goto LAB_8033eb24;
    }
    if (uVar1 < 0x2001) {
      if (uVar1 == 0x1000) {
        pcVar6 = (char *)0x80832cf0;
        if (uVar3 != 0 && iVar4 == 5) {
          pcVar6 = (char *)0x80832ce8;
        }
        goto LAB_8033eb24;
      }
    }
    else if (uVar1 == 0x4000) {
      if (uVar3 == 0) {
        pcVar6 = (char *)0x80832d1c;
        if ((*(uint *)(param_1 + 0x14) & 2) != 0) {
          pcVar6 = (char *)0x80832d14;
        }
      }
      else {
        pcVar6 = (char *)0x80832d0c;
        if (iVar4 == 5) {
          pcVar6 = (char *)0x80832d04;
        }
      }
      goto LAB_8033eb24;
    }
  }
  else {
    if (uVar1 == 0x20000) {
      pcVar6 = s_Fortezza_80832d50;
      goto LAB_8033eb24;
    }
    if (uVar1 < 0x20001) {
      if (uVar1 == 0x10000) {
        pcVar6 = (char *)0x80832d44;
        goto LAB_8033eb24;
      }
    }
    else {
      if (uVar1 == 0x40000) {
        pcVar6 = (char *)0x80832d5c;
        goto LAB_8033eb24;
      }
      if (uVar1 == 0x800000) {
        iVar2 = *(int *)(param_1 + 0x18);
        if (iVar2 == 0xc0) {
          pcVar6 = (char *)0x80832d70;
        }
        else {
          if (iVar2 < 0xc1) {
            if (iVar2 == 0x80) {
              pcVar6 = (char *)0x80832d64;
              goto LAB_8033eb24;
            }
          }
          else if (iVar2 == 0x100) {
            pcVar6 = (char *)0x80832d7c;
            goto LAB_8033eb24;
          }
          pcVar6 = (char *)0x80832d88;
        }
        goto LAB_8033eb24;
      }
    }
  }
  pcVar6 = s_unknown_80832d94;
LAB_8033eb24:
  if ((uVar5 & 0x180000) == 0x80000) {
    pcVar7 = (char *)0x80832d9c;
  }
  else if ((uVar5 & 0x180000) == 0x100000) {
    pcVar7 = (char *)0x80832da0;
  }
  else {
    pcVar7 = s_unknown_80832da8;
  }
  if (param_2 == (char *)0x0) {
    param_3 = 0x80;
    param_2 = (char *)FUN_80014db8(0x80,s_ssl_ciph_c_80832db0,0x40c);
    if (param_2 == (char *)0x0) {
      return s_OPENSSL_malloc_Error_80832dbc;
    }
  }
  else if (param_3 < 0x80) {
    return s_Buffer_too_small_80832dd4;
  }
  FUN_8002cf7c(param_2,param_3,PTR_s___23s__s_Kx___8s_Au___4s_Enc___9_80832c3c,
               *(undefined4 *)(param_1 + 4),pcVar10,pcVar8,pcVar9,pcVar6,pcVar7,pcVar11);
  return param_2;
}


/* 0x8033ecc8 */

int * FUN_8033ecc8(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_2 != 0 && param_1 != 0) {
    iVar1 = FUN_8006a3c4(param_1);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        piVar2 = (int *)FUN_8006a3d8(param_1,iVar3);
        iVar3 = iVar3 + 1;
        if (*piVar2 == param_2) {
          return piVar2;
        }
      } while (iVar3 < iVar1);
    }
  }
  return (int *)0x0;
}


/* 0x8033ed80 */

undefined4 FUN_8033ed80(void)

{
  return DAT_80832a04;
}


/* 0x8033ed90 */

undefined4 FUN_8033ed90(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_2 != (int *)0x0) {
    if (*param_2 == 0) {
      return 1;
    }
    FUN_800152ac(3);
    puVar1 = (undefined4 *)FUN_80014db8(0xc,s_ssl_ciph_c_80832e14,0x461);
    iVar2 = DAT_80832a04;
    *puVar1 = param_1;
    puVar1[2] = param_2;
    if (iVar2 == 0) {
      iVar2 = FUN_80069dec(&LAB_8033ed68);
      DAT_80832a04 = iVar2;
    }
    if ((iVar2 == 0) || (iVar2 = FUN_8006a1e8(iVar2,puVar1), iVar2 == 0)) {
      FUN_800152ac(2);
      return 0;
    }
    FUN_800152ac(2);
  }
  return 1;
}


/* 0x8033fe30 */

undefined4 FUN_8033fe30(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_8033bc1c(param_1 + 0x94);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_80340590(*(undefined4 *)(param_1 + 0x94),param_2);
    }
  }
  return uVar2;
}


/* 0x8033fe8c */

undefined4 FUN_8033fe8c(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 0;
  iVar4 = 0;
  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if ((iVar2 != 0) && (iVar3 = FUN_80029194(iVar2,0x6c,3,param_2), 0 < iVar3)) {
    if (param_3 == 2) {
      iVar4 = FUN_8006ccc0(iVar2,0);
    }
    else {
      if (param_3 != 1) goto LAB_8033ff48;
      iVar4 = FUN_8005ce00(iVar2,0,*(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x6c),
                           *(undefined4 *)(*(int *)(param_1 + 0xdc) + 0x70));
    }
    if (iVar4 == 0) goto LAB_8033ff58;
    uVar5 = FUN_8033fe30(param_1,iVar4);
  }
LAB_8033ff48:
  if (iVar4 != 0) {
    FUN_80028188(iVar4);
  }
LAB_8033ff58:
  if (iVar2 != 0) {
    FUN_80028be0(iVar2);
  }
  return uVar5;
}


/* 0x8033ff94 */

undefined4 FUN_8033ff94(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;

  local_res4 = param_2;
  iVar1 = FUN_80028110(0,(uint)auStackX_0 | 4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8033fe30(param_1,iVar1);
    FUN_80028188(iVar1);
  }
  return uVar2;
}

