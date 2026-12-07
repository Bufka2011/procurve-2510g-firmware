/* Ghidra pseudocode, grouped by entry address. */

/* 0x801b00c4 */

int FUN_801b00c4(char *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;

  iVar4 = 0;
  if (param_1 != (char *)0x0) {
    pcVar3 = param_1;
    for (uVar2 = 0; uVar1 = FUN_805e5490(param_1), uVar2 < uVar1; uVar2 = uVar2 + 1) {
      iVar4 = iVar4 + (uint)(*pcVar3 == '.');
      pcVar3 = pcVar3 + 1;
      if (iVar4 == param_2) {
        return uVar2 + 1;
      }
    }
  }
  return 0;
}


/* 0x801b015c */

undefined4 FUN_801b015c(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_88 [32];
  uint local_68 [4];
  undefined1 local_58 [32];
  undefined1 local_38 [12];
  uint local_2c;

  bVar1 = false;
  if (param_3 != 1) {
    iVar2 = FUN_80174d10(param_2,0x2b);
    local_88[0] = 0;
    if (iVar2 == 0) {
      FUN_801800ac(PTR_s_LLDP_Global_Configuation_8069d56c);
      FUN_80122bd4(0xffffffff,&DAT_8069d554);
      FUN_805f2918(&DAT_807754cc);
      FUN_801800ac(PTR_s_LLDP_Port_Configuration_8069d6a4);
      FUN_80121734(0xffffffff,&DAT_8069d68c,local_88,0,0);
    }
    else {
      uVar6 = 1;
      FUN_801800ac(PTR_s_LLDP_Port_Configuration_Detail_8069d70c);
      local_2c = FUN_802ce5b4();
      local_2c = local_2c & 0xffff;
      if (local_2c != 0) {
        uVar7 = 0;
        do {
          if ((iVar2 + 8 == 0) || (uVar6 == 0 || 0x60 < uVar6)) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint *)((uVar7 >> 5) * 4 + iVar2 + 8) & 1 << (uVar7 & 0x1f);
          }
          if (uVar5 != 0) {
            local_38[0] = 0;
            if (bVar1) {
              FUN_805f2918(s__________________________________8077542c);
            }
            else {
              bVar1 = true;
            }
            FUN_80408034(local_88,0x20,&DAT_80775480,uVar6);
            FUN_801227fc(0xffffffff,&DAT_8069d5bc,&DAT_80775484,local_88);
            FUN_805f2918(s_TLVS_Advertised__80775488);
            iVar3 = FUN_801afdfc(0,local_38,uVar6);
            if (iVar3 != 0) {
              return 2;
            }
            FUN_801afff4(local_38[0],&DAT_806a0680,8);
            FUN_805f2918(s_IpAddress_Advertised__807754a0);
            local_58[0] = 0;
            while( true ) {
              iVar3 = FUN_80155b40(param_1,&DAT_8069de10,local_58);
              uVar5 = 0;
              if (iVar3 == 0) break;
              puVar4 = local_68;
              do {
                *puVar4 = 0;
                uVar5 = uVar5 + 1;
                puVar4 = puVar4 + 1;
              } while (uVar5 < 3);
              FUN_801569f4(param_1,&DAT_8069de10,&DAT_807754bc,local_58,local_68);
              if (uVar6 == 0 || 0x60 < uVar6) {
                uVar5 = 0;
              }
              else {
                uVar5 = local_68[uVar7 >> 5] & 1 << (uVar7 & 0x1f);
              }
              if (uVar5 != 0) {
                iVar3 = FUN_801b00c4(local_58,2);
                if (iVar3 != 0) {
                  FUN_805f2918(s____s_807754c0,local_58 + iVar3);
                }
              }
            }
          }
          uVar6 = uVar6 + 1;
          uVar7 = uVar7 + 1;
        } while (uVar6 <= local_2c);
      }
    }
    FUN_805f2918(&DAT_807754d0);
  }
  return 0;
}


/* 0x801b0488 */

undefined4 FUN_801b0488(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 local_40 [32];

  bVar1 = false;
  if (param_3 != 1) {
    iVar2 = FUN_80174d10(param_2,0x2b);
    local_40[0] = 0;
    if (iVar2 == 0) {
      FUN_801800ac(PTR_s_LLDP_Device_Statistics_8069d22c);
      FUN_80122bd4(0xffffffff,&DAT_8069d214);
      FUN_805f2918(&DAT_80775534);
      FUN_801800ac(PTR_s_LLDP_Port_Statistics_8069d398);
      FUN_80121734(0xffffffff,&DAT_8069d380,local_40,0,0);
    }
    else {
      uVar5 = 1;
      FUN_801800ac(PTR_s_LLDP_Port_Statistics_Detail_8069d08c);
      uVar3 = FUN_802ce5b4();
      if ((uVar3 & 0xffff) != 0) {
        uVar6 = 0;
        do {
          if ((iVar2 + 8 == 0) || (uVar5 == 0 || 0x60 < uVar5)) {
            uVar4 = 0;
          }
          else {
            uVar4 = *(uint *)((uVar6 >> 5) * 4 + iVar2 + 8) & 1 << (uVar6 & 0x1f);
          }
          if (uVar4 != 0) {
            if (bVar1) {
              FUN_805f2918(s__________________________________807754d4);
            }
            else {
              bVar1 = true;
            }
            FUN_80408034(local_40,0x20,&DAT_80775528,uVar5);
            FUN_801227fc(0xffffffff,&DAT_8069cea0,&DAT_8077552c,local_40);
            FUN_805f2918(&DAT_80775530);
          }
          uVar5 = uVar5 + 1;
          uVar6 = uVar6 + 1;
        } while (uVar5 <= (uVar3 & 0xffff));
      }
    }
    FUN_805f2918(&DAT_80775538);
  }
  return 0;
}


/* 0x801b066c */

undefined4
FUN_801b066c(undefined4 param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4,
            char *param_5,undefined4 param_6)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  if (param_5 == (char *)0x0) {
    uVar3 = 0xa1;
    param_5 = (char *)0x0;
  }
  else {
    uVar3 = 0xa0;
    if (*param_5 == '\0') {
      param_5 = &DAT_8077553c;
    }
  }
  iVar2 = FUN_801557b0(param_1,uVar3,param_4,param_5,5,0);
  uVar3 = 0;
  if (iVar2 != 0) {
    if ((*(short *)(iVar2 + 0xc) == 4) && ((*(undefined4 **)(iVar2 + 0x10))[1] == 1)) {
      cVar1 = *(char *)**(undefined4 **)(iVar2 + 0x10);
      if (cVar1 == '\0') {
        *param_3 = 0;
      }
      else {
        FUN_8014b2bc(param_2,cVar1,param_3,param_6);
      }
      FUN_800c4e6c(iVar2);
      uVar3 = 1;
    }
    else {
      FUN_800c4e6c(iVar2);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x801b0760 */

undefined4 FUN_801b0760(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_100 [80];
  undefined1 local_b0 [32];
  undefined1 auStack_90 [88];
  undefined4 local_38;
  undefined *local_34;
  undefined4 local_30;
  undefined *local_2c;
  undefined4 local_28 [2];

  bVar1 = false;
  if (param_3 != 1) {
    iVar2 = FUN_80174d10(param_2,0x26);
    local_100[0] = 0;
    if (iVar2 == 0) {
      local_38 = 9;
      local_34 = &DAT_80664b08;
      local_30 = 9;
      local_2c = &DAT_80664b2c;
      FUN_801800ac(PTR_s_LLDP_Local_Device_Information_8069d878);
      FUN_80122bd4(0xffffffff,&DAT_8069d860);
      iVar2 = FUN_801b066c(param_1,&DAT_8069cb98,auStack_90,&local_38,0,0x50);
      if (iVar2 != 0) {
        FUN_805f2918(s_System_Capabilities_Supported__s_807755a0,auStack_90);
      }
      iVar2 = FUN_801b066c(param_1,&DAT_8069cb98,auStack_90,&local_30,0,0x50);
      if (iVar2 != 0) {
        FUN_805f2918(s_System_Capabilities_Enabled__s_807755c8,auStack_90);
      }
      FUN_805f2918(s_Management_Address___807755ec);
      local_b0[0] = 0;
      while (iVar2 = FUN_80155b40(param_1,&DAT_8069de10,local_b0), iVar2 != 0) {
        iVar2 = FUN_801b00c4(local_b0,2);
        if (iVar2 != 0) {
          FUN_805f3c44(local_b0,&DAT_80775608,local_28);
          uVar4 = FUN_8016ede4(&DAT_8069ccf8,local_28[0]);
          FUN_805f2918(s_Type__s_80775610,uVar4);
          FUN_805f2918(s_Address__s_80775620,local_b0 + iVar2);
        }
      }
      FUN_801800ac(PTR_s_LLDP_Port_Information_8069d9e4);
      FUN_80121734(0xffffffff,&DAT_8069d9cc,local_100,0,0);
    }
    else {
      uVar6 = 1;
      FUN_801800ac(PTR_s_LLDP_Local_Port_Information_Deta_8069da4c);
      uVar3 = FUN_802ce5b4();
      if ((uVar3 & 0xffff) != 0) {
        uVar7 = 0;
        do {
          if ((iVar2 + 8 == 0) || (uVar6 == 0 || 0x60 < uVar6)) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint *)((uVar7 >> 5) * 4 + iVar2 + 8) & 1 << (uVar7 & 0x1f);
          }
          if (uVar5 != 0) {
            if (bVar1) {
              FUN_805f2918(s__________________________________80775540);
            }
            else {
              bVar1 = true;
            }
            FUN_80408034(local_100,0x50,&DAT_80775594,uVar6);
            FUN_801227fc(0xffffffff,&DAT_8069d8c8,&DAT_80775598,local_100);
            FUN_805f2918(&DAT_8077559c);
          }
          uVar6 = uVar6 + 1;
          uVar7 = uVar7 + 1;
        } while (uVar6 <= (uVar3 & 0xffff));
      }
    }
  }
  return 0;
}


/* 0x801b0a58 */

undefined4 FUN_801b0a58(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined1 local_1e8 [80];
  undefined1 auStack_198 [80];
  undefined4 local_148;
  uint local_144;
  int local_140 [2];
  undefined1 auStack_138 [88];
  undefined4 local_e0;
  undefined *local_dc;
  undefined4 local_d8;
  undefined *local_d4;
  int local_d0;
  int local_cc;
  uint local_c8 [2];
  undefined4 local_c0 [33];
  int local_3c;
  uint local_34;

  if (param_3 != 1) {
    iVar3 = FUN_80174d10(param_2,0x26);
    local_1e8[0] = 0;
    if (iVar3 == 0) {
      FUN_801800ac(PTR_s_LLDP_Remote_Devices_Information_8069def8);
      FUN_80121734(0xffffffff,&DAT_8069dee0,local_1e8,0,0);
    }
    else {
      bVar2 = false;
      uVar7 = 1;
      local_3c = iVar3 + 8;
      local_144 = 0;
      local_148 = 0;
      FUN_801800ac(PTR_s_LLDP_Remote_Device_Information_D_8069df60);
      local_34 = FUN_802ce5b4();
      local_34 = local_34 & 0xffff;
      if (local_34 != 0) {
        uVar8 = 0;
        do {
          if ((local_3c == 0) || (uVar7 == 0 || 0x60 < uVar7)) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint *)((uVar8 >> 5) * 4 + local_3c) & 1 << (uVar8 & 0x1f);
          }
          if (uVar5 != 0) {
            FUN_80408034(local_1e8,0x50,s__ld__ld_80775634,local_148,uVar7);
            while( true ) {
              iVar3 = FUN_80155b40(param_1,&DAT_8069dc08,local_1e8);
              if (iVar3 == 0) break;
              FUN_805f3c44(local_1e8,s__ld__ld__ld_8077563c,&local_148,&local_144,local_140);
              if (uVar7 == local_144) {
                local_e0 = 0xb;
                local_dc = &DAT_80664db8;
                local_d8 = 0xb;
                local_d4 = &DAT_80664de4;
                if (bVar2) {
                  FUN_805f2918(s__________________________________80775648);
                }
                else {
                  bVar2 = true;
                }
                uVar4 = FUN_8016ede4(&DAT_8098fc40,uVar7);
                FUN_805f2918(s_Local_Port____s_8077569c,uVar4);
                FUN_801227fc(0xffffffff,&DAT_8069dc08,&DAT_807756b4,local_1e8);
                iVar3 = FUN_801b066c(param_1,&DAT_8069ce10,auStack_138,&local_e0,local_1e8,0x50);
                if (iVar3 != 0) {
                  FUN_805f2918(s_System_Capabilities_Supported_____807756b8,auStack_138);
                }
                iVar3 = FUN_801b066c(param_1,&DAT_8069ce10,auStack_138,&local_d8,local_1e8,0x50);
                if (iVar3 != 0) {
                  FUN_805f2918(s_System_Capabilities_Enabled____s_807756e4,auStack_138);
                }
                FUN_805f2918(s_Remote_Management_Address_8077570c);
                FUN_804087d0(auStack_198,local_1e8,0x50);
                while (iVar3 = FUN_80155b40(param_1,&DAT_8069dda8,auStack_198), iVar3 != 0) {
                  FUN_805f3c44(auStack_198,s__ld__ld__ld__ld__ld_8077572c,&local_148,&local_144,
                               &local_d0,&local_cc,local_c8);
                  if (((uVar7 == local_144) && (local_140[0] == local_d0)) &&
                     (iVar3 = FUN_801b00c4(auStack_198,5), iVar3 != 0)) {
                    puVar6 = auStack_198 + iVar3;
                    uVar4 = FUN_8016ede4(&DAT_8069cc20,local_cc);
                    FUN_805f2918(s_Type____s_80775740,uVar4);
                    FUN_805f2918(s_Address___80775754);
                    if (local_cc == 1) {
                      FUN_805f2918(&DAT_80775764,puVar6);
                    }
                    else {
                      FUN_80172868(puVar6,local_c8[0],local_c0);
                      uVar5 = 0;
                      if (local_c8[0] != 0) {
                        puVar6 = local_1e8;
                        do {
                          puVar1 = (undefined4 *)(puVar6 + 0x128);
                          puVar6 = puVar6 + 4;
                          FUN_805f2918(s__02x_80775768,*puVar1);
                          uVar5 = uVar5 + 1;
                        } while (uVar5 < local_c8[0]);
                      }
                      FUN_805f2918(&DAT_80775770);
                    }
                  }
                }
              }
            }
          }
          uVar7 = uVar7 + 1;
          uVar8 = uVar8 + 1;
        } while (uVar7 <= local_34);
      }
    }
    FUN_805f2918(&DAT_80775774);
  }
  return 0;
}


/* 0x801b0e90 */

int FUN_801b0e90(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  uint uVar12;
  int local_190 [4];
  int local_180 [4];
  int local_170 [4];
  int local_160 [4];
  undefined1 local_150 [32];
  undefined1 auStack_130 [32];
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [32];
  undefined1 auStack_e0 [8];
  undefined1 auStack_d8 [32];
  undefined1 auStack_b8 [8];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [32];
  undefined1 auStack_68 [32];
  short local_48;
  short local_46;
  uint local_44 [2];
  int local_3c;
  int local_34;
  int local_2c;

  local_44[0] = 0;
  local_48 = 0;
  iVar2 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x2f);
  if (iVar2 != 0) {
    local_2c = param_1;
    iVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x32);
    if (iVar3 == 0) {
      return 0;
    }
    iVar4 = FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),0x33);
    if (iVar4 == 0) {
      return 0;
    }
    local_3c = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x31);
    if (local_3c != 0) {
      local_34 = FUN_80175bd4(*(undefined4 *)(local_3c + 0x14),0x3b);
      if (local_34 == 0) {
        return 0;
      }
      uVar9 = 0;
      piVar8 = local_190;
      do {
        *piVar8 = 0;
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar9 < 3);
      uVar9 = 0;
      piVar8 = local_180;
      do {
        *piVar8 = 0;
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar9 < 3);
      uVar9 = 0;
      piVar8 = local_170;
      do {
        *piVar8 = 0;
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar9 < 3);
      uVar9 = FUN_802ce5b4();
      uVar10 = 1;
      if ((uVar9 & 0xffff) != 0) {
        uVar12 = 0;
        do {
          if (*(byte *)(uVar10 + 0x80992c30) != 0) {
            bVar1 = *(byte *)(uVar10 + 0x80992c30);
            if (bVar1 == 2) {
              piVar8 = local_180;
            }
            else if (bVar1 < 3) {
              if (bVar1 != 1) {
                return 0;
              }
              piVar8 = local_190;
            }
            else {
              if (bVar1 != 4) {
                return 0;
              }
              piVar8 = local_170;
            }
            if (uVar10 != 0 && uVar10 < 0x61) {
              piVar8[uVar12 >> 5] = piVar8[uVar12 >> 5] | 1 << (uVar12 & 0x1f);
            }
          }
          uVar12 = uVar12 + 1;
          uVar10 = uVar10 + 1;
        } while (uVar10 <= (uVar9 & 0xffff));
      }
      uVar9 = 0;
      piVar8 = local_190;
      do {
        uVar9 = uVar9 + 1;
        if (*piVar8 != 0) {
          bVar11 = true;
          goto LAB_801b10bc;
        }
        piVar8 = piVar8 + 1;
      } while (uVar9 < 3);
      bVar11 = false;
LAB_801b10bc:
      if (bVar11) {
        FUN_80177640(auStack_100);
        FUN_801776c8(local_190,auStack_100);
        iVar5 = FUN_80177268(param_1,param_2,iVar2,0);
        iVar6 = FUN_80177268(param_1 + iVar5,param_2,iVar3,auStack_100);
        iVar6 = param_1 + iVar5 + iVar6;
        FUN_80408034(auStack_e0,2,&DAT_80775778,1);
        iVar5 = FUN_8017723c(iVar6,param_2,iVar4,auStack_e0);
        uVar7 = FUN_80176658(iVar6 + iVar5,param_2);
        param_1 = FUN_80176658(uVar7,param_2);
      }
      uVar9 = 0;
      piVar8 = local_180;
      do {
        uVar9 = uVar9 + 1;
        if (*piVar8 != 0) {
          bVar11 = true;
          goto LAB_801b117c;
        }
        piVar8 = piVar8 + 1;
      } while (uVar9 < 3);
      bVar11 = false;
LAB_801b117c:
      if (bVar11) {
        FUN_80177640(auStack_d8);
        FUN_801776c8(local_180,auStack_d8);
        iVar5 = FUN_80177268(param_1,param_2,iVar2,0);
        iVar6 = FUN_80177268(param_1 + iVar5,param_2,iVar3,auStack_d8);
        iVar6 = param_1 + iVar5 + iVar6;
        FUN_80408034(auStack_b8,2,&DAT_8077577c,2);
        iVar5 = FUN_8017723c(iVar6,param_2,iVar4,auStack_b8);
        uVar7 = FUN_80176658(iVar6 + iVar5,param_2);
        param_1 = FUN_80176658(uVar7,param_2);
      }
      uVar9 = 0;
      piVar8 = local_170;
      do {
        uVar9 = uVar9 + 1;
        if (*piVar8 != 0) {
          bVar11 = true;
          goto LAB_801b123c;
        }
        piVar8 = piVar8 + 1;
      } while (uVar9 < 3);
      bVar11 = false;
LAB_801b123c:
      if (bVar11) {
        FUN_80177640(auStack_b0);
        FUN_801776c8(local_170,auStack_b0);
        iVar5 = FUN_80177268(param_1,param_2,iVar2,0);
        iVar3 = FUN_80177268(param_1 + iVar5,param_2,iVar3,auStack_b0);
        iVar3 = param_1 + iVar5 + iVar3;
        FUN_80408034(auStack_90,2,&DAT_80775780,4);
        iVar4 = FUN_8017723c(iVar3,param_2,iVar4,auStack_90);
        uVar7 = FUN_80176658(iVar3 + iVar4,param_2);
        param_1 = FUN_80176658(uVar7,param_2);
      }
      uVar9 = 0;
      piVar8 = local_160;
      do {
        *piVar8 = 0;
        uVar9 = uVar9 + 1;
        piVar8 = piVar8 + 1;
      } while (uVar9 < 3);
      local_150[0] = 0;
      do {
        iVar3 = FUN_801370e8(&DAT_80746770,local_150);
        if (iVar3 == 0) {
          return param_1 - local_2c;
        }
        FUN_805f3c44(local_150,&DAT_80775784,&local_48);
        FUN_80135cfc(&DAT_80746770,s_LLDP_PRI_IP_ADDR_TX_PRT_MAP__s_807473a0,local_150,local_160);
        uVar9 = 0;
        bVar11 = true;
        piVar8 = local_160;
        do {
          uVar9 = uVar9 + 1;
          if (*piVar8 != 0) goto LAB_801b1374;
          piVar8 = piVar8 + 1;
        } while (uVar9 < 3);
        bVar11 = false;
LAB_801b1374:
        if (bVar11) {
          FUN_80177640(auStack_88);
          FUN_801776c8(local_160,auStack_88);
          iVar3 = FUN_80177268(param_1,param_2,iVar2,0);
          iVar4 = FUN_80177268(param_1 + iVar3,param_2,local_3c,auStack_88);
          iVar4 = param_1 + iVar3 + iVar4;
          uVar7 = FUN_801361a0(&DAT_80746770,s_ADDR__s_80747c88,local_150);
          iVar3 = FUN_8017723c(iVar4,param_2,local_34,uVar7);
          uVar7 = FUN_80176658(iVar4 + iVar3,param_2);
          param_1 = FUN_80176658(uVar7,param_2);
          uVar9 = 0;
          piVar8 = local_160;
          do {
            *piVar8 = 0;
            uVar9 = uVar9 + 1;
            piVar8 = piVar8 + 1;
          } while (uVar9 < 3);
        }
        FUN_80408034(auStack_130,0x20,&DAT_80775788,local_48);
        while (iVar3 = FUN_801370e8(s_IP_IFADDR_8074693c,auStack_130), iVar3 != 0) {
          FUN_805f3c44(auStack_130,s__hd__ld_8077578c,&local_46,local_44);
          if (local_46 == local_48) {
            FUN_80135cfc(s_IP_IFADDR_8074693c,s_LLDP_SEC_IP_ADDR_TX_PRT_MAP__s_807473dc,auStack_130,
                         local_160);
            uVar9 = 0;
            piVar8 = local_160;
            do {
              uVar9 = uVar9 + 1;
              if (*piVar8 != 0) {
                bVar11 = true;
                goto LAB_801b14bc;
              }
              piVar8 = piVar8 + 1;
            } while (uVar9 < 3);
            bVar11 = false;
LAB_801b14bc:
            if (bVar11) {
              FUN_80177640(auStack_68);
              FUN_801776c8(local_160,auStack_68);
              iVar3 = FUN_80177268(param_1,param_2,iVar2,0);
              iVar4 = FUN_80177268(param_1 + iVar3,param_2,local_3c,auStack_68);
              iVar4 = param_1 + iVar3 + iVar4;
              FUN_80408034(auStack_110,0x10,s__d__d__d__d_80775794,local_44[0] >> 0x18,
                           local_44[0] >> 0x10 & 0xff,local_44[0] >> 8 & 0xff,local_44[0] & 0xff);
              iVar3 = FUN_8017723c(iVar4,param_2,local_34,auStack_110);
              uVar7 = FUN_80176658(iVar4 + iVar3,param_2);
              param_1 = FUN_80176658(uVar7,param_2);
              uVar9 = 0;
              piVar8 = local_160;
              do {
                *piVar8 = 0;
                uVar9 = uVar9 + 1;
                piVar8 = piVar8 + 1;
              } while (uVar9 < 3);
            }
          }
        }
      } while( true );
    }
  }
  return 0;
}


/* 0x801b15dc */

int FUN_801b15dc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint *puVar8;
  uint uVar9;
  undefined1 auStack_c0 [32];
  undefined1 auStack_a0 [8];
  uint local_98 [4];
  undefined1 auStack_88 [8];
  uint local_80 [4];
  undefined1 auStack_70 [8];
  uint local_68 [4];
  undefined1 auStack_58 [8];
  uint local_50 [5];
  int local_3c;
  int local_34;
  int local_2c;

  local_3c = param_1;
  if (*(int *)(param_4 + 0x38) != 0) {
    param_1 = FUN_80176658(param_1,param_4);
  }
  iVar1 = FUN_80175bd4(&PTR_s_auto_tftp_807733d0,0x2f);
  if (iVar1 == 0) {
    return 0;
  }
  local_34 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x39);
  if (local_34 != 0) {
    iVar2 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x31);
    if (iVar2 == 0) {
      return 0;
    }
    local_2c = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x30);
    if (local_2c != 0) {
      iVar3 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x34);
      if (iVar3 == 0) {
        return 0;
      }
      iVar4 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x35);
      if (iVar4 == 0) {
        return 0;
      }
      iVar5 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x3c);
      if (iVar5 != 0) {
        FUN_80177640(auStack_c0);
        iVar6 = FUN_80138158(param_3,s_LLDP_MSGTX_INTERVAL__s_80747290,&DAT_80992210);
        if (iVar6 != 0) {
          iVar6 = FUN_80177268(param_1,param_4,iVar1,0);
          iVar3 = FUN_8017723c(param_1 + iVar6,param_4,iVar3,&DAT_80992210);
          param_1 = FUN_80176658(param_1 + iVar6 + iVar3,param_4);
        }
        iVar3 = FUN_80138158(param_3,s_LLDP_TXHOLD_MUL__s_807472a8,&DAT_80992210);
        if (iVar3 != 0) {
          iVar3 = FUN_80177268(param_1,param_4,iVar1,0);
          iVar4 = FUN_8017723c(param_1 + iVar3,param_4,iVar4,&DAT_80992210);
          param_1 = FUN_80176658(param_1 + iVar3 + iVar4,param_4);
        }
        iVar3 = FUN_80138158(param_3,s_LLDP_GLOBAL_ADMIN_STATUS__s_807473fc,&DAT_80992210);
        if (iVar3 != 0) {
          iVar3 = FUN_805e34d0(&DAT_80992210);
          iVar4 = FUN_80177268(param_1,param_4,iVar1,0);
          iVar3 = FUN_801773ac(param_1 + iVar4,param_4,iVar5,0,iVar3 == 2,1);
          param_1 = FUN_80176658(param_1 + iVar4 + iVar3,param_4);
        }
        iVar3 = FUN_80138158(param_3,s_LLDP_NOTIFICATION_STATE__s_807473c0,auStack_c0);
        if (iVar3 != 0) {
          iVar3 = FUN_80177268(param_1,param_4,iVar1,0);
          iVar4 = FUN_8017723c(param_1 + iVar3,param_4,local_34,auStack_c0);
          param_1 = FUN_80176658(param_1 + iVar3 + iVar4,param_4);
          FUN_80177640(auStack_c0);
        }
        iVar3 = FUN_80138158(param_3,s_LLDP_BASIC_PRT_DSCR_TLV_MAP__s_80747320,auStack_c0);
        uVar9 = 0;
        if (iVar3 != 0) {
          puVar8 = local_98;
          do {
            *puVar8 = 0;
            uVar9 = uVar9 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          puVar8 = local_98;
          FUN_801776a8(auStack_c0,puVar8);
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
            *puVar8 = ~*puVar8;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          FUN_801776c8(local_98,auStack_c0);
          iVar3 = FUN_801af0f0(local_98);
          if (iVar3 != 0) {
            iVar3 = FUN_80177268(param_1,param_4,iVar1,0);
            iVar4 = FUN_80177304(param_1 + iVar3,param_4,iVar2,auStack_c0,1,1);
            iVar4 = param_1 + iVar3 + iVar4;
            FUN_80408034(auStack_a0,2,&DAT_807757a0,0);
            iVar3 = FUN_8017723c(iVar4,param_4,local_2c,auStack_a0);
            uVar7 = FUN_80176658(iVar4 + iVar3,param_4);
            param_1 = FUN_80176658(uVar7,param_4);
          }
          FUN_80177640(auStack_c0);
        }
        iVar3 = FUN_80138158(param_3,s_LLDP_BASIC_SYS_NAME_TLV_MAP__s_80747360,auStack_c0);
        uVar9 = 0;
        if (iVar3 != 0) {
          puVar8 = local_80;
          do {
            *puVar8 = 0;
            uVar9 = uVar9 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          puVar8 = local_80;
          FUN_801776a8(auStack_c0,puVar8);
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
            *puVar8 = ~*puVar8;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          FUN_801776c8(local_80,auStack_c0);
          iVar3 = FUN_801af0f0(local_80);
          if (iVar3 != 0) {
            iVar3 = FUN_80177268(param_1,param_4,iVar1,0);
            iVar4 = FUN_80177304(param_1 + iVar3,param_4,iVar2,auStack_c0,1,1);
            iVar4 = param_1 + iVar3 + iVar4;
            FUN_80408034(auStack_88,2,&DAT_807757a4,1);
            iVar3 = FUN_8017723c(iVar4,param_4,local_2c,auStack_88);
            uVar7 = FUN_80176658(iVar4 + iVar3,param_4);
            param_1 = FUN_80176658(uVar7,param_4);
          }
          FUN_80177640(auStack_c0);
        }
        iVar3 = FUN_80138158(param_3,s_LLDP_BASIC_SYS_DSCR_TLV_MAP__s_80747340,auStack_c0);
        uVar9 = 0;
        if (iVar3 != 0) {
          puVar8 = local_68;
          do {
            *puVar8 = 0;
            uVar9 = uVar9 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          puVar8 = local_68;
          FUN_801776a8(auStack_c0,puVar8);
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
            *puVar8 = ~*puVar8;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          FUN_801776c8(local_68,auStack_c0);
          iVar3 = FUN_801af0f0(local_68);
          if (iVar3 != 0) {
            iVar3 = FUN_80177268(param_1,param_4,iVar1,0);
            iVar4 = FUN_80177304(param_1 + iVar3,param_4,iVar2,auStack_c0,1,1);
            iVar4 = param_1 + iVar3 + iVar4;
            FUN_80408034(auStack_70,2,&DAT_807757a8,2);
            iVar3 = FUN_8017723c(iVar4,param_4,local_2c,auStack_70);
            uVar7 = FUN_80176658(iVar4 + iVar3,param_4);
            param_1 = FUN_80176658(uVar7,param_4);
          }
          FUN_80177640(auStack_c0);
        }
        iVar3 = FUN_80138158(param_3,s_LLDP_BASIC_SYS_CAP_TLV_MAP__s_80747380,auStack_c0);
        puVar8 = local_50;
        if (iVar3 != 0) {
          uVar9 = 0;
          do {
            *puVar8 = 0;
            uVar9 = uVar9 + 1;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          puVar8 = local_50;
          FUN_801776a8(auStack_c0,puVar8);
          uVar9 = 0;
          do {
            uVar9 = uVar9 + 1;
            *puVar8 = ~*puVar8;
            puVar8 = puVar8 + 1;
          } while (uVar9 < 3);
          FUN_801776c8(local_50,auStack_c0);
          iVar3 = FUN_801af0f0(local_50);
          if (iVar3 != 0) {
            iVar1 = FUN_80177268(param_1,param_4,iVar1,0);
            iVar2 = FUN_80177304(param_1 + iVar1,param_4,iVar2,auStack_c0,1,1);
            iVar2 = param_1 + iVar1 + iVar2;
            FUN_80408034(auStack_58,2,&DAT_807757ac,3);
            iVar1 = FUN_8017723c(iVar2,param_4,local_2c,auStack_58);
            uVar7 = FUN_80176658(iVar2 + iVar1,param_4);
            param_1 = FUN_80176658(uVar7,param_4);
          }
          FUN_80177640(auStack_c0);
        }
        return param_1 - local_3c;
      }
    }
  }
  return 0;
}


/* 0x801b1ce0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801b1ce0(void)

{
  _DAT_8091d4a0 = _DAT_809920a0;
  _DAT_8091d4a4 = _DAT_809920a4;
  _DAT_8091d494 = _DAT_809920a8;
  DAT_8091d4bc = DAT_809920ac;
  return;
}


/* 0x801b1d20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801b1d20(int param_1,int param_2)

{
  undefined4 uVar1;
  char local_130 [72];
  undefined1 auStack_e8 [72];
  char local_a0 [72];
  undefined1 auStack_58 [72];

  if (_DAT_8091d4a0 == 2) {
    FUN_8016358c(local_130,auStack_e8,local_a0,auStack_58);
    if (param_1 != 0) {
      local_130[0] = '\0';
    }
    if (param_2 != 0) {
      local_a0[0] = '\0';
    }
    uVar1 = 0;
    if ((local_130[0] == '\0') && (uVar1 = 0, local_a0[0] == '\0')) {
      uVar1 = 0x685;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801b1da8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801b1da8(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  char cVar3;
  char local_130 [72];
  undefined1 auStack_e8 [72];
  char local_a0 [72];
  undefined1 auStack_58 [72];

  iVar1 = FUN_80174d10(param_2,0x207);
  iVar2 = FUN_80174d10(param_2,0x208);
  if (iVar1 != 0) {
    if ((iVar2 == 0) && ((*(uint *)(iVar1 + 0x18) & 2) != 0)) {
      FUN_8016358c(local_130,auStack_e8,local_a0,auStack_58);
      if ((local_130[0] == '\0') && (local_a0[0] == '\0')) {
        FUN_8016ebf0(param_1,0x684,iVar1);
        return 2;
      }
      if (param_3 != 0) {
        return 0;
      }
      if (_DAT_8091d4a0 == 2) {
        return 0;
      }
      FUN_805f2918(s______CAUTION______Disabling_the_c_807952ac);
      cVar3 = FUN_80163ed8(param_1,s_Continue_with_disabling_the_clea_80795394,&DAT_807757b0,0);
      if (cVar3 != 'y' && cVar3 != 'Y') {
        return 0;
      }
      _DAT_8091d4a0 = 2;
      _DAT_809920a0 = 2;
    }
    else if ((*(uint *)(iVar2 + 0x18) & 2) == 0) {
      if (param_3 != 0) {
        return 0;
      }
      if (_DAT_8091d4a0 == 1) {
        return 0;
      }
      _DAT_8091d4a0 = 1;
      _DAT_809920a0 = 1;
    }
    else {
      if (param_3 != 0) {
        return 0;
      }
      if (_DAT_8091d4a0 == 0) {
        return 0;
      }
      _DAT_8091d4a0 = 0;
      _DAT_809920a0 = 0;
    }
    FUN_80163234();
  }
  return 0;
}


/* 0x801b1f54 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801b1f54(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;

  iVar1 = FUN_80174d10(param_2,0x209);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(uint *)(iVar1 + 0x18) & 2) == 0) {
    _DAT_8091d4a4 = 0;
    _DAT_809920a4 = 0;
  }
  else if ((param_3 == 0) && (_DAT_8091d4a4 != 1)) {
    if (_DAT_8091d494 == 0) {
      FUN_805f2918(s_Password_recovery_and_factory_re_807757b8);
      return 0;
    }
    FUN_805f2918(s______CAUTION______Disabling_the_f_807953c4);
    cVar2 = FUN_80163ed8(param_1,s_Continue_with_disabling_the_fact_807954c8,&DAT_807757fc,0);
    if (cVar2 != 'y' && cVar2 != 'Y') {
      return 0;
    }
    _DAT_8091d4a4 = 1;
    _DAT_809920a4 = 1;
  }
  FUN_80163234();
  return 0;
}


/* 0x801b2068 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801b2068(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  char cVar2;

  iVar1 = FUN_80174d10(param_2,0x20a);
  if (iVar1 == 0) {
    return 0;
  }
  if ((*(uint *)(iVar1 + 0x18) & 2) == 0) {
    _DAT_809920a8 = 2;
  }
  else {
    if (_DAT_8091d4a4 == 1) {
      FUN_805f2918(s_Password_recovery_and_factory_re_80775804);
      return 0;
    }
    if (_DAT_8091d498 == 0) {
      FUN_805f2918(s_Physical_access_procedure_requir_80775848);
      return 0;
    }
    if ((param_3 == 0) && (_DAT_8091d494 != 0)) {
      FUN_805f2918(s______CAUTION______Disabling_the_c_80795500);
      cVar2 = FUN_80163ed8(param_1,s_Continue_with_disabling_password_80795608,&DAT_80775870,0);
      if (cVar2 != 'y' && cVar2 != 'Y') {
        return 0;
      }
    }
    _DAT_809920a8 = 0;
  }
  FUN_80163234();
  if (param_3 == 0) {
    _DAT_8091d494 = _DAT_809920a8;
  }
  return 0;
}


/* 0x801b21b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801b21b0(void)

{
  char *pcVar1;

  pcVar1 = s_Enabled_807758a0;
  if (_DAT_8091d4a0 == 2) {
    pcVar1 = s_Disabled_80775894;
  }
  FUN_805f2918(s_Clear_Password____s_80775878,pcVar1);
  if (_DAT_8091d4a0 != 2) {
    pcVar1 = s_Enabled_807758d0;
    if (_DAT_8091d4a0 != 1) {
      pcVar1 = s_Disabled_807758c4;
    }
    FUN_805f2918(s_Reset_on_clear____s_807758a8,pcVar1);
  }
  pcVar1 = s_Enabled_80775900;
  if (_DAT_8091d4a4 == 1) {
    pcVar1 = s_Disabled_807758f4;
  }
  FUN_805f2918(s_Factory_Reset____s_807758d8,pcVar1);
  pcVar1 = s_Enabled_80775934;
  if (_DAT_8091d494 == 0) {
    pcVar1 = s_Disabled_80775928;
  }
  FUN_805f2918(s_Password_Recovery____s_80775908,pcVar1);
  return 0;
}


/* 0x801b22a0 */

void FUN_801b22a0(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  do {
    iVar1 = FUN_805e4410();
    iVar2 = iVar1;
    if (iVar1 < 0) {
      iVar2 = iVar1 + 0x1f;
    }
    uVar3 = iVar1 + (iVar2 >> 5) * -0x20;
  } while ((uVar3 & 0xff) == (uint)DAT_8091d4bc);
  DAT_8091d4bc = (byte)uVar3;
  DAT_809920ac = DAT_8091d4bc;
  FUN_80163234();
  return;
}


/* 0x801b2310 */

undefined4 FUN_801b2310(undefined4 param_1,int param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_18 [4];

  uVar2 = 1;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    iVar3 = FUN_80135cfc(s_TRAPS_807467c0,s_SNMPLINK_NOTIFICATION_STATE__s_807469d4,&DAT_80776ffc,
                         local_18);
    uVar5 = 0;
    if (iVar3 == 0) {
      uVar2 = 0;
    }
    else {
      piVar4 = local_18;
      do {
        uVar5 = uVar5 + 1;
        if (*piVar4 != 0) {
          bVar1 = true;
          goto LAB_801b2388;
        }
        piVar4 = piVar4 + 1;
      } while (uVar5 < 3);
      bVar1 = false;
LAB_801b2388:
      if (bVar1) {
        FUN_805e4eb0(param_2 + 8,local_18,0xc);
        uVar2 = 2;
      }
      else {
        uVar2 = 8;
      }
    }
  }
  return uVar2;
}


/* 0x801b23bc */

undefined4 FUN_801b23bc(uint param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint auStack_28 [4];

  bVar1 = false;
  uVar4 = param_1 & 0xffff;
  if (uVar4 == 0 || 0x30 < uVar4) {
    return 0;
  }
  if (param_2 == 0) {
    return 0;
  }
  iVar2 = FUN_80135cfc(s_TRAPS_807467c0,param_2,&DAT_80777000,auStack_28);
  if (iVar2 == 0) {
    return 0;
  }
  if (uVar4 == 0 || 0x60 < uVar4) {
    uVar4 = 0;
  }
  else {
    uVar4 = auStack_28[uVar4 - 1 >> 5] & 1 << (uVar4 - 1 & 0x1f);
  }
  if (uVar4 == 0) {
    param_1 = param_1 & 0xffff;
    if (param_3 != 2) goto LAB_801b2510;
    if (param_1 != 0 && param_1 < 0x61) {
      puVar3 = auStack_28 + (param_1 - 1 >> 5);
      uVar4 = *puVar3 | 1 << (param_1 - 1 & 0x1f);
      goto LAB_801b2508;
    }
  }
  else {
    param_1 = param_1 & 0xffff;
    if (param_3 != 1) goto LAB_801b2510;
    if (param_1 != 0 && param_1 < 0x61) {
      puVar3 = auStack_28 + (param_1 - 1 >> 5);
      uVar4 = *puVar3 & ~(1 << (param_1 - 1 & 0x1f));
LAB_801b2508:
      *puVar3 = uVar4;
    }
  }
  bVar1 = true;
LAB_801b2510:
  if (!bVar1) {
    return 1;
  }
  iVar2 = FUN_80136658(s_TRAPS_807467c0,param_2,&DAT_80777004,auStack_28);
  if (iVar2 == 0) {
    return 0;
  }
  return 1;
}


/* 0x801b2568 */

undefined4 FUN_801b2568(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint local_48 [4];
  undefined4 local_38;
  uint local_34 [2];
  undefined4 local_2c;

  iVar6 = 1;
  bVar1 = false;
  local_34[0] = 0;
  local_38 = 0;
  local_2c = param_1;
  iVar2 = FUN_80135cfc(s_TRAPS_807467c0,s_SNMPLINK_NOTIFICATION_STATE__s_807469d4,&DAT_80777008,
                       local_48);
  uVar3 = 0;
  if (iVar2 != 0) {
    local_38 = FUN_80172fdc(param_3);
    uVar4 = FUN_802ce5b4();
    if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
      iVar6 = 2;
    }
    local_34[0] = 1;
    if ((uVar4 & 0xffff) != 0) {
      do {
        uVar5 = 0;
        if (param_2 + 8 != 0) {
          if (local_34[0] == 0 || 0x60 < local_34[0]) {
            uVar5 = 0;
          }
          else {
            uVar5 = *(uint *)((local_34[0] - 1 >> 5) * 4 + param_2 + 8) &
                    1 << (local_34[0] - 1 & 0x1f);
          }
        }
        if (uVar5 != 0) {
          if (param_3 == 0) {
            iVar2 = FUN_80173248(0,&local_38,&DAT_8069c37c,s_TRAPS_807467c0,
                                 s_SNMPLINK_NOTIFICATION_STATE__s_807469d4,local_34,1,iVar6);
            if (iVar2 != 0) goto LAB_801b2834;
          }
          else {
            if (local_34[0] == 0 || 0x60 < local_34[0]) {
              uVar5 = 0;
            }
            else {
              uVar5 = local_48[local_34[0] - 1 >> 5] & 1 << (local_34[0] - 1 & 0x1f);
            }
            if (uVar5 == 0) {
              if (iVar6 == 2) {
                if (local_34[0] != 0 && local_34[0] < 0x61) {
                  local_48[local_34[0] - 1 >> 5] =
                       local_48[local_34[0] - 1 >> 5] | 1 << (local_34[0] - 1 & 0x1f);
                }
LAB_801b27c8:
                bVar1 = true;
              }
            }
            else if (iVar6 == 1) {
              if (local_34[0] == 0 || 0x60 < local_34[0]) goto LAB_801b27c8;
              local_48[local_34[0] - 1 >> 5] =
                   local_48[local_34[0] - 1 >> 5] & ~(1 << (local_34[0] - 1 & 0x1f));
              bVar1 = true;
            }
          }
        }
        local_34[0] = local_34[0] + 1;
      } while (local_34[0] <= (uVar4 & 0xffff));
    }
    iVar2 = FUN_80173f48(local_2c,param_3,&local_38);
    if ((bVar1) &&
       (iVar6 = FUN_80136658(s_TRAPS_807467c0,s_SNMPLINK_NOTIFICATION_STATE__s_807469d4,
                             &DAT_8077700c,local_48), iVar6 == 0)) {
      return 0;
    }
    uVar3 = 0;
    if (iVar2 != 0) {
LAB_801b2834:
      FUN_8016ebf0(local_2c,iVar2,param_2);
      uVar3 = 2;
    }
  }
  return uVar3;
}


/* 0x801b287c */

undefined4 FUN_801b287c(byte *param_1,undefined4 *param_2,int *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;

  *(undefined4 *)*param_4 = param_2[1];
  pbVar3 = (byte *)*param_2;
  iVar5 = 1;
  iVar4 = 0;
  if (0 < (int)param_2[1]) {
    do {
      iVar2 = iVar5 * 4;
      iVar5 = iVar5 + 1;
      *(uint *)(iVar2 + *param_4) = (uint)*pbVar3;
      iVar4 = iVar4 + 1;
      pbVar3 = pbVar3 + 1;
    } while (iVar4 < (int)param_2[1]);
  }
  uVar1 = FUN_805e5490(param_1);
  *(undefined4 *)(iVar5 * 4 + *param_4) = uVar1;
  for (; iVar5 = iVar5 + 1, *param_1 != 0; param_1 = param_1 + 1) {
    *(uint *)(iVar5 * 4 + *param_4) = (uint)*param_1;
  }
  *param_3 = iVar5;
  return 1;
}


/* 0x801b2964 */

undefined4
FUN_801b2964(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined4 *param_5,int param_6)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  do {
    if (param_6 == 0) {
      iVar1 = FUN_80163b34(param_1,param_2,*param_5,0x28);
    }
    else {
      iVar1 = FUN_80163bc4(param_1,param_2,0x1e,*param_5);
    }
    if ((iVar1 == 0) || (param_4 < iVar2)) {
      return 0;
    }
    if ((*(char *)*param_5 == '\0') && (iVar2 == 1)) {
      param_2 = param_3;
    }
    iVar2 = iVar2 + 1;
  } while (*(char *)*param_5 == '\0');
  return 1;
}


/* 0x801b2a44 */

undefined4 FUN_801b2a44(uint param_1,int param_2)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  if ((param_2 != 0) && (uVar2 = FUN_805e5490(param_2), 0x800 < uVar2)) {
    return 0x5f0;
  }
  iVar3 = FUN_800c42fc(param_2);
  uVar4 = 0x611;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 4) < 0x21) {
      if (param_1 == 0) {
        bVar1 = true;
      }
      else if (param_1 < 4) {
        iVar5 = FUN_803d0890(iVar3);
        bVar1 = iVar5 == 0;
      }
      else {
        bVar1 = true;
        if (param_1 < 6) {
          iVar5 = FUN_803d095c(iVar3);
          bVar1 = iVar5 == 0;
        }
      }
      FUN_800c4ce0(iVar3);
      uVar4 = 0;
      if (bVar1) {
        switch(param_1) {
        case 1:
          uVar4 = 0x5e4;
          break;
        case 2:
          uVar4 = 0x5da;
          break;
        case 3:
          uVar4 = 0x5dd;
          break;
        case 4:
          uVar4 = 0x5e1;
          break;
        case 5:
          uVar4 = 0x5d3;
          break;
        default:
          uVar4 = 0x557;
        }
      }
    }
    else {
      FUN_800c4ce0(iVar3);
      uVar4 = 0x5f0;
    }
  }
  return uVar4;
}


/* 0x801b2b64 */

int FUN_801b2b64(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_801b2a44(5,param_1);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_2 != 0) {
    uVar2 = FUN_805e5490(param_2);
    if (uVar2 < 6) {
      return 0x5de;
    }
    uVar2 = FUN_805e5490(param_2);
    if (0x20 < uVar2) {
      return 0x5de;
    }
  }
  iVar1 = 0;
  if (param_3 != 0) {
    uVar2 = FUN_805e5490(param_3);
    iVar1 = 0x5df;
    if (5 < uVar2) {
      uVar2 = FUN_805e5490(param_3);
      iVar1 = 0;
      if (0x20 < uVar2) {
        iVar1 = 0x5df;
      }
    }
  }
  return iVar1;
}


/* 0x801b2c10 */

bool FUN_801b2c10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  bool bVar6;

  iVar1 = FUN_800c42fc(param_5);
  bVar6 = false;
  if (iVar1 != 0) {
    iVar2 = FUN_800c42fc(param_6);
    if (iVar2 == 0) {
      bVar6 = false;
    }
    else {
      puVar3 = (undefined4 *)FUN_800cd82c(param_3);
      puVar4 = (undefined4 *)FUN_800cd890(param_4);
      iVar5 = FUN_803d24c4(param_1,param_2,*puVar3,puVar3[1],*puVar4,puVar4[1],iVar1,iVar2,0,0,3);
      FUN_800c4ce0(iVar1);
      FUN_800c4ce0(iVar2);
      bVar6 = iVar5 == 0;
    }
  }
  return bVar6;
}


/* 0x801b2cfc */

undefined4 FUN_801b2cfc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 auStack_228 [256];
  undefined1 auStack_128 [48];
  undefined1 auStack_f8 [48];
  undefined1 auStack_c8 [48];
  char local_98 [4];
  char local_94 [4];
  char local_90 [4];
  char local_8c [4];
  char local_88 [4];
  char local_84 [4];
  char local_80 [4];
  char local_7c;
  char local_7b;
  char local_7a;
  char local_78 [4];
  char local_74 [4];
  char local_70 [4];
  char local_6c [4];
  char local_68 [4];
  char local_64 [4];
  char local_60 [4];
  char local_5c [4];
  char local_58 [4];
  char local_54 [4];
  char local_50;
  undefined1 auStack_48 [16];
  undefined1 *local_38 [3];
  int local_2c;

  local_98 = (char  [4])s_Enter_authentication_password__80777010._0_4_;
  local_94 = (char  [4])s_Enter_authentication_password__80777010._4_4_;
  local_90 = (char  [4])s_Enter_authentication_password__80777010._8_4_;
  local_8c = (char  [4])s_Enter_authentication_password__80777010._12_4_;
  local_88 = (char  [4])s_Enter_authentication_password__80777010._16_4_;
  local_84 = (char  [4])s_Enter_authentication_password__80777010._20_4_;
  local_80 = (char  [4])s_Enter_authentication_password__80777010._24_4_;
  local_7c = s_Enter_authentication_password__80777010[0x1c];
  local_7b = s_Enter_authentication_password__80777010[0x1d];
  local_7a = s_Enter_authentication_password__80777010[0x1e];
  local_78 = (char  [4])s_Enter_privacy_password__80777030._0_4_;
  local_74 = (char  [4])s_Enter_privacy_password__80777030._4_4_;
  local_70 = (char  [4])s_Enter_privacy_password__80777030._8_4_;
  local_6c = (char  [4])s_Enter_privacy_password__80777030._12_4_;
  local_68 = (char  [4])s_Enter_privacy_password__80777030._16_4_;
  local_64 = (char  [4])s_Enter_privacy_password__80777030._20_4_;
  local_60 = (char  [4])s_Enter_user_name__80777048._0_4_;
  local_5c = (char  [4])s_Enter_user_name__80777048._4_4_;
  local_58 = (char  [4])s_Enter_user_name__80777048._8_4_;
  local_54 = (char  [4])s_Enter_user_name__80777048._12_4_;
  local_50 = s_Enter_user_name__80777048[0x10];
  iVar3 = 0;
  local_2c = 0;
  if (param_2 != 1) {
    if ((param_2 != 0) && (param_2 == 2)) {
      puVar2 = &DAT_80777064;
      goto LAB_801b2ec4;
    }
    goto LAB_801b307c;
  }
  puVar2 = &DAT_8077705c;
LAB_801b2ec4:
  FUN_80408034(auStack_48,0x10,puVar2);
  if (param_3 == 0) {
    FUN_80408034(auStack_228,0xff,s_Please_enter_user_name__80777090);
    local_38[0] = auStack_c8;
    iVar3 = FUN_801b2964(param_1,local_60,auStack_228,3,local_38,0);
    if (iVar3 != 0) {
      iVar3 = FUN_801b2b64(auStack_c8,0,0);
      if (iVar3 != 0) goto LAB_801b307c;
      goto LAB_801b2f58;
    }
LAB_801b301c:
    iVar3 = 2;
  }
  else {
    FUN_805f2918(s_Creating_user__initial__8077706c);
    FUN_80408034(auStack_c8,0xff,s_initial_80777088);
LAB_801b2f58:
    FUN_805f2918(s_Authentication_Protocol___s_807770a8,auStack_48);
    FUN_80408034(auStack_228,0xff,s_Please_enter_authentication_pass_807770c8);
    local_38[0] = auStack_128;
    iVar3 = FUN_801b2964(param_1,local_98,auStack_228,3,local_38,1);
    if (iVar3 == 0) goto LAB_801b301c;
    iVar3 = FUN_801b2b64(auStack_c8,auStack_128,0);
    if (iVar3 == 0) {
      FUN_805f2918(s_Privacy_protocol_is_DES_807770f0);
      FUN_80408034(auStack_228,0xff,s_Please_enter_privacy_password__8077710c);
      local_38[0] = auStack_f8;
      iVar3 = FUN_801b2964(param_1,local_78,auStack_228,3,local_38,1);
      if (iVar3 == 0) goto LAB_801b301c;
      iVar3 = FUN_801b2b64(auStack_c8,0,auStack_f8);
      if ((iVar3 == 0) &&
         (iVar1 = FUN_801b2c10(auStack_c8,0,param_2,1,auStack_128,auStack_f8), iVar1 != 0)) {
        if (param_3 != 0) {
          FUN_805f2918(s_User__initial__is_created_8077712c);
        }
        local_2c = 1;
      }
    }
  }
LAB_801b307c:
  if (local_2c != 0) {
    return 1;
  }
  if (iVar3 < 0x5e0) {
    if ((iVar3 < 0x5de) && (iVar3 != 0x5d0)) {
      if ((iVar3 < 0x5d1) || (iVar3 != 0x5d3)) goto LAB_801b3154;
      FUN_805f2918(PTR_s_User_name___s__is_invalid__8075cebc,auStack_c8);
      puVar2 = &DAT_8077714c;
    }
    else {
LAB_801b3128:
      FUN_805f2918((&PTR_DAT_8075b770)[iVar3]);
      puVar2 = &DAT_80777150;
    }
  }
  else {
    if (iVar3 != 0x5f0) {
      if (iVar3 != 0x611) goto LAB_801b3154;
      goto LAB_801b3128;
    }
    FUN_8017463c(param_1,0x5f0,auStack_c8,0x20);
    puVar2 = &DAT_80777148;
  }
  FUN_805f2918(puVar2);
LAB_801b3154:
  FUN_805f2918(PTR_s_Cannot_create_user___s___8075ceb4,auStack_c8);
  FUN_805f2918(&DAT_80777154);
  return 0;
}


/* 0x801b31ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801b31ac(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_148;
  undefined *local_144;
  undefined1 auStack_140 [280];
  undefined4 local_28;
  undefined1 *local_24;
  undefined4 local_20 [2];

  local_148 = 0xc;
  local_144 = &DAT_80674a60;
  local_24 = auStack_140;
  iVar1 = FUN_800c3dd4(_DAT_8091d420);
  if (iVar1 == 0) {
    iVar1 = 0x5d0;
  }
  else {
    iVar2 = FUN_801b287c(param_2,iVar1,&local_28,&local_24);
    FUN_800c4ce0(iVar1);
    if (iVar2 == 0) {
      iVar1 = 0x5d0;
    }
    else {
      local_20[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
      iVar1 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_20,&local_148,
                           s_SNMPUSERTABLE_807469c4,s_ROW_STATUS__s_807470f0,auStack_140,local_28,6)
      ;
      if ((iVar1 == 0) &&
         (iVar1 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_20), iVar1 == 0)) {
        return 0;
      }
    }
  }
  FUN_8016ebf0(param_1,iVar1,0);
  return 2;
}


/* 0x801b32dc */

/* WARNING: Removing unreachable block (ram,0x801b3444) */
/* WARNING: Removing unreachable block (ram,0x801b3448) */
/* WARNING: Removing unreachable block (ram,0x801b3494) */
/* WARNING: Removing unreachable block (ram,0x801b3528) */
/* WARNING: Removing unreachable block (ram,0x801b352c) */
/* WARNING: Removing unreachable block (ram,0x801b3578) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801b32dc(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  char *pcVar10;
  char *pcVar11;
  int iVar12;
  char local_148 [4];
  undefined4 local_144 [6];
  char acStack_12c [44];
  int local_100 [2];
  char local_f8 [4];
  undefined4 local_f4 [4];
  char acStack_e4 [52];
  char local_b0 [4];
  char local_ac [4];
  char local_a8 [4];
  char local_a4 [4];
  char local_a0 [4];
  char local_9c [4];
  char local_98;
  undefined1 local_90;
  undefined1 auStack_8f [71];
  undefined1 auStack_48 [40];
  uint local_20;
  int local_1c;

  iVar12 = 1;
  if (param_2 == 0) {
    return 3;
  }
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    iVar12 = 2;
  }
  do {
    if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
      iVar12 = 2;
    }
    param_2 = *(int *)(param_2 + 0x1c);
  } while (param_2 != 0);
  if (*(int *)(param_1 + 0x1860) == 1) {
    if (iVar12 == 1) {
      uVar5 = FUN_805e5490(s_initial_80777158);
      FUN_80408034(local_148,0x46,s__d__s_80777160,uVar5,s_initial_80777168);
      iVar6 = FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_ROW_STATUS__s_807470f0,local_148,5);
      if (iVar6 == 0) {
        FUN_8016ec44(param_1,0x5d1,s_initial_80777170);
        return 2;
      }
    }
    iVar12 = FUN_801362e8(&DAT_80746990,s_SNMPV3__s_80746998,&DAT_80777178,iVar12);
    if (iVar12 != 0) {
      return 0;
    }
    uVar5 = 0x52c;
    goto LAB_801b390c;
  }
  iVar6 = FUN_80135840(&DAT_80746990,s_SNMPV3__s_80746998,&DAT_8077717c,local_100);
  if (iVar6 != 0) {
    if (local_100[0] == iVar12) {
      return 0;
    }
    if (iVar12 == 1) {
      pcVar3 = s_Would_you_like_to_create_a_user_t_80777180;
      pcVar4 = local_148;
      do {
        pcVar11 = pcVar4;
        pcVar10 = pcVar3;
        uVar5 = *(undefined4 *)(pcVar10 + 4);
        uVar8 = *(undefined4 *)(pcVar10 + 8);
        uVar9 = *(undefined4 *)(pcVar10 + 0xc);
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        *(undefined4 *)(pcVar11 + 4) = uVar5;
        *(undefined4 *)(pcVar11 + 8) = uVar8;
        *(undefined4 *)(pcVar11 + 0xc) = uVar9;
        pcVar3 = pcVar10 + 0x10;
        pcVar4 = pcVar11 + 0x10;
      } while (pcVar10 + 0x10 != s_Would_you_like_to_create_a_user_t_80777180 + 0x20);
      uVar5 = *(undefined4 *)(pcVar10 + 0x14);
      uVar8 = *(undefined4 *)(pcVar10 + 0x18);
      cVar7 = pcVar10[0x1c];
      *(undefined4 *)(pcVar11 + 0x10) = s_Would_you_like_to_create_a_user_t_80777180._32_4_;
      *(undefined4 *)(pcVar11 + 0x14) = uVar5;
      *(undefined4 *)(pcVar11 + 0x18) = uVar8;
      pcVar11[0x1c] = cVar7;
      cVar7 = pcVar10[0x1e];
      pcVar11[0x1d] = pcVar10[0x1d];
      pcVar11[0x1e] = cVar7;
      pcVar3 = s_access__you_can_set_this_later_b_807771b0;
      pcVar4 = local_f8;
      do {
        pcVar11 = pcVar4;
        pcVar10 = pcVar3;
        uVar5 = *(undefined4 *)(pcVar10 + 4);
        uVar8 = *(undefined4 *)(pcVar10 + 8);
        uVar9 = *(undefined4 *)(pcVar10 + 0xc);
        *(undefined4 *)pcVar11 = *(undefined4 *)pcVar10;
        *(undefined4 *)(pcVar11 + 4) = uVar5;
        *(undefined4 *)(pcVar11 + 8) = uVar8;
        *(undefined4 *)(pcVar11 + 0xc) = uVar9;
        pcVar3 = pcVar10 + 0x10;
        pcVar4 = pcVar11 + 0x10;
      } while (pcVar10 + 0x10 != s_access__you_can_set_this_later_b_807771b0 + 0x40);
      cVar7 = pcVar10[0x14];
      cVar1 = pcVar10[0x15];
      cVar2 = pcVar10[0x16];
      *(undefined4 *)(pcVar11 + 0x10) = s_access__you_can_set_this_later_b_807771b0._64_4_;
      pcVar11[0x14] = cVar7;
      pcVar11[0x15] = cVar1;
      pcVar11[0x16] = cVar2;
      FUN_805f2918(s_SNMPv3_Initialization_process__807771f8);
      iVar6 = FUN_801b2cfc(param_1,1,1);
      if (iVar6 == 0) {
        return 2;
      }
      cVar7 = FUN_80163ed8(param_1,local_148,&DAT_80777218,0);
      if (cVar7 == 'y' || cVar7 == 'Y') {
        FUN_801b2cfc(param_1,2,0);
      }
      FUN_805f2918(s_User_creation_is_done__SNMPv3_is_80777220);
      cVar7 = FUN_80163ed8(param_1,local_f8,&DAT_807772a0,0);
      if (cVar7 == 'y' || cVar7 == 'Y') {
        iVar6 = FUN_801362e8(&DAT_80746990,s_SNMP_ACCESS__s_807469b4,0,1);
        if (iVar6 == 0) goto LAB_801b3908;
        FUN_803c05c8(param_1);
        FUN_803d45d0(1);
        FUN_803c05f4();
      }
LAB_801b38e0:
      iVar6 = FUN_801362e8(&DAT_80746990,s_SNMPV3__s_80746998,0,iVar12);
      if (iVar6 != 0) {
        if (iVar12 == 1) {
          iVar12 = FUN_800bef30();
        }
        else {
          iVar12 = FUN_800bef6c();
        }
        if (iVar12 == 0) {
          return 0;
        }
        return 2;
      }
    }
    else {
      local_b0[0] = s_Do_you_wish_to_continue__807772a8[0];
      local_b0[1] = s_Do_you_wish_to_continue__807772a8[1];
      local_b0[2] = s_Do_you_wish_to_continue__807772a8[2];
      local_b0[3] = s_Do_you_wish_to_continue__807772a8[3];
      local_ac[0] = s_Do_you_wish_to_continue__807772a8[4];
      local_ac[1] = s_Do_you_wish_to_continue__807772a8[5];
      local_ac[2] = s_Do_you_wish_to_continue__807772a8[6];
      local_ac[3] = s_Do_you_wish_to_continue__807772a8[7];
      local_a8[0] = s_Do_you_wish_to_continue__807772a8[8];
      local_a8[1] = s_Do_you_wish_to_continue__807772a8[9];
      local_a8[2] = s_Do_you_wish_to_continue__807772a8[10];
      local_a8[3] = s_Do_you_wish_to_continue__807772a8[0xb];
      local_a4[0] = s_Do_you_wish_to_continue__807772a8[0xc];
      local_a4[1] = s_Do_you_wish_to_continue__807772a8[0xd];
      local_a4[2] = s_Do_you_wish_to_continue__807772a8[0xe];
      local_a4[3] = s_Do_you_wish_to_continue__807772a8[0xf];
      local_a0[0] = s_Do_you_wish_to_continue__807772a8[0x10];
      local_a0[1] = s_Do_you_wish_to_continue__807772a8[0x11];
      local_a0[2] = s_Do_you_wish_to_continue__807772a8[0x12];
      local_a0[3] = s_Do_you_wish_to_continue__807772a8[0x13];
      local_9c[0] = s_Do_you_wish_to_continue__807772a8[0x14];
      local_9c[1] = s_Do_you_wish_to_continue__807772a8[0x15];
      local_9c[2] = s_Do_you_wish_to_continue__807772a8[0x16];
      local_9c[3] = s_Do_you_wish_to_continue__807772a8[0x17];
      local_98 = s_Do_you_wish_to_continue__807772a8[0x18];
      FUN_805f2918(s_Warning__all_the_users_in_the_us_807772c4);
      cVar7 = FUN_80163ed8(param_1,local_b0,&DAT_80777300,0);
      if (cVar7 != 'y' && cVar7 != 'Y') {
        return 0;
      }
      local_90 = DAT_80777308;
      FUN_805e5050(auStack_8f,0,0x45);
      do {
        iVar6 = FUN_801370e8(s_SNMPUSERTABLE_807469c4,&local_90);
        if (iVar6 == 0) {
          iVar6 = FUN_801362e8(&DAT_80746990,s_SNMPV3ONLY__s_807469a4,0,2);
          if (iVar6 == 0) break;
          FUN_803c05c8(param_1);
          _DAT_8091dae8 = 0;
          FUN_803c05f4();
          iVar6 = FUN_80135840(&DAT_80746990,s_SNMP_ACCESS__s_807469b4,&DAT_8077730c,&local_1c);
          if (iVar6 == 0) break;
          if (local_1c == 1) {
            iVar6 = FUN_801362e8(&DAT_80746990,s_SNMP_ACCESS__s_807469b4,0,2);
            if (iVar6 == 0) break;
            FUN_803c05c8(param_1);
            FUN_803d45d0(2);
            FUN_803c05f4();
          }
          FUN_805f2918(s_User_table_is_cleared__SNMPv1_an_80777310);
          goto LAB_801b38e0;
        }
        uVar5 = FUN_801361a0(s_SNMPUSERTABLE_807469c4,s_NAME___s__8074702c,&local_90);
        iVar6 = FUN_805e5570(auStack_48,uVar5,0x21);
      } while ((iVar6 == 0) ||
              (((iVar6 = FUN_80135840(s_SNMPUSERTABLE_807469c4,s_STORAGETYPE__s_80746a74,&local_90,
                                      &local_20), iVar6 == 0 && (local_20 < 4)) ||
               (iVar6 = FUN_801b31ac(param_1,auStack_48), iVar6 == 0))));
    }
  }
LAB_801b3908:
  uVar5 = 0x5d0;
LAB_801b390c:
  FUN_8016ebf0(param_1,uVar5,0);
  return 2;
}


/* 0x801b396c */

int FUN_801b396c(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_88 [72];
  int local_40 [3];
  undefined4 local_34;
  undefined4 local_2c;

  iVar6 = 0;
  iVar5 = 0;
  iVar7 = 0;
  uVar4 = 0;
  local_34 = 0;
  local_2c = 0;
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
      param_3 = 2;
    }
    switch(*(undefined4 *)(*(int *)(param_2 + 4) + 4)) {
    case 0x1dd:
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      local_34 = *(undefined4 *)(param_2 + 0x14);
      break;
    case 0x1df:
      iVar5 = *(int *)(param_2 + 8);
      break;
    case 0x1f5:
      local_2c = *(undefined4 *)(param_2 + 0x14);
      if (iVar7 == 0) {
        iVar7 = 1;
      }
      break;
    case 0x204:
      uVar4 = *(undefined4 *)(param_2 + 0x14);
      iVar6 = param_2;
    }
  }
  iVar2 = FUN_80135840(&DAT_80746990,s_SNMPV3__s_80746998,&DAT_80777390,local_40);
  if (iVar2 == 0) {
    uVar4 = 0x5d0;
  }
  else {
    if (local_40[0] != 2) {
      uVar3 = FUN_805e5490(uVar4);
      if (uVar3 < 0x21) {
        FUN_805f2cf0(auStack_88,s__ld__s_80777394,uVar3,uVar4);
        iVar2 = FUN_80135704(s_SNMPUSERTABLE_807469c4,auStack_88);
        bVar1 = iVar2 != 0;
        if (param_3 != 0) {
          if (param_3 != 2) {
            return 0;
          }
          if (!bVar1) {
            FUN_8016ebf0(param_1,0x5d2,iVar6);
            return 2;
          }
          if (*(int *)(param_1 + 0x1860) != 1) {
            iVar6 = FUN_801b31ac(param_1,uVar4);
            if (iVar6 == 0) {
              return 0;
            }
            return iVar6;
          }
          iVar6 = FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_ROW_STATUS__s_807470f0,auStack_88,6);
          if (iVar6 != 0) {
            return 0;
          }
          uVar4 = 0x52c;
          goto LAB_801b3c7c;
        }
        iVar2 = FUN_801b2b64(uVar4,local_34,local_2c);
        if (iVar2 == 0) {
          if (*(int *)(param_1 + 0x1860) == 1) {
            if (bVar1) {
              return 0;
            }
            iVar5 = FUN_801362e8(s_SNMPUSERTABLE_807469c4,s_ROW_STATUS__s_807470f0,auStack_88,5);
            if (iVar5 != 0) {
              return 0;
            }
            uVar4 = 0x5d1;
          }
          else {
            if ((bVar1) && (iVar2 = FUN_801b31ac(param_1,uVar4), iVar2 != 0)) {
              return iVar2;
            }
            iVar5 = FUN_801b2c10(uVar4,0,iVar5,iVar7,local_34,local_2c);
            if (iVar5 != 0) {
              return 0;
            }
            uVar4 = 0x5d1;
          }
          goto LAB_801b3c80;
        }
        switch(iVar2) {
        case 0x5d0:
        case 0x5de:
        case 0x5df:
          FUN_8016ebf0(param_1,iVar2,0);
          return 2;
        default:
          goto LAB_801b3ca8;
        case 0x5d3:
          FUN_8016ec44(param_1,iVar2,uVar4);
          return 2;
        case 0x5f0:
        }
      }
      else {
        iVar2 = 0x5f0;
      }
      FUN_8017463c(param_1,iVar2,uVar4,0x20);
LAB_801b3ca8:
      return 2;
    }
    uVar4 = 0x5d4;
  }
LAB_801b3c7c:
  iVar6 = 0;
LAB_801b3c80:
  FUN_8016ebf0(param_1,uVar4,iVar6);
  return 2;
}


/* 0x801b3cdc */

undefined4 FUN_801b3cdc(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  undefined1 auStack_1b8 [8];
  undefined1 auStack_1b0 [64];
  uint local_170 [2];
  undefined4 local_168;
  undefined *local_164;
  undefined4 local_160;
  undefined *local_15c;
  undefined4 local_158;
  undefined4 local_154;
  uint local_150 [68];
  undefined4 local_40 [3];
  undefined4 local_34;
  undefined4 local_2c;

  iVar8 = 0;
  iVar10 = 0;
  pbVar9 = (byte *)0x0;
  local_2c = 0;
  local_34 = 0;
  iVar11 = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    param_3 = 2;
  }
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
      param_3 = 2;
    }
    iVar5 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar5 == 0x1e7) {
      param_2 = *(int *)(param_2 + 0x1c);
      local_2c = *(undefined4 *)(param_2 + 8);
    }
    else if (iVar5 < 0x1e8) {
      if (iVar5 == 0x1e6) {
        local_34 = *(undefined4 *)(param_2 + 8);
        iVar10 = param_2;
      }
    }
    else if (iVar5 == 0x1e8) {
      param_2 = *(int *)(param_2 + 0x1c);
      pbVar9 = *(byte **)(param_2 + 0x14);
      iVar8 = param_2;
    }
  }
  if ((iVar8 != 0) && (uVar3 = FUN_805e5490(pbVar9), 0x20 < uVar3)) {
    FUN_8017463c(param_1,0x5f0,pbVar9,0x20);
    return 2;
  }
  uVar4 = FUN_805e5490(pbVar9);
  FUN_805f2cf0(auStack_1b8,s__d__d__s_8077739c,local_2c,uVar4,pbVar9);
  iVar5 = FUN_80135704(s_SNMPGRP_80746a44,auStack_1b8);
  bVar2 = iVar5 == 0;
  if (param_3 == 0) {
    if (!bVar2) {
      iVar10 = 0x5d5;
      goto LAB_801b40d4;
    }
    iVar11 = 4;
LAB_801b3ec8:
    if (iVar11 == 0) {
      return 0;
    }
    local_168 = 0xb;
    local_164 = &DAT_80674b14;
    local_160 = 0xb;
    local_15c = &DAT_80674abc;
    if (*(int *)(param_1 + 0x1860) == 1) {
      if (bVar2 || iVar11 != 6) {
        iVar8 = FUN_801362e8(s_SNMPGRP_80746a44,s_ROW_STATUS__s_807470f0,auStack_1b8,4);
        bVar2 = iVar8 == 0;
        if (bVar2 || iVar10 == 0) goto LAB_801b3f7c;
        pcVar7 = s_GROUPTYPE__s_80746a4c;
        uVar4 = local_34;
      }
      else {
        pcVar7 = s_ROW_STATUS__s_807470f0;
        uVar4 = 6;
      }
      iVar8 = FUN_801362e8(s_SNMPGRP_80746a44,pcVar7,auStack_1b8,uVar4);
      bVar2 = iVar8 == 0;
LAB_801b3f7c:
      if (!bVar2) {
        return 0;
      }
      FUN_8016ebf0(param_1,0x52c,0);
      return 0x52c;
    }
    local_158 = local_2c;
    local_154 = FUN_805e5490(pbVar9);
    iVar8 = 2;
    if (*pbVar9 != 0) {
      puVar6 = auStack_1b0;
      do {
        bVar1 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        *(uint *)(puVar6 + 0x60) = (uint)bVar1;
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 4;
      } while (*pbVar9 != 0);
    }
    local_40[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
    if ((iVar11 != 6) && (iVar10 = FUN_8016ede4(0x8098ecb0,local_34), iVar10 != 0)) {
      uVar4 = FUN_805e5490(iVar10);
      iVar10 = FUN_80173328(*(undefined4 *)(param_1 + 0x1860),local_40,&local_160,s_SNMPGRP_80746a44
                            ,s_NAME___s__8074702c,&local_158,iVar8,iVar10,uVar4);
      if (iVar10 != 0) goto LAB_801b40d0;
    }
    iVar10 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_40,&local_168,s_SNMPGRP_80746a44,
                          s_ROW_STATUS__s_807470f0,&local_158,iVar8,iVar11);
    if ((iVar10 == 0) &&
       (iVar10 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_40), iVar10 == 0)) {
      return 0;
    }
  }
  else {
    if (param_3 != 2) goto LAB_801b3ec8;
    if (bVar2) {
      iVar10 = 0x5d6;
      goto LAB_801b40d4;
    }
    iVar8 = FUN_80135840(s_SNMPGRP_80746a44,s_STORAGETYPE__s_80746a74,auStack_1b8,local_170);
    if ((iVar8 != 0) && (iVar11 = 6, local_170[0] < 4)) goto LAB_801b3ec8;
    iVar10 = 0x5d7;
  }
LAB_801b40d0:
  iVar8 = 0;
LAB_801b40d4:
  FUN_8016ebf0(param_1,iVar10,iVar8);
  return 2;
}


/* 0x801b4114 */

undefined4 FUN_801b4114(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined1 auStack_1a8 [72];
  undefined4 local_160;
  undefined *local_15c;
  undefined4 local_158;
  undefined *local_154;
  uint local_150 [70];
  undefined4 local_38 [3];
  int local_2c;

  iVar8 = 0;
  iVar7 = 0;
  pbVar9 = (byte *)0x0;
  uVar10 = 0;
  local_2c = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    param_3 = 2;
  }
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
      param_3 = 2;
    }
    iVar3 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar3 == 0x1e9) {
      pbVar9 = *(byte **)(param_2 + 0x14);
      iVar7 = param_2;
    }
    else if (iVar3 == 0x1ea) {
      param_2 = *(int *)(param_2 + 0x1c);
      uVar10 = *(undefined4 *)(param_2 + 0x14);
      iVar8 = param_2;
    }
  }
  if ((iVar7 != 0) && (iVar3 = FUN_801b2a44(2,pbVar9), iVar3 != 0)) {
    if (iVar3 == 0x5f0) {
      FUN_8017463c(param_1,0x5f0,pbVar9,0x20);
      return 2;
    }
LAB_801b42a8:
    FUN_8016ebf0(param_1,iVar3,iVar7);
    return 2;
  }
  if (iVar8 != 0) {
    iVar3 = FUN_800c42fc(uVar10);
    if (iVar3 == 0) {
      iVar3 = 0x5d0;
      iVar7 = 0;
      goto LAB_801b42a8;
    }
    if (0x20 < *(int *)(iVar3 + 4)) {
      FUN_8017463c(param_1,0x5f0,uVar10,0x20);
LAB_801b4280:
      FUN_800c4ce0(iVar3);
      return 2;
    }
    iVar4 = FUN_800cf744(iVar3);
    if (iVar4 == 0) {
      FUN_8016ebf0(param_1,0x5db,iVar8);
      goto LAB_801b4280;
    }
    FUN_800c4ce0(iVar3);
  }
  uVar5 = FUN_805e5490(pbVar9);
  FUN_805f2cf0(auStack_1a8,s__d__s_807773a8,uVar5,pbVar9);
  iVar3 = FUN_80135704(s_SNMPNOTIFY_80746a68,auStack_1a8);
  bVar2 = iVar3 != 0;
  if (param_3 == 0) {
    if (bVar2) {
      iVar8 = 0x5d8;
      goto LAB_801b452c;
    }
    iVar3 = 4;
LAB_801b433c:
    local_2c = iVar3;
  }
  else if (param_3 == 2) {
    iVar3 = 6;
    if (!bVar2) {
      iVar8 = 0x5d9;
      goto LAB_801b452c;
    }
    goto LAB_801b433c;
  }
  if (local_2c == 0) {
    return 0;
  }
  local_160 = 0xb;
  local_15c = &DAT_8067473c;
  local_158 = 0xb;
  local_154 = &DAT_806746b8;
  if (*(int *)(param_1 + 0x1860) == 1) {
    if (bVar2 && local_2c == 6) {
      iVar8 = FUN_801362e8(s_SNMPNOTIFY_80746a68,s_ROW_STATUS__s_807470f0,auStack_1a8,6);
      bVar2 = iVar8 == 0;
    }
    else {
      iVar7 = FUN_801362e8(s_SNMPNOTIFY_80746a68,s_ROW_STATUS__s_807470f0,auStack_1a8,4);
      bVar2 = iVar7 == 0;
      if (!bVar2 && iVar8 != 0) {
        iVar8 = FUN_80136c58(s_SNMPNOTIFY_80746a68,s_TAG__s_80747f4c,auStack_1a8,uVar10);
        bVar2 = iVar8 == 0;
      }
    }
    if (!bVar2) {
      return 0;
    }
    FUN_8016ebf0(param_1,0x52c,0);
    return 0x52c;
  }
  iVar7 = 0;
  if (*pbVar9 != 0) {
    puVar6 = auStack_1a8;
    do {
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      *(uint *)(puVar6 + 0x58) = (uint)bVar1;
      iVar7 = iVar7 + 1;
      puVar6 = puVar6 + 4;
    } while (*pbVar9 != 0);
  }
  local_38[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
  if ((local_2c == 6) || (iVar8 == 0)) {
LAB_801b44c0:
    iVar8 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_38,&local_160,s_SNMPNOTIFY_80746a68
                         ,s_ROW_STATUS__s_807470f0,local_150,iVar7,local_2c);
    if ((iVar8 == 0) &&
       (iVar8 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_38), iVar8 == 0)) {
      return 0;
    }
  }
  else {
    uVar5 = FUN_805e5490(uVar10);
    iVar8 = FUN_80173328(*(undefined4 *)(param_1 + 0x1860),local_38,&local_158,s_SNMPNOTIFY_80746a68
                         ,s_TAG__s_80747f4c,local_150,iVar7,uVar10,uVar5);
    if (iVar8 == 0) goto LAB_801b44c0;
  }
  iVar7 = 0;
LAB_801b452c:
  FUN_8016ebf0(param_1,iVar8,iVar7);
  return 2;
}


/* 0x801b456c */

undefined4 FUN_801b456c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined1 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  byte *pbVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_240 [4];
  undefined2 local_23c;
  undefined1 auStack_230 [4];
  undefined2 local_22c;
  undefined1 auStack_220 [72];
  undefined4 local_1d8;
  undefined *local_1d4;
  uint local_1d0 [70];
  undefined4 local_b8 [2];
  undefined4 local_b0;
  undefined *local_ac;
  int local_a4;
  int local_9c;
  int local_94;
  int local_8c;
  int local_84;
  int local_7c;
  int local_74;
  undefined2 local_6a;
  undefined2 local_62;
  undefined4 local_5c;
  undefined4 local_54;
  byte *local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  uint local_34;
  int local_2c;

  FUN_805e5050(auStack_240,0,10);
  FUN_805e5050(auStack_230,0,10);
  iVar9 = 0;
  iVar11 = 0;
  iVar14 = 0;
  iVar13 = 0;
  local_a4 = 0;
  local_9c = 0;
  local_94 = 0;
  local_8c = 0;
  local_84 = 0;
  local_7c = 0;
  local_74 = 0;
  local_6a = 0xa2;
  local_62 = 0;
  local_5c = 0;
  local_54 = 0;
  local_4c = (byte *)0x0;
  local_44 = 0;
  local_3c = 0;
  pbVar10 = (byte *)0x0;
  pbVar12 = (byte *)0x0;
  local_34 = 0;
  local_2c = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    param_3 = 2;
  }
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
      param_3 = 2;
    }
    switch(*(undefined4 *)(*(int *)(param_2 + 4) + 4)) {
    case 0x1f9:
      pbVar10 = *(byte **)(param_2 + 0x14);
      iVar9 = param_2;
      break;
    case 0x1fa:
      param_2 = *(int *)(param_2 + 0x1c);
      local_44 = *(undefined4 *)(param_2 + 8);
      local_84 = param_2;
      break;
    case 0x1fb:
      local_a4 = param_2;
      FUN_805e4eb0(auStack_240,**(undefined4 **)(param_2 + 8),4);
      break;
    case 0x1fc:
      param_2 = *(int *)(param_2 + 0x1c);
      FUN_805e4eb0(auStack_230,**(undefined4 **)(param_2 + 8),4);
      iVar13 = param_2;
      break;
    case 0x1fd:
      param_2 = *(int *)(param_2 + 0x1c);
      local_62 = (undefined2)*(undefined4 *)(param_2 + 8);
      local_7c = param_2;
      break;
    case 0x1fe:
      param_2 = *(int *)(param_2 + 0x1c);
      local_3c = *(undefined4 *)(param_2 + 8);
      local_74 = param_2;
      break;
    case 0x1ff:
      param_2 = *(int *)(param_2 + 0x1c);
      pbVar12 = *(byte **)(param_2 + 0x14);
      iVar11 = param_2;
      break;
    case 0x200:
      param_2 = *(int *)(param_2 + 0x1c);
      local_54 = *(undefined4 *)(param_2 + 8);
      local_94 = param_2;
      break;
    case 0x201:
      param_2 = *(int *)(param_2 + 0x1c);
      local_4c = *(byte **)(param_2 + 0x14);
      local_8c = param_2;
      break;
    case 0x202:
      param_2 = *(int *)(param_2 + 0x1c);
      local_5c = *(undefined4 *)(param_2 + 8);
      local_9c = param_2;
      break;
    case 0x203:
      param_2 = *(int *)(param_2 + 0x1c);
      local_6a = (undefined2)*(undefined4 *)(param_2 + 8);
      iVar14 = param_2;
    }
  }
  if ((iVar9 != 0) && (iVar3 = FUN_801b2a44(4,pbVar10), iVar3 != 0)) {
    if (iVar3 == 0x5f0) {
      uVar8 = 0x20;
      goto LAB_801b488c;
    }
    goto LAB_801b5008;
  }
  if ((iVar11 != 0) && (uVar4 = FUN_805e5490(pbVar12), 0x20 < uVar4)) {
    uVar8 = 0x20;
    pbVar10 = pbVar12;
LAB_801b488c:
    FUN_8017463c(param_1,0x5f0,pbVar10,uVar8);
    return 2;
  }
  if (local_8c == 0 || local_4c == (byte *)0x0) {
LAB_801b489c:
    uVar8 = FUN_805e5490(pbVar10);
    FUN_805f2cf0(auStack_220,s__d__s_807773b0,uVar8,pbVar10);
    iVar3 = FUN_80135704(s_SNMPTGTADDRr_80746ac8,auStack_220);
    if ((iVar3 != 0) && (local_34 = 1, param_3 == 0)) {
      param_3 = 1;
    }
    if (param_3 == 1) {
      iVar3 = 2;
LAB_801b4930:
      local_2c = iVar3;
    }
    else {
      if (param_3 == 0) {
        iVar3 = 4;
        goto LAB_801b4930;
      }
      if (param_3 == 2) {
        iVar3 = 6;
        if (local_34 == 0) {
          iVar3 = 0x5e0;
          goto LAB_801b5008;
        }
        goto LAB_801b4930;
      }
    }
    if (local_2c == 0) {
      return 0;
    }
    local_1d8 = 0xb;
    local_1d4 = &DAT_8067453c;
    if (*(int *)(param_1 + 0x1860) == 1) {
      if ((local_34 & local_2c == 6) == 0) {
        iVar9 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_ROW_STATUS__s_807470f0,auStack_220,4);
        bVar2 = iVar9 == 0;
        if (!bVar2 && iVar11 != 0) {
          iVar9 = FUN_80136c58(s_SNMPTGTADDRr_80746ac8,s_PARAMNAMEs___s__80746ad8,auStack_220,
                               pbVar12);
          bVar2 = iVar9 == 0;
        }
        if (!bVar2 && local_a4 != 0) {
          iVar9 = FUN_80136c58(s_SNMPTGTADDRr_80746ac8,s_IP_ADDR__s_80747c90,auStack_220,
                               *(undefined4 *)(local_a4 + 0x14));
          bVar2 = iVar9 == 0;
        }
        if (!bVar2 && iVar13 != 0) {
          iVar9 = FUN_80136c58(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_MASK__s_80746b5c,auStack_220,
                               *(undefined4 *)(iVar13 + 0x14));
          bVar2 = iVar9 == 0;
        }
        if (!bVar2 && iVar14 != 0) {
          iVar9 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_UDPPORT__s_80746b80,auStack_220,
                               local_6a);
          bVar2 = iVar9 == 0;
        }
        if (!bVar2 && local_7c != 0) {
          iVar9 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_PORTMASK__s_80746b24,auStack_220,
                               local_62);
          bVar2 = iVar9 == 0;
        }
        if (!bVar2 && local_9c != 0) {
          iVar9 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_TIMEOUT__s_80746b10,auStack_220,
                               local_5c);
          bVar2 = iVar9 == 0;
        }
        if (!bVar2 && local_94 != 0) {
          iVar9 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_TGTADDR_RETRIES__s_80746b38,auStack_220,
                               local_54);
          bVar2 = iVar9 == 0;
        }
        if (!bVar2 && local_8c != 0) {
          iVar9 = FUN_80136c58(s_SNMPTGTADDRr_80746ac8,s_TAGLIST___s__80746b4c,auStack_220,local_4c)
          ;
          bVar2 = iVar9 == 0;
        }
        if (!bVar2 && local_84 != 0) {
          iVar9 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,s_FILTER__s_80747500,auStack_220,local_44);
          bVar2 = iVar9 == 0;
        }
        if (bVar2 || local_74 == 0) goto LAB_801b4b90;
        pcVar7 = s_TGTADDR_MSGSIZE__s_80746b6c;
        uVar8 = local_3c;
      }
      else {
        pcVar7 = s_ROW_STATUS__s_807470f0;
        uVar8 = 6;
      }
      iVar9 = FUN_801362e8(s_SNMPTGTADDRr_80746ac8,pcVar7,auStack_220,uVar8);
      bVar2 = iVar9 == 0;
LAB_801b4b90:
      if (!bVar2) {
        return 0;
      }
      FUN_8016ebf0(param_1,0x52c,0);
      return 0;
    }
    iVar9 = 0;
    if (*pbVar10 != 0) {
      puVar6 = auStack_240;
      do {
        bVar1 = *pbVar10;
        pbVar10 = pbVar10 + 1;
        *(uint *)(puVar6 + 0x70) = (uint)bVar1;
        iVar9 = iVar9 + 1;
        puVar6 = puVar6 + 4;
      } while (*pbVar10 != 0);
    }
    local_b8[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
    if (local_2c == 2) {
      iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_b8,&local_1d8,
                           s_SNMPTGTADDRr_80746ac8,s_ROW_STATUS__s_807470f0,local_1d0,iVar9,2);
      if (iVar3 != 0) goto LAB_801b5004;
      local_2c = 1;
    }
    if (local_2c != 6) {
      if (iVar11 != 0) {
        local_b0 = 0xb;
        local_ac = &DAT_806744e4;
        uVar8 = FUN_805e5490(pbVar12);
        iVar3 = FUN_80173328(*(undefined4 *)(param_1 + 0x1860),local_b8,&local_b0,
                             s_SNMPTGTADDRr_80746ac8,s_PARAMNAMEs___s__80746ad8,local_1d0,iVar9,
                             pbVar12,uVar8);
        if (iVar3 != 0) goto LAB_801b5004;
      }
      if (local_a4 != 0 || iVar14 != 0) {
        local_b0 = 0xb;
        local_ac = &DAT_80674434;
        local_23c = local_6a;
        iVar3 = FUN_80173328(*(undefined4 *)(param_1 + 0x1860),local_b8,&local_b0,
                             s_SNMPTGTADDRr_80746ac8,s_IP_ADDR__s_80747c90,local_1d0,iVar9,
                             auStack_240,6);
        if (iVar3 != 0) goto LAB_801b5004;
      }
      if (iVar13 != 0 || local_7c != 0) {
        local_b0 = 0xb;
        local_ac = &DAT_80674e64;
        local_22c = local_62;
        iVar3 = FUN_80173328(*(undefined4 *)(param_1 + 0x1860),local_b8,&local_b0,
                             s_SNMPTGTADDRr_80746ac8,s_TGTADDR_MASK__s_80746b5c,local_1d0,iVar9,
                             auStack_230,6);
        if (iVar3 != 0) goto LAB_801b5004;
      }
      if (local_9c != 0) {
        local_b0 = 0xb;
        local_ac = &DAT_80674460;
        iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_b8,&local_b0,
                             s_SNMPTGTADDRr_80746ac8,s_TGTADDR_TIMEOUT__s_80746b10,local_1d0,iVar9,
                             local_5c);
        if (iVar3 != 0) goto LAB_801b5004;
      }
      if (local_94 != 0) {
        local_b0 = 0xb;
        local_ac = &DAT_8067448c;
        iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_b8,&local_b0,
                             s_SNMPTGTADDRr_80746ac8,s_TGTADDR_RETRIES__s_80746b38,local_1d0,iVar9,
                             local_54);
        if (iVar3 != 0) goto LAB_801b5004;
      }
      if (local_8c != 0) {
        local_b0 = 0xb;
        local_ac = &DAT_806744b8;
        uVar8 = FUN_805e5490(local_4c);
        iVar3 = FUN_80173328(*(undefined4 *)(param_1 + 0x1860),local_b8,&local_b0,
                             s_SNMPTGTADDRr_80746ac8,s_TAGLIST___s__80746b4c,local_1d0,iVar9,
                             local_4c,uVar8);
        if (iVar3 != 0) goto LAB_801b5004;
      }
      if (local_84 != 0) {
        local_b0 = 0x10;
        local_ac = &DAT_8066c40c;
        uVar8 = FUN_803c3c10(local_44);
        iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_b8,&local_b0,
                             s_SNMPTGTADDRr_80746ac8,s_FILTER__s_80747500,local_1d0,iVar9,uVar8);
        if (iVar3 != 0) goto LAB_801b5004;
      }
      if (local_74 != 0) {
        local_b0 = 0xb;
        local_ac = &DAT_80674e90;
        iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_b8,&local_b0,
                             s_SNMPTGTADDRr_80746ac8,s_TGTADDR_MSGSIZE__s_80746b6c,local_1d0,iVar9,
                             local_3c);
        if (iVar3 != 0) goto LAB_801b5004;
      }
    }
    iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_b8,&local_1d8,
                         s_SNMPTGTADDRr_80746ac8,s_ROW_STATUS__s_807470f0,local_1d0,iVar9,local_2c);
    if ((iVar3 == 0) &&
       (iVar3 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_b8), iVar3 == 0)) {
      return 0;
    }
  }
  else {
    iVar3 = FUN_800c42fc(local_4c);
    if (iVar3 != 0) {
      iVar5 = FUN_800cf540(iVar3);
      if (iVar5 == 0) {
        FUN_8016ebf0(param_1,0x5e2,local_8c);
        FUN_800c4ce0(iVar3);
        return 2;
      }
      FUN_800c4ce0(iVar3);
      uVar4 = FUN_805e5490(local_4c);
      if (0x67 < uVar4) {
        uVar8 = 0x67;
        pbVar10 = local_4c;
        goto LAB_801b488c;
      }
      goto LAB_801b489c;
    }
    iVar3 = 0x5d0;
  }
LAB_801b5004:
  iVar9 = 0;
LAB_801b5008:
  FUN_8016ebf0(param_1,iVar3,iVar9);
  return 2;
}


/* 0x801b5050 */

undefined4 FUN_801b5050(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  char *pcVar7;
  int iVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_1e8 [72];
  undefined4 local_1a0;
  undefined *local_19c;
  undefined4 local_198;
  undefined *local_194;
  undefined4 local_190;
  undefined *local_18c;
  undefined4 local_188;
  undefined *local_184;
  undefined4 local_180;
  undefined *local_17c;
  uint local_178 [70];
  undefined4 local_60 [3];
  int local_54;
  byte *local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_34;
  uint local_2c;

  iVar8 = 0;
  iVar11 = 0;
  iVar13 = 0;
  iVar10 = 0;
  pbVar9 = (byte *)0x0;
  local_54 = 0;
  local_4c = (byte *)0x0;
  local_44 = 0;
  local_3c = 0;
  local_34 = 0;
  iVar12 = 0;
  local_2c = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    param_3 = 2;
  }
  while (param_2 != 0) {
    if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
      param_3 = 2;
    }
    iVar3 = param_2;
    switch(*(undefined4 *)(*(int *)(param_2 + 4) + 4)) {
    case 0x1ec:
      pbVar9 = *(byte **)(param_2 + 0x14);
      iVar8 = param_2;
      break;
    case 0x1ee:
      iVar10 = *(int *)(param_2 + 0x1c);
      local_3c = *(undefined4 *)(iVar10 + 8);
      iVar3 = iVar10;
      break;
    case 0x1f1:
      local_44 = *(undefined4 *)(param_2 + 8);
      iVar13 = param_2;
      break;
    case 0x1f2:
      local_44 = 3;
      iVar13 = param_2;
      break;
    case 499:
      iVar11 = *(int *)(param_2 + 0x1c);
      local_4c = *(byte **)(iVar11 + 0x14);
      iVar3 = iVar11;
      break;
    case 0x205:
      local_54 = *(int *)(param_2 + 0x1c);
      local_3c = 3;
      local_34 = *(undefined4 *)(local_54 + 8);
      iVar3 = local_54;
      iVar10 = param_2;
    }
    param_2 = *(int *)(iVar3 + 0x1c);
  }
  if ((iVar8 != 0) && (iVar3 = FUN_801b2a44(3,pbVar9), iVar3 != 0)) {
    if (iVar3 == 0x5f0) {
      goto LAB_801b51f8;
    }
    goto LAB_801b5664;
  }
  if ((iVar11 != 0) && (uVar4 = FUN_805e5490(local_4c), 0x20 < uVar4)) {
    pbVar9 = local_4c;
LAB_801b51f8:
    FUN_8017463c(param_1,0x5f0,pbVar9,0x20);
    return 2;
  }
  uVar5 = FUN_805e5490(pbVar9);
  FUN_805f2cf0(auStack_1e8,s__d__s_807773b8,uVar5,pbVar9);
  iVar3 = FUN_80135704(s_SNMPPARAM_80746abc,auStack_1e8);
  if ((iVar3 != 0) && (local_2c = 1, param_3 == 0)) {
    param_3 = 1;
  }
  if (param_3 == 1) {
    iVar12 = 2;
  }
  else if (param_3 == 0) {
    iVar12 = 4;
  }
  else if ((param_3 == 2) && (iVar12 = 6, local_2c == 0)) {
    iVar3 = 0x5dc;
    goto LAB_801b5664;
  }
  if (iVar12 == 0) {
    return 0;
  }
  local_1a0 = 0xb;
  local_19c = &DAT_80674644;
  local_198 = 0xb;
  local_194 = &DAT_80674568;
  local_190 = 0xb;
  local_18c = &DAT_80674594;
  local_188 = 0xb;
  local_184 = &DAT_806745c0;
  local_180 = 0xb;
  local_17c = &DAT_806745ec;
  if (*(int *)(param_1 + 0x1860) == 1) {
    if ((local_2c & iVar12 == 6) == 0) {
      iVar8 = FUN_801362e8(s_SNMPPARAM_80746abc,s_ROW_STATUS__s_807470f0,auStack_1e8,4);
      bVar2 = iVar8 == 0;
      if (!bVar2 && iVar11 != 0) {
        iVar8 = FUN_80136c58(s_SNMPPARAM_80746abc,s_USERNAME___s__80746a9c,auStack_1e8,local_4c);
        bVar2 = iVar8 == 0;
      }
      if (!bVar2 && iVar13 != 0) {
        iVar8 = FUN_801362e8(s_SNMPPARAM_80746abc,s_SECMODEL__s_80746a5c,auStack_1e8,local_44);
        bVar2 = iVar8 == 0;
      }
      if (!bVar2 && iVar10 != 0) {
        iVar8 = FUN_801362e8(s_SNMPPARAM_80746abc,s_MPMODEL__s_80746a84,auStack_1e8,local_3c);
        bVar2 = iVar8 == 0;
      }
      if (bVar2 || local_54 == 0) goto LAB_801b5408;
      pcVar7 = s_SECLEVEL__s_80746a90;
      uVar5 = local_34;
    }
    else {
      pcVar7 = s_ROW_STATUS__s_807470f0;
      uVar5 = 6;
    }
    iVar8 = FUN_801362e8(s_SNMPPARAM_80746abc,pcVar7,auStack_1e8,uVar5);
    bVar2 = iVar8 == 0;
LAB_801b5408:
    if (!bVar2) {
      return 0;
    }
    FUN_8016ebf0(param_1,0x52c,0);
    return 0x52c;
  }
  iVar8 = 0;
  if (*pbVar9 != 0) {
    puVar6 = auStack_1e8;
    do {
      bVar1 = *pbVar9;
      pbVar9 = pbVar9 + 1;
      *(uint *)(puVar6 + 0x70) = (uint)bVar1;
      iVar8 = iVar8 + 1;
      puVar6 = puVar6 + 4;
    } while (*pbVar9 != 0);
  }
  local_60[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
  if (iVar12 == 2) {
    iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_60,&local_1a0,s_SNMPPARAM_80746abc,
                         s_ROW_STATUS__s_807470f0,local_178,iVar8,2);
    if (iVar3 == 0) {
      iVar12 = 1;
      goto LAB_801b54bc;
    }
  }
  else {
LAB_801b54bc:
    if (iVar12 != 6) {
      if (iVar11 != 0) {
        uVar5 = FUN_805e5490(local_4c);
        iVar3 = FUN_80173328(*(undefined4 *)(param_1 + 0x1860),local_60,&local_188,
                             s_SNMPPARAM_80746abc,s_USERNAME___s__80746a9c,local_178,iVar8,local_4c,
                             uVar5);
        if (iVar3 != 0) goto LAB_801b565c;
      }
      if ((((iVar13 != 0) &&
           (iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_60,&local_190,
                                 s_SNMPPARAM_80746abc,s_SECMODEL__s_80746a5c,local_178,iVar8,
                                 local_44), iVar3 != 0)) ||
          ((iVar10 != 0 &&
           (iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_60,&local_198,
                                 s_SNMPPARAM_80746abc,s_MPMODEL__s_80746a84,local_178,iVar8,local_3c
                                ), iVar3 != 0)))) ||
         ((local_54 != 0 &&
          (iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_60,&local_180,
                                s_SNMPPARAM_80746abc,s_SECLEVEL__s_80746a90,local_178,iVar8,local_34
                               ), iVar3 != 0)))) goto LAB_801b565c;
    }
    iVar3 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_60,&local_1a0,s_SNMPPARAM_80746abc,
                         s_ROW_STATUS__s_807470f0,local_178,iVar8,iVar12);
    if ((iVar3 == 0) &&
       (iVar3 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_60), iVar3 == 0)) {
      return 0;
    }
  }
LAB_801b565c:
  iVar8 = 0;
LAB_801b5664:
  FUN_8016ebf0(param_1,iVar3,iVar8);
  return 2;
}


/* 0x801b56ac */

undefined4 FUN_801b56ac(int param_1,int param_2,int param_3)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int iVar11;
  int iVar12;
  undefined1 auStack_1c0 [72];
  undefined4 local_178;
  undefined *local_174;
  uint local_170 [70];
  undefined4 local_58 [2];
  undefined4 local_50;
  undefined *local_4c;
  int local_44;
  byte *local_3c;
  byte *local_34;
  uint local_2c;

  iVar7 = 0;
  iVar9 = 0;
  iVar12 = 0;
  pbVar8 = (byte *)0x0;
  pbVar10 = (byte *)0x0;
  local_44 = 0;
  local_3c = (byte *)0x0;
  local_34 = (byte *)0x0;
  iVar11 = 0;
  local_2c = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    param_3 = 2;
  }
  for (; param_2 != 0; param_2 = *(int *)(param_2 + 0x1c)) {
    if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
      param_3 = 2;
    }
    iVar5 = *(int *)(*(int *)(param_2 + 4) + 4);
    if (iVar5 == 0x1e2) {
      param_2 = *(int *)(param_2 + 0x1c);
      pbVar10 = *(byte **)(param_2 + 0x14);
      iVar9 = param_2;
    }
    else if (iVar5 < 0x1e3) {
      if (iVar5 == 0x1e1) {
        param_2 = *(int *)(param_2 + 0x1c);
        pbVar8 = *(byte **)(param_2 + 0x14);
        iVar7 = param_2;
      }
    }
    else if (iVar5 == 0x1e3) {
      param_2 = *(int *)(param_2 + 0x1c);
      local_34 = *(byte **)(param_2 + 0x14);
      local_44 = param_2;
    }
    else if (iVar5 == 0x1e4) {
      param_2 = *(int *)(param_2 + 0x1c);
      local_3c = *(byte **)(param_2 + 0x14);
      iVar12 = param_2;
    }
  }
  if ((iVar7 == 0) || (iVar5 = FUN_801b2a44(1,pbVar8), iVar5 == 0)) {
    bVar2 = false;
    if (iVar9 != 0) {
      uVar3 = FUN_805e5490(pbVar10);
      if (0x20 < uVar3) {
        goto LAB_801b58c4;
      }
      uVar4 = FUN_805e5490(pbVar10);
      iVar5 = FUN_803c6ccc(pbVar10,uVar4);
      if (iVar5 == 0) {
        iVar5 = 0x52d;
        iVar7 = iVar9;
        goto LAB_801b5ce8;
      }
    }
    if ((iVar12 == 0) || (uVar3 = FUN_805e5490(local_3c), uVar3 < 0x21)) {
      if ((local_44 == 0) || (uVar3 = FUN_805e5490(local_34), uVar3 < 0x21)) {
        uVar4 = FUN_805e5490(pbVar8);
        FUN_805f2cf0(auStack_1c0,s__d__s_807773c0,uVar4,pbVar8);
        iVar5 = FUN_80135704(s_SNMPV3COMMUNITY_80746b94,auStack_1c0);
        if ((iVar5 != 0) && (local_2c = 1, param_3 == 0)) {
          param_3 = 1;
        }
        if (param_3 == 1) {
          iVar11 = 2;
        }
        else if (param_3 == 0) {
          iVar11 = 4;
        }
        else if ((param_3 == 2) && (iVar11 = 6, local_2c == 0)) {
          iVar5 = 0x5e3;
          goto LAB_801b5ce8;
        }
        if (iVar11 == 0) {
          return 0;
        }
        local_178 = 0xb;
        local_174 = &DAT_80674e38;
        if (*(int *)(param_1 + 0x1860) == 1) {
          if ((local_2c & iVar11 == 6) == 0) {
            if (local_2c == 0) {
              iVar7 = FUN_801362e8(s_SNMPV3COMMUNITY_80746b94,s_ROW_STATUS__s_807470f0,auStack_1c0,4
                                  );
              bVar2 = iVar7 == 0;
            }
            if (!bVar2 && iVar9 != 0) {
              iVar7 = FUN_80136c58(s_SNMPV3COMMUNITY_80746b94,s_COMM_NAME___s__80746ba4,auStack_1c0,
                                   pbVar10);
              bVar2 = iVar7 == 0;
            }
            if (!bVar2 && iVar12 != 0) {
              iVar7 = FUN_80136c58(s_SNMPV3COMMUNITY_80746b94,s_SEC_NAME___s__80746bb4,auStack_1c0,
                                   local_3c);
              bVar2 = iVar7 == 0;
            }
            if (!bVar2 && local_44 != 0) {
              iVar7 = FUN_80136c58(s_SNMPV3COMMUNITY_80746b94,s_TAG__s_80747f4c,auStack_1c0,local_34
                                  );
              bVar2 = iVar7 == 0;
            }
          }
          else {
            iVar7 = FUN_801362e8(s_SNMPV3COMMUNITY_80746b94,s_ROW_STATUS__s_807470f0,auStack_1c0,6);
            bVar2 = iVar7 == 0;
          }
          if (bVar2) {
            FUN_8016ebf0(param_1,0x52c,0);
            return 0x52c;
          }
          return 0;
        }
        iVar7 = 0;
        if (*pbVar8 != 0) {
          puVar6 = auStack_1c0;
          do {
            bVar1 = *pbVar8;
            pbVar8 = pbVar8 + 1;
            *(uint *)(puVar6 + 0x50) = (uint)bVar1;
            iVar7 = iVar7 + 1;
            puVar6 = puVar6 + 4;
          } while (*pbVar8 != 0);
        }
        local_58[0] = FUN_80172fdc(*(undefined4 *)(param_1 + 0x1860));
        if (iVar11 == 2) {
          iVar5 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_58,&local_178,
                               s_SNMPV3COMMUNITY_80746b94,s_ROW_STATUS__s_807470f0,local_170,iVar7,2
                              );
          if (iVar5 == 0) {
            iVar11 = 1;
            goto LAB_801b5b40;
          }
        }
        else {
LAB_801b5b40:
          if (iVar11 != 6) {
            if (iVar9 != 0) {
              local_50 = 0xb;
              local_4c = &DAT_80674d30;
              uVar4 = FUN_805e5490(pbVar10);
              iVar5 = FUN_80173328(*(undefined4 *)(param_1 + 0x1860),local_58,&local_50,
                                   s_SNMPV3COMMUNITY_80746b94,s_COMM_NAME___s__80746ba4,local_170,
                                   iVar7,pbVar10,uVar4);
              if (iVar5 != 0) goto LAB_801b5ce0;
            }
            if (iVar12 != 0) {
              local_50 = 0xb;
              local_4c = &DAT_80674d5c;
              uVar4 = FUN_805e5490(local_3c);
              iVar5 = FUN_80173328(*(undefined4 *)(param_1 + 0x1860),local_58,&local_50,
                                   s_SNMPV3COMMUNITY_80746b94,s_SEC_NAME___s__80746bb4,local_170,
                                   iVar7,local_3c,uVar4);
              if (iVar5 != 0) goto LAB_801b5ce0;
            }
            if (local_44 != 0) {
              local_50 = 0xb;
              local_4c = &DAT_80674de0;
              uVar4 = FUN_805e5490(local_34);
              iVar5 = FUN_80173328(*(undefined4 *)(param_1 + 0x1860),local_58,&local_50,
                                   s_SNMPV3COMMUNITY_80746b94,s_TAG__s_80747f4c,local_170,iVar7,
                                   local_34,uVar4);
              if (iVar5 != 0) goto LAB_801b5ce0;
            }
          }
          iVar5 = FUN_8017301c(*(undefined4 *)(param_1 + 0x1860),local_58,&local_178,
                               s_SNMPV3COMMUNITY_80746b94,s_ROW_STATUS__s_807470f0,local_170,iVar7,
                               iVar11);
          if ((iVar5 == 0) &&
             (iVar5 = FUN_80173f48(param_1,*(undefined4 *)(param_1 + 0x1860),local_58), iVar5 == 0))
          {
            return 0;
          }
        }
LAB_801b5ce0:
        iVar7 = 0;
        goto LAB_801b5ce8;
      }
      pbVar10 = local_34;
    }
    else {
      pbVar10 = local_3c;
    }
LAB_801b58c4:
    FUN_8017463c(param_1,0x5f0,pbVar10,0x20);
  }
  else {
    if (iVar5 == 0x5f0) {
      pbVar10 = pbVar8;
      goto LAB_801b58c4;
    }
LAB_801b5ce8:
    FUN_8016ebf0(param_1,iVar5,iVar7);
  }
  return 2;
}


/* 0x801b5d30 */

undefined4 FUN_801b5d30(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int local_20 [2];

  bVar1 = (*(uint *)(param_2 + 0x18) & 2) == 0;
  iVar2 = FUN_80135840(&DAT_80746990,s_SNMPV3__s_80746998,&DAT_807773c8,local_20);
  if (iVar2 != 0) {
    if (local_20[0] == 2) {
      uVar3 = 0x5d4;
      goto LAB_801b5dd0;
    }
    uVar3 = 2;
    if (bVar1) {
      uVar3 = 1;
    }
    iVar2 = FUN_801362e8(&DAT_80746990,s_SNMP_ACCESS__s_807469b4,0,uVar3);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 0x1860) != 0) {
        return 0;
      }
      FUN_803c05c8();
      uVar3 = 2;
      if (bVar1) {
        uVar3 = 1;
      }
      FUN_803d45d0(uVar3);
      FUN_803c05f4();
      return 0;
    }
  }
  uVar3 = 0x5d0;
LAB_801b5dd0:
  FUN_8016ebf0(param_1,uVar3,0);
  return 2;
}


/* 0x801b5e34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801b5e34(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = *(int *)(param_2 + 0x1c);
  uVar4 = *(uint *)(param_2 + 0x18) & 2;
  do {
    if (iVar3 == 0) {
      return 0;
    }
    if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
      uVar4 = 2;
    }
    switch(*(undefined4 *)(*(int *)(iVar3 + 4) + 4)) {
    case 0x1e0:
      uVar1 = FUN_801b56ac(param_1,*(undefined4 *)(iVar3 + 0x1c),uVar4);
      return uVar1;
    case 0x1e5:
      uVar1 = FUN_801b32dc(param_1,iVar3);
      return uVar1;
    case 0x1e6:
      uVar1 = FUN_801b3cdc(param_1,*(undefined4 *)(iVar3 + 0x1c),uVar4);
      return uVar1;
    case 0x1e9:
      uVar1 = FUN_801b4114(param_1,*(undefined4 *)(iVar3 + 0x1c),uVar4);
      return uVar1;
    case 0x1eb:
      uVar1 = 1;
      if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
        uVar1 = 2;
      }
      iVar2 = FUN_801362e8(&DAT_80746990,s_SNMPV3ONLY__s_807469a4,0,uVar1);
      if (iVar2 == 0) {
        FUN_8016ebf0(param_1,0x5d0,0);
        return 2;
      }
      if (*(int *)(param_1 + 0x1860) == 0) {
        FUN_803c05c8(param_1);
        _DAT_8091dae8 = (*(uint *)(iVar3 + 0x18) >> 1 ^ 1) & 1;
        FUN_803c05f4();
      }
      break;
    case 0x1ec:
      uVar1 = FUN_801b5050(param_1,*(undefined4 *)(iVar3 + 0x1c),uVar4);
      return uVar1;
    case 0x1f8:
      uVar1 = FUN_801b5d30(param_1,iVar3);
      return uVar1;
    case 0x1f9:
      uVar1 = FUN_801b456c(param_1,*(undefined4 *)(iVar3 + 0x1c),uVar4);
      return uVar1;
    case 0x204:
      uVar1 = FUN_801b396c(param_1,*(undefined4 *)(iVar3 + 0x1c),uVar4);
      return uVar1;
    }
    iVar3 = *(int *)(iVar3 + 0x1c);
  } while( true );
}


/* 0x801b6028 */

undefined4 FUN_801b6028(int param_1,int param_2,int param_3)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_78 [4];
  uint local_68 [2];
  undefined1 auStack_60 [16];
  int local_50;
  undefined4 local_4c [2];
  int local_44;
  int local_3c;
  int local_34;
  undefined4 local_2c;

  local_3c = 3;
  uVar9 = 0;
  bVar1 = false;
  bVar2 = false;
  iVar11 = 1;
  local_34 = 2;
  local_2c = 0;
  local_68[0] = 0;
  iVar7 = 0;
  iVar10 = 0;
  iVar12 = 0;
  local_44 = param_3;
  if ((*(uint *)(param_2 + 0x18) & 2) != 0) {
    iVar11 = 2;
  }
  while( true ) {
    iVar3 = FUN_801726c4();
    if (iVar3 == 0) break;
    if ((*(uint *)(iVar3 + 0x18) & 2) != 0) {
      iVar11 = 2;
    }
    iVar8 = *(int *)(iVar3 + 4);
    if (*(int *)(iVar8 + 4) == 0x8a) {
      local_3c = *(int *)(iVar3 + 8);
      bVar2 = true;
      iVar10 = iVar3;
      local_78[0] = iVar3;
    }
    else if (*(int *)(iVar8 + 4) == 0x8b) {
      local_34 = *(int *)(iVar3 + 8);
      bVar1 = true;
      iVar12 = iVar3;
    }
    else {
      if (*(int *)(iVar8 + 4) != 0x89) {
        return 3;
      }
      uVar9 = *(undefined4 *)(iVar3 + 0x14);
      iVar7 = iVar3;
    }
  }
  if (((local_44 == 1 && iVar7 != 0) &&
      (iVar3 = thunk_FUN_805e5124(uVar9,s_public_80746988), iVar3 == 0)) && (iVar12 == 0)) {
    bVar1 = true;
  }
  uVar4 = FUN_805e5490(uVar9);
  if (0x20 < uVar4) {
    FUN_8017463c(param_1,0x5f0,uVar9,0x20);
    return 2;
  }
  uVar5 = FUN_805e5490(uVar9);
  iVar3 = FUN_803c6ccc(uVar9,uVar5);
  if (iVar3 == 0) {
    iVar3 = 0x52d;
    goto LAB_801b654c;
  }
  iVar3 = FUN_801729f4(s_SNMPS_80746968,local_68,1,s_NAME___s__8074702c,3,uVar9);
  if (iVar3 == 1) {
    if (iVar11 == 2) {
      FUN_805f2cf0(auStack_60,&DAT_807773cc,local_68[0]);
      if ((bool)(bVar2 & iVar10 != 0)) {
        iVar11 = FUN_80135840(s_SNMPS_80746968,s_VIEW__s_80747f28,auStack_60,&local_50);
        if (iVar11 == 0) {
          return 0xd;
        }
        if (local_50 != local_3c) {
          iVar3 = 0x52f;
          goto LAB_801b654c;
        }
      }
      if ((bool)(bVar1 & iVar12 != 0)) {
        iVar11 = FUN_80135840(s_SNMPS_80746968,s_MODE__s_807474ec,auStack_60,&local_50);
        if (iVar11 == 0) {
          return 0xd;
        }
        iVar3 = 0x530;
        if (local_50 != local_34) goto LAB_801b654c;
      }
      local_2c = 6;
      iVar11 = 2;
    }
    else {
      iVar11 = 1;
    }
  }
  else {
    if (iVar11 == 2) {
      iVar3 = 0x52e;
      goto LAB_801b654c;
    }
    iVar11 = 0;
    if (5 < local_68[0]) {
      FUN_80174434(param_1,0x5fc,5);
      return 2;
    }
    iVar3 = FUN_80172d34(param_1,local_44,&DAT_8069c584,local_68,1,s_ROW_STATUS__s_807470f0,
                         s_NAME___s__8074702c,3,uVar9);
    if (iVar3 != 0) goto LAB_801b654c;
    local_2c = 1;
  }
  iVar8 = 1;
  local_4c[0] = FUN_80172fdc(local_44);
  local_78[0] = iVar7;
  uVar5 = FUN_805e5490(uVar9);
  iVar3 = FUN_801734cc(local_44,local_4c,&DAT_8069be00,s_SNMPS_80746968,s_NAME___s__8074702c,
                       local_68,1,uVar9,uVar5);
  if (iVar3 == 0) {
    if (bVar2) {
      iVar8 = 2;
      local_78[1] = iVar10;
      iVar3 = FUN_80173248(local_44,local_4c,&DAT_8069be00,s_SNMPS_80746968,s_VIEW__s_80747f28,
                           local_68,1,local_3c);
      if (iVar3 != 0) {
        piVar6 = local_78 + *(int *)(param_1 + 0x1878);
        goto LAB_801b6544;
      }
    }
    if (bVar1) {
      local_78[iVar8] = iVar12;
      iVar3 = FUN_80173248(local_44,local_4c,&DAT_8069be00,s_SNMPS_80746968,s_MODE__s_807474ec,
                           local_68,1,local_34);
      if (iVar3 != 0) {
        piVar6 = local_78 + *(int *)(param_1 + 0x1878);
        goto LAB_801b6544;
      }
    }
    if (((iVar11 != 0 && iVar11 != 2) ||
        (iVar3 = FUN_80173248(local_44,local_4c,&DAT_8069be00,s_SNMPS_80746968,
                              s_ROW_STATUS__s_807470f0,local_68,1,local_2c), iVar3 == 0)) &&
       (iVar3 = FUN_80173f48(param_1,local_44,local_4c), iVar3 == 0)) {
      return 0;
    }
    piVar6 = local_78 + *(int *)(param_1 + 0x1878);
  }
  else {
    piVar6 = local_78 + *(int *)(param_1 + 0x1878);
  }
LAB_801b6544:
  iVar7 = piVar6[-1];
LAB_801b654c:
  FUN_8016ebf0(param_1,iVar3,iVar7);
  return 2;
}


/* 0x801b658c */

undefined4 FUN_801b658c(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Status_and_Counters___SNMP_v3_Gl_8069a348);
    FUN_80122bd4(0xffffffff,&DAT_8069a330);
    FUN_805f2918(&DAT_807773d0);
  }
  return 0;
}


/* 0x801b65e8 */

undefined4 FUN_801b65e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Status_and_Counters___SNMP_v3_Gl_8069a418);
    FUN_80122bd4(0xffffffff,&DAT_8069a400);
    FUN_805f2918(&DAT_807773d4);
  }
  return 0;
}


/* 0x801b6644 */

undefined4 FUN_801b6644(undefined4 param_1,undefined4 param_2,int param_3)

{
  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Status_and_Counters___SNMP_v3_Gl_8069a4e8);
    FUN_80122bd4(0xffffffff,&DAT_8069a4d0);
    FUN_805f2918(&DAT_807773d8);
  }
  return 0;
}


/* 0x801b66a0 */

undefined4 FUN_801b66a0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  int iVar4;
  undefined1 auStack_58 [72];

  iVar4 = 0;
  for (iVar2 = *(int *)(param_2 + 0x1c); iVar2 != 0; iVar2 = *(int *)(iVar2 + 0x1c)) {
    if (*(int *)(*(int *)(iVar2 + 4) + 4) == 0x8c) {
      iVar4 = *(int *)(iVar2 + 0x14);
    }
  }
  FUN_801800ac(PTR_s_Status_and_Counters___SNMP_v3_Gl_8069a620);
  if (iVar4 == 0) {
    FUN_80121734(0xffffffff,&DAT_8069a608,0,0,1);
    puVar3 = &DAT_807773e8;
  }
  else {
    uVar1 = FUN_805e5490(iVar4);
    FUN_805f2cf0(auStack_58,s__d__s_807773dc,uVar1,iVar4);
    iVar2 = FUN_80155a5c(param_1,&DAT_8069a608,auStack_58);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_801227fc(0xffffffff,PTR_DAT_8069a634,PTR_s_SNMPUSERTABLE_8069a614,auStack_58);
    puVar3 = &DAT_807773e4;
  }
  FUN_805f2918(puVar3);
  return 0;
}


/* 0x801b67ac */

undefined4 FUN_801b67ac(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_60 [72];

  iVar5 = 0;
  iVar6 = 0;
  for (iVar3 = *(int *)(param_2 + 0x1c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + 4);
    if (iVar2 == 0x81) {
      iVar6 = *(int *)(iVar3 + 8);
    }
    else if ((0x81 < iVar2) && (iVar2 == 0x82)) {
      iVar5 = *(int *)(iVar3 + 0x14);
    }
  }
  FUN_801800ac(PTR_s_Status_and_Counters___SNMP_v3_Gl_8069a758);
  if (iVar5 == 0 || iVar6 == 0) {
    FUN_80121734(0xffffffff,&DAT_8069a740,0,0,0);
    puVar4 = &DAT_807773fc;
  }
  else {
    uVar1 = FUN_805e5490(iVar5);
    FUN_805f2cf0(auStack_60,s__ld__d__s_807773ec,iVar6,uVar1,iVar5);
    iVar5 = FUN_80155a5c(param_1,&DAT_8069a740,auStack_60);
    if (iVar5 == 0) {
      return 0;
    }
    FUN_801227fc(0xffffffff,PTR_DAT_8069a76c,PTR_s_SNMPGRP_8069a74c,auStack_60);
    puVar4 = &DAT_807773f8;
  }
  FUN_805f2918(puVar4);
  return 0;
}


/* 0x801b6918 */

undefined4 FUN_801b6918(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58 [72];

  iVar3 = *(int *)(param_2 + 0x1c);
  if (iVar3 == 0) {
    FUN_801800ac(PTR_s_snmpNotifyTable__rfc2573__8069a890);
    FUN_80121734(0xffffffff,&DAT_8069a878,0,0,0);
  }
  else {
    uVar1 = FUN_805e5490(*(undefined4 *)(iVar3 + 0x14));
    FUN_805f2cf0(auStack_58,s__d__s_80777400,uVar1,*(undefined4 *)(iVar3 + 0x14));
    iVar2 = FUN_80122b4c(0xffffffff,&DAT_8069a878,auStack_58);
    if (iVar2 == 0) {
      FUN_8016ec44(param_1,0x5d9,*(undefined4 *)(iVar3 + 0x14));
      return 2;
    }
  }
  FUN_805f2918(&DAT_80777408);
  return 0;
}


/* 0x801b69e8 */

undefined4 FUN_801b69e8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58 [72];

  iVar3 = *(int *)(param_2 + 0x1c);
  if (iVar3 == 0) {
    FUN_801800ac(PTR_s_snmpTargetAddrTable__rfc2573__8069ab68);
    FUN_80121734(0xffffffff,&DAT_8069ab50,0,0,1);
  }
  else {
    uVar1 = FUN_805e5490(*(undefined4 *)(iVar3 + 0x14));
    FUN_805f2cf0(auStack_58,s__d__s_8077740c,uVar1,*(undefined4 *)(iVar3 + 0x14));
    iVar2 = FUN_80122b4c(0xffffffff,&DAT_8069ab50,auStack_58);
    if (iVar2 == 0) {
      FUN_8016ec44(param_1,0x5e0,*(undefined4 *)(iVar3 + 0x14));
      return 2;
    }
  }
  FUN_805f2918(&DAT_80777414);
  return 0;
}


/* 0x801b6abc */

undefined4 FUN_801b6abc(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58 [72];

  iVar3 = *(int *)(param_2 + 0x1c);
  if (iVar3 == 0) {
    FUN_801800ac(PTR_s_snmpTargetParamsTable__rfc2573__8069acd4);
    FUN_80121734(0xffffffff,&DAT_8069acbc,0,0,1);
  }
  else {
    uVar1 = FUN_805e5490(*(undefined4 *)(iVar3 + 0x14));
    FUN_805f2cf0(auStack_58,s__d__s_80777418,uVar1,*(undefined4 *)(iVar3 + 0x14));
    iVar2 = FUN_80122b4c(0xffffffff,&DAT_8069acbc,auStack_58);
    if (iVar2 == 0) {
      FUN_8016ec44(param_1,0x5dc,*(undefined4 *)(iVar3 + 0x14));
      return 2;
    }
  }
  FUN_805f2918(&DAT_80777420);
  return 0;
}


/* 0x801b6b90 */

undefined4 FUN_801b6b90(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_58 [72];

  iVar3 = *(int *)(param_2 + 0x1c);
  if (iVar3 == 0) {
    FUN_801800ac(PTR_s_snmpCommunityTable__rfc2576__8069ae40);
    FUN_80121734(0xffffffff,&DAT_8069ae28,0,0,1);
  }
  else {
    uVar1 = FUN_805e5490(*(undefined4 *)(iVar3 + 0x14));
    FUN_805f2cf0(auStack_58,s__d__s_80777424,uVar1,*(undefined4 *)(iVar3 + 0x14));
    iVar2 = FUN_80122b4c(0xffffffff,&DAT_8069ae28,auStack_58);
    if (iVar2 == 0) {
      FUN_8016ec44(param_1,0x5e3,*(undefined4 *)(iVar3 + 0x14));
      return 2;
    }
  }
  FUN_805f2918(&DAT_8077742c);
  return 0;
}


/* 0x801b6c64 */

undefined4 FUN_801b6c64(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 local_128 [256];
  int local_28;
  undefined *local_24;

  local_28 = 10;
  local_24 = &DAT_806742cc;
  local_128[0] = 0;
  FUN_805f2918(s_Status_and_Counters___SNMP_v3_En_80777430);
  while( true ) {
    iVar1 = FUN_801557b0(param_1,0xa1,&local_28,local_128,5,0);
    if (iVar1 == 0) break;
    puVar3 = (undefined1 *)**(undefined4 **)(iVar1 + 0x10);
    FUN_805f2918(s_EngineId__80777468);
    iVar2 = 0;
    if (0 < *(int *)(*(int *)(iVar1 + 0x10) + 4)) {
      do {
        if (0 < iVar2) {
          FUN_805f2918(&DAT_80777478);
        }
        FUN_805f2918(&DAT_8077747c,*puVar3);
        iVar2 = iVar2 + 1;
        puVar3 = puVar3 + 1;
      } while (iVar2 < *(int *)(*(int *)(iVar1 + 0x10) + 4));
    }
    FUN_805f2918(&DAT_80777484);
    FUN_801727c4((*(int **)(iVar1 + 4))[1] + local_28 * 4,**(int **)(iVar1 + 4) - local_28,local_128
                );
    FUN_800c4e6c(iVar1);
  }
  FUN_805f2918(&DAT_80777488);
  return 0;
}


/* 0x801b6db4 */

void FUN_801b6db4(int param_1,uint *param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined *puVar2;
  undefined1 auStack_188 [80];
  undefined1 auStack_138 [256];
  undefined1 auStack_38 [32];

  if ((param_1 == 0) || ((*param_2 & 0x20000) != 0)) {
    FUN_805e5050(auStack_188,0x20,0x50);
    FUN_805e5050(auStack_38,0x20,(int)*(short *)((int)param_2 + 0x16));
    auStack_38[*(short *)((int)param_2 + 0x16)] = 0;
    if ((*param_2 & 0x8000) == 0) {
      if ((*param_2 & 0xf0) == 0x20) {
        param_3 = (undefined4 *)*param_3;
        puVar2 = &DAT_80777490;
      }
      else {
        puVar2 = &DAT_80777494;
      }
    }
    else {
      param_3 = (undefined4 *)FUN_8016ede4(param_2[4],*param_3);
      puVar2 = &DAT_8077748c;
    }
    FUN_805f2cf0(auStack_138,puVar2,param_3);
    if (param_1 == 0) {
      FUN_805f2918(s__s_s____s_807774a0,auStack_38,param_2[6],auStack_138);
    }
    else {
      FUN_805e54c0(auStack_138,auStack_188,param_2[8]);
      uVar1 = FUN_805e5490(auStack_138);
      if (param_2[8] < uVar1) {
        auStack_138[param_2[8]] = 0;
      }
      if (*(short *)(param_2 + 5) == 0) {
        FUN_805f2918(&DAT_80777498,auStack_38);
      }
      FUN_805f2918(&DAT_8077749c,auStack_138);
    }
  }
  return;
}


/* 0x801b6f4c */

void FUN_801b6f4c(uint *param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  undefined1 auStack_190 [80];
  undefined1 local_140 [256];
  undefined1 auStack_40 [32];

  iVar4 = 0;
  do {
    FUN_805e5050(auStack_190,-(iVar4 != 0) & 0x2dU | 0x20,0x50);
    if (param_1[3] != 0) {
      puVar3 = param_1 + 3;
      puVar2 = param_1;
      do {
        if (((*puVar2 & 0x10000) == 0) && ((*puVar2 & 0x20000) != 0)) {
          local_140[0] = 0;
          if (iVar4 == 0) {
            FUN_805f2cf0(local_140,&DAT_807774ac,puVar2[6]);
          }
          FUN_805e54c0(local_140,auStack_190,puVar2[8]);
          local_140[puVar3[5]] = 0;
          if (*(short *)(puVar2 + 5) == 0) {
            FUN_805e5050(auStack_40,0x20,(int)*(short *)((int)puVar2 + 0x16));
            auStack_40[*(short *)((int)puVar2 + 0x16)] = 0;
            FUN_805f2918(&DAT_807774b0,auStack_40);
          }
          FUN_805f2918(&DAT_807774b4,local_140);
        }
        puVar3 = puVar3 + 0xd;
        puVar1 = puVar2 + 0x10;
        puVar2 = puVar2 + 0xd;
      } while (*puVar1 != 0);
    }
    iVar4 = iVar4 + 1;
    FUN_805f2918(&DAT_807774b8);
  } while (iVar4 < 2);
  return;
}


/* 0x801b70c0 */

undefined4 FUN_801b70c0(undefined4 param_1,uint *param_2,int *param_3,undefined4 param_4)

{
  uint *puVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  uint *puVar9;
  int *piVar10;
  uint *puVar11;
  int iVar12;
  undefined1 local_338 [256];
  undefined1 local_238 [256];
  undefined1 auStack_138 [260];
  undefined4 local_34;

  bVar2 = *param_3 == 0;
  local_34 = param_1;
  if (bVar2) {
    iVar12 = 0xa1;
    local_338[0] = 0;
    FUN_801b6f4c(param_2,param_4);
  }
  else {
    FUN_801727c4(param_3,param_4,local_338);
    iVar12 = 0xa0;
  }
  do {
    iVar4 = FUN_801557b0(local_34,iVar12,param_2 + 1,local_338,5,0);
    if (iVar4 == 0) {
      return 1;
    }
    piVar10 = (int *)((*(int **)(iVar4 + 4))[1] + param_2[1] * 4);
    FUN_801727c4(piVar10,**(int **)(iVar4 + 4) - param_2[1],local_338);
    if ((*(int *)(iVar4 + 0x10) == 1) && (param_2[0x10] != 0)) {
      puVar11 = param_2 + 0x10;
      puVar3 = param_2;
      do {
        puVar9 = puVar3 + 0xd;
        if ((*puVar9 & 0x80000) == 0) {
          if ((*(int *)puVar11[-1] != 0) &&
             (iVar6 = FUN_801557b0(local_34,0xa0,puVar3 + 0xe,local_338,5,0), iVar6 != 0)) {
            if ((*puVar9 & 0x400) == 0) {
              if ((*puVar9 & 0xf0) == 0x2a) {
                puVar7 = (undefined1 *)(iVar6 + 0x10);
                goto LAB_801b7334;
              }
            }
            else {
              FUN_80408034(local_238,(*(undefined4 **)(iVar6 + 0x10))[1] + 1,&DAT_807774bc,
                           **(undefined4 **)(iVar6 + 0x10));
              puVar7 = local_238;
LAB_801b7334:
              FUN_801b6db4(bVar2,puVar9,puVar7);
            }
            FUN_800c4e6c(iVar6);
          }
        }
        else if (*(int *)puVar11[-1] == 0) {
          if ((*puVar9 & 0x400) == 0) {
            if ((*puVar9 & 0xf0) == 0x20) {
              FUN_801b6db4(bVar2,puVar9,piVar10);
              piVar10 = piVar10 + 1;
            }
            else if ((*puVar9 & 0x1000) != 0) {
              iVar6 = *piVar10;
              piVar10 = piVar10 + 1;
              FUN_801727c4(piVar10,iVar6,auStack_138);
              FUN_801b6db4(bVar2,puVar9,auStack_138);
            }
          }
          else {
            local_238[0] = 0;
            if (piVar10 != (int *)0x0) {
              iVar8 = *piVar10;
              piVar10 = piVar10 + 1;
              iVar6 = 0;
              if (0 < iVar8) {
                puVar7 = local_238;
                do {
                  iVar5 = *piVar10;
                  piVar10 = piVar10 + 1;
                  iVar6 = iVar6 + 1;
                  *puVar7 = (char)iVar5;
                  puVar7 = puVar7 + 1;
                } while (iVar6 < iVar8);
              }
              local_238[iVar6] = 0;
            }
            FUN_801b6db4(bVar2,puVar9,local_238);
          }
        }
        puVar1 = puVar3 + 0x1d;
        puVar11 = puVar11 + 0xd;
        puVar3 = puVar9;
      } while (*puVar1 != 0);
    }
    FUN_805f2918(&DAT_807774c0);
    FUN_800c4e6c(iVar4);
    if (iVar12 == 0xa0) {
      return 1;
    }
  } while( true );
}


/* 0x801b73ac */

undefined4 FUN_801b73ac(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  undefined4 uVar7;
  uint local_138 [70];
  uint local_20 [2];

  pbVar5 = (byte *)0x0;
  local_138[0] = 0;
  uVar7 = 0;
  iVar4 = 0;
  for (iVar3 = *(int *)(param_2 + 0x1c); iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x1c)) {
    iVar2 = *(int *)(*(int *)(iVar3 + 4) + 4);
    if (iVar2 == 0x8e) {
      uVar7 = *(undefined4 *)(iVar3 + 0x14);
    }
    else if (iVar2 == 0x8f) {
      pbVar5 = *(byte **)(iVar3 + 0x14);
    }
  }
  if (pbVar5 != (byte *)0x0) {
    local_138[0] = FUN_805e5490(pbVar5);
    iVar3 = 1;
    if (*pbVar5 != 0) {
      puVar6 = local_138;
      do {
        puVar6 = puVar6 + 1;
        bVar1 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        *puVar6 = (uint)bVar1;
        iVar3 = iVar3 + 1;
      } while (*pbVar5 != 0);
    }
    iVar2 = FUN_805e5790(uVar7,&DAT_807774c4);
    iVar4 = iVar3 + 1;
    if (iVar2 != 0) {
      puVar6 = local_138 + iVar4;
      do {
        FUN_805f3c44(iVar2,&DAT_807774c8,local_20);
        iVar4 = iVar4 + 1;
        *puVar6 = local_20[0];
        iVar2 = FUN_805e5790(0,&DAT_807774cc);
        puVar6 = puVar6 + 1;
        local_138[iVar3] = local_138[iVar3] + 1;
      } while (iVar2 != 0);
    }
  }
  FUN_805f2918(s_Status_and_Counters___SNMP_v3_Vi_807774d0);
  FUN_801b70c0(param_1,&DAT_8069b064,local_138,iVar4);
  FUN_805f2918(&DAT_807774f8);
  return 0;
}


/* 0x801b7550 */

undefined4 FUN_801b7550(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint local_140 [70];

  uVar7 = 0;
  pbVar6 = (byte *)0x0;
  local_140[0] = 0;
  uVar8 = 1;
  iVar5 = 0;
  for (iVar4 = *(int *)(param_2 + 0x1c); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0x1c)) {
    iVar2 = *(int *)(*(int *)(iVar4 + 4) + 4);
    if (iVar2 == 0x79) {
      uVar7 = 3;
      uVar8 = *(uint *)(iVar4 + 8);
    }
    else if (iVar2 < 0x7a) {
      if (iVar2 == 0x77) {
        uVar7 = *(uint *)(iVar4 + 8);
      }
    }
    else if (iVar2 == 0x7a) {
      pbVar6 = (byte *)FUN_8016ede4(0x8098ecb0,*(undefined4 *)(iVar4 + 8));
    }
  }
  if (pbVar6 != (byte *)0x0) {
    local_140[0] = FUN_805e5490(pbVar6);
    iVar4 = 1;
    if (*pbVar6 != 0) {
      puVar3 = local_140;
      do {
        puVar3 = puVar3 + 1;
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *puVar3 = (uint)bVar1;
        iVar4 = iVar4 + 1;
      } while (*pbVar6 != 0);
    }
    iVar5 = iVar4 + 3;
    local_140[iVar4] = 0;
    local_140[iVar4 + 1] = uVar7;
    local_140[iVar4 + 2] = uVar8;
  }
  FUN_805f2918(s_Status_and_Counters___SNMP_v3_Ac_807774fc);
  FUN_801b70c0(param_1,&DAT_8069ae90,local_140,iVar5);
  FUN_805f2918(&DAT_8077752c);
  return 0;
}


/* 0x801b7704 */

undefined4 FUN_801b7704(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 != 1) {
    while (param_2 = *(int *)(param_2 + 0x1c), param_2 != 0) {
      switch(*(undefined4 *)(*(int *)(param_2 + 4) + 4)) {
      case 0x75:
        uVar1 = FUN_801b7550();
        return uVar1;
      case 0x7b:
        uVar1 = FUN_801b6b90();
        return uVar1;
      case 0x7d:
        uVar1 = FUN_801b65e8();
        return uVar1;
      case 0x7e:
        uVar1 = FUN_801b6c64();
        return uVar1;
      case 0x7f:
        uVar1 = FUN_801b67ac();
        return uVar1;
      case 0x83:
        uVar1 = FUN_801b6918();
        return uVar1;
      case 0x85:
        uVar1 = FUN_801b658c();
        return uVar1;
      case 0x87:
        uVar1 = FUN_801b6abc();
        return uVar1;
      case 0x88:
        uVar1 = FUN_801b6644();
        return uVar1;
      case 0x89:
        uVar1 = FUN_801b69e8();
        return uVar1;
      case 0x8b:
        uVar1 = FUN_801b66a0();
        return uVar1;
      case 0x8d:
        uVar1 = FUN_801b73ac();
        return uVar1;
      }
    }
  }
  return 0;
}


/* 0x801b7828 */

void FUN_801b7828(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  undefined *puVar5;
  uint *puVar6;
  undefined1 auStack_a8 [144];
  uint local_18 [4];

  puVar4 = local_18;
  FUN_80135cfc(s_TRAPS_807467c0,s_SNMPLINK_NOTIFICATION_STATE__s_807469d4,&DAT_80777530,puVar4);
  FUN_805f2918(s_Link_Change_Traps_Enabled_on_Por_80777534);
  uVar2 = 0;
  do {
    uVar2 = uVar2 + 1;
    if (*puVar4 != 0) {
      bVar1 = true;
      goto LAB_801b7888;
    }
    puVar4 = puVar4 + 1;
  } while (uVar2 < 3);
  bVar1 = false;
LAB_801b7888:
  uVar2 = 0;
  if (bVar1) {
    puVar4 = local_18;
    do {
      uVar2 = uVar2 + 1;
      *puVar4 = ~*puVar4;
      puVar4 = puVar4 + 1;
    } while (uVar2 < 3);
    uVar2 = 0;
    puVar4 = local_18;
    puVar6 = &DAT_8073578c;
    do {
      uVar3 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar2 = uVar2 + 1;
      *puVar4 = *puVar4 & uVar3;
      puVar4 = puVar4 + 1;
    } while (uVar2 < 3);
    uVar2 = 0;
    puVar4 = local_18;
    do {
      uVar2 = uVar2 + 1;
      if (*puVar4 != 0) {
        bVar1 = true;
        goto LAB_801b7908;
      }
      puVar4 = puVar4 + 1;
    } while (uVar2 < 3);
    bVar1 = false;
LAB_801b7908:
    if (bVar1) {
      FUN_8016dfc0(auStack_a8,0x90,local_18);
      FUN_805f2918(&DAT_80777564,auStack_a8);
      return;
    }
    puVar5 = &DAT_80777568;
  }
  else {
    puVar5 = &DAT_80777570;
  }
  FUN_805f2918(puVar5);
  return;
}


/* 0x801b7978 */

undefined4 FUN_801b7978(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_98 [144];

  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Trap_Receivers____8069c604);
    FUN_801b7828();
    FUN_805f2cf0(auStack_98,&DAT_80777574,100);
    FUN_80122bd4(0xffffffff,&DAT_8069c5ec);
    FUN_805f2918(&DAT_80777578);
  }
  return 0;
}


/* 0x801b79f0 */

void FUN_801b79f0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_d8 [104];
  undefined1 *local_70;
  undefined4 local_6c;
  undefined1 auStack_68 [80];

  FUN_805e5050(auStack_d8,0,0x68);
  local_6c = 0x68;
  local_70 = auStack_d8;
  iVar1 = FUN_80135e64(param_1,param_2,param_3,&local_70);
  if (iVar1 != 0) {
    uVar2 = FUN_800b63c4(&local_70);
    if (uVar2 == 0) {
      FUN_805f2cf0(auStack_68,s__s____s_8077757c,*(undefined4 *)(param_4 + 0x18),
                   *(undefined4 *)(param_4 + 0x1c));
    }
    else {
      FUN_805f2cf0(auStack_68,s__s____ld__ld__ld__ld_80777588,*(undefined4 *)(param_4 + 0x18),
                   uVar2 >> 0x18,uVar2 >> 0x10 & 0xff,uVar2 >> 8 & 0xff,uVar2 & 0xff);
    }
    FUN_805f2918(&DAT_807775a0,auStack_68);
  }
  return;
}


/* 0x801b7af0 */

undefined4 FUN_801b7af0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined1 auStack_20 [16];
  int local_10 [2];

  local_10[0] = 0;
  if (param_3 != 1) {
    FUN_801800ac(PTR_s_Snmp_Response_Pdu_Source_IP_Info_8069c84c);
    FUN_80122bd4(0xffffffff,&DAT_8069c834);
    FUN_805f2918(&DAT_807775a4);
    FUN_805f2cf0(auStack_20,&DAT_807775a8,1);
    iVar1 = FUN_80135840(s_SNMP_RES_SRCIP_80746bc4,s_RES_SRCIP_ADDR_POLICY__s_80746bfc,auStack_20,
                         local_10);
    if ((iVar1 != 0) && (local_10[0] == 2)) {
      FUN_801b79f0(s_SNMP_RES_SRCIP_80746bc4,s_RES_SRCIP_IP_ADDR__s_80746c18,auStack_20,
                   &DAT_8069c744);
    }
    FUN_801800ac(PTR_s_Trap_Pdu_Source_IP_Information_8069c728);
    FUN_80122bd4(0xffffffff,&DAT_8069c710);
    FUN_805f2918(&DAT_807775ac);
    FUN_805f2cf0(auStack_20,&DAT_807775b0,1);
    iVar1 = FUN_80135840(s_SNMP_TRAP_SRCIP_80746bd4,s_TRAP_SRCIP_ADDR_POLICY__s_80746c48,auStack_20,
                         local_10);
    if ((iVar1 != 0) && (local_10[0] == 2)) {
      FUN_801b79f0(s_SNMP_TRAP_SRCIP_80746bd4,s_TRAP_SRCIP_IP_ADDR__s_80746c64,auStack_20,
                   &DAT_8069c620);
    }
  }
  return 0;
}


/* 0x801b7c44 */

undefined4 FUN_801b7c44(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined1 auStack_40 [24];
  undefined4 local_28 [2];

  local_28[0] = 0;
  if (param_3 != 1) {
    iVar1 = FUN_80174d3c(param_2,0x73);
    FUN_801800ac(PTR_s_SNMP_Communities____8069c59c);
    if (iVar1 == 0) {
      FUN_80121734(0xffffffff,&DAT_8069c584,0,0,1);
      FUN_801b7978(param_1,param_2,param_3);
      FUN_801b7af0(param_1,param_2,param_3);
      puVar3 = &DAT_807775bc;
    }
    else {
      iVar2 = FUN_801729f4(s_SNMPS_80746968,local_28,1,s_NAME___s__8074702c,3,iVar1);
      if (iVar2 != 1) {
LAB_801b7d4c:
        FUN_8016ec44(param_1,0x52e,iVar1);
        return 2;
      }
      FUN_805f2cf0(auStack_40,&DAT_807775b4,local_28[0]);
      iVar2 = FUN_80122b4c(0xffffffff,&DAT_8069c584,auStack_40);
      if (iVar2 == 0) goto LAB_801b7d4c;
      puVar3 = &DAT_807775b8;
    }
    FUN_805f2918(puVar3);
  }
  return 0;
}


/* 0x801b7d9c */

int FUN_801b7d9c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 local_28 [2];

  local_28[0] = 0;
  iVar1 = FUN_80177268(param_1,param_4,*(undefined4 *)(param_4 + 0x2c),0);
  iVar1 = param_1 + iVar1;
  iVar2 = FUN_80138158(param_3,s_SNMPV3__s_80746998,&DAT_80992210);
  iVar4 = iVar1;
  if (iVar2 != 0) {
    uVar3 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x1e5);
    iVar4 = FUN_80177268(iVar1,param_4,uVar3,&DAT_80992210);
    iVar4 = FUN_80176658(iVar1 + iVar4,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_SNMPV3ONLY__s_807469a4,&DAT_80992210);
  if (iVar2 != 0) {
    uVar3 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x1eb);
    iVar2 = FUN_80177268(iVar4,param_4,uVar3,&DAT_80992210);
    iVar4 = FUN_80176658(iVar4 + iVar2,param_4);
  }
  iVar2 = FUN_80138158(param_3,s_SNMP_ACCESS__s_807469b4,&DAT_80992210);
  if (iVar2 == 0) goto LAB_801b7eec;
  uVar3 = *(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14);
  uVar7 = 0x1f8;
  do {
    uVar3 = FUN_80175bd4(uVar3,uVar7);
    iVar2 = FUN_80177268(iVar4,param_4,uVar3,&DAT_80992210);
    iVar4 = FUN_80176658(iVar4 + iVar2,param_4);
LAB_801b7eec:
    do {
      do {
        iVar2 = FUN_80138230(param_3,s_SNMPUSERTABLE_807469c4,local_28);
        if (iVar2 == 0) {
          local_28[0] = 0;
          while (iVar2 = FUN_80138230(param_3,s_SNMPGRP_80746a44,local_28), iVar2 != 0) {
            iVar2 = FUN_80138158(local_28[0],s_ROW_STATUS__s_807470f0,&DAT_80992210);
            if (((iVar2 != 0) && (iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 == 1)) &&
               ((iVar2 = FUN_80138158(local_28[0],s_STORAGETYPE__s_80746a74,&DAT_80992210),
                iVar2 == 0 ||
                ((iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 != 4 &&
                 (iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 != 5)))))) {
              iVar2 = FUN_80138158(local_28[0],s_GROUPTYPE__s_80746a4c,&DAT_80992210);
              if (iVar2 == 0) {
                return 0;
              }
              iVar2 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x1e6);
              iVar5 = FUN_80177268(iVar4,param_4,iVar2,&DAT_80992210);
              iVar6 = FUN_80138158(local_28[0],s_NAME___s__8074702c,&DAT_80992210);
              if (iVar6 == 0) {
                return 0;
              }
              iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x1e8);
              iVar6 = FUN_8017723c(iVar4 + iVar5,param_4,iVar2,&DAT_80992210);
              iVar6 = iVar4 + iVar5 + iVar6;
              iVar4 = FUN_80138158(local_28[0],s_SECMODEL__s_80746a5c,&DAT_80992210);
              if (iVar4 == 0) {
                return 0;
              }
              uVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x1e7);
              iVar4 = FUN_8017723c(iVar6,param_4,uVar3,&DAT_80992210);
              iVar4 = FUN_80176658(iVar6 + iVar4,param_4);
            }
          }
          local_28[0] = 0;
          while (iVar2 = FUN_80138230(param_3,s_SNMPNOTIFY_80746a68,local_28), iVar2 != 0) {
            iVar2 = FUN_80138158(local_28[0],s_ROW_STATUS__s_807470f0,&DAT_80992210);
            if (((iVar2 != 0) && (iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 == 1)) &&
               ((iVar2 = FUN_80138158(local_28[0],s_STORAGETYPE__s_80746a74,&DAT_80992210),
                iVar2 == 0 ||
                ((iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 != 4 &&
                 (iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 != 5)))))) {
              iVar2 = FUN_80138158(local_28[0],s_NAME___s__8074702c,&DAT_80992210);
              if (iVar2 == 0) {
                return 0;
              }
              iVar2 = FUN_801b2a44(2,&DAT_80992210);
              if (iVar2 == 0) {
                iVar2 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x1e9);
                iVar5 = FUN_80177268(iVar4,param_4,iVar2,&DAT_80992210);
                iVar4 = iVar4 + iVar5;
                iVar5 = FUN_80138158(local_28[0],s_TAG__s_80747f4c,&DAT_80992210);
                if (iVar5 != 0) {
                  uVar3 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x1ea);
                  iVar2 = FUN_8017723c(iVar4,param_4,uVar3,&DAT_80992210);
                  iVar4 = iVar4 + iVar2;
                }
                iVar4 = FUN_80176658(iVar4,param_4);
              }
            }
          }
          local_28[0] = 0;
          while (iVar2 = FUN_80138230(param_3,s_SNMPTGTADDRr_80746ac8,local_28), iVar2 != 0) {
            iVar2 = FUN_80138158(local_28[0],s_ROW_STATUS__s_807470f0,&DAT_80992210);
            if ((iVar2 != 0) && (iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 == 1)) {
              iVar2 = FUN_80138158(local_28[0],s_NAME___s__8074702c,&DAT_80992210);
              if (iVar2 == 0) {
                return 0;
              }
              iVar2 = FUN_801b2a44(4,&DAT_80992210);
              if (iVar2 == 0) {
                iVar2 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x1f9);
                iVar5 = FUN_80177268(iVar4,param_4,iVar2,&DAT_80992210);
                iVar6 = FUN_80138158(local_28[0],s_PARAMNAMEs___s__80746ad8,&DAT_80992210);
                if (iVar6 == 0) {
                  return 0;
                }
                iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x1ff);
                iVar6 = FUN_8017723c(iVar4 + iVar5,param_4,iVar2,&DAT_80992210);
                iVar6 = iVar4 + iVar5 + iVar6;
                iVar4 = FUN_80138158(local_28[0],s_IP_ADDR__s_80747c90,&DAT_80992210);
                if (iVar4 == 0) {
                  return 0;
                }
                iVar4 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x1fb);
                iVar2 = FUN_8017723c(iVar6,param_4,iVar4,&DAT_80992210);
                iVar6 = iVar6 + iVar2;
                iVar2 = FUN_80138158(local_28[0],s_TGTADDR_MASK__s_80746b5c,&DAT_80992210);
                if (iVar2 != 0) {
                  uVar3 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x1fc);
                  iVar2 = FUN_8017723c(iVar6,param_4,uVar3,&DAT_80992210);
                  iVar6 = iVar6 + iVar2;
                }
                iVar2 = FUN_80138158(local_28[0],s_FILTER__s_80747500,&DAT_80992210);
                if (iVar2 != 0) {
                  uVar3 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x1fa);
                  iVar2 = FUN_8017723c(iVar6,param_4,uVar3,&DAT_80992210);
                  iVar6 = iVar6 + iVar2;
                }
                iVar2 = FUN_80138158(local_28[0],s_TGTADDR_MSGSIZE__s_80746b6c,&DAT_80992210);
                if (iVar2 != 0) {
                  uVar3 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x1fe);
                  iVar2 = FUN_8017723c(iVar6,param_4,uVar3,&DAT_80992210);
                  iVar6 = iVar6 + iVar2;
                }
                iVar2 = FUN_80138158(local_28[0],s_TGTADDR_PORTMASK__s_80746b24,&DAT_80992210);
                if (iVar2 != 0) {
                  uVar3 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x1fd);
                  iVar2 = FUN_8017723c(iVar6,param_4,uVar3,&DAT_80992210);
                  iVar6 = iVar6 + iVar2;
                }
                iVar2 = FUN_80138158(local_28[0],s_TGTADDR_RETRIES__s_80746b38,&DAT_80992210);
                if (iVar2 != 0) {
                  uVar3 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x200);
                  iVar2 = FUN_8017723c(iVar6,param_4,uVar3,&DAT_80992210);
                  iVar6 = iVar6 + iVar2;
                }
                iVar2 = FUN_80138158(local_28[0],s_TAGLIST___s__80746b4c,&DAT_80992210);
                if (iVar2 != 0) {
                  uVar3 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x201);
                  iVar2 = FUN_8017723c(iVar6,param_4,uVar3,&DAT_80992210);
                  iVar6 = iVar6 + iVar2;
                }
                iVar2 = FUN_80138158(local_28[0],s_TGTADDR_TIMEOUT__s_80746b10,&DAT_80992210);
                if (iVar2 != 0) {
                  uVar3 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x202);
                  iVar2 = FUN_8017723c(iVar6,param_4,uVar3,&DAT_80992210);
                  iVar6 = iVar6 + iVar2;
                }
                iVar2 = FUN_80138158(local_28[0],s_TGTADDR_UDPPORT__s_80746b80,&DAT_80992210);
                if (iVar2 != 0) {
                  uVar3 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x203);
                  iVar4 = FUN_8017723c(iVar6,param_4,uVar3,&DAT_80992210);
                  iVar6 = iVar6 + iVar4;
                }
                iVar4 = FUN_80176658(iVar6,param_4);
              }
            }
          }
          local_28[0] = 0;
          while (iVar2 = FUN_80138230(param_3,s_SNMPPARAM_80746abc,local_28), iVar2 != 0) {
            iVar2 = FUN_80138158(local_28[0],s_ROW_STATUS__s_807470f0,&DAT_80992210);
            if ((iVar2 != 0) && (iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 == 1)) {
              iVar2 = FUN_80138158(local_28[0],s_NAME___s__8074702c,&DAT_80992210);
              if (iVar2 == 0) {
                return 0;
              }
              iVar2 = FUN_801b2a44(3,&DAT_80992210);
              if (iVar2 == 0) {
                iVar2 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x1ec);
                iVar5 = FUN_80177268(iVar4,param_4,iVar2,&DAT_80992210);
                iVar6 = FUN_80138158(local_28[0],s_USERNAME___s__80746a9c,&DAT_80992210);
                if (iVar6 == 0) {
                  return 0;
                }
                iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),499);
                iVar6 = FUN_8017723c(iVar4 + iVar5,param_4,iVar2,&DAT_80992210);
                iVar6 = iVar4 + iVar5 + iVar6;
                iVar4 = FUN_80138158(local_28[0],s_SECMODEL__s_80746a5c,&DAT_80992210);
                if (iVar4 == 0) {
                  return 0;
                }
                iVar4 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x1f0);
                iVar2 = FUN_8017723c(iVar6,param_4,iVar4,0);
                iVar6 = iVar6 + iVar2;
                iVar2 = FUN_805e34d0(&DAT_80992210);
                if (iVar2 == 3) {
                  iVar4 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x1f2);
                  iVar2 = FUN_8017723c(iVar6,param_4,iVar4,0);
                  iVar5 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x1ef);
                  iVar4 = FUN_8017723c(iVar6 + iVar2,param_4,iVar5,0);
                  iVar4 = iVar6 + iVar2 + iVar4;
                  iVar2 = FUN_80138158(local_28[0],s_SECLEVEL__s_80746a90,&DAT_80992210);
                  if (iVar2 == 0) {
                    return 0;
                  }
                  uVar3 = *(undefined4 *)(iVar5 + 0x14);
                  uVar7 = 0x205;
                }
                else {
                  iVar2 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x1f1);
                  iVar4 = FUN_8017723c(iVar6,param_4,iVar2,&DAT_80992210);
                  iVar4 = iVar6 + iVar4;
                  iVar5 = FUN_80138158(local_28[0],s_MPMODEL__s_80746a84,&DAT_80992210);
                  if (iVar5 == 0) {
                    FUN_80408034(&DAT_80992210,0xd1,&DAT_807775c0,0);
                  }
                  uVar3 = *(undefined4 *)(iVar2 + 0x14);
                  uVar7 = 0x1ee;
                }
                uVar3 = FUN_80175bd4(uVar3,uVar7);
                iVar2 = FUN_8017723c(iVar4,param_4,uVar3,&DAT_80992210);
                iVar4 = FUN_80176658(iVar4 + iVar2,param_4);
              }
            }
          }
          local_28[0] = 0;
          while( true ) {
            do {
              do {
                iVar2 = FUN_80138230(param_3,s_SNMPV3COMMUNITY_80746b94,local_28);
                if (iVar2 == 0) {
                  if (*(int *)(param_4 + 0x38) != 0) {
                    iVar4 = FUN_80176658(iVar4,param_4);
                  }
                  if (iVar4 == iVar1) {
                    iVar4 = param_1;
                  }
                  return iVar4 - param_1;
                }
                iVar2 = FUN_80138158(local_28[0],s_ROW_STATUS__s_807470f0,&DAT_80992210);
              } while ((iVar2 == 0) || (iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 != 1));
              iVar2 = FUN_80138158(local_28[0],s_NAME___s__8074702c,&DAT_80992210);
              if (iVar2 == 0) {
                return 0;
              }
              iVar2 = FUN_801b2a44(1,&DAT_80992210);
            } while (iVar2 != 0);
            iVar2 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x1e0);
            iVar5 = FUN_80177268(iVar4,param_4,iVar2,&DAT_80992210);
            iVar2 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x1e1);
            iVar6 = FUN_8017723c(iVar4 + iVar5,param_4,iVar2,&DAT_80992210);
            iVar6 = iVar4 + iVar5 + iVar6;
            iVar4 = FUN_80138158(local_28[0],s_COMM_NAME___s__80746ba4,&DAT_80992210);
            if (iVar4 == 0) {
              return 0;
            }
            iVar4 = FUN_80175bd4(*(undefined4 *)(iVar2 + 0x14),0x1e2);
            iVar2 = FUN_8017723c(iVar6,param_4,iVar4,&DAT_80992210);
            iVar6 = iVar6 + iVar2;
            iVar2 = FUN_80138158(local_28[0],s_SEC_NAME___s__80746bb4,&DAT_80992210);
            if (iVar2 == 0) break;
            iVar4 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x1e4);
            iVar2 = FUN_8017723c(iVar6,param_4,iVar4,&DAT_80992210);
            iVar6 = iVar6 + iVar2;
            iVar2 = FUN_80138158(local_28[0],s_TAG__s_80747f4c,&DAT_80992210);
            if (iVar2 != 0) {
              uVar3 = FUN_80175bd4(*(undefined4 *)(iVar4 + 0x14),0x1e3);
              iVar4 = FUN_8017723c(iVar6,param_4,uVar3,&DAT_80992210);
              iVar6 = iVar6 + iVar4;
            }
            iVar4 = FUN_80176658(iVar6,param_4);
          }
          return 0;
        }
        iVar2 = FUN_80138158(local_28[0],s_ROW_STATUS__s_807470f0,&DAT_80992210);
      } while ((iVar2 == 0) || (iVar2 = FUN_805e34d0(&DAT_80992210), iVar2 != 1));
      iVar2 = FUN_80138158(local_28[0],s_NAME___s__8074702c,&DAT_80992210);
      if (iVar2 == 0) {
        return 0;
      }
      iVar2 = FUN_801b2a44(5,&DAT_80992210);
    } while (iVar2 != 0);
    uVar3 = *(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14);
    uVar7 = 0x204;
  } while( true );
}


/* 0x801b89cc */

int FUN_801b89cc(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_4 + 0x2c);
  iVar1 = FUN_80138158(param_3,s_ROW_STATUS__s_807470f0,&DAT_80992210);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_805e34d0(&DAT_80992210);
    iVar2 = 0;
    if (iVar1 == 1) {
      iVar1 = FUN_80175bd4(*(undefined4 *)(iVar3 + 0x14),0x89);
      iVar2 = param_1;
      if ((iVar1 != 0) &&
         (iVar3 = FUN_80138158(param_3,s_NAME___s__8074702c,&DAT_80992210), iVar3 != 0)) {
        iVar2 = FUN_80177268(param_1,param_4,iVar1,&DAT_80992210);
        iVar2 = param_1 + iVar2;
        iVar3 = FUN_80138158(param_3,s_VIEW__s_80747f28,&DAT_80992210);
        if ((iVar3 != 0) && (iVar3 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x8a), iVar3 != 0))
        {
          iVar3 = FUN_8017723c(iVar2,param_4,iVar3,&DAT_80992210);
          iVar2 = iVar2 + iVar3;
        }
        iVar3 = FUN_80138158(param_3,s_MODE__s_807474ec,&DAT_80992210);
        if ((iVar3 != 0) && (iVar1 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x8b), iVar1 != 0))
        {
          iVar1 = FUN_8017723c(iVar2,param_4,iVar1,&DAT_80992210);
          iVar2 = iVar2 + iVar1;
        }
        iVar2 = FUN_80176658(iVar2,param_4);
      }
      iVar2 = iVar2 - param_1;
    }
  }
  return iVar2;
}


/* 0x801b8b4c */

undefined4 FUN_801b8b4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;

  uVar1 = FUN_80177268(param_1,param_4,*(undefined4 *)(param_4 + 0x2c),0);
  return uVar1;
}


/* 0x801b8b8c */

int FUN_801b8b8c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_80138158(param_3,s_SUPPRESS_AUTH_TRAPS__s_80747c30,&DAT_80992210);
  if ((iVar1 != 0) &&
     (iVar1 = FUN_80175bd4(*(undefined4 *)(*(int *)(param_4 + 0x2c) + 0x14),0x8d), iVar1 != 0)) {
    iVar2 = FUN_80177268(param_1,param_4,iVar1,0);
    iVar1 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x8e);
    if (iVar1 != 0) {
      iVar3 = FUN_80177268(param_1 + iVar2,param_4,iVar1,0);
      iVar3 = param_1 + iVar2 + iVar3;
      iVar1 = FUN_80175bd4(*(undefined4 *)(iVar1 + 0x14),0x8f);
      if (iVar1 != 0) {
        iVar1 = FUN_8017723c(iVar3,param_4,iVar1,0);
        iVar1 = FUN_80176658(iVar3 + iVar1,param_4);
        return iVar1 - param_1;
      }
    }
  }
  return 0;
}


/* 0x801b8c90 */

uint FUN_801b8c90(undefined4 param_1,int param_2)

{
  uint uVar1;

  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_80179450(s_SYSTEM_80746760,s_SNMP_ENABLE__s_80748904,0,2,param_2);
    uVar1 = uVar1 | 1;
  }
  return uVar1;
}


/* 0x801b8ce0 */

undefined4 FUN_801b8ce0(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_18 [2];

  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    local_18[0] = 0;
    FUN_80135840(s_SNMP_RES_SRCIP_80746bc4,s_RES_SRCIP_ADDR_POLICY__s_80746bfc,
                 *(undefined4 *)(param_1 + 0x48c),local_18);
    uVar1 = 0;
    if (local_18[0] == 2) {
      uVar1 = FUN_80179688(s_SNMP_RES_SRCIP_80746bc4,s_RES_SRCIP_IP_ADDR__s_80746c18,0,
                           *(undefined4 *)(param_1 + 0x48c),param_2);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801b8d80 */

undefined4 FUN_801b8d80(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_10 [2];

  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    local_10[0] = 0;
    FUN_80135840(s_SNMP_RES_SRCIP_80746bc4,s_RES_SRCIP_ADDR_POLICY__s_80746bfc,
                 *(undefined4 *)(param_1 + 0x48c),local_10);
    uVar1 = 0;
    if (local_10[0] == 4) {
      uVar1 = 2;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801b8de4 */

undefined4 FUN_801b8de4(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_18 [2];

  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    local_18[0] = 0;
    FUN_80135840(s_SNMP_TRAP_SRCIP_80746bd4,s_TRAP_SRCIP_ADDR_POLICY__s_80746c48,
                 *(undefined4 *)(param_1 + 0x48c),local_18);
    uVar1 = 0;
    if (local_18[0] == 2) {
      uVar1 = FUN_80179688(s_SNMP_TRAP_SRCIP_80746bd4,s_TRAP_SRCIP_IP_ADDR__s_80746c64,0,
                           *(undefined4 *)(param_1 + 0x48c),param_2);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801b8e84 */

undefined4 FUN_801b8e84(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;

  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    FUN_80179108();
    do {
      do {
        iVar1 = FUN_801370e8(s_SNMP_RES_SRCIP_80746bc4,*(undefined4 *)(param_1 + 0x48c));
        if (iVar1 == 0) {
          return 0;
        }
        local_18 = 0;
        FUN_805f3c44(*(undefined4 *)(param_1 + 0x48c),&DAT_807775c4,&local_18);
      } while (local_18 != 1);
      local_14 = 0;
      FUN_80135840(s_SNMP_RES_SRCIP_80746bc4,s_RES_SRCIP_ADDR_POLICY__s_80746bfc,
                   *(undefined4 *)(param_1 + 0x48c),&local_14);
      uVar2 = 1;
    } while (local_14 == 1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801b8f44 */

undefined4 FUN_801b8f44(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  int local_14;

  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    FUN_80179108();
    do {
      do {
        iVar1 = FUN_801370e8(s_SNMP_TRAP_SRCIP_80746bd4,*(undefined4 *)(param_1 + 0x48c));
        if (iVar1 == 0) {
          return 0;
        }
        local_18 = 0;
        FUN_805f3c44(*(undefined4 *)(param_1 + 0x48c),&DAT_807775c8,&local_18);
      } while (local_18 != 1);
      local_14 = 0;
      FUN_80135840(s_SNMP_TRAP_SRCIP_80746bd4,s_TRAP_SRCIP_ADDR_POLICY__s_80746c48,
                   *(undefined4 *)(param_1 + 0x48c),&local_14);
      uVar2 = 1;
    } while (local_14 == 1);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801b9010 */

undefined4 FUN_801b9010(undefined4 param_1,int param_2,undefined4 param_3)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  uint local_68 [4];
  uint local_58 [4];
  uint local_48 [4];
  undefined4 local_38 [2];
  undefined1 local_30;
  undefined1 auStack_2f [15];

  local_38[0] = FUN_80172fdc(param_3);
  uVar4 = *(uint *)(param_2 + 0x18);
  iVar8 = *(int *)(param_2 + 0x1c);
  uVar7 = 0;
  puVar5 = local_68;
  do {
    *puVar5 = 0;
    uVar7 = uVar7 + 1;
    puVar5 = puVar5 + 1;
  } while (uVar7 < 3);
  uVar7 = 0;
  puVar6 = local_68;
  puVar5 = (uint *)(iVar8 + 8);
  do {
    uVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    uVar7 = uVar7 + 1;
    *puVar6 = uVar2;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 3);
  puVar5 = local_58;
  iVar8 = FUN_80135cfc(s_SYSTEM_80746760,s_PROTECTED_PORTS_MASK__s_80747734,&DAT_80777650,puVar5);
  uVar7 = 0;
  if (iVar8 == 0) {
    return 0x52c;
  }
  puVar6 = local_48;
  do {
    uVar2 = *puVar5;
    puVar5 = puVar5 + 1;
    uVar7 = uVar7 + 1;
    *puVar6 = uVar2;
    puVar6 = puVar6 + 1;
  } while (uVar7 < 3);
  if ((uVar4 & 2) == 0) {
    uVar4 = 0;
    puVar5 = local_68;
    puVar6 = local_58;
    do {
      uVar7 = *puVar6;
      puVar6 = puVar6 + 1;
      uVar4 = uVar4 + 1;
      *puVar5 = *puVar5 | uVar7;
      puVar5 = puVar5 + 1;
    } while (uVar4 < 3);
  }
  else {
    uVar4 = 0;
    puVar5 = local_68;
    do {
      if (*puVar5 != 0) {
        iVar8 = FUN_800eed0c(*puVar5);
        uVar4 = uVar4 * 0x20 + iVar8 + 1;
        if (uVar4 < 0x61) goto LAB_801b9150;
        break;
      }
      uVar4 = uVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (uVar4 < 3);
    uVar4 = 0xffffffff;
LAB_801b9150:
    bVar1 = uVar4 != 0;
    if (bVar1 && uVar4 < 0x61) {
      do {
        uVar7 = uVar4;
        if ((bool)(bVar1 & uVar4 < 0x61)) {
          local_58[uVar4 - 1 >> 5] = local_58[uVar4 - 1 >> 5] & ~(1 << (uVar4 - 1 & 0x1f));
        }
        for (; uVar7 < 0x60; uVar7 = uVar7 + 1) {
          uVar4 = uVar7 + 1;
          if ((1 << (uVar7 & 0x1f) & local_68[uVar7 >> 5]) != 0) {
            if (uVar4 < 0x61) goto LAB_801b9210;
            break;
          }
        }
        uVar4 = 0xffffffff;
LAB_801b9210:
        bVar1 = uVar4 != 0;
      } while (bVar1 && uVar4 < 0x61);
    }
    uVar4 = 0;
    puVar6 = local_68;
    puVar5 = local_58;
    do {
      uVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      uVar4 = uVar4 + 1;
      *puVar6 = uVar7;
      puVar6 = puVar6 + 1;
    } while (uVar4 < 3);
  }
  iVar8 = FUN_80173c1c(param_3,local_38,&DAT_80682000,s_SYSTEM_80746760,
                       s_PROTECTED_PORTS_MASK__s_80747734,0,1,local_68);
  if (iVar8 == 0) {
    iVar8 = FUN_80173f48(param_1,param_3,local_38);
    uVar4 = 0;
    if (iVar8 == 10) {
      puVar5 = local_48;
      do {
        uVar4 = uVar4 + 1;
        *puVar5 = ~*puVar5;
        puVar5 = puVar5 + 1;
      } while (uVar4 < 3);
      uVar4 = 0;
      puVar5 = local_68;
      puVar6 = local_48;
      do {
        uVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        uVar4 = uVar4 + 1;
        *puVar5 = *puVar5 & uVar7;
        puVar5 = puVar5 + 1;
      } while (uVar4 < 3);
      uVar4 = 0;
      puVar5 = local_68;
      do {
        if (*puVar5 != 0) {
          iVar3 = FUN_800eed0c(*puVar5);
          uVar4 = uVar4 * 0x20 + iVar3 + 1;
          if (uVar4 < 0x61) goto LAB_801b9394;
          break;
        }
        uVar4 = uVar4 + 1;
        puVar5 = puVar5 + 1;
      } while (uVar4 < 3);
      uVar4 = 0xffffffff;
LAB_801b9394:
      if (uVar4 != 0 && uVar4 < 0x61) {
        do {
          iVar3 = FUN_800d88f0(uVar4 & 0xffff);
          if ((iVar3 != 0) || ((uVar7 = uVar4, 0x17 < uVar4 - 0x31 && (uVar4 - 0x49 < 0x18)))) {
            local_30 = DAT_80777654;
            FUN_805e5050(auStack_2f,0,9);
            FUN_80234620(uVar4,0,&local_30);
            FUN_8016ec44(param_1,0x6b3,&local_30);
            return 2;
          }
          for (; uVar7 < 0x60; uVar7 = uVar7 + 1) {
            uVar4 = uVar7 + 1;
            if ((1 << (uVar7 & 0x1f) & local_68[uVar7 >> 5]) != 0) {
              if (uVar4 < 0x61) goto LAB_801b9484;
              break;
            }
          }
          uVar4 = 0xffffffff;
LAB_801b9484:
        } while (uVar4 != 0 && uVar4 < 0x61);
      }
    }
    else if (iVar8 == 0) {
      return 0;
    }
  }
  FUN_8016ebf0(param_1,iVar8,param_2);
  return 2;
}


/* 0x801b94ec */

byte FUN_801b94ec(undefined4 param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;

  bVar2 = 0;
  if ((*(uint *)(param_2 + 0x18) & 2) == 0) {
    piVar5 = (int *)(param_2 + 8);
    iVar1 = FUN_80135cfc(s_SYSTEM_80746760,s_PROTECTED_PORTS_MASK__s_80747734,&DAT_80777658,piVar5);
    bVar2 = 0;
    if (iVar1 != 0) {
      if (piVar5 != (int *)0x0) {
        uVar4 = 0;
        do {
          if (*piVar5 != 0) {
            iVar1 = FUN_800eed0c(*piVar5);
            uVar3 = uVar4 * 0x20 + iVar1 + 1;
            uVar4 = ~uVar3;
            if (uVar3 < 0x61) goto LAB_801b9598;
            break;
          }
          uVar4 = uVar4 + 1;
          piVar5 = piVar5 + 1;
        } while (uVar4 < 3);
      }
      uVar4 = 0;
LAB_801b9598:
      bVar2 = -(uVar4 != 0) & 10;
    }
  }
  return bVar2;
}


/* 0x801b95c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801b95c0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2fb0(0x2a);
  FUN_800efb20(s_DevIdle_80795930,FUN_801b9cac,uVar1);
  uVar1 = FUN_800effe8(s_DevIdle_80795938);
  uVar2 = FUN_800f2fb0(0x29);
  FUN_800efb20(s_DrvPoll_80795940,FUN_801b9b5c,uVar2);
  _DAT_8091d5f8 = FUN_806152c8(s_eDrvPoll_80795948);
  uVar2 = FUN_800effe8(s_DrvPoll_80795954);
  _DAT_8091d5ec = FUN_80610fb8(0,0);
  _DAT_8091d5f4 = FUN_80610fb8(0,0);
  _DAT_8091d5f0 = FUN_80610fb8(0,0);
  FUN_800f4ddc(_DAT_8091d5ec,s_DRV_poll_semaphore_8079595c,0);
  FUN_800f4ddc(_DAT_8091d5f4,s_DEV_poll_Rx_semaphore_80795970,0);
  FUN_800f4ddc(_DAT_8091d5f0,s_DEV_poll_Tx_semaphore_80795988,0);
  _DAT_8091d5fc = FUN_80610fb8(0,0);
  FUN_800f4ddc(_DAT_8091d5fc,s_Task_pause_semaphore_807959a0,0);
  FUN_80612d20(s_tDevPollRx_807959b8,0x1d,0,0xc00,FUN_801b9b94,0,0,0,0,0,0,0,0,0,0);
  FUN_80612d20(s_tDevPollTx_807959c4,0x1d,0,0xc00,FUN_801b9c74,0,0,0,0,0,0,0,0,0,0);
  FUN_800f0768(uVar2);
  FUN_800f0768(uVar1);
  return;
}


/* 0x801b97bc */

void FUN_801b97bc(void)

{
  FUN_802d15cc();
  return;
}


/* 0x801b97e0 */

int FUN_801b97e0(void)

{
  int iVar1;

  iVar1 = FUN_800eee08(1);
  return iVar1 - DAT_807959d0;
}


/* 0x801b9808 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801b9808(void)

{
  int iVar1;

  iVar1 = FUN_80614f78();
  if ((_DAT_8091d5f8 != iVar1) && (_DAT_8091d5fc != 0)) {
    FUN_80621c94(_DAT_8091d5fc,0xffffffff);
  }
  return;
}


/* 0x801b9850 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801b9850(int param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_801b97e0();
  if ((((uint)(param_1 * 1000) < uVar1) && (iVar2 = FUN_80614f78(), _DAT_8091d5f8 != iVar2)) &&
     (_DAT_8091d5fc != 0)) {
    FUN_80621c94(_DAT_8091d5fc,0xffffffff);
  }
  return;
}


/* 0x801b98c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_801b98c4(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_800eee08(1);
  uVar2 = iVar1 - DAT_807959d4;
  if (DAT_807959e0 >> 1 < uVar2) {
    uVar3 = (DAT_807959e4 * DAT_807959e0) / uVar2;
    if (uVar2 == 0) {
      trap(0x1c00);
    }
    if (DAT_807959dc < uVar3) {
      uVar3 = DAT_807959dc;
    }
  }
  else {
    uVar3 = DAT_807959e8;
  }
  _DAT_80939780 = ((DAT_807959dc - uVar3) * 100) / DAT_807959dc;
  if (DAT_807959dc == 0) {
    trap(0x1c00);
  }
  if (_DAT_80939780 == 0) {
    _DAT_80939780 = 1;
  }
  FUN_805e5050(0x80939784,0xff,1);
  return &DAT_80939780;
}


/* 0x801b99cc */

uint FUN_801b99cc(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  iVar1 = FUN_800eee08(1);
  uVar2 = iVar1 - DAT_807959d4;
  if (DAT_807959e0 >> 1 < uVar2) {
    uVar3 = (DAT_807959e4 * DAT_807959e0) / uVar2;
    if (uVar2 == 0) {
      trap(0x1c00);
    }
    if (DAT_807959dc < uVar3) {
      uVar3 = DAT_807959dc;
    }
  }
  else {
    uVar3 = DAT_807959e8;
  }
  uVar2 = ((DAT_807959dc - uVar3) * 100) / DAT_807959dc;
  if (DAT_807959dc == 0) {
    trap(0x1c00);
  }
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x801b9aac */

void FUN_801b9aac(void)

{
  int iVar1;

  DAT_807959e0 = 5000;
  DAT_807959e4 = 0;
  DAT_807959d8 = 0xffffffff;
  FUN_800ee3fc(100);
  DAT_807959e4 = 0;
  FUN_800ee3fc(DAT_807959e0 >> 3);
  if (DAT_807959e4 == 0) {
    DAT_807959e4 = 1;
  }
  iVar1 = DAT_807959e4;
  DAT_807959e4 = 0;
  DAT_807959dc = iVar1 << 3;
  DAT_807959e8 = DAT_807959dc;
  iVar1 = FUN_800eee08(1);
  DAT_807959d8 = iVar1 + DAT_807959e0;
  return;
}


/* 0x801b9b5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801b9b5c(void)

{
  do {
    FUN_80621c94(_DAT_8091d5ec,0xffffffff);
    FUN_800f1ec4(1);
  } while( true );
}


/* 0x801b9b94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801b9b94(void)

{
  uint uVar1;
  int iVar2;

  do {
    FUN_80621c94(_DAT_8091d5f4,0xffffffff);
    FUN_800f1900();
    uVar1 = FUN_800eee08(1);
    if (DAT_807959d8 <= uVar1) {
      if (DAT_807959dc < DAT_807959e4) {
        DAT_807959dc = DAT_807959e4;
      }
      DAT_807959e8 = DAT_807959e4;
      DAT_807959e4 = 0;
      DAT_807959d4 = FUN_800eee08(1);
      DAT_807959d8 = DAT_807959d4 + DAT_807959e0;
    }
    DAT_807959e4 = DAT_807959e4 + 1;
    iVar2 = FUN_800f1e54(1);
    if (iVar2 != 0) {
      FUN_80621a38(_DAT_8091d5ec);
    }
  } while( true );
}


/* 0x801b9c74 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801b9c74(void)

{
  do {
    FUN_80621c94(_DAT_8091d5f0,0xffffffff);
    FUN_800f19d4();
  } while( true );
}


/* 0x801b9cac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801b9cac(void)

{
  do {
    DAT_807259e4 = 1;
    FUN_80621a38(_DAT_8091d5f4);
    FUN_80621a38(_DAT_8091d5f0);
    DAT_807959d0 = FUN_800eee08(1);
    FUN_806116d4(_DAT_8091d5fc);
  } while( true );
}


/* 0x801b9d20 */

bool FUN_801b9d20(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  int local_8;
  undefined1 auStack_4 [4];

  pbVar3 = (byte *)&local_8;
  if (param_1 == (byte *)0x0) {
    bVar2 = false;
  }
  else {
    do {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      *pbVar3 = bVar1 & 0xdf;
      pbVar3 = pbVar3 + 1;
    } while ((int)pbVar3 < (int)auStack_4);
    if ((((local_8 == 0xf52414d) || (local_8 == 0xf464c41)) || (local_8 == 0xf434641)) ||
       (local_8 == 0xf474554)) {
      bVar2 = true;
    }
    else {
      bVar2 = local_8 == 0xf524653;
    }
  }
  return bVar2;
}


/* 0x801b9dac */

undefined4 FUN_801b9dac(void)

{
  return DAT_807959f0;
}


/* 0x801b9dbc */

bool FUN_801b9dbc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStack_b0 [20];
  int local_9c;
  undefined1 auStack_68 [20];
  int local_54;

  bVar6 = false;
  iVar3 = -1;
  iVar4 = 0;
  iVar5 = 0;
  iVar1 = FUN_805f5214(param_2,0,0);
  if ((((((iVar1 != -1) && (iVar3 = FUN_805f5214(param_1,0,0), iVar3 != -1)) &&
        (iVar2 = FUN_805e9794(iVar1,auStack_b0), iVar2 != -1)) &&
       ((iVar2 = FUN_805e9794(iVar3,auStack_68), iVar2 != -1 && (local_9c == local_54)))) &&
      ((iVar4 = FUN_805f84d4(), iVar4 != 0 &&
       ((iVar5 = FUN_805f84d4(local_54), iVar5 != 0 &&
        (iVar2 = FUN_805f546c(iVar1,iVar4,local_9c), iVar2 == local_9c)))))) &&
     (iVar2 = FUN_805f546c(iVar3,iVar5,local_54), iVar2 == local_54)) {
    iVar2 = FUN_805e4e60(iVar5,iVar4,iVar2);
    bVar6 = iVar2 == 0;
  }
  if (iVar1 != -1) {
    FUN_805f53c4(iVar1);
  }
  if (iVar3 != -1) {
    FUN_805f53c4(iVar3);
  }
  if (iVar4 != 0) {
    FUN_805f84f8(iVar4);
  }
  if (iVar5 != 0) {
    FUN_805f84f8(iVar5);
  }
  return bVar6;
}


/* 0x801b9f44 */

int FUN_801b9f44(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_98 [64];
  undefined1 auStack_58 [64];

  uVar1 = FUN_80158718(0xffffffff);
  FUN_805f51c0(uVar1);
  FUN_80151b80();
  iVar2 = FUN_8016fb10(auStack_58,1);
  iVar3 = 0x14;
  if ((iVar2 == 1) && (iVar3 = FUN_80171e34(s__ramfs_config_txt_807959f4), iVar3 == 0)) {
    iVar2 = FUN_8016fb10(auStack_98,2);
    iVar3 = 0x14;
    if (iVar2 == 1) {
      iVar2 = FUN_801b9dbc(auStack_58,auStack_98);
      iVar3 = 0x13;
      if (iVar2 != 0) {
        iVar3 = 5;
        FUN_80134900();
      }
      FUN_8012f4e4();
    }
  }
  if (iVar3 != 0x13) {
    FUN_80151ba8();
  }
  FUN_805f51c0(auStack_58);
  FUN_805f51c0(auStack_98);
  FUN_805f84f8(uVar1);
  return iVar3;
}


/* 0x801ba03c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ba03c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  uVar4 = 0;
  iVar1 = FUN_800e8c14(0);
  if (iVar1 == 0) {
    uVar4 = 0;
  }
  else {
    if (param_2 == 0) {
      uVar2 = 0x80f0009;
    }
    else {
      uVar2 = 0x800f000a;
    }
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    FUN_800ecd04(iVar1,1);
    uVar2 = FUN_805f5d54(0,1);
    *(char *)(param_1 + 0xb8) = (char)((uint)uVar2 >> 0x18);
    *(char *)(param_1 + 0xb9) = (char)((uint)uVar2 >> 0x10);
    *(char *)(param_1 + 0xba) = (char)((uint)uVar2 >> 8);
    *(char *)(param_1 + 0xbb) = (char)uVar2;
    uVar2 = FUN_800ecd24(iVar1,1,0xbc);
    FUN_8061fd60(param_1,uVar2,0xbc);
    if ((((((uint)*(byte *)(param_1 + 7) |
           (uint)*(byte *)(param_1 + 6) << 8 |
           (uint)*(byte *)(param_1 + 5) << 0x10 | (uint)*(byte *)(param_1 + 4) << 0x18) == 1) &&
         (iVar3 = FUN_801b9d20(param_1 + 0x74), iVar3 == 0)) ||
        ((((uint)*(byte *)(param_1 + 7) |
          (uint)*(byte *)(param_1 + 6) << 8 |
          (uint)*(byte *)(param_1 + 5) << 0x10 | (uint)*(byte *)(param_1 + 4) << 0x18) == 2 &&
         (iVar3 = FUN_801b9d20(param_1 + 0x34), iVar3 == 0)))) ||
       (iVar3 = FUN_800f0888(_DAT_8091d694), iVar3 == 0)) {
      FUN_800e8ac4(iVar1);
    }
    else {
      if (param_2 == 0) {
        FUN_800f067c(_DAT_8091d694,iVar1,0xffffffff);
        return 0;
      }
      uVar4 = FUN_800f067c(_DAT_8091d694,iVar1,0xffffffff);
    }
  }
  return uVar4;
}


/* 0x801ba1fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801ba1fc(byte *param_1)

{
  FUN_801ba03c(param_1,0);
  if (((uint)param_1[3] | (uint)param_1[2] << 8 | (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18)
      == 2) {
    FUN_80621c94(_DAT_8091d660,0xffffffff);
  }
  return;
}


/* 0x801ba26c */

undefined4 FUN_801ba26c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_801ba03c(param_1,1);
  uVar2 = 0xc;
  if (iVar1 != 0) {
    puVar3 = (undefined4 *)FUN_800ece90(iVar1,1);
    uVar2 = *puVar3;
    FUN_800e8ac4(iVar1);
  }
  return uVar2;
}


/* 0x801ba2c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_801ba2c8(int param_1)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  bool bVar4;
  uint local_38 [8];
  int local_18 [2];

  local_18[0] = 0;
  iVar1 = FUN_802cdd74();
  if (param_1 == 0) {
    iVar2 = FUN_801c00d4(1);
    if (iVar2 != 0) goto LAB_801ba33c;
    FUN_801bfee0(1);
    uVar3 = *(ushort *)(iVar1 + 0x2e) | 0x40;
  }
  else {
    iVar2 = FUN_801c00d4(0);
    if (iVar2 != 0) goto LAB_801ba33c;
    FUN_801bfee0(0);
    uVar3 = *(ushort *)(iVar1 + 0x2e) | 0x20;
  }
  *(ushort *)(iVar1 + 0x2e) = uVar3;
LAB_801ba33c:
  bVar4 = false;
  if (*(int *)(iVar1 + 0x24) != 0) {
    FUN_801c5884(*(int *)(iVar1 + 0x24) + 0x104,local_18,4);
    iVar1 = FUN_800f41f0(local_38);
    bVar4 = false;
    if (iVar1 == 1) {
      if (local_38[0] < (uint)(local_18[0] * 0xc) / 10) {
        FUN_800d0310();
        FUN_800cfcf0(0x9d,*(undefined4 *)(_DAT_80968d84 + 4));
      }
      iVar1 = FUN_800f41f0(local_38);
      bVar4 = false;
      if (iVar1 == 1) {
        bVar4 = (uint)(local_18[0] * 0xc) / 10 < local_38[0];
      }
    }
  }
  return bVar4;
}


/* 0x801ba430 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801ba430(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  undefined **ppuVar9;
  int iVar10;
  int iVar11;
  byte local_d8;
  byte local_d7;
  byte local_d6;
  byte local_d5;
  byte local_d4;
  byte local_d3;
  byte local_d2;
  byte local_d1;
  byte local_d0;
  byte local_cf;
  byte local_ce;
  byte local_cd;
  undefined1 auStack_64 [68];
  byte local_20;
  byte local_1f;
  byte local_1e;
  byte local_1d;

  iVar11 = *(int *)(param_1 + 0x38);
  iVar10 = 0;
  uVar1 = FUN_800ece90(param_1,1);
  FUN_805e4eb0(&local_d8,uVar1,0xbc);
  if (local_cd == 0 && (local_ce == 0 && (local_cf == 0 && local_d0 == 0))) {
    local_d0 = 0x80;
    local_cf = 0x1b;
    local_ce = 0xae;
    local_cd = 0x1c;
  }
  uVar1 = FUN_805f5d54(0,1);
  FUN_805f5d04(0,1,(uint)local_1d |
                   (uint)local_1e << 8 | (uint)local_1f << 0x10 | (uint)local_20 << 0x18);
  uVar5 = (uint)local_d5 | (uint)local_d6 << 8 | (uint)local_d7 << 0x10 | (uint)local_d8 << 0x18;
  if (uVar5 == 2) {
    ppuVar9 = &PTR_FUN_806a09fc;
  }
  else if (uVar5 < 3) {
    if (uVar5 != 1) {
LAB_801ba598:
      FUN_800edcbc(s_fileTransfer_c_80795a08,0x250,0x102,PTR_s_internal_error_8072c904);
      goto LAB_801ba9a8;
    }
    ppuVar9 = &PTR_FUN_806a09f0;
  }
  else {
    if (uVar5 != 3) goto LAB_801ba598;
    ppuVar9 = &PTR_LAB_806a0a08;
  }
  uVar5 = (uint)local_d1 | (uint)local_d2 << 8 | (uint)local_d3 << 0x10 | (uint)local_d4 << 0x18;
  if (uVar5 != 1) {
    if (uVar5 == 2) {
      uVar3 = (*(code *)ppuVar9[1])(&local_d8);
      iVar10 = (*(code *)ppuVar9[2])(uVar3,&local_d8);
    }
    goto LAB_801ba9a8;
  }
  if (((uint)local_d5 | (uint)local_d6 << 8 | (uint)local_d7 << 0x10 | (uint)local_d8 << 0x18) == 3)
  {
LAB_801ba6cc:
    iVar10 = (*(code *)*ppuVar9)(&local_d8);
    if (((((uint)local_d5 | (uint)local_d6 << 8 | (uint)local_d7 << 0x10 | (uint)local_d8 << 0x18)
          != 2) || (iVar10 != 0)) && (iVar10 = (*(code *)ppuVar9[2])(iVar10,&local_d8), iVar10 != 0)
       ) {
      (*(code *)(local_cd & 0xfffffffe |
                (uint)local_ce << 8 | (uint)local_cf << 0x10 | (uint)local_d0 << 0x18))(0,iVar10);
      FUN_80621a38(DAT_80796824);
      goto LAB_801ba9a8;
    }
    iVar10 = thunk_FUN_805e5124(auStack_64,s__ramfs_cmd_txt_80795a38);
    if (iVar10 == 0) {
      FUN_801718f4(s__ramfs_cmd_txt_80795a48);
    }
    iVar10 = thunk_FUN_805e5124(auStack_64,s__ramfs_config_txt_80795a58);
    if (iVar10 == 0) {
      iVar10 = FUN_801b9f44(&local_d8);
      if ((iVar10 == 0x13) || (iVar10 == 5)) {
        if (iVar10 == 5) {
          uVar5 = (uint)local_d0;
          uVar8 = (uint)local_cf;
          iVar7 = 5;
          goto LAB_801ba910;
        }
        iVar10 = 0;
        (*(code *)(local_cd & 0xfffffffe |
                  (uint)local_ce << 8 | (uint)local_cf << 0x10 | (uint)local_d0 << 0x18))(0,0);
      }
      if (iVar10 != 0) goto LAB_801ba9a8;
      FUN_8012f4e4();
      FUN_805f2918(s_Rebooting_switch____80795a6c);
      FUN_800ee3fc(0xfa);
      uVar5 = (uint)local_d5 | (uint)local_d6 << 8 | (uint)local_d7 << 0x10 | (uint)local_d8 << 0x18
      ;
      if (uVar5 == 2) {
        pcVar6 = s_Config_updated_via_serial_XMODEM_80795aa8;
      }
      else if (uVar5 < 3) {
        if (uVar5 == 1) {
          pcVar6 = s_Config_updated_via_network_tftp__80795a84;
        }
        else {
LAB_801ba8a4:
          pcVar6 = s_Config_updated__80795aec;
        }
      }
      else {
        if (uVar5 != 3) goto LAB_801ba8a4;
        pcVar6 = s_Config_updated_via_scp_sftp__80795acc;
      }
      FUN_80100608(pcVar6,0);
      iVar7 = FUN_80621c94(_DAT_8091d69c,0x4b0);
      if (iVar7 != 0) {
        FUN_800edcbc(s_fileTransfer_c_80795afc,0x2c4,0x102,PTR_s_internal_error_8072c904);
      }
      FUN_800ee758();
      goto LAB_801ba9a8;
    }
    iVar7 = FUN_801baa94(&local_d8);
    uVar5 = (uint)local_d0;
    uVar8 = (uint)local_cf;
    iVar10 = iVar7;
  }
  else {
    iVar10 = thunk_FUN_805e5124(auStack_64,s__ramfs_os_pri_80795a18);
    if ((iVar10 == 0) && (iVar10 = FUN_801ba2c8(0), iVar10 == 0)) {
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0xc;
      uVar5 = (uint)local_d0;
      uVar8 = (uint)local_cf;
      iVar7 = 1;
      iVar10 = 1;
    }
    else {
      iVar10 = thunk_FUN_805e5124(auStack_64,s__ramfs_os_sec_80795a28);
      if ((iVar10 != 0) || (iVar10 = FUN_801ba2c8(1), iVar10 != 0)) goto LAB_801ba6cc;
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0xc;
      uVar5 = (uint)local_d0;
      uVar8 = (uint)local_cf;
      iVar7 = 1;
      iVar10 = 1;
    }
  }
LAB_801ba910:
  (*(code *)(local_cd & 0xfffffffe | (uint)local_ce << 8 | uVar8 << 0x10 | uVar5 << 0x18))(0,iVar7);
LAB_801ba9a8:
  if ((((uint)local_d1 | (uint)local_d2 << 8 | (uint)local_d3 << 0x10 | (uint)local_d4 << 0x18) == 1
      ) && (FUN_805f51c0(auStack_64),
           ((uint)local_d5 | (uint)local_d6 << 8 | (uint)local_d7 << 0x10 | (uint)local_d8 << 0x18)
           == 2)) {
    FUN_80621a38(_DAT_8091d660);
  }
  FUN_805f5d04(0,1,uVar1);
  if (iVar11 == -0x7ff0fff6) {
    piVar4 = (int *)FUN_800ece90(param_1,1);
    *piVar4 = iVar10;
    FUN_800f0824(param_1);
  }
  else {
    FUN_800e8ac4(param_1);
  }
  return 0;
}


/* 0x801baa94 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801baa94(byte *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  byte *pbVar4;
  undefined4 uVar5;

  uVar5 = 0;
  FUN_802db13c(0);
  pbVar4 = param_1 + 0x74;
  iVar1 = thunk_FUN_805e5124(pbVar4,s__ramfs_os_pri_80795b0c);
  if ((iVar1 == 0) || (iVar1 = thunk_FUN_805e5124(pbVar4,s__ramfs_os_sec_80795b1c), iVar1 == 0)) {
    DAT_807959f0 = 1;
    _DAT_80939790 = FUN_805f5214(pbVar4,0,0);
    if (_DAT_80939790 == -1) {
      FUN_800edcbc(s_fileTransfer_c_80795b2c,0x33a,0x102,PTR_s_internal_error_8072c904);
    }
    iVar1 = FUN_801bb1a0(FUN_801badb0,(param_1[0xb7] & 0x20) != 0);
    FUN_805f53c4(_DAT_80939790);
    FUN_805f51c0(param_1 + 0x74);
    DAT_807959f0 = 0;
    if (iVar1 == 0) {
      uVar3 = (uint)param_1[3] |
              (uint)param_1[2] << 8 | (uint)param_1[1] << 0x10 | (uint)*param_1 << 0x18;
      if (uVar3 == 1) {
        if ((param_1[0xb7] & 0x20) == 0) {
          FUN_800cfcf0(0x96,s_Primary_Image_updated_via_networ_80795b68);
        }
        else {
          FUN_800cfcf0(0x96,s_Secondary_Image_updated_via_netw_80795b3c);
        }
      }
      else if (uVar3 == 2) {
        if ((param_1[0xb7] & 0x20) == 0) {
          FUN_800cfcf0(0x96,s_Primary_Image_updated_via_serial_80795bbc);
        }
        else {
          FUN_800cfcf0(0x96,s_Secondary_Image_updated_via_seri_80795b90);
        }
      }
      else if ((param_1[0xb7] & 0x20) == 0) {
        FUN_800cfcf0(0x96,s_Primary_Image_updated__80795c00);
      }
      else {
        FUN_800cfcf0(0x96,s_Secondary_Image_updated__80795be4);
      }
    }
    else {
      puVar2 = (undefined4 *)FUN_805f2470();
      switch(*puVar2) {
      case 2:
        uVar5 = 0xb;
        break;
      default:
        uVar5 = 3;
        break;
      case 7:
        uVar5 = 2;
        break;
      case 0xc:
        uVar5 = 1;
        break;
      case 0xe:
        FUN_802db13c(2);
        uVar5 = 4;
        FUN_800cfcf0(0x99,s_System_update_Failed__FLASH_I_O_E_80795c18);
      }
    }
  }
  else {
    iVar1 = thunk_FUN_805e5124(pbVar4,s__ramfs_config_txt_80795c48);
    if (iVar1 == 0) {
      FUN_805f51c0(pbVar4);
    }
    else {
      iVar1 = thunk_FUN_805e5124(pbVar4,s__ramfs_authorized_keys_80795c5c);
      if (iVar1 == 0) {
        uVar5 = FUN_801bae24(param_1);
      }
    }
  }
  FUN_80621a38(DAT_80796824);
  return uVar5;
}


/* 0x801badb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801badb0(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f54c0(_DAT_80939790,param_1,0);
  uVar2 = 0;
  if (iVar1 == param_1) {
    uVar2 = FUN_805f546c(_DAT_80939790,param_2,param_3);
  }
  return uVar2;
}


/* 0x801bae1c */

undefined4 FUN_801bae1c(void)

{
  return 1;
}


/* 0x801bae24 */

int FUN_801bae24(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;

  pcVar6 = s__flash_authorized_keys_80795c8c;
  if ((*(byte *)(param_1 + 0xb6) & 0x80) != 0) {
    pcVar6 = s__flash_mgr_auth_keys_80795c74;
  }
  iVar1 = FUN_8009c57c(param_1 + 0x74,pcVar6,(*(byte *)(param_1 + 0xb6) & 0x10) << 8);
  iVar3 = iVar1;
  if (iVar1 == 0) {
    iVar2 = FUN_805e0920(param_1 + 0x74,&DAT_80795ca4);
    iVar3 = 1;
    if (iVar2 != 0) {
      iVar4 = FUN_805e0920(pcVar6,&DAT_80795ca8);
      if (iVar4 == 0) {
        FUN_805e00c0(iVar2);
        iVar3 = 4;
      }
      else {
        do {
          iVar5 = FUN_805e04c0(iVar2);
          iVar3 = iVar1;
          if (iVar5 == -1) goto LAB_801baf0c;
          iVar3 = FUN_805e0a50(iVar5,iVar4);
        } while (iVar3 != -1);
        iVar3 = 4;
LAB_801baf0c:
        FUN_805e00c0(iVar2);
        FUN_805e00c0(iVar4);
      }
    }
  }
  return iVar3;
}


/* 0x801baf40 */

char * FUN_801baf40(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 *puVar3;

  DAT_80795cac = -1;
  iVar1 = FUN_801ba2c8(0);
  if (iVar1 == 0) {
    pcVar2 = s_Not_enough_room_in_ramfs_80795cc0;
  }
  else {
    DAT_80795cac = FUN_805f5214(s__ramfs_os_pri_80795cb0,0x602,0);
    if (DAT_80795cac == -1) {
      puVar3 = (undefined4 *)FUN_805f2470(0xffffffff);
      FUN_80408034(0x809988d0,100,s_Open_of__s_failed__errno__d_80795cdc,s__ramfs_os_pri_80795cb0,
                   *puVar3);
      pcVar2 = (char *)0x809988d0;
    }
    else {
      FUN_805f54a4(DAT_80795cac,0x4b,0);
      pcVar2 = (char *)0x0;
    }
  }
  return pcVar2;
}


/* 0x801bb000 */

void FUN_801bb000(undefined4 param_1,undefined4 param_2)

{
  FUN_805f5488(DAT_80795cac,param_1,param_2);
  return;
}


/* 0x801bb030 */

char * FUN_801bb030(int param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 local_d0;
  undefined1 local_cf;
  undefined1 local_ce;
  undefined1 local_cd;
  undefined1 auStack_5c [64];
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;

  FUN_805f53c4(DAT_80795cac);
  DAT_80795cac = 0xffffffff;
  FUN_805e52d0(auStack_5c,s__ramfs_os_pri_80795cfc);
  local_19 = 0x20;
  if (param_1 != 0) {
    local_19 = 0x10;
  }
  local_1c = 0;
  local_1b = 0;
  local_1a = 0;
  local_d0 = 0;
  local_cf = 0;
  local_ce = 0;
  local_cd = 0;
  uVar1 = FUN_801baa94(&local_d0);
  FUN_805f2918(s_fileTransferImageHttpFinish_dst__80795d0c,auStack_5c,param_1,uVar1);
  switch(uVar1) {
  case 1:
    pcVar2 = s_Out_of_memory_80795d70;
    break;
  case 2:
    pcVar2 = s_Download_image_too_big_80795db8;
    break;
  case 3:
    pcVar2 = s_Invalid_or_currupt_image_file_80795d80;
    break;
  case 4:
    pcVar2 = s_Flash_I_O_error__image_in_flash_i_80795d44;
    break;
  default:
    pcVar2 = (char *)0x0;
    break;
  case 0xb:
    pcVar2 = s_Unable_to_access_flash_80795da0;
  }
  return pcVar2;
}


/* 0x801bb150 */

void FUN_801bb150(void)

{
  if (DAT_80795cac != -1) {
    FUN_805f54a4(DAT_80795cac,99,0);
    FUN_805f53c4(DAT_80795cac);
  }
  return;
}


/* 0x801bb1a0 */

undefined4 FUN_801bb1a0(code *param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int local_60;
  int local_5c;
  uint local_58;
  uint local_54;
  undefined4 local_50 [3];
  int local_44;
  int local_3c;

  iVar10 = 0;
  iVar8 = 0;
  local_58 = 0;
  local_5c = 0;
  local_50[0] = 0;
  local_44 = FUN_802cdd74();
  iVar1 = FUN_805f7610(1,0x514);
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0xc;
    return 0xffffffff;
  }
  if (param_2 == 0) {
    local_3c = FUN_802ce0ec();
  }
  else {
    local_3c = FUN_802ce118();
  }
  iVar6 = 0;
  uVar7 = 0x114;
  do {
    uVar3 = 0x400;
    if (uVar7 < 0x401) {
      uVar3 = uVar7;
    }
    iVar6 = (*param_1)(iVar6,iVar1 + 0x400,uVar3);
    uVar7 = uVar7 - iVar6;
    if (iVar6 == 0) goto LAB_801bb3b4;
    iVar6 = 0x114 - uVar7;
  } while (uVar7 != 0);
  if (((*(int *)(iVar1 + 0x500) == 0x5f4f5377) && (*(uint *)(iVar1 + 0x504) < 0x760001)) &&
     (iVar6 = FUN_80402998((int *)(iVar1 + 0x500),0x10,1), iVar6 == *(int *)(iVar1 + 0x510))) {
    iVar6 = 0;
    uVar7 = *(int *)(iVar1 + 0x504) - 4;
    iVar9 = -1;
    while (uVar7 != 0) {
      uVar3 = 0x400;
      if (uVar7 < 0x401) {
        uVar3 = uVar7;
      }
      iVar6 = (*param_1)(iVar6,iVar1,uVar3);
      if (iVar6 == 0) goto LAB_801bb3b4;
      iVar9 = FUN_80402950(iVar1,iVar6,1,iVar9);
      iVar8 = iVar8 + 1;
      uVar7 = uVar7 - iVar6;
      iVar6 = *(int *)(iVar1 + 0x504) - (uVar7 + 4);
      if (iVar8 == (iVar8 / 0xf) * 0xf) {
        FUN_801b9808();
      }
    }
    iVar8 = (*param_1)(*(int *)(iVar1 + 0x504) + -4,&local_60,4);
    if (iVar8 != 4) {
LAB_801bb3b4:
      FUN_805f84f8(iVar1);
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 5;
      return 0xffffffff;
    }
    if (iVar9 == local_60) {
      iVar8 = FUN_801c5720();
      if (iVar8 == 0) {
        FUN_805f84f8(iVar1);
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = 0xd;
        return 0xffffffff;
      }
      if (0x760000 < *(uint *)(iVar1 + 0x504)) {
        FUN_805f84f8(iVar1);
        puVar2 = (undefined4 *)FUN_805f2470();
        *puVar2 = 7;
        return 0xffffffff;
      }
      if (DAT_80795dd0 != 0) {
        FUN_8015dd5c(DAT_80795dd0,0,s_Validating_and_Writing_System_So_80795dd4);
        DAT_80795dd0 = 0;
      }
      FUN_801c5884(local_3c + 0x100,&local_5c,4);
      if (local_5c == 0x5f4f5377) {
        if (local_3c != 0) {
          FUN_801c5884(local_3c + 0x104,&local_58,4);
        }
      }
      else {
        local_58 = 0;
      }
      uVar7 = local_58;
      if (local_58 < *(uint *)(iVar1 + 0x504)) {
        uVar7 = *(uint *)(iVar1 + 0x504);
      }
      uVar3 = FUN_801c56f0();
      if (uVar3 == 0) {
        trap(0x1c00);
      }
      uVar4 = FUN_801c56f0();
      if (uVar4 == 0) {
        trap(0x1c00);
      }
      uVar3 = uVar7 / uVar3 + (uint)(uVar7 % uVar4 != 0);
      uVar7 = 0;
      iVar8 = local_3c;
      if (uVar3 != 0) {
        do {
          iVar6 = FUN_801c5770(iVar8,1);
          if (iVar6 != 1) goto LAB_801bb714;
          uVar7 = uVar7 + 1;
          iVar6 = FUN_801c56f0();
          FUN_801b9808();
          iVar8 = iVar8 + iVar6;
        } while (uVar7 < uVar3);
      }
      FUN_801c56f0();
      FUN_801c56f0();
      iVar9 = local_3c;
      *(int *)(local_44 + 0x24) = local_3c;
      uVar7 = *(uint *)(iVar1 + 0x504);
      iVar8 = 0;
      iVar6 = local_3c;
      while (uVar7 != 0) {
        if (uVar7 < 0x400) {
          uVar3 = uVar7;
        }
        else {
          uVar3 = 0x400;
        }
        iVar8 = (*param_1)(iVar8,iVar1,uVar3);
        if ((iVar8 == 0) || (iVar5 = FUN_801c5930(iVar6,iVar1,iVar8), iVar5 != 1))
        goto LAB_801bb714;
        iVar6 = iVar6 + iVar8;
        uVar7 = uVar7 - iVar8;
        iVar8 = *(int *)(iVar1 + 0x504) - uVar7;
        if (iVar10 == (iVar10 / 0xf) * 0xf) {
          FUN_801b9808();
        }
        iVar10 = iVar10 + 1;
      }
      iVar6 = 0;
      FUN_801c5884(iVar9 + 0x104,&local_54,4);
      iVar10 = -1;
      iVar8 = *(int *)(local_44 + 0x24);
      uVar7 = 0;
      local_54 = local_54 - 4;
      if (local_54 != 0) {
        do {
          uVar3 = local_54 - uVar7;
          if (0x3ff < uVar3) {
            uVar3 = 0x400;
          }
          iVar10 = FUN_80402950(iVar8,uVar3,1,iVar10);
          iVar6 = iVar6 + 1;
          uVar7 = uVar7 + 0x400;
          if (iVar6 == (iVar6 / 0xf) * 0xf) {
            FUN_801b9808();
          }
          iVar8 = iVar8 + 0x400;
        } while (uVar7 < local_54);
      }
      FUN_801c5884(*(int *)(local_44 + 0x24) + local_54,&local_60,4);
      if (iVar10 == local_60) {
        FUN_805f84f8(iVar1);
        return 0;
      }
LAB_801bb714:
      puVar2 = (undefined4 *)FUN_805f2470();
      *puVar2 = 0xe;
      FUN_805f84f8(iVar1);
      if (*(int *)(local_44 + 0x24) == 0) {
        return 0xffffffff;
      }
      FUN_801c5930(*(int *)(local_44 + 0x24) + 0x100,local_50,4);
      return 0xffffffff;
    }
  }
  FUN_805f84f8(iVar1);
  puVar2 = (undefined4 *)FUN_805f2470();
  *puVar2 = 0x16;
  return 0xffffffff;
}


/* 0x801bb7f0 */

undefined4 FUN_801bb7f0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [136];

  FUN_803f6a88(*(undefined4 *)(param_1 + 0x10),auStack_b8);
  iVar4 = param_1 + 0x74;
  iVar1 = FUN_805f5214(iVar4,0x602,0);
  if (iVar1 == -1) {
    FUN_800edcbc(s_fileTransferTFTP_c_80795e10,0x5e,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = thunk_FUN_805e5124(iVar4,s__ramfs_os_pri_80795e24);
  if ((iVar2 == 0) || (iVar2 = thunk_FUN_805e5124(iVar4,s__ramfs_os_sec_80795e34), iVar2 == 0)) {
    uVar3 = 0x4b;
  }
  else {
    iVar4 = thunk_FUN_805e5124(iVar4,s__ramfs_config_txt_80795e44);
    if (iVar4 != 0) goto LAB_801bb8b0;
    uVar3 = 0x4c;
  }
  FUN_805f54a4(iVar1,uVar3,0);
LAB_801bb8b0:
  puVar5 = (undefined1 *)(param_1 + 0x34);
  iVar4 = FUN_80324290();
  if ((iVar4 != 0) && (iVar4 = FUN_8021f078(auStack_b8), iVar4 == 0)) {
    iVar4 = FUN_805e5490(auStack_b8);
    iVar2 = FUN_805e5490(puVar5);
    if ((uint)(iVar4 + iVar2 + 1) < 0x81) {
      FUN_805f2cf0(auStack_a0,s__s__s_80795e58,auStack_b8,puVar5);
      FUN_803f6a88(0x9c994ec0,auStack_b8);
      puVar5 = auStack_a0;
    }
  }
  uVar3 = FUN_803fbb54(auStack_b8,*(undefined2 *)(param_1 + 0x14),puVar5,&DAT_80795e60,
                       param_1 + 0x20,iVar1,
                       (uint)*(byte *)(param_1 + 0xb) |
                       (uint)*(byte *)(param_1 + 10) << 8 |
                       (uint)*(byte *)(param_1 + 9) << 0x10 | (uint)*(byte *)(param_1 + 8) << 0x18,
                       (uint)*(byte *)(param_1 + 0x1b) |
                       (uint)*(byte *)(param_1 + 0x1a) << 8 |
                       (uint)*(byte *)(param_1 + 0x19) << 0x10 |
                       (uint)*(byte *)(param_1 + 0x18) << 0x18);
  FUN_805f53c4(iVar1);
  iVar1 = FUN_80154bf0();
  if (iVar1 == 2) {
    FUN_80154be0();
  }
  return uVar3;
}


/* 0x801bb9f8 */

undefined4 FUN_801bb9f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_b8 [24];
  undefined1 auStack_a0 [136];

  iVar3 = param_1 + 0x34;
  iVar1 = FUN_805f5214(iVar3,0,0);
  if (iVar1 == -1) {
    FUN_800edcbc(s_fileTransferTFTP_c_80795e64,0xbb,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_805e4eb0(auStack_a0,iVar3,0x80);
  iVar3 = FUN_805e5710(iVar3,s__ramfs_temp_80795e78);
  if (iVar3 != 0) {
    FUN_805f54a4(iVar1,99,0);
  }
  FUN_803f6a88(*(undefined4 *)(param_1 + 0x10),auStack_b8);
  uVar2 = FUN_803fbb54(auStack_b8,*(undefined2 *)(param_1 + 0x14),param_1 + 0x74,&DAT_80795e84,
                       param_1 + 0x20,iVar1,
                       (uint)*(byte *)(param_1 + 0xb) |
                       (uint)*(byte *)(param_1 + 10) << 8 |
                       (uint)*(byte *)(param_1 + 9) << 0x10 | (uint)*(byte *)(param_1 + 8) << 0x18,
                       (uint)*(byte *)(param_1 + 0x1b) |
                       (uint)*(byte *)(param_1 + 0x1a) << 8 |
                       (uint)*(byte *)(param_1 + 0x19) << 0x10 |
                       (uint)*(byte *)(param_1 + 0x18) << 0x18);
  FUN_805f53c4(iVar1);
  FUN_80621a38(DAT_80796820);
  iVar1 = FUN_805e5710(auStack_a0,s__ramfs_temp_80795e88);
  if (iVar1 != 0) {
    FUN_805f51a4(auStack_a0);
  }
  return uVar2;
}


/* 0x801bbb80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_801bbb80(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_118 [240];
  undefined1 auStack_28 [24];

  uVar5 = 0;
  iVar6 = 0;
  if (param_1 == 0) {
LAB_801bbd0c:
    bVar1 = uVar5 < 0xc;
  }
  else {
    piVar2 = (int *)FUN_805f2470();
    iVar4 = *piVar2;
    if (iVar4 < 0x3f) {
      if (iVar4 < 0x3d) {
        if (iVar4 < 0x32) {
          if (0x2d < iVar4) goto LAB_801bbc94;
          if (iVar4 < 0x2d) {
            uVar5 = 0xb;
            if (0x28 < iVar4) {
              uVar5 = 7;
            }
          }
          else {
LAB_801bbd08:
            uVar5 = 0xb;
          }
        }
        else {
          uVar5 = 0xb;
          if ((0x32 < iVar4) && (uVar5 = 7, 0x35 < iVar4)) {
            if (0x39 < iVar4) goto LAB_801bbd08;
            uVar5 = 0xb;
            if (0x37 < iVar4) {
              uVar5 = 7;
            }
          }
        }
      }
      else {
LAB_801bbc94:
        uVar5 = 7;
      }
      goto LAB_801bbd0c;
    }
    if (0x4b0005 < iVar4) {
      if (iVar4 == 0x4b0007) {
        uVar5 = 10;
      }
      else {
        uVar5 = 7;
        if (0x4b0006 < iVar4) {
          if (iVar4 == 0x4b0008) {
            uVar5 = -(uint)(_DAT_8091d64c == 0) & 9 | 8;
          }
          else {
            uVar5 = 0xb;
            if (iVar4 != 0x4b0009) {
              bVar1 = true;
              goto LAB_801bbd10;
            }
            if (_DAT_8091d60c == 0xe) {
              uVar5 = 6;
            }
            else {
              uVar5 = 0xb;
              if (0xe < _DAT_8091d60c) {
                if (_DAT_8091d60c == 0x11) {
                  uVar5 = 5;
                }
                else {
                  uVar5 = 0xb;
                  if (_DAT_8091d60c == 0x1c) {
                    uVar5 = 1;
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_801bbd0c;
    }
    if (0x4b0000 < iVar4) goto LAB_801bbd08;
    if ((iVar4 == 0x41) || (uVar5 = 0xb, iVar4 == 0x43)) goto LAB_801bbc94;
    bVar1 = true;
  }
LAB_801bbd10:
  if (!bVar1) goto switchD_801bbd24_caseD_2;
  switch(uVar5) {
  case 0:
    iVar6 = 0x83;
    iVar4 = _DAT_80968d1c;
    goto LAB_801bbdd8;
  case 1:
    iVar6 = 0x8c;
    iVar4 = _DAT_80968d40;
    goto LAB_801bbdd8;
  default:
    goto switchD_801bbd24_caseD_2;
  case 6:
    iVar6 = 0x87;
    iVar4 = _DAT_80968d2c;
LAB_801bbdd8:
    FUN_804087d0(auStack_118,*(undefined4 *)(iVar4 + 4),0xf0);
    goto switchD_801bbd24_caseD_2;
  case 7:
    FUN_803f6a88(*(undefined4 *)(param_2 + 0x10),auStack_28);
    iVar6 = 0x88;
    FUN_80408034(auStack_118,0xf0,*(undefined4 *)(_DAT_80968d30 + 4),auStack_28);
    goto switchD_801bbd24_caseD_2;
  case 8:
    iVar6 = 0x86;
    iVar4 = _DAT_80968d28;
    break;
  case 9:
    iVar6 = 0x84;
    iVar4 = _DAT_80968d20;
    break;
  case 10:
    iVar6 = 0x85;
    iVar4 = _DAT_80968d24;
    break;
  case 0xb:
    iVar6 = 0x89;
    iVar4 = _DAT_80968d34;
    break;
  case 0xc:
    puVar3 = &DAT_80795fcc;
    goto LAB_801bc09c;
  case 0xd:
    iVar6 = DAT_80795fd0;
    goto joined_r0x801bbff4;
  case 0xe:
    if (DAT_80795fd4 == 0) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800caf9c();
    goto LAB_801bc09c;
  case 0xf:
    iVar6 = DAT_80795fd8;
joined_r0x801bbff4:
    if (iVar6 == 0) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800c3dd4();
LAB_801bc09c:
    uVar5 = FUN_800b88f0(uVar5,auStack_118,puVar3);
    return uVar5;
  }
  FUN_80408034(auStack_118,0xf0,*(undefined4 *)(iVar4 + 4),_DAT_8091d60c,0x809987b0);
switchD_801bbd24_caseD_2:
  if (iVar6 != 0) {
    DAT_80795fa4 = FUN_805e5490(auStack_118);
    FUN_805e4eb0(PTR_DAT_80795fa0,auStack_118);
    FUN_800cfcf0(iVar6,auStack_118);
  }
  return uVar5;
}


/* 0x801bbec0 */

undefined4 FUN_801bbec0(int *param_1,int *param_2,int param_3)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int local_28;
  int *local_24;
  int local_20;
  int local_1c;
  int local_18 [2];

  uVar1 = *(undefined1 *)((int)param_2 + 10);
  if (param_3 == 0xa0) {
    if (*param_1 - *param_2 != 1) {
      return 0;
    }
    local_1c = 0;
  }
  else {
    local_1c = 1;
  }
  iVar2 = FUN_800b5250(param_1,*param_2,&local_20,param_3,&local_1c);
  if (iVar2 < 0) {
    return 0;
  }
  if (local_1c != 0) {
    return 0;
  }
  if ((param_3 == 0xa1) && (local_20 < 1)) {
    local_20 = 1;
  }
  if (local_20 != 1) {
    return 0;
  }
  if (DAT_80795fcc != 1) {
    return 0;
  }
  local_24 = local_18;
  local_28 = DAT_80795fcc;
  local_18[0] = DAT_80795fcc;
  switch(uVar1) {
  case 0:
    puVar3 = &DAT_80795fcc;
    break;
  case 1:
    puVar5 = DAT_80795fd0;
    goto joined_r0x801bc02c;
  case 2:
    iVar2 = DAT_80795fd4;
    goto LAB_801bc00c;
  case 3:
    puVar5 = DAT_80795fd8;
    goto joined_r0x801bc02c;
  case 4:
    iVar2 = DAT_80795fdc;
LAB_801bc00c:
    if (iVar2 == 0) {
      return 0;
    }
    puVar3 = (undefined4 *)FUN_800caf9c();
    break;
  case 5:
    puVar5 = DAT_80795fe0;
joined_r0x801bc02c:
    if (puVar5 == (undefined *)0x0) {
      return 0;
    }
LAB_801bc064:
    puVar3 = (undefined4 *)FUN_800c3dd4(puVar5);
    break;
  case 6:
    puVar3 = &DAT_80795fe4;
    break;
  case 7:
    puVar3 = &DAT_80795fe8;
    break;
  case 8:
    puVar5 = PTR_PTR_80795fec;
    goto LAB_801bc064;
  case 9:
    puVar3 = &DAT_80795ff0;
    break;
  default:
    return 0;
  case 0xc:
    puVar5 = PTR_PTR_80795ffc;
    goto LAB_801bc064;
  }
  uVar4 = FUN_800b88f0(param_2,&local_28,puVar3);
  return uVar4;
}


/* 0x801bc0c4 */

void FUN_801bc0c4(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_800c4ce0(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_800c4ce0(*(undefined4 *)(param_1 + 0xc));
    }
    if (*(int *)(param_1 + 0x14) != 0) {
      FUN_800c4ce0(*(undefined4 *)(param_1 + 0x14));
    }
    FUN_805f84f8(param_1);
  }
  return;
}


/* 0x801bc13c */

undefined4 FUN_801bc13c(int param_1)

{
  FUN_801bc0c4(*(undefined4 *)(param_1 + 0x1c));
  return 0;
}


/* 0x801bc160 */

undefined4 FUN_801bc160(int param_1,int param_2,undefined2 *param_3,int *param_4)

{
  undefined2 uVar1;
  int iVar2;

  if ((1 < param_1 - 1U && param_1 != 4) && (1 < param_1 - 5U)) {
    return 10;
  }
  if (param_2 == -1) {
    if (param_1 - 1U < 2) {
      return 0xc;
    }
    uVar1 = 4;
    if (param_1 != 4) goto LAB_801bc238;
  }
  else {
    iVar2 = *param_4;
    if (iVar2 < 1) {
      return 0xc;
    }
    if (iVar2 < 3) {
      if (param_1 - 4U < 2) {
        return 0xc;
      }
      goto LAB_801bc238;
    }
    if (iVar2 != 3) {
      return 0xc;
    }
    if ((param_1 != 6 && param_1 != 1) && (param_1 != 2)) {
      return 0xc;
    }
    if (param_1 == 1) {
      uVar1 = 5;
    }
    else {
      if (param_1 != 2) goto LAB_801bc238;
      uVar1 = 6;
    }
  }
  *param_3 = uVar1;
LAB_801bc238:
  *param_4 = param_1;
  return 0;
}


/* 0x801bc250 */

undefined4 FUN_801bc250(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_a3;

  iVar2 = *(int *)(in_a3 + 0x1c);
  if ((((*(int *)(iVar2 + 0xc) != 0) || (uVar1 = 0, DAT_80795fd8 != 0)) &&
      ((*(int *)(iVar2 + 0x10) != 0 || (uVar1 = 0, DAT_80795fdc != 0)))) &&
     ((uVar1 = 1, *(int *)(iVar2 + 0x14) == 0 && (uVar1 = 1, DAT_80795fe0 == 0)))) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x801bc2b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_801bc2b4(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 local_2c;
  undefined2 local_28;
  int local_20 [2];

  if ((*param_1 - *param_2 != 1) || (puVar1 = param_4, *(int *)(*param_2 * 4 + param_1[1]) != 1)) {
    return 0xb;
  }
  for (; (puVar1 != param_5 && ((code *)*puVar1 != FUN_801bc954)); puVar1 = (undefined4 *)puVar1[9])
  {
  }
  if (puVar1[7] == 0) {
    uVar2 = FUN_805f7610(1,0x3c);
    puVar1[7] = uVar2;
    if (puVar1[7] == 0) {
      return 0xd;
    }
    *(undefined4 *)puVar1[7] = 1;
    *puVar1 = FUN_801bc954;
    puVar1[1] = FUN_801bc13c;
    *(undefined2 *)(puVar1 + 5) = 1;
    iVar4 = _DAT_8091d40c;
    if (DAT_80795fcc == 1) {
      if (_DAT_8091d40c == 1) {
        local_2c = _DAT_80968774;
        local_28 = _DAT_80968778;
        uVar2 = FUN_800c3ad0(&local_2c,6);
        *(undefined4 *)(puVar1[7] + 4) = uVar2;
        *(undefined4 **)(puVar1[7] + 8) = &DAT_806e83a0;
      }
      *(int *)(puVar1[7] + 0x24) = DAT_80795ff0;
      *(byte *)(puVar1[7] + 0x38) = *(byte *)(puVar1[7] + 0x38) | 2;
      *(byte *)(puVar1[7] + 0x38) = *(byte *)(puVar1[7] + 0x38) | 4;
    }
    else {
      *(undefined4 *)puVar1[7] = 1;
      if (iVar4 == 1) {
        local_2c = _DAT_80968774;
        local_28 = _DAT_80968778;
        uVar2 = FUN_800c3ad0(&local_2c,6);
        *(undefined4 *)(puVar1[7] + 4) = uVar2;
        *(undefined4 **)(puVar1[7] + 8) = &DAT_806e83a0;
      }
      *(undefined4 *)(puVar1[7] + 0x18) = 2;
      *(undefined4 *)(puVar1[7] + 0x1c) = 0x10;
      *(undefined ***)(puVar1[7] + 0x20) = &PTR_DAT_80795fc0;
      *(undefined4 *)(puVar1[7] + 0x24) = 3;
      FUN_805e5050(puVar1[7] + 0x38,0xff,2);
      *(byte *)(puVar1[7] + 0x38) = *(byte *)(puVar1[7] + 0x38) & 0xf7;
      *(byte *)(puVar1[7] + 0x38) = *(byte *)(puVar1[7] + 0x38) & 0xef;
      *(byte *)(puVar1[7] + 0x38) = *(byte *)(puVar1[7] + 0x38) & 0xdf;
      *(byte *)(puVar1[7] + 0x39) = *(byte *)(puVar1[7] + 0x39) & 0xef;
    }
  }
  switch(*(undefined1 *)((int)param_2 + 10)) {
  case 3:
    if (_DAT_8091d40c != 1) {
      return 8;
    }
    if (*(int *)(*(int *)(param_3 + 4) + 4) != 6) {
      return 8;
    }
    if ((*(byte *)(puVar1[7] + 0x38) & 8) != 0) {
      FUN_800c4ce0(*(undefined4 *)(puVar1[7] + 0xc));
    }
    *(byte *)(puVar1[7] + 0x38) = *(byte *)(puVar1[7] + 0x38) | 8;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
    *(undefined4 *)(puVar1[7] + 0xc) = uVar2;
    break;
  case 4:
    if (_DAT_8091d40c != 1) {
      return 0xc;
    }
    iVar4 = FUN_800cad54(&DAT_806e83a0,*(undefined4 *)(param_3 + 4));
    if (iVar4 != 0) {
      return 0xc;
    }
    *(byte *)(puVar1[7] + 0x38) = *(byte *)(puVar1[7] + 0x38) | 0x10;
    *(undefined4 **)(puVar1[7] + 0x10) = &DAT_806e83a0;
    break;
  case 5:
    if ((*(byte *)(puVar1[7] + 0x38) & 0x20) != 0) {
      FUN_800c4ce0(*(undefined4 *)(puVar1[7] + 0x14));
    }
    *(byte *)(puVar1[7] + 0x38) = *(byte *)(puVar1[7] + 0x38) | 0x20;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
    *(undefined4 *)(puVar1[7] + 0x14) = uVar2;
    break;
  case 6:
    if (*(int *)(param_3 + 4) != 2) {
      return 0xc;
    }
    break;
  default:
    return 5;
  case 9:
    local_20[0] = 0;
    FUN_80135840(s_SYSTEM_80746760,s_TFTP_ADMIN__s_807488e4,&DAT_80796008,local_20);
    if (local_20[0] == 1) {
      return 0xd;
    }
    iVar4 = FUN_801bc160(*(undefined4 *)(param_3 + 4),-(uint)(DAT_80795fcc != 1),puVar1 + 5,
                         puVar1[7] + 0x24);
    if (iVar4 != 0) {
      return iVar4;
    }
    *(byte *)(puVar1[7] + 0x39) = *(byte *)(puVar1[7] + 0x39) | 2;
    break;
  case 0xc:
    if ((*(byte *)(puVar1[7] + 0x39) & 0x10) != 0) {
      FUN_800c4ce0(*(undefined4 *)(puVar1[7] + 0x30));
    }
    *(byte *)(puVar1[7] + 0x39) = *(byte *)(puVar1[7] + 0x39) | 0x10;
    uVar2 = FUN_800c3dd4(*(undefined4 *)(param_3 + 4));
    *(undefined4 *)(puVar1[7] + 0x30) = uVar2;
  }
  if (DAT_80795fcc == 1) {
    iVar4 = *(int *)(puVar1[7] + 0x24);
    if (iVar4 == 2) {
LAB_801bc91c:
      uVar3 = 3;
    }
    else if (iVar4 < 3) {
      if (iVar4 != 1) {
        return 0xc;
      }
      if (DAT_80795ff0 != 1) {
        iVar4 = FUN_801bc250(param_2,param_3,param_4,puVar1);
        if (iVar4 == 0) {
          return 0;
        }
        *(undefined2 *)(puVar1 + 5) = 3;
        *(byte *)(puVar1[7] + 0x38) = *(byte *)(puVar1[7] + 0x38) | 0x80;
        *(byte *)(puVar1[7] + 0x39) = *(byte *)(puVar1[7] + 0x39) | 1;
        *(undefined4 *)(puVar1[7] + 0x1c) = 0x10;
        *(undefined ***)(puVar1[7] + 0x20) = &PTR_DAT_80795fc0;
        return 0;
      }
      uVar3 = 1;
    }
    else {
      if (iVar4 != 3) {
        if (iVar4 != 6) {
          return 0xc;
        }
        goto switchD_801bc75c_caseD_6;
      }
      iVar4 = FUN_801bc250(param_2,param_3,param_4,puVar1);
      if (iVar4 != 0) {
        *(byte *)(puVar1[7] + 0x39) = *(byte *)(puVar1[7] + 0x39) | 2;
        *(undefined4 *)(puVar1[7] + 0x24) = 2;
        goto LAB_801bc91c;
      }
      uVar3 = 3;
    }
  }
  else {
    switch(*(undefined4 *)(puVar1[7] + 0x24)) {
    case 1:
      goto switchD_801bc75c_caseD_1;
    default:
      return 0xc;
    case 3:
      iVar4 = FUN_801bc250(param_2,param_3,param_4,puVar1);
      if (iVar4 == 0) {
        return 0;
      }
      *(byte *)(puVar1[7] + 0x39) = *(byte *)(puVar1[7] + 0x39) | 2;
      *(undefined4 *)(puVar1[7] + 0x24) = 2;
      return 0;
    case 4:
      iVar4 = FUN_801bc250(param_2,param_3,param_4,puVar1);
      if (iVar4 == 0) {
        return 0;
      }
      *(byte *)(puVar1[7] + 0x39) = *(byte *)(puVar1[7] + 0x39) | 2;
      *(undefined4 *)(puVar1[7] + 0x24) = 1;
      uVar3 = 3;
      break;
    case 5:
      iVar4 = FUN_801bc250(param_2,param_3,param_4,puVar1);
      uVar2 = 2;
      if (iVar4 == 0) {
        iVar4 = puVar1[7];
        uVar2 = 3;
      }
      else {
        iVar4 = puVar1[7];
      }
      *(undefined4 *)(iVar4 + 0x24) = uVar2;
      *(byte *)(puVar1[7] + 0x39) = *(byte *)(puVar1[7] + 0x39) | 2;
      uVar3 = 3;
      break;
    case 6:
switchD_801bc75c_caseD_6:
      uVar3 = 2;
    }
  }
  *(undefined2 *)(puVar1 + 5) = uVar3;
switchD_801bc75c_caseD_1:
  return 0;
}


/* 0x801bc954 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801bc954(undefined4 param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_1ec;
  undefined1 local_1e0;
  undefined1 local_1df;
  undefined1 local_1de;
  undefined1 local_1dd;
  undefined1 local_1dc;
  undefined1 local_1db;
  undefined1 local_1da;
  undefined1 local_1d9;
  undefined1 local_1d8;
  undefined1 local_1d7;
  undefined1 local_1d6;
  undefined1 local_1d5;
  undefined1 local_1d4;
  undefined1 local_1d3;
  undefined1 local_1d2;
  undefined1 local_1d1;
  undefined1 local_1d0;
  undefined1 local_1cf;
  undefined1 local_1ce;
  undefined1 local_1cd;
  undefined1 local_1cc;
  undefined1 local_1cb;
  undefined1 local_1c8;
  undefined1 local_1c7;
  undefined1 local_1c6;
  undefined1 local_1c5;
  undefined1 auStack_1c0 [20];
  undefined1 auStack_1ac [64];
  undefined1 auStack_16c [64];
  byte local_12c;
  byte local_12b;
  byte local_12a;
  byte local_129;
  undefined1 auStack_120 [64];
  undefined1 auStack_e0 [136];
  undefined1 auStack_58 [56];
  char local_20 [4];
  char local_1c;
  char local_1b;
  char local_1a;

  puVar4 = *(undefined4 **)(param_2 + 0x1c);
  if (*(short *)(param_2 + 0x14) == 2) {
    DAT_80795fcc = 0;
    if (DAT_80795fd0 != (undefined4 *)0x0) {
      FUN_800c4ce0(DAT_80795fd0);
    }
    DAT_80795fd0 = (undefined4 *)0x0;
    DAT_80795fd4 = 0;
    if (DAT_80795fd8 != (undefined4 *)0x0) {
      FUN_800c4ce0(DAT_80795fd8);
    }
    DAT_80795fd8 = (undefined4 *)0x0;
    DAT_80795fdc = (undefined4 *)0x0;
    if (DAT_80795fe0 != (undefined4 *)0x0) {
      FUN_800c4ce0(DAT_80795fe0);
    }
    DAT_80795fe0 = (undefined4 *)0x0;
  }
  else if (*(short *)(param_2 + 0x14) == 3) {
    if ((*(byte *)(puVar4 + 0xe) & 1) != 0) {
      DAT_80795fcc = *puVar4;
    }
    if ((*(byte *)(puVar4 + 0xe) & 2) != 0) {
      if (DAT_80795fd0 != (undefined4 *)0x0) {
        FUN_800c4ce0(DAT_80795fd0);
      }
      DAT_80795fd0 = (undefined4 *)puVar4[1];
      puVar4[1] = 0;
    }
    if ((*(byte *)(puVar4 + 0xe) & 4) != 0) {
      DAT_80795fd4 = puVar4[2];
    }
    if ((*(byte *)(puVar4 + 0xe) & 8) != 0) {
      if (DAT_80795fd8 != (undefined4 *)0x0) {
        FUN_800c4ce0(DAT_80795fd8);
      }
      DAT_80795fd8 = (undefined4 *)puVar4[3];
      puVar4[3] = 0;
    }
    if ((*(byte *)(puVar4 + 0xe) & 0x10) != 0) {
      DAT_80795fdc = (undefined4 *)puVar4[4];
    }
    if ((*(byte *)(puVar4 + 0xe) & 0x20) != 0) {
      if (DAT_80795fe0 != (undefined4 *)0x0) {
        FUN_800c4ce0(DAT_80795fe0);
      }
      DAT_80795fe0 = (undefined4 *)puVar4[5];
      puVar4[5] = 0;
    }
    if ((*(byte *)(puVar4 + 0xe) & 0x40) != 0) {
      DAT_80795fe4 = puVar4[6];
    }
    if ((*(byte *)(puVar4 + 0xe) & 0x80) != 0) {
      DAT_80795fe8 = puVar4[7];
    }
    if ((*(byte *)((int)puVar4 + 0x39) & 1) != 0) {
      FUN_8061fd60(*(undefined4 *)puVar4[8],PTR_DAT_80795fa0,((undefined4 *)puVar4[8])[1]);
      DAT_80795fa4 = *(undefined4 *)(puVar4[8] + 4);
    }
    if ((*(byte *)((int)puVar4 + 0x39) & 0x10) != 0) {
      FUN_8061fd60(*(undefined4 *)puVar4[0xc],PTR_s__os_primary_80795fb8,
                   ((undefined4 *)puVar4[0xc])[1]);
      DAT_80795fbc = *(undefined4 *)(puVar4[0xc] + 4);
    }
    if (((*(byte *)((int)puVar4 + 0x39) & 2) != 0) && (DAT_80795ff0 = puVar4[9], DAT_80795ff0 == 1))
    {
      local_20[0] = s_binary_8079600c[0];
      local_20[1] = s_binary_8079600c[1];
      local_20[2] = s_binary_8079600c[2];
      local_20[3] = s_binary_8079600c[3];
      local_1c = s_binary_8079600c[4];
      local_1b = s_binary_8079600c[5];
      local_1a = s_binary_8079600c[6];
      FUN_80604a5c(auStack_120,0x3c);
      FUN_80604a5c(auStack_e0,0x85);
      FUN_80604a5c(auStack_58,0x32);
      iVar1 = FUN_80621c94(DAT_80796824,0);
      if (iVar1 == -1) {
        FUN_805f2cf0(auStack_58,s_OS_TFTP_in_prgrs__SNMP_denied_80796014);
        if (DAT_80795fdc == &DAT_806e83a0) {
          if (*(int *)*DAT_80795fd0 == 0) {
            FUN_805f2cf0(auStack_120,*(undefined4 *)(_DAT_80968c9c + 4),s_Switch_Console_80796034);
            FUN_805f2cf0(auStack_e0,auStack_120,auStack_58);
          }
          else {
            FUN_805f2cf0(auStack_120,*(undefined4 *)(_DAT_80968c9c + 4),s__d__d__d__d_80796044);
            FUN_805f2cf0(auStack_e0,auStack_120,auStack_58,*(uint *)*DAT_80795fd0 >> 0x18,
                         *(uint *)*DAT_80795fd0 >> 0x10 & 0xff,*(uint *)*DAT_80795fd0 >> 8 & 0xff,
                         *(uint *)*DAT_80795fd0 & 0xff);
          }
        }
        FUN_800cfcf0(99,auStack_e0);
        DAT_80795fe8 = 0xe;
        FUN_805e52d0(PTR_DAT_80795fa0,auStack_58);
        DAT_80795fa4 = FUN_805e5490(PTR_DAT_80795fa0);
        DAT_80795ff0 = 3;
      }
      else {
        DAT_80795fe8 = 0xf;
        if (DAT_80795fdc == &DAT_806e83a0) {
          if (*(int *)*DAT_80795fd0 == 0) {
            FUN_805f2cf0(auStack_120,*(undefined4 *)(_DAT_80968c98 + 4),s_Switch_Console_80796050);
            FUN_805f2cf0(auStack_e0,auStack_120);
          }
          else {
            FUN_805f2cf0(auStack_120,*(undefined4 *)(_DAT_80968c98 + 4),s__d__d__d__d_80796060);
            puVar2 = (uint *)*DAT_80795fd0;
            FUN_805f2cf0(auStack_e0,auStack_120,*puVar2 >> 0x18,*puVar2 >> 0x10 & 0xff,
                         *puVar2 >> 8 & 0xff,*(uint *)*DAT_80795fd0 & 0xff);
          }
          FUN_800cfcf0(0x62,auStack_e0);
        }
        if (DAT_80795fdc == &DAT_806e83a0) {
          local_1ec = *(undefined4 *)*DAT_80795fd8;
        }
        iVar1 = FUN_805f84d4(DAT_80795fe0[1] + 1);
        FUN_8061fd60(*DAT_80795fe0,iVar1,DAT_80795fe0[1] + 1);
        *(undefined1 *)(iVar1 + DAT_80795fe0[1]) = 0;
        local_1cb = 0x45;
        local_1e0 = 0;
        local_1df = 0;
        local_1de = 0;
        local_1dd = 1;
        local_1dc = 0;
        local_1db = 0;
        local_1da = 0;
        local_1d9 = 1;
        local_1cc = 0;
        local_1d4 = 0;
        local_1d3 = 0;
        local_1d2 = 0;
        local_1d1 = 1;
        local_1d0 = (undefined1)((uint)local_1ec >> 0x18);
        local_1cf = (undefined1)((uint)local_1ec >> 0x10);
        local_1ce = (undefined1)((uint)local_1ec >> 8);
        local_1cd = (undefined1)local_1ec;
        FUN_805e52d0(auStack_1c0,local_20);
        FUN_805e52d0(auStack_1ac,iVar1);
        local_1c8 = 0;
        local_1c7 = 0;
        local_1c6 = 0;
        local_1c5 = 0;
        local_1d8 = 0x80;
        local_1d7 = 0x1b;
        local_1d6 = 0xd1;
        local_1d5 = 0xf0;
        iVar1 = FUN_805e5520(*(undefined4 *)PTR_PTR_80795ffc,s__os_sec_8079606c,7);
        if (iVar1 == 0) {
          FUN_805e52d0(auStack_16c,s__ramfs_os_sec_80796084);
          uVar3 = (uint)local_12a << 8 | (uint)local_12b << 0x10 | (uint)local_12c << 0x18;
          local_129 = local_129 & 0xef | 0x20;
        }
        else {
          FUN_805e52d0(auStack_16c,s__ramfs_os_pri_80796074);
          uVar3 = (uint)local_12a << 8 | (uint)local_12b << 0x10 | (uint)local_12c << 0x18;
          local_129 = local_129 & 0xdf | 0x10;
        }
        local_12c = (byte)(uVar3 >> 0x18);
        local_12b = (byte)(uVar3 >> 0x10);
        local_12a = (byte)(uVar3 >> 8);
        FUN_801ba1fc(&local_1e0);
      }
    }
  }
  return 0;
}


/* 0x801bd0d0 */

undefined4 FUN_801bd0d0(undefined4 param_1)

{
  int iVar1;
  undefined1 auStack_100 [240];

  DAT_80795ff0 = 2;
  iVar1 = 0;
  switch(param_1) {
  case 0:
    iVar1 = 0x96;
    DAT_80795fe8 = 0xd;
    break;
  case 1:
    iVar1 = 0x97;
    DAT_80795fe8 = 3;
    break;
  case 2:
    iVar1 = 0x9a;
    break;
  case 3:
    iVar1 = 0x98;
    DAT_80795fe8 = 9;
    break;
  case 4:
    iVar1 = 0x99;
    DAT_80795fe8 = 0xc;
    break;
  case 5:
    iVar1 = 0x9c;
    break;
  case 6:
    iVar1 = 0x9b;
  }
  if (iVar1 != 0) {
    FUN_804087d0(auStack_100,*(undefined4 *)(*(int *)(iVar1 * 4 + -0x7f6974f0) + 4),0xf0);
    DAT_80795fa4 = FUN_805e5490(auStack_100);
    FUN_805e4eb0(PTR_DAT_80795fa0,auStack_100);
    FUN_800cfcf0(iVar1,auStack_100);
  }
  return param_1;
}


/* 0x801bd1f0 */

undefined4 FUN_801bd1f0(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_18 [16];

  if (param_2 == 0xd) {
    FUN_805f2cf0(auStack_18,&DAT_80796094);
    DAT_80795fa4 = FUN_805e5490(auStack_18);
    uVar1 = FUN_805e5490(auStack_18);
    FUN_8061fd60(auStack_18,PTR_DAT_80795fa0,uVar1);
  }
  else {
    FUN_801bd0d0(param_2,param_2,param_1);
  }
  return 1;
}


/* 0x801bd270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801bd270(int *param_1,int *param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *param_1;
  iVar1 = *param_2;
  uVar5 = 0xffffffff;
  if ((((param_5 == _DAT_809397a4 && param_5 != -1) && (_DAT_809397a0 != 0)) &&
      (iVar2 = FUN_800b62b0(param_1,DAT_80796098,*param_2), iVar2 == 0)) &&
     (((int)(uint)*(byte *)(_DAT_809397a0 + (uint)(*(byte *)((int)param_2 + 10) >> 3) + 0x10) >>
       (*(byte *)((int)param_2 + 10) & 7) & 1U) != 0)) {
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
    goto LAB_801bd41c;
  }
  if (param_3 == 0xa0) {
    if ((iVar4 - iVar1 == 1) && (*(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) goto LAB_801bd388;
  }
  else if ((param_3 == 0xa1) && (iVar4 - iVar1 < 1)) {
LAB_801bd388:
    uVar5 = (uint)*(byte *)((int)param_2 + 10);
  }
  if ((uVar5 == 0xffffffff) ||
     (_DAT_809397a0 = FUN_801bd6d0(param_5,param_4,uVar5), _DAT_809397a0 == 0)) {
    uVar5 = 0xffffffff;
  }
  if (uVar5 == 0xffffffff) {
    _DAT_809397a0 = 0;
  }
  else {
    _DAT_809397a4 = param_5;
    if (DAT_80796098 != 0) {
      FUN_800c4d50();
    }
    DAT_80796098 = FUN_800caf9c(param_1);
  }
LAB_801bd41c:
  if (uVar5 == 2) {
    iVar1 = _DAT_809397a0 + 8;
  }
  else {
    if (uVar5 != 3) {
      return 0;
    }
    iVar1 = _DAT_809397a0 + 0xc;
  }
  uVar3 = FUN_800b88f0(param_2,&DAT_80675584,iVar1);
  return uVar3;
}


/* 0x801bd48c */

int FUN_801bd48c(int *param_1,int *param_2,int param_3,undefined4 *param_4,undefined4 *param_5,
                undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar2 = 0xb;
  if ((*param_2 == *param_1 + -1) && (iVar2 = 0xb, *(int *)(*param_1 * 4 + param_1[1] + -4) == 0)) {
    bVar1 = false;
    for (puVar4 = param_4; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[9]) {
      if (((code *)*puVar4 == FUN_801bd6a0) && (puVar4[7] != 0)) {
        bVar1 = true;
        break;
      }
    }
    if (!bVar1) {
      FUN_801bd6d0(0xffffffff,param_6,0xffffffff);
      uVar3 = FUN_805f84d4(0x14);
      param_5[7] = uVar3;
      if (param_5[7] == 0) {
        return 0xd;
      }
      FUN_805e5050(param_5[7],0,0x14);
      *param_5 = FUN_801bd6a0;
      *(undefined2 *)(param_5 + 5) = 1;
      puVar4 = param_5;
    }
    if (*(char *)((int)param_2 + 10) == '\x02') {
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 8) = *(undefined4 *)(param_3 + 4);
    }
    else {
      if (*(char *)((int)param_2 + 10) != '\x03') {
        return 5;
      }
      if (*(int *)(param_3 + 4) < 1) {
        return 10;
      }
      if (2 < *(int *)(param_3 + 4)) {
        return 10;
      }
      *(undefined4 *)(puVar4[7] + 0xc) = *(undefined4 *)(param_3 + 4);
    }
    iVar2 = FUN_801bd784(param_2,param_3,puVar4,param_6);
    if (iVar2 == 0) {
      iVar2 = puVar4[7] + (uint)(*(byte *)((int)param_2 + 10) >> 3);
      *(byte *)(iVar2 + 0x10) =
           *(byte *)(iVar2 + 0x10) | (byte)(1 << (*(byte *)((int)param_2 + 10) & 7));
      iVar2 = FUN_801bd894(param_2,param_3,param_4,puVar4);
    }
  }
  return iVar2;
}


/* 0x801bd6a0 */

void FUN_801bd6a0(undefined4 param_1,int param_2,undefined4 param_3)

{
  FUN_801bd8a4(*(undefined4 *)(param_2 + 0x1c),param_3,(int)*(short *)(param_2 + 0x14));
  return;
}


/* 0x801bd6d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801bd6d0(void)

{
  int iVar1;

  FUN_805e5050(0x809397a8,0,0x14);
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_TFTP_ADMIN__s_807488e4,&DAT_8079609c,&DAT_809397b0);
  if (iVar1 == 0) {
    _DAT_809397b0 = 1;
  }
  DAT_809397b8 = DAT_809397b8 | 4;
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_TFTP_SERVER__s_807488f4,&DAT_807960a0,&DAT_809397b4);
  if (iVar1 == 0) {
    _DAT_809397b4 = 2;
  }
  DAT_809397b8 = DAT_809397b8 | 8;
  return;
}


/* 0x801bd784 */

undefined4 FUN_801bd784(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18;
  int local_14;

  iVar3 = *(int *)(param_3 + 0x1c);
  if (*(char *)(param_1 + 10) == '\x02') {
    iVar1 = FUN_80135840(&DAT_807483d4,s_SFTP_ADMIN_STATUS__s_80748430,&DAT_807960a4,&local_18);
    if (((iVar1 != 0) && (local_18 == 1)) && (*(int *)(iVar3 + 8) == 2)) {
      return 0xc;
    }
    if (*(int *)(iVar3 + 8) == 1) {
      return 0;
    }
    iVar1 = *(int *)(iVar3 + 8);
    iVar3 = 2;
  }
  else {
    if (*(char *)(param_1 + 10) != '\x03') {
      return 0;
    }
    iVar1 = FUN_80135840(&DAT_807483d4,s_SFTP_ADMIN_STATUS__s_80748430,&DAT_807960a8,&local_14);
    if (((iVar1 != 0) && (local_14 == 1)) && (*(int *)(iVar3 + 0xc) == 1)) {
      return 0xc;
    }
    if (*(int *)(iVar3 + 0xc) == 2) {
      return 0;
    }
    iVar1 = *(int *)(iVar3 + 0xc);
    iVar3 = 1;
  }
  uVar2 = 10;
  if (iVar1 == iVar3) {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801bd894 */

undefined4 FUN_801bd894(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x801bd8a4 */

undefined4 FUN_801bd8a4(int param_1)

{
  int iVar1;
  int local_18;
  int local_14;

  local_14 = 0;
  local_18 = 0;
  if ((*(byte *)(param_1 + 0x10) & 4) != 0) {
    iVar1 = FUN_80135840(s_SYSTEM_80746760,s_TFTP_ADMIN__s_807488e4,&DAT_807960ac,&local_18);
    if (iVar1 == 0) {
      return 0xe;
    }
    if (local_18 == *(int *)(param_1 + 8)) {
      return 0;
    }
    iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_TFTP_ADMIN__s_807488e4,&DAT_807960b0,
                         *(undefined4 *)(param_1 + 8));
    if (iVar1 == 0) {
      return 0xe;
    }
    FUN_8015b8dc(*(int *)(param_1 + 8) != 1);
  }
  if ((*(byte *)(param_1 + 0x10) & 8) == 0) {
    return 0;
  }
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_TFTP_SERVER__s_807488f4,&DAT_807960b4,&local_14);
  if (iVar1 == 0) {
    return 0xe;
  }
  if (local_14 != *(int *)(param_1 + 0xc)) {
    iVar1 = FUN_801362e8(s_SYSTEM_80746760,s_TFTP_SERVER__s_807488f4,&DAT_807960b8,
                         *(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) {
      return 0xe;
    }
    if (*(int *)(param_1 + 0xc) == 1) {
      iVar1 = FUN_801bdfe8();
    }
    else {
      if (*(int *)(param_1 + 0xc) != 2) {
        return 0;
      }
      iVar1 = FUN_801be018();
    }
    if (iVar1 != 0) {
      return 0xe;
    }
  }
  return 0;
}


/* 0x801bda10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801bda10(uint param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_d0;
  undefined1 local_cf;
  undefined1 local_ce;
  undefined1 local_cd;
  undefined1 local_cc;
  undefined1 local_cb;
  undefined1 local_ca;
  undefined1 local_c9;
  undefined1 local_c8;
  undefined1 local_c7;
  undefined1 local_c6;
  undefined1 local_c5;
  undefined1 local_c4;
  undefined1 local_c3;
  undefined1 local_c2;
  undefined1 local_c1;
  undefined1 local_c0;
  undefined1 local_bf;
  undefined1 local_be;
  undefined1 local_bd;
  undefined1 local_bc;
  undefined1 local_bb;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined1 auStack_b0 [20];
  undefined1 auStack_9c [64];
  undefined1 auStack_5c [76];

  do {
    if (_DAT_8091d694 != 0) {
      iVar1 = FUN_8021f3ec(param_1 & 0xffff);
      if (iVar1 != 0) {
        local_cd = 1;
        local_c9 = 1;
        local_d0 = 0;
        local_cf = 0;
        local_ce = 0;
        local_cc = 0;
        local_cb = 0;
        local_ca = 0;
        local_c0 = (undefined1)((uint)param_2 >> 0x18);
        local_bf = (undefined1)((uint)param_2 >> 0x10);
        local_be = (undefined1)((uint)param_2 >> 8);
        local_bd = (undefined1)param_2;
        local_bc = 0;
        local_bb = 0x45;
        local_c4 = 0;
        local_c3 = 0;
        local_c2 = (undefined1)((param_1 & 0xffff) >> 8);
        local_c1 = (undefined1)(param_1 & 0xffff);
        local_b8 = 0;
        local_b7 = 0;
        local_b6 = 0;
        local_b5 = 0;
        FUN_805e52d0(auStack_b0,s_ascii_80796844);
        FUN_805e52d0(auStack_9c,param_3);
        FUN_805e52d0(auStack_5c,s__ramfs_config_txt_8079684c);
        local_c8 = 0;
        local_c7 = 0;
        local_c6 = 0;
        local_c5 = 0;
        FUN_801ba1fc(&local_d0);
        return;
      }
    }
    uVar2 = FUN_80003e5c();
    FUN_80614cc4(uVar2);
  } while( true );
}


/* 0x801bdb38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801bdb38(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auStack_80 [88];
  undefined1 auStack_28 [24];

  if (_DAT_8091d604 != 0 && param_1 != 0x2c) {
    if (param_1 != 0xf) {
      DAT_80795ff0 = 2;
      DAT_80795fe8 = param_1;
    }
    DAT_80795fa4 = FUN_805e5490(param_2);
    FUN_8061fd60(param_2,PTR_DAT_80795fa0);
  }
  if (_DAT_8091d680 == 0) {
    FUN_800cfcf0(param_3,param_2);
  }
  else {
    FUN_800eee08(2);
    FUN_805f2cf0(auStack_80,s__c__s__s___s_80796860,
                 s_empty_80675a30[(uint)*(byte *)(*(int *)(param_3 * 4 + -0x7f6974f0) + 2) * 8],
                 auStack_28,&DAT_80796828,param_2);
    FUN_80101f68(auStack_80);
  }
  return;
}


/* 0x801bdc40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801bdc40(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int local_18 [2];

  local_18[0] = 0;
  if (_DAT_8091d638 == 0) {
    iVar1 = FUN_805f90a8(s__pipe_tftpRecv_80796834,DAT_806a0dd6,4);
    if (iVar1 == -1) {
      FUN_800edcbc(s_downld_c_80796870,0xb6,0x102,PTR_s_internal_error_8072c904);
    }
    _DAT_8091d678 = FUN_805f5214(s__pipe_tftpRecv_80796834,0,0);
    if ((int)((uint)_DAT_8091d678 << 0x10) < 1) {
      FUN_800edcbc(s_downld_c_8079687c,0xbb,0x102,PTR_s_internal_error_8072c904);
    }
    _DAT_8091d638 = FUN_80612d20(s_tTftpDmn_80796888,99,0,20000,FUN_801be04c,0,0,0,0,0,0,0,0,0,0);
    if (_DAT_8091d638 == -1) {
      uVar3 = *(undefined4 *)(_DAT_80968d3c + 4);
      uVar4 = 0x8b;
    }
    else {
      uVar3 = *(undefined4 *)(_DAT_80968d38 + 4);
      uVar4 = 0x8a;
    }
    FUN_801bdb38(0x2c,uVar3,uVar4);
    FUN_801bee34();
    iVar1 = FUN_80135840(s_SYSTEM_80746760,s_TFTP_SERVER__s_807488f4,&DAT_80796894,local_18);
    if ((iVar1 == 0) && (iVar1 = FUN_801bdfe8(), iVar1 != 0)) {
      FUN_800edcbc(s_downld_c_80796898,0xd8,0x102,PTR_s_internal_error_8072c904);
    }
    if (local_18[0] == 1) {
      iVar1 = FUN_801bdfe8();
      uVar3 = 0xdd;
      if (iVar1 == 0) {
        return;
      }
      pcVar2 = s_downld_c_807968a4;
    }
    else {
      iVar1 = FUN_801be018();
      uVar3 = 0xe2;
      if (iVar1 == 0) {
        return;
      }
      pcVar2 = s_downld_c_807968b0;
    }
    FUN_800edcbc(pcVar2,uVar3,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x801bde40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_801bde40(void)

{
  undefined4 uVar1;

  _DAT_8091d66c = 0;
  FUN_800d0920(&DAT_806a0b70);
  FUN_800d0920(&DAT_806a0bc0);
  FUN_800d0920(&DAT_806a0c58);
  FUN_800d0920(&DAT_806a0d30);
  _DAT_8091d660 = FUN_80610fb8(0,0);
  FUN_800f4ddc(_DAT_8091d660,s_DOWNLD_XmodemSem_807968c4,0);
  FUN_80621a38(_DAT_8091d660);
  DAT_80796820 = FUN_80611368(0,5);
  FUN_800f4ddc(DAT_80796820,s_Tftp_concurrent_puts_sem_807968d8,0);
  if (DAT_80796824 == 0) {
    DAT_80796824 = FUN_80610fb8(0,1);
  }
  FUN_800f4ddc(DAT_80796824,s_Image_Semaphore_807968f4,0);
  uVar1 = FUN_800f2fb0(0x72);
  FUN_800efb20(s_ftTask_807968bc,FUN_801ba430,uVar1);
  _DAT_8091d694 = FUN_800effe8(s_ftTask_807968bc);
  _DAT_8091d61c = FUN_805f84d4(0x1c);
  FUN_805e5050(_DAT_8091d61c,0,0x1c);
  FUN_801bdb38(0x2c,*(undefined4 *)(_DAT_80968d10 + 4),0x80);
  FUN_80135840(&DAT_807467ac,s_TFTP_MODE__s_80747ce4,&DAT_80796904,&DAT_80837b40);
  FUN_801bdc40();
  FUN_803217e0();
  return;
}


/* 0x801bdfe8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801bdfe8(void)

{
  undefined4 local_10 [2];

  local_10[0] = 0;
  FUN_805f5488((int)_DAT_8091d678,local_10,4);
  return 0;
}


/* 0x801be018 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801be018(void)

{
  undefined4 local_10 [2];

  local_10[0] = 1;
  FUN_805f5488((int)_DAT_8091d678,local_10,4);
  return 0;
}


/* 0x801be04c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801be04c(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  uint uVar6;
  undefined1 auStack_a38 [2];
  undefined2 local_a36;
  undefined4 local_a34;
  undefined1 uStack_a28;
  undefined1 local_a27;
  undefined2 local_a26;
  undefined4 local_a24;
  undefined1 auStack_a18 [520];
  char acStack_810 [512];
  char acStack_610 [64];
  undefined1 auStack_5d0 [512];
  undefined1 auStack_3d0 [24];
  undefined1 local_3b8;
  undefined1 local_3b7;
  undefined1 local_3b6;
  undefined1 local_3b5;
  undefined1 local_3b4;
  undefined1 local_3b3;
  undefined1 local_3b2;
  undefined1 local_3b1;
  undefined1 local_3b0;
  undefined1 local_3af;
  undefined1 local_3ae;
  undefined1 local_3ad;
  undefined1 local_3ac;
  undefined1 local_3ab;
  undefined1 local_3aa;
  undefined1 local_3a9;
  undefined1 local_3a8;
  undefined1 local_3a7;
  undefined1 local_3a6;
  undefined1 local_3a5;
  undefined1 local_3a4;
  undefined1 local_3a3;
  undefined1 local_3a0;
  undefined1 local_39f;
  undefined1 local_39e;
  undefined1 local_39d;
  undefined1 auStack_398 [20];
  undefined1 auStack_384 [64];
  undefined1 auStack_344 [76];
  undefined1 *local_2f8;
  undefined4 local_2f4;
  undefined1 **local_2f0;
  undefined4 local_2ec;
  undefined1 *local_2e8;
  undefined4 local_2e4;
  undefined4 local_2e0;
  undefined1 *local_2d8;
  undefined4 local_2d4;
  undefined1 auStack_2d0 [12];
  undefined4 local_2c4;
  undefined1 auStack_2b8 [512];
  undefined1 auStack_b8 [72];
  undefined1 auStack_70 [32];
  int local_50;
  int local_4c;
  int local_48;
  undefined4 local_44;
  undefined4 local_40 [5];
  undefined1 *local_2c;

  uVar6 = 0xffffffff;
  local_2f0 = &local_2d8;
  local_2ec = 1;
  local_2e8 = auStack_2d0;
  local_2f4 = 0x10;
  local_2e4 = 0x10;
  local_2e0 = 0;
  local_2f8 = auStack_a38;
  local_2c = auStack_a38;
LAB_801be0c0:
  do {
    do {
      do {
        do {
          do {
            local_2d8 = auStack_a18;
            local_2d4 = 0x200;
            FUN_80604a5c(auStack_70,0x20);
            uVar1 = (uint)_DAT_8091d678;
            uVar2 = (uint)(int)(short)_DAT_8091d678 >> 5;
            *(uint *)(local_2c + uVar2 * 4 + 0x9c8) =
                 *(uint *)(local_2c + uVar2 * 4 + 0x9c8) | 1 << ((int)(short)_DAT_8091d678 & 0x1fU);
            if ((uVar6 != 0xffffffff) &&
               (*(uint *)(local_2c + (uVar6 >> 5) * 4 + 0x9c8) =
                     *(uint *)(local_2c + (uVar6 >> 5) * 4 + 0x9c8) | 1 << (uVar6 & 0x1f),
               (int)uVar1 < (int)uVar6)) {
              uVar1 = uVar6;
            }
            iVar3 = FUN_805f9c28((uVar1 & 0xffff) + 1,auStack_70,0,0,0);
          } while (iVar3 < 1);
          uVar1 = (uint)(short)_DAT_8091d678;
          if ((*(uint *)(local_2c + (uVar1 >> 5) * 4 + 0x9c8) & 1 << (uVar1 & 0x1f)) != 0) {
            FUN_805f546c(uVar1,&local_50,4);
            if (local_50 == 0) {
              uVar6 = FUN_803fb0cc(2,2,0);
              if (uVar6 == 0xffffffff) {
LAB_801bec10:
                FUN_801bdb38(0x2c,*(undefined4 *)(_DAT_80968d3c + 4),0x8b);
                FUN_805f53c4(uVar6);
                return 0xffffffff;
              }
              local_4c = 1;
              iVar3 = FUN_803fb5d0(uVar6,0,7,&local_4c,4);
              if (iVar3 < 0) goto LAB_801bec10;
              FUN_80604a5c(&uStack_a28,0x10);
              FUN_80604a5c(local_2c,0x10);
              local_a27 = 2;
              local_a26 = 0x45;
              local_a24 = 0;
              iVar3 = FUN_803fb18c(uVar6,&uStack_a28,0x10);
              if (iVar3 == -1) goto LAB_801bec10;
            }
            else {
              FUN_805f53c4(uVar6);
              uVar6 = 0xffffffff;
            }
          }
        } while ((uVar6 == 0xffffffff) ||
                ((*(uint *)(local_2c + (uVar6 >> 5) * 4 + 0x9c8) & 1 << (uVar6 & 0x1f)) == 0));
        local_4c = FUN_803fb574(uVar6,&local_2f8,0);
        if (local_4c == -1) goto LAB_801bec10;
        iVar3 = FUN_803fd880(auStack_a18,&local_48,acStack_810,auStack_5d0);
      } while (iVar3 == -1);
      FUN_80405334(auStack_5d0);
      iVar3 = FUN_80321138(local_48,acStack_810,auStack_5d0,local_a34,local_a36);
    } while (iVar3 != 0);
    FUN_803f6a88(local_a34,auStack_3d0);
    local_44 = local_a34;
    local_40[0] = local_2c4;
    FUN_805e52d0(auStack_2b8,acStack_810);
    FUN_80405384(acStack_810);
    if (local_48 - 1U < 2) {
      if (local_48 != 2) {
        iVar3 = FUN_805e5520(acStack_810,s_crash_log_806a0db4,9);
        if ((((((iVar3 == 0) ||
               (iVar3 = FUN_805e5520(acStack_810,s_crash_data_806a0dc0,10), iVar3 == 0)) ||
              (iVar3 = thunk_FUN_805e5124(acStack_810,s_old_running_config_806a0d50), iVar3 == 0))
             || ((iVar3 = thunk_FUN_805e5124(acStack_810,s_old_config_806a0d64), iVar3 == 0 ||
                 (iVar3 = thunk_FUN_805e5124(acStack_810,s_running_config_806a0d70), iVar3 == 0))))
            || (iVar3 = thunk_FUN_805e5124(acStack_810,s_startup_config_806a0d80), iVar3 == 0)) ||
           (((iVar3 = thunk_FUN_805e5124(acStack_810,s_flash_806a0d90), iVar3 == 0 ||
             (iVar3 = thunk_FUN_805e5124(acStack_810,s__os_primary_806a0d98), iVar3 == 0)) ||
            ((iVar3 = thunk_FUN_805e5124(acStack_810,s__os_secondary_806a0da4), iVar3 == 0 ||
             (iVar3 = thunk_FUN_805e5124(acStack_810,s_event_log_806a0dcc), iVar3 == 0)))))) {
          if (((((((DAT_80837b40 != 1) && (iVar3 = FUN_802408b0(&local_44,local_40), iVar3 == 2)) ||
                 (iVar3 = thunk_FUN_805e5124(acStack_810,s_flash_806a0d90), iVar3 == 0)) ||
                ((iVar3 = thunk_FUN_805e5124(acStack_810,s__os_primary_806a0d98), iVar3 == 0 ||
                 (iVar3 = thunk_FUN_805e5124(acStack_810,s__os_secondary_806a0da4), iVar3 == 0))))
               || (iVar3 = FUN_805e5520(acStack_810,s_crash_log_806a0db4,9), iVar3 == 0)) ||
              ((iVar3 = FUN_805e5520(acStack_810,s_crash_data_806a0dc0,10), iVar3 == 0 ||
               (iVar3 = thunk_FUN_805e5124(acStack_810,s_event_log_806a0dcc), iVar3 == 0)))) &&
             (((((((iVar3 = FUN_805e5520(acStack_810,s_crash_log_806a0db4,9), iVar3 == 0 &&
                   (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_OCTET_80796908), iVar3 == 0)) ||
                  ((iVar3 = thunk_FUN_805e5124(acStack_810,s_old_running_config_806a0d50),
                   iVar3 == 0 &&
                   (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_NETASCII_80796910), iVar3 == 0)))) ||
                 ((iVar3 = thunk_FUN_805e5124(acStack_810,s_old_config_806a0d64), iVar3 == 0 &&
                  (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_NETASCII_8079691c), iVar3 == 0)))) ||
                ((((iVar3 = thunk_FUN_805e5124(acStack_810,s_running_config_806a0d70), iVar3 == 0 &&
                   (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_NETASCII_80796928), iVar3 == 0)) ||
                  ((iVar3 = thunk_FUN_805e5124(acStack_810,s_startup_config_806a0d80), iVar3 == 0 &&
                   (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_NETASCII_80796934), iVar3 == 0)))) ||
                 ((iVar3 = FUN_805e5520(acStack_810,s_crash_data_806a0dc0,10), iVar3 == 0 &&
                  (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_NETASCII_80796940), iVar3 == 0)))))) ||
               ((iVar3 = thunk_FUN_805e5124(acStack_810,s_flash_806a0d90), iVar3 == 0 &&
                (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_OCTET_8079694c), iVar3 == 0)))) ||
              ((((iVar3 = thunk_FUN_805e5124(acStack_810,s__os_primary_806a0d98), iVar3 == 0 &&
                 (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_OCTET_80796954), iVar3 == 0)) ||
                ((iVar3 = thunk_FUN_805e5124(acStack_810,s__os_secondary_806a0da4), iVar3 == 0 &&
                 (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_OCTET_8079695c), iVar3 == 0)))) ||
               (((iVar3 = thunk_FUN_805e5124(acStack_810,s_event_log_806a0dcc), iVar3 == 0 &&
                 (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_OCTET_80796964), iVar3 == 0)) ||
                (((iVar3 = FUN_805e5520(acStack_810,s_crash_log_806a0db4,9), iVar3 != 0 &&
                  (((iVar3 = thunk_FUN_805e5124(acStack_810,s_flash_806a0d90), iVar3 != 0 &&
                    (iVar3 = thunk_FUN_805e5124(acStack_810,s__os_primary_806a0d98), iVar3 != 0)) &&
                   (iVar3 = thunk_FUN_805e5124(acStack_810,s__os_secondary_806a0da4), iVar3 != 0))))
                 && (((iVar3 = thunk_FUN_805e5124(acStack_810,s_event_log_806a0dcc), iVar3 != 0 &&
                      (iVar3 = FUN_80174948(acStack_810), iVar3 != 0)) &&
                     (iVar3 = thunk_FUN_805e5124(auStack_5d0,s_NETASCII_8079696c), iVar3 == 0)))))))
               ))))) {
            *(int *)(_DAT_8091d61c + 0xc) = *(int *)(_DAT_8091d61c + 0xc) + 1;
            FUN_805f2cf0(0x80998840,*(undefined4 *)(_DAT_80968d18 + 4),auStack_3d0,acStack_810);
            FUN_801bdb38(0x2c,0x80998840,0x82);
            local_3b8 = 0;
            local_3b7 = 0;
            local_3b6 = 0;
            local_3b5 = 1;
            local_3ac = 0;
            local_3ab = 0;
            local_3aa = 0;
            local_3a9 = 1;
            local_3a4 = (undefined1)((ushort)local_a36 >> 8);
            local_3a3 = (undefined1)local_a36;
            local_3b4 = 0;
            local_3b3 = 0;
            local_3b2 = 0;
            local_3b1 = 2;
            local_3b0 = 0;
            local_3af = 0;
            local_3ae = 0;
            local_3ad = 0;
            local_3a0 = 0;
            local_39f = 0;
            local_39e = 0;
            local_39d = 1;
            local_3a8 = (undefined1)((uint)local_a34 >> 0x18);
            local_3a7 = (undefined1)((uint)local_a34 >> 0x10);
            local_3a6 = (undefined1)((uint)local_a34 >> 8);
            local_3a5 = (undefined1)local_a34;
            iVar3 = FUN_80621c94(DAT_80796820,0);
            if (iVar3 == -1) {
              FUN_801bec68(&uStack_a28,auStack_a38,auStack_5d0,0x18,1);
            }
            else {
              iVar3 = thunk_FUN_805e5124(acStack_810,s_flash_806a0d90);
              if (iVar3 == 0) {
                FUN_805e52d0(auStack_398,s_binary_80796978);
                FUN_805e52d0(auStack_344,acStack_810);
                pcVar5 = s__getos_80796980;
                goto LAB_801bebf8;
              }
              iVar3 = thunk_FUN_805e5124(acStack_810,s__os_primary_806a0d98);
              if (iVar3 == 0) {
                FUN_805e52d0(auStack_398,s_binary_80796988);
                FUN_805e52d0(auStack_344,auStack_2b8);
                FUN_805f2cf0(auStack_384,s__s_primary_80796990,s__getos_8079699c);
              }
              else {
                iVar3 = thunk_FUN_805e5124(acStack_810,s__os_secondary_806a0da4);
                if (iVar3 == 0) {
                  FUN_805e52d0(auStack_398,s_binary_807969a4);
                  FUN_805e52d0(auStack_344,auStack_2b8);
                  FUN_805f2cf0(auStack_384,s__s_secondary_807969ac,s__getos_807969bc);
                }
                else {
                  iVar3 = thunk_FUN_805e5124(acStack_810,s_old_running_config_806a0d50);
                  if (((iVar3 == 0) ||
                      (iVar3 = thunk_FUN_805e5124(acStack_810,s_old_config_806a0d64), iVar3 == 0))
                     || ((iVar3 = thunk_FUN_805e5124(acStack_810,s_running_config_806a0d70),
                         iVar3 == 0 ||
                         (iVar3 = thunk_FUN_805e5124(acStack_810,s_startup_config_806a0d80),
                         iVar3 == 0)))) {
                    FUN_805e52d0(auStack_398,s_ascii_807969c4);
                    FUN_805e52d0(auStack_344,acStack_810);
                    pcVar5 = s__flash_config_raw_txt_806a0e60;
                    iVar3 = FUN_805e97b4(s__flash_config_raw_txt_806a0e60,auStack_b8);
                    if ((iVar3 == -1) ||
                       (iVar3 = thunk_FUN_805e5124(acStack_810,s_startup_config_806a0d80),
                       iVar3 != 0)) {
                      pcVar5 = acStack_610;
                      iVar3 = FUN_800fb2ac(0,acStack_810,pcVar5,0,0);
                      if (iVar3 == 0) goto LAB_801bec00;
                    }
                    FUN_804087d0(auStack_384,pcVar5,0x40);
                  }
                  else {
                    iVar3 = FUN_805e5520(acStack_810,s_crash_log_806a0db4,9);
                    if (iVar3 == 0) {
                      FUN_805e52d0(auStack_398,s_binary_807969cc);
                      FUN_805e52d0(auStack_344,acStack_810);
                      iVar3 = thunk_FUN_805e5124(acStack_810,s_crash_log_806a0db4);
                      if (iVar3 != 0) goto LAB_801bec00;
                      pcVar5 = s__ramfs_crash_log_807969d4;
                    }
                    else {
                      iVar3 = FUN_805e5520(acStack_810,s_crash_data_806a0dc0,10);
                      if (iVar3 == 0) {
                        FUN_805e52d0(auStack_398,s_ascii_807969e8);
                        FUN_805e52d0(auStack_344,acStack_810);
                        iVar3 = thunk_FUN_805e5124(acStack_810,s_crash_data_806a0dc0);
                        if (iVar3 != 0) goto LAB_801bec00;
                        pcVar5 = s__ramfs_crash_dat_807969f0;
                      }
                      else {
                        iVar3 = thunk_FUN_805e5124(acStack_810,s_event_log_806a0dcc);
                        if (iVar3 == 0) {
                          FUN_805e52d0(auStack_398,s_binary_80796a04);
                          FUN_805e52d0(auStack_344,acStack_810);
                          pcVar5 = s__ramfs_event_log_80796a0c;
                        }
                        else {
                          FUN_805e52d0(auStack_398,s_ascii_80796a20);
                          FUN_805e52d0(auStack_344,acStack_810);
                          pcVar5 = acStack_810;
                        }
                      }
                    }
LAB_801bebf8:
                    FUN_805e52d0(auStack_384,pcVar5);
                  }
                }
              }
LAB_801bec00:
              FUN_801ba1fc(&local_3b8);
            }
            goto LAB_801be0c0;
          }
          *(int *)(_DAT_8091d61c + 0x18) = *(int *)(_DAT_8091d61c + 0x18) + 1;
          uVar4 = 2;
        }
        else {
          *(int *)(_DAT_8091d61c + 0x18) = *(int *)(_DAT_8091d61c + 0x18) + 1;
          uVar4 = 1;
        }
        FUN_801bec68(&uStack_a28,auStack_a38,auStack_5d0,uVar4,1);
        goto LAB_801be0c0;
      }
      FUN_801bec68(&uStack_a28,auStack_a38,auStack_5d0,2,1);
      goto LAB_801be0c0;
    }
    FUN_801bec68(&uStack_a28,auStack_a38,auStack_5d0,4,1);
  } while( true );
}


/* 0x801bec68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801bec68(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_380 [31];
  undefined1 local_361;
  undefined4 local_360;
  undefined1 auStack_35c [127];
  undefined1 local_2dd;
  undefined1 auStack_2dc [16];
  int local_2cc;
  undefined2 local_2c8;
  undefined1 auStack_240 [24];
  undefined1 auStack_228 [4];
  undefined1 auStack_224 [516];

  iVar1 = DAT_8083b790;
  iVar2 = FUN_803fb0cc(2,2,0);
  uVar3 = 0xffffffff;
  if (iVar2 != -1) {
    *(undefined2 *)(param_1 + 2) = 0;
    iVar4 = FUN_803fb18c(iVar2,param_1,0x10);
    if (iVar4 == -1) {
      FUN_805f53c4(iVar2);
      uVar3 = 0xffffffff;
    }
    else {
      FUN_805e5570(auStack_380,param_3,0x1f);
      local_361 = 0;
      local_360 = 1;
      FUN_803f6a88(*(undefined4 *)(param_2 + 4),auStack_240);
      FUN_805e5570(auStack_35c,auStack_240,0x80);
      local_2dd = 0;
      FUN_8061fd60(param_2,auStack_2dc,0x10);
      local_2c8 = *(undefined2 *)(param_2 + 2);
      local_2cc = iVar2;
      uVar3 = FUN_803fcfb4(auStack_228,param_4);
      while (iVar1 = iVar1 + -1, iVar1 != -1) {
        iVar4 = FUN_803fc940(auStack_380,auStack_228,uVar3,0,0,0,0);
        if (iVar4 != -1) {
          *(int *)(_DAT_8091d61c + 0x14) = *(int *)(_DAT_8091d61c + 0x14) + 1;
          FUN_805f2cf0(0x80998840,*(undefined4 *)(_DAT_80968d28 + 4),param_4,auStack_224);
          FUN_801bdb38(0x2c,0x80998840,0x86);
          break;
        }
        uVar5 = FUN_80003e5c();
        FUN_80614cc4(uVar5);
      }
      FUN_805f53c4(iVar2);
      uVar3 = 0;
    }
  }
  return uVar3;
}


/* 0x801bee34 */

int FUN_801bee34(void)

{
  int iVar1;

  iVar1 = FUN_805f5fac(0,0,FUN_801beef0,FUN_801bf048,FUN_801befb0,0,FUN_801bf07c);
  if (iVar1 < 0) {
    FUN_800edcbc(s_downld_c_80796a28,0x3dc,0x101,s_ASSERT0__failed_80796a34);
  }
  iVar1 = FUN_805f628c(0x809397c0,s__getos_80796a48,iVar1);
  if (iVar1 != 0) {
    FUN_800edcbc(s_downld_c_80796a50,0x3e3,0x101,s_ASSERT0__failed_80796a5c);
  }
  return iVar1;
}


/* 0x801beef0 */

int FUN_801beef0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  if (DAT_80796830 < 1) {
    DAT_80796830 = DAT_80796830 + 1;
    iVar2 = FUN_805f7610(0xc,1);
    FUN_802cdd74();
    iVar3 = FUN_805e5520(param_2,&DAT_80796a70,4);
    if (iVar3 == 0) {
      uVar4 = FUN_802ce118();
    }
    else {
      uVar4 = FUN_802ce0ec();
    }
    *(undefined4 *)(iVar2 + 4) = uVar4;
    FUN_801c5884(*(int *)(iVar2 + 4) + 0x104,iVar2 + 8,4);
  }
  else {
    puVar1 = (undefined4 *)FUN_805f2470();
    *puVar1 = 0x18;
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x801befb0 */

int FUN_801befb0(int *param_1,undefined4 param_2,int param_3)

{
  if (*param_1 == param_1[2]) {
    param_3 = 0;
  }
  else {
    if ((uint)param_1[2] < (uint)(*param_1 + param_3)) {
      param_3 = param_1[2] - *param_1;
    }
    FUN_801c5884(param_1[1] + *param_1,param_2,param_3);
    *param_1 = *param_1 + param_3;
  }
  return param_3;
}


/* 0x801bf048 */

undefined4 FUN_801bf048(void)

{
  FUN_805f84f8();
  DAT_80796830 = DAT_80796830 + -1;
  return 0;
}


/* 0x801bf07c */

undefined4 FUN_801bf07c(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if (param_2 == 7) {
    if (param_3 <= (int *)param_1[2]) {
      *param_1 = (int)param_3;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x1d;
  }
  else {
    if (param_2 < 8) {
      if (param_2 == 1) {
        *param_3 = param_1[2] - *param_1;
        return 0;
      }
    }
    else if (param_2 == 0x26) {
      if ((uint)param_1[2] < 0x760001) {
        param_3[5] = param_1[2];
        FUN_801c5884(param_1[1] + 0x108,param_3 + 7,4);
        param_3[7] = param_3[7] + -0x259e9d80;
        return 0;
      }
      param_3[5] = 0;
      iVar1 = FUN_80405e80(0);
      param_3[7] = iVar1;
      return 0;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar3 = 0x16;
  }
  *puVar2 = uVar3;
  return 0xffffffff;
}


/* 0x801bf1b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_801bf1b0(int param_1)

{
  int iVar1;

  _DAT_8091d688 = 1;
  iVar1 = thunk_FUN_805e5124(param_1 + 0x20,s_ascii_80796a80);
  DAT_8091d664 = 0x62;
  if (iVar1 == 0) {
    DAT_8091d664 = 0x74;
  }
  FUN_80258880((uint)*(byte *)(param_1 + 0x1f) |
               (uint)*(byte *)(param_1 + 0x1e) << 8 |
               (uint)*(byte *)(param_1 + 0x1d) << 0x10 | (uint)*(byte *)(param_1 + 0x1c) << 0x18);
  FUN_8025875c((uint)*(byte *)(param_1 + 0x1f) |
               (uint)*(byte *)(param_1 + 0x1e) << 8 |
               (uint)*(byte *)(param_1 + 0x1d) << 0x10 | (uint)*(byte *)(param_1 + 0x1c) << 0x18);
  _DAT_8091d66c = 0;
  iVar1 = FUN_80624370(0x809989d0);
  if (iVar1 == 0) {
    FUN_80258b30(param_1 + 0x74);
  }
  if (_DAT_8091d66c != 0) {
    iVar1 = _DAT_8091d66c;
  }
  FUN_80258200();
  FUN_802587f0((uint)*(byte *)(param_1 + 0x1f) |
               (uint)*(byte *)(param_1 + 0x1e) << 8 |
               (uint)*(byte *)(param_1 + 0x1d) << 0x10 | (uint)*(byte *)(param_1 + 0x1c) << 0x18,0);
  return iVar1;
}


/* 0x801bf2e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_801bf2e8(int param_1)

{
  int iVar1;
  int iVar2;

  _DAT_8091d630 = 1;
  iVar1 = thunk_FUN_805e5124(param_1 + 0x20,s_ascii_80796a88);
  DAT_8091d664 = 0x62;
  if (iVar1 == 0) {
    DAT_8091d664 = 0x74;
  }
  FUN_80258880((uint)*(byte *)(param_1 + 0x1f) |
               (uint)*(byte *)(param_1 + 0x1e) << 8 |
               (uint)*(byte *)(param_1 + 0x1d) << 0x10 | (uint)*(byte *)(param_1 + 0x1c) << 0x18);
  FUN_8025875c((uint)*(byte *)(param_1 + 0x1f) |
               (uint)*(byte *)(param_1 + 0x1e) << 8 |
               (uint)*(byte *)(param_1 + 0x1d) << 0x10 | (uint)*(byte *)(param_1 + 0x1c) << 0x18);
  _DAT_8091d66c = 0;
  iVar1 = FUN_80624370(0x809989d0);
  if (iVar1 == 0) {
    FUN_80259540(param_1 + 0x34);
  }
  iVar2 = FUN_805e5710(param_1 + 0x34,s__ramfs_temp_80796a90);
  if (iVar2 != 0) {
    FUN_805f51a4(param_1 + 0x34);
  }
  FUN_80258200();
  FUN_802587f0((uint)*(byte *)(param_1 + 0x1f) |
               (uint)*(byte *)(param_1 + 0x1e) << 8 |
               (uint)*(byte *)(param_1 + 0x1d) << 0x10 | (uint)*(byte *)(param_1 + 0x1c) << 0x18,0);
  return iVar1;
}


/* 0x801bf440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801bf440(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_90 [136];

  switch(_DAT_8091d66c) {
  case 0:
    uVar2 = 0;
    FUN_805f2cf0(auStack_90,*(undefined4 *)(_DAT_80968e38 + 4));
    FUN_805e52d0(&DAT_80998940,auStack_90);
    uVar1 = 0xca;
    break;
  case 1:
    uVar2 = 9;
    FUN_805f2cf0(auStack_90,*(undefined4 *)(_DAT_80968e6c + 4));
    FUN_805e52d0(&DAT_80998940,auStack_90);
    uVar1 = 0xd7;
    break;
  case 2:
    uVar2 = 10;
    FUN_805f2cf0(auStack_90,*(undefined4 *)(_DAT_80968e1c + 4));
    FUN_805e52d0(&DAT_80998940,auStack_90);
    uVar1 = 0xc3;
    break;
  default:
    uVar2 = 9;
    FUN_805f2cf0(auStack_90,*(undefined4 *)(_DAT_80968e68 + 4));
    FUN_805e52d0(&DAT_80998940,auStack_90);
    uVar1 = 0xd6;
    break;
  case 5:
    uVar2 = 9;
    FUN_805f2cf0(auStack_90,*(undefined4 *)(_DAT_80968e00 + 4));
    FUN_805e52d0(&DAT_80998940,auStack_90);
    uVar1 = 0xbc;
    break;
  case 6:
    uVar2 = 0xb;
    FUN_805f2cf0(auStack_90,*(undefined4 *)(_DAT_80968e5c + 4));
    FUN_805e52d0(&DAT_80998940,auStack_90);
    uVar1 = 0xd3;
    break;
  case 7:
    uVar2 = 0xb;
    FUN_805f2cf0(auStack_90,*(undefined4 *)(_DAT_80968e08 + 4));
    FUN_805e52d0(&DAT_80998940,auStack_90);
    uVar1 = 0xbe;
    break;
  case 8:
    uVar2 = 6;
    FUN_805f2cf0(auStack_90,*(undefined4 *)(_DAT_80968e4c + 4));
    FUN_805e52d0(&DAT_80998940,auStack_90);
    uVar1 = 0xcf;
    break;
  case 9:
    uVar2 = 7;
    FUN_805f2cf0(auStack_90,*(undefined4 *)(_DAT_80968e3c + 4));
    FUN_805e52d0(&DAT_80998940,auStack_90);
    uVar1 = 0xcb;
    break;
  case 0xc:
    uVar2 = 1;
    FUN_805f2cf0(auStack_90,*(undefined4 *)(_DAT_80968e10 + 4));
    FUN_805e52d0(&DAT_80998940,auStack_90);
    uVar1 = 0xc0;
  }
  FUN_800cfcf0(uVar1,auStack_90);
  _DAT_8091d66c = 0;
  FUN_80621a38(_DAT_8091d660);
  return uVar2;
}


/* 0x801bf690 */

void FUN_801bf690(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_18 [2];

  local_18[0] = 0;
  iVar1 = FUN_80135840(s_SYSTEM_80746760,s_AUTO_TFTPs__s_80747d2c,0,local_18);
  if (((iVar1 != 0) && (local_18[0] == 1)) && (iVar1 = FUN_800e8e34(), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0x38) = 0x370001;
    FUN_800ecd04(iVar1,1);
    uVar2 = FUN_800f2fb0(0x8e);
    FUN_800efb20(s_ATftpCtrl_80796aa4,FUN_801bf928,uVar2);
    uVar2 = FUN_800effe8(s_ATftpCtrl_80796ab0);
    iVar3 = FUN_800f0888(uVar2);
    if (iVar3 != 0) {
      FUN_800f067c(uVar2,iVar1,0xffffffff);
    }
  }
  return;
}


/* 0x801bf764 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_801bf764(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  switch(param_2) {
  case 0:
    FUN_8015dc88(0,s_Rebooting_the_System_80796abc);
    iVar1 = FUN_80621c94(_DAT_8091d69c,0x4b0);
    if (iVar1 != 0) {
      FUN_800edcbc(s_auto_tftp_c_80796ad4,0x69,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800ee758();
  default:
    goto switchD_801bf78c_caseD_1;
  case 2:
    uVar4 = *(undefined4 *)(_DAT_80968d78 + 4);
    uVar2 = 0x9a;
    break;
  case 3:
    uVar4 = *(undefined4 *)(_DAT_80968d70 + 4);
    uVar2 = 0x98;
    break;
  case 4:
    uVar4 = *(undefined4 *)(_DAT_80968d74 + 4);
    uVar2 = 0x99;
    break;
  case 5:
    uVar4 = *(undefined4 *)(_DAT_80968d80 + 4);
    uVar2 = 0x9c;
    break;
  case 7:
  case 10:
    iVar1 = FUN_800e8e34();
    if (iVar1 == 0) {
      return 0;
    }
    if (5 < DAT_80796aa0) goto switchD_801bf78c_caseD_1;
    *(undefined4 *)(iVar1 + 0x38) = 0x370001;
    FUN_800ecd04(iVar1,1);
    uVar2 = FUN_800effe8(s_ATftpCtrl_80796ae0);
    iVar3 = FUN_800f0888(uVar2);
    if (iVar3 != 0) {
      FUN_800f067c(uVar2,iVar1,0xffffffff);
      return 0;
    }
    goto LAB_801bf8c0;
  case 0xd:
    goto switchD_801bf78c_caseD_d;
  }
  FUN_800cfcf0(uVar2,uVar4);
switchD_801bf78c_caseD_1:
  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
LAB_801bf8c0:
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x370002;
    FUN_800ecd04(iVar1,1);
    uVar2 = FUN_800effe8(s_ATftpCtrl_80796aec);
    iVar3 = FUN_800f0888(uVar2);
    if (iVar3 != 0) {
      FUN_800f067c(uVar2,iVar1,0xffffffff);
    }
switchD_801bf78c_caseD_d:
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x801bf928 */

undefined4 FUN_801bf928(int param_1)

{
  undefined2 uVar8;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
  char cVar12;
  undefined1 local_100;
  undefined1 local_ff;
  undefined1 local_fe;
  undefined1 local_fd;
  undefined1 local_fc;
  undefined1 local_fb;
  undefined1 local_fa;
  undefined1 local_f9;
  undefined1 local_f8;
  undefined1 local_f7;
  undefined1 local_f6;
  undefined1 local_f5;
  undefined1 local_f4;
  undefined1 local_f3;
  undefined1 local_f2;
  undefined1 local_f1;
  undefined1 local_f0;
  undefined1 local_ef;
  undefined1 local_ee;
  undefined1 local_ed;
  undefined1 local_ec;
  undefined1 local_eb;
  undefined1 local_e8;
  undefined1 local_e7;
  undefined1 local_e6;
  undefined1 local_e5;
  undefined1 auStack_e0 [20];
  undefined1 auStack_cc [64];
  undefined1 auStack_8c [64];
  undefined1 local_4c;
  undefined1 local_4b;
  undefined1 local_4a;
  undefined1 local_49;
  int local_40;
  int local_3c;
  int local_38;
  int local_34 [2];
  undefined4 local_2c;

  while (DAT_806dffcc == 0) {
    FUN_800ee3b8(4);
  }
  while( true ) {
    uVar8 = FUN_800acb00();
    iVar1 = FUN_800ac454(uVar8);
    if (iVar1 != 0) break;
    FUN_800ee3b8(5);
  }
  iVar1 = FUN_802cdd74();
  if ((*(ushort *)(iVar1 + 0x2e) & 2) != 0) {
    FUN_800e8ac4(param_1);
    FUN_806134cc(0);
  }
  if (*(int *)(param_1 + 0x38) != 0x370001) {
    if (*(int *)(param_1 + 0x38) == 0x370002) {
      DAT_80796aa0 = 0;
      FUN_800e8ac4(param_1);
      FUN_806134cc(0);
      return 0;
    }
    goto LAB_801bfe04;
  }
  DAT_80796aa0 = DAT_80796aa0 + 1;
  if (DAT_80796aa0 < 2) {
    uVar9 = 15000;
    if (DAT_807a21b0 == 1) goto LAB_801bfa44;
  }
  else {
    uVar9 = 90000;
LAB_801bfa44:
    FUN_800ee3fc(uVar9);
  }
  cVar12 = '\x05';
  uVar9 = FUN_800effe8(s_LinkTest_80796af8);
  uVar2 = FUN_801361a0(s_SYSTEM_80746760,s_ADDR__s_80747c88,0);
  FUN_805f3c44(uVar2,s__ld__ld__ld__ld_80796b04,&local_40,&local_3c,&local_38,local_34);
  local_2c = 0x882d0003;
  iVar1 = local_40 * 0x1000000 + local_3c * 0x10000 + local_38 * 0x100 + local_34[0];
  do {
    iVar3 = FUN_800e8e34();
    if (iVar3 == 0) {
      DAT_80796aa0 = 0;
      FUN_806134cc(0);
    }
    *(undefined4 *)(iVar3 + 0x38) = 0x882d0002;
    FUN_800ecd04(iVar3,4);
    puVar4 = (undefined1 *)FUN_800ecd24(iVar3,0,1);
    *puVar4 = 1;
    piVar5 = (int *)FUN_800ecd24(iVar3,1,4);
    *piVar5 = iVar1;
    puVar6 = (undefined4 *)FUN_800ecd24(iVar3,2,4);
    *puVar6 = 1;
    puVar6 = (undefined4 *)FUN_800ecd24(iVar3,3,4);
    *puVar6 = 5;
    iVar7 = FUN_800f067c(uVar9,iVar3,0xffffffff);
    piVar5 = (int *)FUN_800ece90(iVar7,0);
    iVar3 = *piVar5;
    if (iVar3 != 0) {
      FUN_800e8ac4(iVar7);
      break;
    }
    puVar6 = (undefined4 *)FUN_800ece90(iVar7,1);
    uVar2 = *puVar6;
    cVar10 = '\x02';
    do {
      *(undefined4 *)(iVar7 + 0x38) = local_2c;
      FUN_800ecd04(iVar7,1);
      puVar6 = (undefined4 *)FUN_800ecd24(iVar7,0,4);
      *puVar6 = uVar2;
      iVar3 = FUN_800f067c(uVar9,iVar7,0xffffffff);
      piVar5 = (int *)FUN_800ece90(iVar3,0);
      iVar11 = *piVar5;
      if (iVar11 != 0) break;
      FUN_800ee3fc(0xfa);
      cVar10 = cVar10 + -1;
      iVar7 = iVar3;
    } while (cVar10 != '\0');
    *(undefined4 *)(iVar7 + 0x38) = 0x2d0006;
    FUN_800ecd04(iVar7,1);
    puVar6 = (undefined4 *)FUN_800ecd24(iVar7,0,4);
    *puVar6 = uVar2;
    FUN_800f067c(uVar9,iVar7,0xffffffff);
    if (iVar11 != 0) goto LAB_801bfcb8;
    FUN_800ee3fc(5000);
    cVar12 = cVar12 + -1;
    iVar3 = 0;
  } while (cVar12 != '\0');
  if (iVar3 == 0) {
    DAT_80796aa0 = 0;
    FUN_800e8ac4(param_1);
    FUN_806134cc(0);
  }
LAB_801bfcb8:
  iVar3 = FUN_80621c94(DAT_80796824,0);
  if (iVar3 == -1) {
    DAT_80796aa0 = 0;
    FUN_800e8ac4(param_1);
    FUN_806134cc(0);
  }
  local_100 = 0;
  local_ff = 0;
  local_fe = 0;
  local_fd = 1;
  local_fc = 0;
  local_fb = 0;
  local_fa = 0;
  local_f9 = 1;
  uVar9 = FUN_801361a0(s_SYSTEM_80746760,s_RFILEs___s__80747d20,0);
  FUN_805e52d0(auStack_cc,uVar9);
  FUN_805e52d0(auStack_e0,s_binary_80796b14);
  FUN_805e52d0(auStack_8c,s__ramfs_os_pri_80796b1c);
  local_4c = 0;
  local_4b = 0;
  local_4a = 0;
  local_49 = 0;
  local_ec = 0;
  local_eb = 0x45;
  local_f0 = (undefined1)((uint)iVar1 >> 0x18);
  local_ef = (undefined1)((uint)iVar1 >> 0x10);
  local_ee = (undefined1)((uint)iVar1 >> 8);
  local_ed = (undefined1)iVar1;
  local_f4 = 0;
  local_f3 = 0;
  local_f2 = 0;
  local_f1 = 1;
  local_f8 = 0x80;
  local_f7 = 0x1b;
  local_f6 = 0xf7;
  local_f5 = 100;
  local_e8 = 0;
  local_e7 = 0;
  local_e6 = 0;
  local_e5 = 0;
  FUN_801ba1fc(&local_100);
LAB_801bfe04:
  FUN_800e8ac4(param_1);
  return 0;
}


/* 0x801bfe50 */

undefined4 FUN_801bfe50(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_10 [2];

  if (param_1 == 0) {
    iVar1 = FUN_802ce0ec();
  }
  else {
    if (param_1 != 1) {
      return 0x10;
    }
    iVar1 = FUN_802ce118();
  }
  FUN_801c5884(iVar1 + 0x100,local_10,4);
  uVar2 = 0x14;
  if (local_10[0] == 0x5f4f5377) {
    local_10[0] = 0;
    FUN_801c5930(iVar1 + 0x100,local_10,4);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x801bfee0 */

undefined4 FUN_801bfee0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint local_30;
  uint local_2c [3];

  local_30 = 0;
  local_2c[0] = 0;
  if (param_1 == 0) {
    iVar1 = FUN_801c00d4(1);
    if (iVar1 == 0) {
      return 0x16;
    }
    iVar1 = FUN_802ce0ec();
    iVar2 = FUN_802ce118();
  }
  else {
    iVar1 = FUN_801c00d4(0);
    if (iVar1 == 0) {
      return 0x15;
    }
    iVar1 = FUN_802ce118();
    iVar2 = FUN_802ce0ec();
  }
  iVar3 = FUN_801c00d4(param_1);
  if (iVar3 != 0) {
    FUN_801c5884(iVar1 + 0x104,&local_30,4);
  }
  FUN_801c5884(iVar2 + 0x104,local_2c,4);
  uVar6 = local_30;
  if (local_30 < local_2c[0]) {
    uVar6 = local_2c[0];
  }
  uVar7 = (uVar6 >> 0x11) + (uint)((uVar6 & 0x1ffff) != 0);
  uVar6 = 0;
  if (uVar7 != 0) {
    iVar3 = iVar1;
    do {
      iVar4 = FUN_801c5770(iVar3,1);
      if (iVar4 != 1) {
        return 4;
      }
      uVar6 = uVar6 + 1;
      FUN_801b9808();
      iVar3 = iVar3 + 0x20000;
    } while (uVar6 < uVar7);
  }
  uVar5 = FUN_805f84d4(0x20000);
  uVar6 = 0;
  while( true ) {
    iVar3 = FUN_801c5884(iVar2,uVar5,0x20000);
    if (iVar3 != 1) {
      FUN_805f84f8(uVar5);
      if (param_1 == 0) {
        return 9;
      }
      return 10;
    }
    FUN_801b9808();
    iVar3 = FUN_801c5930(iVar1,uVar5,0x20000);
    if (iVar3 != 1) break;
    uVar6 = uVar6 + 0x20000;
    FUN_801b9808();
    iVar2 = iVar2 + 0x20000;
    iVar1 = iVar1 + 0x20000;
    if (local_2c[0] <= uVar6) {
      FUN_805f84f8(uVar5);
      return 0;
    }
  }
  FUN_805f84f8(uVar5);
  if (param_1 == 0) {
    return 0xd;
  }
  return 0xe;
}

