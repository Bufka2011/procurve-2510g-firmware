/* Ghidra pseudocode, grouped by entry address. */

/* 0x80090100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80090100(int *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [40];
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [16];
  undefined4 local_28 [2];

  uVar1 = FUN_8004a224();
  if (((param_1 == (int *)0x0) || (*param_1 != 2)) || (param_1[3] == 0)) {
    pcVar6 = s_ssh_dss_sign__no_DSA_key_806dde70;
  }
  else {
    FUN_8004a3c8(auStack_98,uVar1);
    FUN_8004a4b8(auStack_98,param_4,param_5);
    FUN_8004a4e0(auStack_98,auStack_88,local_28);
    puVar2 = (undefined4 *)FUN_800497a0(auStack_88,local_28[0],param_1[3]);
    FUN_805e5050(auStack_88,100,0x24);
    if (puVar2 != (undefined4 *)0x0) {
      iVar3 = FUN_800362ec(*puVar2);
      iVar5 = iVar3 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar3 + 0xe;
      }
      uVar8 = iVar5 >> 3;
      iVar3 = FUN_800362ec(puVar2[1]);
      iVar5 = iVar3 + 7;
      if (iVar5 < 0) {
        iVar5 = iVar3 + 0xe;
      }
      uVar7 = iVar5 >> 3;
      if (0x14 < uVar8 || 0x14 < uVar7) {
        FUN_80087de8(s_bad_sig_size__u__u_806ddea8,uVar8,uVar7);
        FUN_8009c304(puVar2);
        return 0xffffffff;
      }
      FUN_805e5050(auStack_60,0,0x28);
      FUN_80036d20(*puVar2,(int)auStack_60 - (uVar8 - 0x14));
      FUN_80036d20(puVar2[1],(int)auStack_60 - (uVar7 - 0x28));
      FUN_8009c304(puVar2);
      if ((*(uint *)(_DAT_8091d3bc + 0xc) & 1) == 0) {
        FUN_8007ea40(auStack_38);
        FUN_8007e994(auStack_38,s_ssh_dss_806ddebc);
        FUN_8007e940(auStack_38,auStack_60,0x28);
        uVar1 = FUN_8007ec70(auStack_38);
        if (param_3 != (undefined4 *)0x0) {
          *param_3 = uVar1;
        }
        if (param_2 != (undefined4 *)0x0) {
          uVar4 = FUN_800922d0(uVar1);
          *param_2 = uVar4;
          uVar4 = FUN_8007edd8(auStack_38);
          FUN_805e4eb0(*param_2,uVar4,uVar1);
        }
        FUN_8007ea84(auStack_38);
        return 0;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0x28;
      }
      if (param_2 == (undefined4 *)0x0) {
        return 0;
      }
      uVar1 = FUN_800922d0(0x28);
      *param_2 = uVar1;
      FUN_805e4eb0(*param_2,auStack_60,0x28);
      return 0;
    }
    pcVar6 = s_ssh_dss_sign__sign_failed_806dde8c;
  }
  FUN_80087de8(pcVar6);
  return 0xffffffff;
}


/* 0x80090378 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80090378(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [16];
  int local_28;
  undefined4 local_24;

  uVar1 = FUN_8004a224();
  if (((param_1 == (int *)0x0) || (*param_1 != 2)) || (param_1[3] == 0)) {
    FUN_80087de8(s_ssh_dss_verify__no_DSA_key_806ddec4);
    return -1;
  }
  if ((*(uint *)(_DAT_8091d3bc + 0xc) & 1) == 0) {
    FUN_8007ea40(auStack_38);
    FUN_8007eae4(auStack_38,param_2,param_3);
    param_2 = FUN_8007e8b0(auStack_38,0);
    iVar3 = thunk_FUN_805e5124(s_ssh_dss_806ddee0,param_2);
    if (iVar3 == 0) {
      FUN_800923c8(param_2);
      param_2 = FUN_8007e8b0(auStack_38,&local_28);
      iVar3 = FUN_8007ec70(auStack_38);
      FUN_8007ea84(auStack_38);
      if (iVar3 == 0) goto LAB_800904c8;
      FUN_80087de8(s_ssh_dss_verify__remaining_bytes_i_806ddf10,iVar3);
    }
    else {
      FUN_80087de8(s_ssh_dss_verify__cannot_handle_ty_806ddee8,param_2);
      FUN_8007ea84(auStack_38);
    }
    FUN_800923c8(param_2);
    iVar3 = -1;
  }
  else {
    local_28 = param_3;
LAB_800904c8:
    if (local_28 != 0x28) {
      FUN_80083ee0(s_bad_sigbloblen__u____SIGBLOB_LEN_806ddf40);
    }
    piVar2 = (int *)FUN_8009c2c8();
    if (piVar2 == (int *)0x0) {
      FUN_80083ee0(s_ssh_dss_verify__DSA_SIG_new_fail_806ddf64);
    }
    iVar3 = FUN_80036490();
    *piVar2 = iVar3;
    if (*piVar2 == 0) {
      FUN_80083ee0(s_ssh_dss_verify__BN_new_failed_806ddf88);
    }
    iVar3 = FUN_80036490();
    piVar2[1] = iVar3;
    if (piVar2[1] == 0) {
      FUN_80083ee0(s_ssh_dss_verify__BN_new_failed_806ddfa8);
    }
    FUN_80036b50(param_2,0x14,*piVar2);
    FUN_80036b50(param_2 + 0x14,0x14,piVar2[1]);
    if ((*(uint *)(_DAT_8091d3bc + 0xc) & 1) == 0) {
      FUN_805e5050(param_2,0,local_28);
      FUN_800923c8(param_2);
    }
    FUN_8004a3c8(auStack_70,uVar1);
    FUN_8004a4b8(auStack_70,param_4,param_5);
    FUN_8004a4e0(auStack_70,auStack_60,&local_24);
    iVar3 = FUN_80049860(auStack_60,local_24,piVar2,param_1[3]);
    FUN_805e5050(auStack_60,100,0x24);
    FUN_8009c304(piVar2);
    if (iVar3 == 1) {
      pcVar4 = s_correct_806ddffc;
    }
    else {
      pcVar4 = s_error_806ddff4;
      if (iVar3 == 0) {
        pcVar4 = s_incorrect_806ddfe8;
      }
    }
    FUN_80087ea8(s_ssh_dss_verify__signature__s_806ddfc8,pcVar4);
  }
  return iVar3;
}


/* 0x80090680 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80090680(int *param_1,undefined4 *param_2,uint *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 auStack_70 [16];
  undefined1 auStack_60 [40];
  undefined1 auStack_38 [16];
  undefined4 local_28;
  uint local_24;

  if (((param_1 == (int *)0x0) || (*param_1 != 1)) || (param_1[2] == 0)) {
    FUN_80087de8(s_ssh_rsa_sign__no_RSA_key_806de050);
    return 0xffffffff;
  }
  uVar5 = 0x40;
  if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x2000) != 0) {
    uVar5 = 4;
  }
  uVar1 = FUN_80057ce4(uVar5);
  iVar2 = FUN_8004aa18(uVar1);
  if (iVar2 == 0) {
    FUN_80087de8(s_ssh_rsa_sign__EVP_get_digestbyni_806de06c,uVar5);
    return 0xffffffff;
  }
  FUN_8004a3c8(auStack_70,iVar2);
  FUN_8004a4b8(auStack_70,param_4,param_5);
  FUN_8004a4e0(auStack_70,auStack_60,&local_28);
  uVar3 = FUN_800603f4(param_1[2]);
  iVar2 = FUN_800922d0(uVar3);
  iVar4 = FUN_80061440(uVar5,auStack_60,local_28,iVar2,&local_24,param_1[2]);
  FUN_805e5050(auStack_60,100,0x24);
  if (iVar4 == 1) {
    if (local_24 < uVar3) {
      iVar4 = uVar3 - local_24;
      FUN_80087ea8(s_slen__u_>_len__u_806de0bc,uVar3);
      FUN_805e4ee0(iVar2 + iVar4,iVar2,local_24);
      FUN_805e5050(iVar2,0,iVar4);
    }
    else if (uVar3 < local_24) {
      FUN_80087de8(s_ssh_rsa_sign__slen__u_slen2__u_806de0d0,uVar3);
      goto LAB_8009080c;
    }
    FUN_8007ea40(auStack_38);
    FUN_8007e994(auStack_38,s_ssh_rsa_806de0f0);
    FUN_8007e940(auStack_38,iVar2,uVar3);
    local_24 = FUN_8007ec70(auStack_38);
    if (param_3 != (uint *)0x0) {
      *param_3 = local_24;
    }
    if (param_2 != (undefined4 *)0x0) {
      uVar5 = FUN_800922d0(local_24);
      *param_2 = uVar5;
      uVar5 = FUN_8007edd8(auStack_38);
      FUN_805e4eb0(*param_2,uVar5,local_24);
    }
    FUN_8007ea84(auStack_38);
    FUN_805e5050(iVar2,0x73,uVar3);
    FUN_800923c8(iVar2);
    uVar5 = 0;
  }
  else {
    FUN_80087de8(s_ssh_rsa_sign__RSA_sign_failed____806de098,&DAT_806c58b0);
LAB_8009080c:
    FUN_800923c8(iVar2);
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


/* 0x80090910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80090910(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined *puVar7;
  undefined1 auStack_68 [16];
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [40];
  uint local_20;
  undefined4 local_1c;

  if (((param_1 == (int *)0x0) || (*param_1 != 1)) || (param_1[2] == 0)) {
    FUN_80087de8(s_ssh_rsa_verify__no_RSA_key_806de0f8);
    return -1;
  }
  iVar1 = FUN_800362ec(*(undefined4 *)(param_1[2] + 0x10));
  if (iVar1 < 0x300) {
    uVar2 = FUN_800362ec(*(undefined4 *)(param_1[2] + 0x10));
    FUN_80087de8(s_ssh_rsa_verify__RSA_modulus_too_s_806de114,uVar2,0x300);
    return -1;
  }
  FUN_8007ea40(auStack_68);
  FUN_8007eae4(auStack_68,param_2,param_3);
  iVar1 = FUN_8007e8b0(auStack_68,0);
  iVar3 = thunk_FUN_805e5124(s_ssh_rsa_806de150,iVar1);
  if (iVar3 == 0) {
    FUN_800923c8(iVar1);
    iVar1 = FUN_8007e8b0(auStack_68,&local_20);
    iVar3 = FUN_8007ec70(auStack_68);
    FUN_8007ea84(auStack_68);
    if (iVar3 == 0) {
      uVar4 = FUN_800603f4(param_1[2],0);
      if (uVar4 < local_20) {
        FUN_80087de8(s_ssh_rsa_verify__len__u_>_modlen___806de1b0,local_20,uVar4);
        goto LAB_80090b34;
      }
      if (local_20 < uVar4) {
        iVar3 = uVar4 - local_20;
        FUN_80087ea8(s_ssh_rsa_verify__add_padding__mod_806de1d4,uVar4);
        iVar1 = FUN_8009233c(iVar1,uVar4);
        FUN_805e4ee0(iVar1 + iVar3,iVar1,local_20);
        FUN_805e5050(iVar1,0,iVar3);
        local_20 = uVar4;
      }
      iVar3 = 0x40;
      if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x2000) != 0) {
        iVar3 = 4;
      }
      uVar2 = FUN_80057ce4(iVar3);
      iVar5 = FUN_8004aa18(uVar2);
      if (iVar5 != 0) {
        FUN_8004a3c8(auStack_58,iVar5);
        FUN_8004a4b8(auStack_58,param_4,param_5);
        FUN_8004a4e0(auStack_58,auStack_48,&local_1c);
        iVar3 = FUN_80090c14(iVar3,auStack_48,local_1c,iVar1,local_20,param_1[2]);
        FUN_805e5050(auStack_48,100,0x24);
        FUN_805e5050(iVar1,0x73,local_20);
        FUN_800923c8(iVar1);
        puVar7 = &DAT_806de25c;
        if (iVar3 == 0) {
          puVar7 = &DAT_806de258;
        }
        FUN_80087ea8(s_ssh_rsa_verify__signature__scorr_806de234,puVar7);
        return iVar3;
      }
      pcVar6 = s_ssh_rsa_verify__EVP_get_digestby_806de204;
    }
    else {
      pcVar6 = s_ssh_rsa_verify__remaining_bytes_i_806de180;
    }
    FUN_80087de8(pcVar6,iVar3);
  }
  else {
    FUN_80087de8(s_ssh_rsa_verify__cannot_handle_ty_806de158,iVar1);
    FUN_8007ea84(auStack_68);
  }
LAB_80090b34:
  FUN_800923c8(iVar1);
  return -1;
}


/* 0x80090c14 */

undefined4
FUN_80090c14(int param_1,undefined4 param_2,int param_3,undefined4 param_4,uint param_5,
            undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 uVar7;

  iVar5 = 0;
  uVar7 = 0;
  if (param_1 == 4) {
    puVar6 = (undefined *)0x8064e628;
    iVar4 = 0x12;
    iVar3 = 0x10;
  }
  else {
    iVar4 = 0xf;
    if (param_1 != 0x40) goto LAB_80090d88;
    puVar6 = &DAT_8064e618;
    iVar3 = 0x14;
  }
  if (param_3 == iVar3) {
    uVar1 = FUN_800603f4(param_6);
    if (param_5 == 0 || uVar1 < param_5) {
      FUN_80087de8(s_bad_siglen_806de26c);
    }
    else {
      iVar5 = FUN_800922d0();
      iVar2 = FUN_800604b8(param_5,param_4,iVar5,param_6,1);
      if (iVar2 == iVar3 + iVar4) {
        iVar2 = FUN_805e4e60(iVar5,puVar6,iVar4);
        if (iVar2 == 0) {
          iVar3 = FUN_805e4e60(iVar5 + iVar4,param_2,iVar3);
          if (iVar3 == 0) {
            uVar7 = 1;
          }
          else {
            FUN_80087de8(s_hash_mismatch_806de2cc);
          }
        }
        else {
          FUN_80087de8(s_oid_mismatch_806de2bc);
        }
      }
      else {
        FUN_80087de8(s_bad_decrypted_len___d_____d____d_806de298,iVar2,iVar3,iVar4);
      }
    }
  }
  else {
    FUN_80087de8(s_bad_hashlen_806de260);
  }
LAB_80090d88:
  if (iVar5 != 0) {
    FUN_800923c8(iVar5);
  }
  return uVar7;
}


/* 0x80090dd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80090dd0(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint uVar3;
  uint uVar4;

  puVar2 = &DAT_806de4a4;
  uVar4 = 0;
  if (*(int *)(_DAT_8091d3bc + 0x10914) != 0) {
    puVar2 = &DAT_806de49c;
  }
  FUN_80087e68(s_Generating__s_d_bit_RSA_key__806de47c,puVar2,_DAT_80961598);
  if (*(int *)(_DAT_8091d3bc + 0x10914) != 0) {
    FUN_80086590(*(undefined4 *)(_DAT_8091d3bc + 0x10914));
  }
  uVar3 = 0;
  uVar1 = FUN_80087608(0,_DAT_80961598);
  *(undefined4 *)(_DAT_8091d3bc + 0x10914) = uVar1;
  FUN_80087e68(s_RSA_key_generation_complete__806de4a8);
  do {
    if ((uVar3 & 3) == 0) {
      uVar4 = FUN_80407550();
    }
    *(char *)(_DAT_8091d3bc + uVar3 + 0x1092c) = (char)uVar4;
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 >> 8;
  } while ((int)uVar3 < 0x20);
  FUN_804075b0();
  return;
}


/* 0x80090ef8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80090ef8(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  char *pcVar6;
  uint uVar7;
  char local_220 [255];
  undefined1 local_121;
  undefined1 auStack_120 [256];
  int local_20;
  int local_1c;

  if ((_DAT_809615d8 & 5) == 5) {
    uVar5 = 1;
    uVar2 = 99;
  }
  else {
    uVar2 = 0;
    if ((_DAT_809615d8 & 4) == 0) {
      uVar5 = 1;
      uVar2 = 5;
    }
    else {
      uVar5 = 2;
    }
  }
  FUN_80408034(local_220,0x100,s_SSH__d__d___100s_806de4c8,uVar5,uVar2,s_OpenSSH_3_7_1p2_806dfb90);
  uVar2 = FUN_8009240c(local_220);
  *(undefined4 *)(_DAT_8091d3bc + 0x10904) = uVar2;
  uVar2 = FUN_805e5490(*(undefined4 *)(_DAT_8091d3bc + 0x10904));
  iVar3 = FUN_8007b880(FUN_805f5488,param_2,*(undefined4 *)(_DAT_8091d3bc + 0x10904),uVar2);
  iVar4 = FUN_805e5490(*(undefined4 *)(_DAT_8091d3bc + 0x10904));
  if (iVar3 != iVar4) {
    uVar2 = FUN_8007f064(local_220);
    FUN_80087e28(s_Could_not_write_ident_string_to___806de4dc,uVar2);
    FUN_800880c8();
  }
  FUN_805e5050(local_220,0,0x100);
  uVar7 = 0;
  pcVar6 = local_220;
  do {
    iVar3 = FUN_8007b880(FUN_805f546c,param_1,pcVar6,1);
    if (iVar3 != 1) {
      uVar2 = FUN_8007f064();
      FUN_80087e28(s_Did_not_receive_identification_s_806de500,uVar2);
      FUN_800880c8();
    }
    if (*pcVar6 == '\r') {
      *pcVar6 = '\0';
      if ((uVar7 == 0xc) &&
         (iVar3 = FUN_805e5520(local_220,s_SSH_1_5_W1_0_806de530,0xc), iVar3 == 0)) break;
    }
    else if (*pcVar6 == '\n') {
      *pcVar6 = '\0';
      break;
    }
    uVar7 = uVar7 + 1;
    pcVar6 = pcVar6 + 1;
  } while (uVar7 < 0xff);
  local_121 = 0;
  uVar2 = FUN_8009240c(local_220);
  *(undefined4 *)(_DAT_8091d3bc + 0x10900) = uVar2;
  iVar3 = FUN_805f3c44(*(undefined4 *)(_DAT_8091d3bc + 0x10900),s_SSH__d__d_______806de540,&local_20
                       ,&local_1c,auStack_120);
  if (iVar3 != 3) {
    uVar2 = FUN_805e5490(s_Protocol_mismatch__806de554);
    FUN_8007b880(FUN_805f5488,param_2,s_Protocol_mismatch__806de554,uVar2);
    FUN_805f53c4(param_1);
    FUN_805f53c4(param_2);
    uVar2 = FUN_8007f064();
    FUN_80087e28(s_Bad_protocol_version_identificat_806de568,
                 *(undefined4 *)(_DAT_8091d3bc + 0x10900),uVar2);
    FUN_800880c8();
  }
  FUN_80087ea8(s_Client_protocol_version__d__d__c_806de5a0,local_20,local_1c,auStack_120);
  FUN_80082b50(auStack_120);
  if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x400000) != 0) {
    uVar2 = FUN_8007f064();
    FUN_80087e28(s_probed_from__s_with__s__Don_t_pa_806de5e0,uVar2,
                 *(undefined4 *)(_DAT_8091d3bc + 0x10900));
    FUN_800880c8();
  }
  if ((*(uint *)(_DAT_8091d3bc + 0xc) & 0x800) != 0) {
    uVar2 = FUN_8007f064();
    FUN_80087e28(s_scanned_from__s_with__s__Don_t_p_806de608,uVar2,
                 *(undefined4 *)(_DAT_8091d3bc + 0x10900));
    FUN_800880c8();
  }
  bVar1 = false;
  if (local_20 == 1) {
    if (local_1c != 99) {
      if ((_DAT_809615d8 & 1) == 0) {
        bVar1 = true;
      }
      else if (local_1c < 3) {
        FUN_8008bae8(s_Your_ssh_version_is_too_old_and_i_806de630);
      }
      else if (local_1c == 3) {
        FUN_80082b18();
      }
      goto LAB_8009132c;
    }
    if ((_DAT_809615d8 & 4) == 0) {
      bVar1 = true;
      goto LAB_8009132c;
    }
  }
  else {
    if (local_20 != 2) {
      bVar1 = true;
      goto LAB_8009132c;
    }
    if ((_DAT_809615d8 & 4) == 0) {
      bVar1 = true;
      goto LAB_8009132c;
    }
  }
  FUN_80082ae0();
LAB_8009132c:
  FUN_80088830(*(undefined4 *)(_DAT_8091d3bc + 0x10904));
  FUN_80087ea8(s_Local_version_string___200s_806de68c,*(undefined4 *)(_DAT_8091d3bc + 0x10904));
  if (bVar1) {
    uVar2 = FUN_805e5490(s_Protocol_major_versions_differ__806de6a8);
    FUN_8007b880(FUN_805f5488,param_2,s_Protocol_major_versions_differ__806de6a8,uVar2);
    FUN_805f53c4(param_1);
    FUN_805f53c4(param_2);
    uVar2 = FUN_8007f064();
    FUN_80087e28(s_Protocol_major_versions_differ_f_806de6cc,uVar2,
                 *(undefined4 *)(_DAT_8091d3bc + 0x10904),*(undefined4 *)(_DAT_8091d3bc + 0x10900));
    FUN_800880c8();
  }
  return;
}


/* 0x80091410 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_80091410(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  if (0 < _DAT_80961590) {
    iVar3 = _DAT_8091d3bc;
    do {
      piVar1 = *(int **)(iVar3 + 0x1091c);
      if ((piVar1 != (int *)0x0) && (*piVar1 == param_1)) {
        return piVar1;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 4;
    } while (iVar2 < _DAT_80961590);
  }
  return (int *)0x0;
}


/* 0x80091478 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80091478(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = 0;
  if (0 < _DAT_80961590) {
    iVar2 = _DAT_8091d3bc;
    do {
      if (param_1 == *(int *)(iVar2 + 0x1091c)) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 4;
    } while (iVar1 < _DAT_80961590);
  }
  return -1;
}


/* 0x800914d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800914d4(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;

  iVar1 = FUN_80036e34(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8) + 0x10),
                       *(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8) + 0x10));
  if (iVar1 < 1) {
    iVar1 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8) + 0x10));
    iVar2 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8) + 0x10));
    if (iVar1 < iVar2 + 0x80) {
      uVar3 = FUN_8007f064();
      uVar4 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8) + 0x10));
      uVar5 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8) + 0x10));
      FUN_80083ee0(s_do_connection___s__host_key__d_<_806de754,uVar3,uVar4,uVar5,0x80);
    }
    uVar7 = FUN_8008c38c(param_1,param_1,*(undefined4 *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8));
    uVar7 = uVar7 >> 0x1f;
    uVar6 = FUN_8008c38c(param_1,param_1,*(undefined4 *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8));
    uVar6 = uVar6 >> 0x1f;
  }
  else {
    iVar1 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8) + 0x10));
    iVar2 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8) + 0x10));
    if (iVar1 < iVar2 + 0x80) {
      uVar3 = FUN_8007f064();
      uVar4 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8) + 0x10));
      uVar5 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8) + 0x10));
      FUN_80083ee0(s_do_connection___s__server_key__d_806de708,uVar3,uVar4,uVar5,0x80);
    }
    iVar1 = FUN_8008c38c(param_1,param_1,*(undefined4 *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8));
    uVar7 = (uint)(iVar1 < 1);
    iVar1 = FUN_8008c38c(param_1,param_1,*(undefined4 *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8));
    uVar6 = (uint)(iVar1 < 1);
  }
  return uVar7 + uVar6;
}


/* 0x80091784 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80091784(void)

{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  byte local_b0 [16];
  byte local_a0 [16];
  byte local_90 [8];
  undefined1 auStack_88 [96];

  uVar9 = 0;
  uVar12 = 0;
  pbVar10 = local_90;
  do {
    if ((uVar12 & 3) == 0) {
      uVar9 = FUN_80407550();
    }
    *pbVar10 = (byte)uVar9;
    uVar9 = uVar9 >> 8;
    uVar12 = uVar12 + 1;
    pbVar10 = pbVar10 + 1;
  } while ((int)uVar12 < 8);
  FUN_80089dec(2);
  pbVar10 = local_90;
  do {
    bVar1 = *pbVar10;
    pbVar10 = pbVar10 + 1;
    FUN_80089e74(bVar1);
  } while ((int)pbVar10 < (int)auStack_88);
  uVar4 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8) + 0x10));
  FUN_80089ea8(uVar4);
  FUN_80089f68(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8) + 0x14));
  FUN_80089f68(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8) + 0x10));
  uVar4 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8) + 0x10));
  FUN_80089ea8(uVar4);
  FUN_80089f68(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8) + 0x14));
  FUN_80089f68(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8) + 0x10));
  FUN_80089ea8(2);
  uVar4 = FUN_80081f04(0);
  FUN_80089ea8(uVar4);
  uVar9 = (uint)(_DAT_809615f4 != 0) << 2;
  if (_DAT_80961610 != 0) {
    uVar9 = uVar9 | 8;
  }
  FUN_80089ea8(uVar9);
  FUN_8008ab30();
  FUN_8008bcc8();
  uVar4 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8) + 0x10));
  uVar5 = FUN_800362ec(*(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8) + 0x10));
  FUN_80087ea8(s_Sent__d_bit_server_key_and__d_bi_806de7a0,uVar4,uVar5);
  FUN_8008ae64(3);
  uVar9 = FUN_8008b8c8();
  uVar12 = FUN_80081f04(0);
  if ((uVar12 & 1 << (uVar9 & 0x1f)) == 0) {
    FUN_8008bae8(s_Warning__client_selects_unsuppor_806de7cc);
  }
  pbVar10 = local_90;
  do {
    bVar1 = *pbVar10;
    uVar12 = FUN_8008b8c8();
    pbVar10 = pbVar10 + 1;
    if (bVar1 != uVar12) {
      FUN_8008bae8(s_IP_Spoofing_check_bytes_do_not_m_806de7f8);
    }
  } while ((int)pbVar10 < (int)auStack_88);
  uVar4 = FUN_800820f8(uVar9);
  FUN_80087ea8(s_Encryption_type____200s_806de820,uVar4);
  iVar6 = FUN_80036490();
  if (iVar6 == 0) {
    FUN_80083ee0(s_do_ssh1_kex__BN_new_failed_806de838);
  }
  FUN_8008b924(iVar6);
  uVar4 = FUN_8008b8fc();
  FUN_80089cec(uVar4);
  iVar7 = FUN_8008b9d0();
  if (0 < iVar7) {
    FUN_80087e28(s_Packet_integrity_error___d_bytes_806de854,iVar7,s_sshd_c_806de88c,0x6ae);
    FUN_8008bae8(s_Packet_integrity_error__806de894);
  }
  iVar7 = FUN_800914d4(iVar6);
  if (iVar7 == 0) {
    FUN_80037110(iVar6,0x100);
    iVar7 = FUN_800362ec(iVar6);
    iVar8 = iVar7 + 7;
    if (iVar8 < 0) {
      iVar8 = iVar7 + 0xe;
    }
    uVar12 = iVar8 >> 3;
    if (uVar12 < 0x21) {
      FUN_805e5050(local_b0,0,0x20);
      pbVar10 = local_b0;
      FUN_80036d20(iVar6,(int)pbVar10 - (uVar12 - 0x20));
      iVar7 = 0;
      FUN_80089090(_DAT_8091d3bc + 0x1094c,local_90,
                   *(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10918) + 8) + 0x10),
                   *(undefined4 *)(*(int *)(*(int *)(_DAT_8091d3bc + 0x10914) + 8) + 0x10));
      do {
        iVar8 = _DAT_8091d3bc + iVar7;
        iVar7 = iVar7 + 1;
        *pbVar10 = *pbVar10 ^ *(byte *)(iVar8 + 0x1094c);
        pbVar10 = pbVar10 + 1;
        bVar3 = false;
      } while (iVar7 < 0x10);
    }
    else {
      bVar3 = true;
      uVar4 = FUN_8007f064();
      FUN_80087de8(s_do_connection__bad_session_key_l_806de8ac,uVar4,uVar12,0x20);
    }
    if (!bVar3) goto LAB_80091cf8;
  }
  iVar7 = FUN_800362ec(iVar6);
  iVar8 = iVar7 + 7;
  if (iVar8 < 0) {
    iVar8 = iVar7 + 0xe;
  }
  iVar8 = iVar8 >> 3;
  uVar4 = FUN_800922d0(iVar8);
  FUN_80087e28(s_do_connection__generating_a_fake_806de908);
  FUN_80036d20(iVar6,uVar4);
  FUN_80055270(auStack_88);
  FUN_80054b50(auStack_88,uVar4,iVar8);
  iVar7 = 0;
  FUN_80054b50(auStack_88,_DAT_8091d3bc + 0x1092c,0x20);
  FUN_8005502c(local_b0,auStack_88);
  FUN_80055270(auStack_88);
  FUN_80054b50(auStack_88,local_b0,0x10);
  FUN_80054b50(auStack_88,uVar4,iVar8);
  FUN_80054b50(auStack_88,_DAT_8091d3bc + 0x1092c,0x20);
  pbVar11 = local_a0;
  FUN_8005502c(pbVar11,auStack_88);
  FUN_805e5050(uVar4,0,iVar8);
  FUN_800923c8(uVar4);
  pbVar10 = local_b0;
  do {
    bVar1 = *pbVar10;
    bVar2 = *pbVar11;
    pbVar11 = pbVar11 + 1;
    pbVar10 = pbVar10 + 1;
    iVar8 = _DAT_8091d3bc + iVar7;
    iVar7 = iVar7 + 1;
    *(byte *)(iVar8 + 0x1094c) = bVar1 ^ bVar2;
  } while (iVar7 < 0x10);
LAB_80091cf8:
  FUN_80036344(iVar6);
  FUN_80089d14(local_b0,0x20,uVar9);
  FUN_805e5050(local_b0,0,0x20);
  FUN_80087ea8(s_Received_session_key__encryption_806de938);
  FUN_80089dec(0xe);
  FUN_8008ab30();
  FUN_8008bcc8();
  return;
}


/* 0x80091d78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80091d78(void)

{
  undefined4 *puVar1;

  if (_DAT_809615d0 != (undefined *)0x0) {
    PTR_s_des_3des_cbc_806de32c = _DAT_809615d0;
    PTR_s_des_3des_cbc_806de328 = _DAT_809615d0;
  }
  PTR_s_des_3des_cbc_806de328 = (undefined *)FUN_80082c20(PTR_s_des_3des_cbc_806de328);
  PTR_s_des_3des_cbc_806de32c = (undefined *)FUN_80082c20(PTR_s_des_3des_cbc_806de32c);
  if (_DAT_809615d4 != (undefined *)0x0) {
    PTR_s_hmac_md5_hmac_sha1_hmac_ripemd16_806de334 = _DAT_809615d4;
    PTR_s_hmac_md5_hmac_sha1_hmac_ripemd16_806de330 = _DAT_809615d4;
  }
  if (_DAT_80961628 == 0) {
    PTR_DAT_806de33c = &DAT_806de964;
    PTR_DAT_806de338 = &DAT_806de964;
  }
  puVar1 = (undefined4 *)FUN_80084a20(&PTR_s_diffie_hellman_group_exchange_sh_806de320);
  puVar1[0x18] = FUN_80085800;
  puVar1[0x19] = FUN_80085d30;
  puVar1[5] = 1;
  puVar1[0x13] = *(undefined4 *)(_DAT_8091d3bc + 0x10900);
  puVar1[0x14] = *(undefined4 *)(_DAT_8091d3bc + 0x10904);
  puVar1[0x16] = FUN_80091410;
  puVar1[0x17] = FUN_80091478;
  *(undefined4 **)(_DAT_8091d3bc + 0x10908) = puVar1;
  FUN_80083dfc(0,puVar1 + 0x11,puVar1);
  *(undefined4 *)(_DAT_8091d3bc + 0x1095c) = *puVar1;
  *(undefined4 *)(_DAT_8091d3bc + 0x10960) = puVar1[1];
  FUN_80087ea8(s_KEX_done_806de96c);
  return;
}


/* 0x80091ef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80091ef0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;

  iVar4 = 0;
  if (*(int *)(_DAT_8091d3bc + 8) != 0) {
    iVar1 = FUN_8008b8fc();
    *param_2 = iVar1;
    FUN_80087f28(s_tty_parse_modes__SSH2_n_bytes__d_806de9c4,*param_2);
    if (*param_2 == 0) {
      return;
    }
  }
  do {
    while( true ) {
      iVar5 = iVar4 + 1;
      iVar1 = FUN_8008b8c8();
      if (iVar1 != 0x81) break;
LAB_80091ff0:
      iVar4 = iVar4 + 5;
      FUN_8008b8fc();
    }
    if (iVar1 < 0x82) {
      iVar2 = 0x80;
      if (iVar1 == 0) goto LAB_80092010;
    }
    else {
      iVar2 = 0xc1;
      if (iVar1 == 0xc0) goto LAB_80091ff0;
    }
    if (iVar1 == iVar2) goto LAB_80091ff0;
    FUN_80087ea8(s_Ignoring_unsupported_tty_mode_op_806de9e8,iVar1,iVar1);
    if (*(int *)(_DAT_8091d3bc + 8) != 0) {
      if (iVar1 - 1U < 0x9f) goto LAB_80091ff0;
      pcVar3 = s_parse_tty_modes__unknown_opcode___806dea3c;
      goto LAB_80092008;
    }
    if (0x7e < iVar1 - 1U) {
      if (iVar1 - 0x80U < 0x20) goto LAB_80091ff0;
      pcVar3 = s_parse_tty_modes__unknown_opcode___806dea18;
LAB_80092008:
      FUN_80087e28(pcVar3,iVar1);
LAB_80092010:
      if (*param_2 != iVar5) {
        *param_2 = iVar5;
        FUN_80087e28(s_parse_tty_modes__n_bytes_ptr____n_806dea60,*param_2,iVar5);
      }
      return;
    }
    iVar4 = iVar4 + 2;
    FUN_8008b8c8();
  } while( true );
}


/* 0x80092050 */

void FUN_80092050(void)

{
  FUN_80406f70();
  return;
}


/* 0x80092070 */

undefined4 FUN_80092070(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 uVar2;
  char *pcVar3;

  pcVar1 = (char *)FUN_8009240c();
  if ((*pcVar1 == ' ') || (pcVar3 = pcVar1, *pcVar1 == '\t')) {
    pcVar3 = pcVar1 + 1;
    while( true ) {
      for (; *pcVar3 == ' '; pcVar3 = pcVar3 + 1) {
      }
      if (*pcVar3 != '\t') break;
      pcVar3 = pcVar3 + 1;
    }
  }
  if ((*pcVar3 != '\0') && (*pcVar3 != ' ')) {
    while (*pcVar3 != '\t') {
      pcVar3 = pcVar3 + 1;
      if ((*pcVar3 == '\0') || (*pcVar3 == ' ')) break;
    }
  }
  *pcVar3 = '\0';
  uVar2 = FUN_80407274(pcVar1,param_2,param_3);
  FUN_800923c8(pcVar1);
  return uVar2;
}


/* 0x80092160 */

void FUN_80092160(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;

  puVar1 = (undefined1 *)FUN_800922d0(param_3 << 1);
  iVar2 = FUN_80092050(param_2,param_3,puVar1,param_3 << 1);
  iVar3 = 0;
  if (0 < iVar2) {
    puVar4 = puVar1;
    do {
      FUN_805e09d0(param_1,&DAT_806dead4,*puVar4);
      if ((iVar3 / 0x46) * 0x46 == iVar3 + -0x45) {
        FUN_805e09d0(param_1,&DAT_806dead8);
      }
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < iVar2);
  }
  if ((iVar3 / 0x46) * 0x46 != iVar3 + -0x45) {
    FUN_805e09d0(param_1,&DAT_806deadc);
  }
  FUN_800923c8(puVar1);
  return;
}


/* 0x800922d0 */

int FUN_800922d0(int param_1)

{
  int iVar1;

  if (param_1 == 0) {
    FUN_80083ee0(s_xmalloc__zero_size_806deb24);
  }
  iVar1 = FUN_8009bb80(param_1,0);
  if (iVar1 == 0) {
    FUN_80083ee0(s_xmalloc__out_of_memory__allocati_806deb38,param_1);
  }
  return iVar1;
}


/* 0x8009233c */

int FUN_8009233c(int param_1,int param_2)

{
  int iVar1;

  if (param_2 == 0) {
    FUN_80083ee0(s_xrealloc__zero_size_806deb68);
  }
  if (param_1 == 0) {
    iVar1 = FUN_8009bb80(param_2,0);
  }
  else {
    iVar1 = FUN_8009bcc8(param_1,0,param_2);
  }
  if (iVar1 == 0) {
    FUN_80083ee0(s_xrealloc__out_of_memory__new_siz_806deb7c,param_2);
  }
  return iVar1;
}


/* 0x800923c8 */

void FUN_800923c8(int param_1)

{
  if (param_1 == 0) {
    FUN_80083ee0(s_xfree__NULL_pointer_given_as_arg_806debac);
  }
  FUN_8009be80(param_1,0);
  return;
}


/* 0x8009240c */

undefined4 FUN_8009240c(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805e5490();
  uVar2 = FUN_800922d0(iVar1 + 1);
  FUN_804087d0(uVar2,param_1,iVar1 + 1);
  return uVar2;
}


/* 0x80092470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80092470(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  int local_34;

  FUN_80408410(auStack_38);
  bVar2 = false;
  bVar1 = false;
switchD_800924fc_caseD_65:
switchD_800924fc_default:
  iVar3 = FUN_8040845c(param_1,param_2,s_dfl_prtvBCc_i_P_q1246S_o_F__806debe0,auStack_38);
  if (iVar3 == -1) {
    param_2 = param_2 + local_34 * 4;
    if (bVar1) {
      FUN_80093ad0(param_3);
      FUN_800926a8(param_1 - local_34,param_2,param_3,param_4);
    }
    else {
      if (!bVar2) {
        return false;
      }
      FUN_80092fb8(param_1 - local_34,param_2,param_3,param_4);
    }
    return *(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4) != 0;
  }
  switch(iVar3) {
  case 100:
    *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d0) = 1;
    goto switchD_800924fc_default;
  case 0x65:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6e:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x73:
  case 0x75:
  case 0x76:
    goto switchD_800924fc_caseD_65;
  case 0x66:
    bVar1 = true;
    break;
  case 0x72:
    *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111cc) = 1;
    goto switchD_800924fc_default;
  case 0x74:
    bVar2 = true;
    break;
  default:
    goto switchD_800924fc_default;
  }
  *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c8) = 1;
  goto switchD_800924fc_default;
}


/* 0x800926a8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800926a8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  char *pcVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_898 [8];
  ushort local_890;
  int local_884;
  undefined1 auStack_850 [2052];
  int local_4c;
  undefined4 local_44;
  undefined1 *local_3c;

  iVar12 = -1;
  iVar13 = 0;
  if (0 < param_1) {
    local_3c = auStack_850;
    local_4c = param_1;
    local_44 = param_3;
    do {
      iVar11 = *param_2;
      iVar1 = FUN_805e5490(iVar11);
      if (1 < iVar1) {
        puVar8 = (undefined1 *)(iVar1 + iVar11);
        do {
          pcVar9 = puVar8 + -1;
          puVar8 = puVar8 + -1;
          if (*pcVar9 != '/') break;
          *puVar8 = 0;
        } while (iVar11 + 2 <= (int)puVar8);
      }
      iVar1 = FUN_805e50d0(iVar11,10);
      if (iVar1 == 0) {
        FUN_800ee3fc(0xfa);
        iVar12 = FUN_805f5214(iVar11,0,0);
        if (iVar12 < 0) {
LAB_800927d4:
          puVar2 = (undefined4 *)FUN_805f2470();
          uVar3 = FUN_805e537c(*puVar2);
          FUN_80093c84(param_4,s__s___s_806dec28,iVar11,uVar3);
          goto LAB_80092970;
        }
        *(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4) = iVar12;
        iVar1 = FUN_805e9794(iVar12,auStack_898);
        if (iVar1 < 0) goto LAB_800927d4;
        if ((local_890 & 0xf000) == 0x4000) {
          if (*(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111cc) != 0) {
            FUN_80092b98(iVar11,auStack_898,local_44,param_4);
            goto LAB_80092970;
          }
LAB_8009288c:
          pcVar9 = s__s__not_a_regular_file_806dec30;
          goto LAB_80092894;
        }
        if ((local_890 & 0xf000) != 0x8000) goto LAB_8009288c;
        iVar4 = FUN_805e5680(iVar11,0x2f);
        iVar1 = iVar4 + 1;
        if (iVar4 == 0) {
          iVar1 = iVar11;
        }
        FUN_80408034(local_3c,0x800,s_C_04o__ld__s_806dec48,local_890 & 0xdff,local_884,iVar1);
        uVar3 = FUN_805e5490(local_3c);
        FUN_8007b880(FUN_805f5488,param_4,local_3c,uVar3);
        iVar1 = FUN_80093ad0(local_44);
        if (iVar1 < 0) goto LAB_80092970;
        piVar5 = (int *)FUN_80093f14(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111e8,iVar12,0x800);
        iVar1 = 0;
        if (piVar5 == (int *)0x0) goto LAB_80092970;
        iVar4 = 0;
        if (0 < local_884) {
          do {
            iVar10 = *piVar5;
            if (local_884 < iVar1 + iVar10) {
              iVar10 = local_884 - iVar1;
            }
            if (iVar4 == 0) {
              iVar6 = FUN_8007b880(FUN_805f546c,iVar12,piVar5[1],iVar10);
              if ((iVar6 != iVar10) && (iVar4 = 5, iVar6 < 0)) {
                piVar7 = (int *)FUN_805f2470();
                iVar4 = *piVar7;
              }
              if (iVar4 != 0) goto LAB_80092a24;
              iVar6 = FUN_8007b880(FUN_805f5488,param_4,piVar5[1],iVar10);
              if ((iVar6 != iVar10) && (iVar4 = 5, iVar6 < 0)) {
                piVar7 = (int *)FUN_805f2470();
                iVar4 = *piVar7;
              }
              FUN_800ee3fc(0x1e);
            }
            else {
LAB_80092a24:
              FUN_8007b880(FUN_805f5488,param_4,piVar5[1],iVar10);
            }
            iVar1 = iVar1 + *piVar5;
          } while (iVar1 < local_884);
        }
        iVar1 = FUN_805f53c4(iVar12);
        if ((iVar1 < 0) && (iVar4 == 0)) {
          piVar5 = (int *)FUN_805f2470();
          iVar4 = *piVar5;
        }
        *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4) = 0xffffffff;
        if (iVar4 == 0) {
          FUN_8007b880(FUN_805f5488,param_4,&DAT_806dec58,1);
        }
        else {
          uVar3 = FUN_805e537c(iVar4,param_4);
          FUN_80093c84(param_4,s__s___s_806dec5c,iVar11,uVar3);
        }
        FUN_80093ad0(local_44);
      }
      else {
        pcVar9 = s__s__skipping__filename_contains_a_806debfc;
LAB_80092894:
        FUN_80093c84(param_4,pcVar9,iVar11);
LAB_80092970:
        FUN_805f53c4(iVar12);
        *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4) = 0xffffffff;
      }
      iVar13 = iVar13 + 1;
      param_2 = param_2 + 1;
    } while (iVar13 < local_4c);
  }
  return;
}


/* 0x80092b98 */

void FUN_80092b98(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_478 [1104];
  undefined1 *local_28 [2];

  iVar1 = FUN_805e9670();
  if (iVar1 == 0) {
    puVar2 = (undefined4 *)FUN_805f2470();
    uVar3 = FUN_805e537c(*puVar2);
    FUN_80093c84(param_4,s__s___s_806dec64,param_1,uVar3);
  }
  else {
    iVar4 = FUN_805e5680(param_1,0x2f);
    iVar5 = iVar4 + 1;
    if (iVar4 == 0) {
      iVar5 = param_1;
    }
    FUN_80408034(auStack_478,0x44c,s_D_04o__d___1024s_806dec6c,*(ushort *)(param_2 + 8) & 0xdff,0,
                 iVar5);
    uVar3 = FUN_805e5490(auStack_478);
    FUN_8007b880(FUN_805f5488,param_4,auStack_478,uVar3);
    iVar5 = FUN_80093ad0(param_3);
    if (iVar5 < 0) {
      FUN_805e9748(iVar1);
    }
    else {
      while (iVar5 = FUN_805e9704(iVar1), iVar5 != 0) {
        iVar4 = thunk_FUN_805e5124(iVar5,&DAT_806dec80);
        if ((iVar4 != 0) && (iVar4 = thunk_FUN_805e5124(iVar5,&DAT_806dec84), iVar4 != 0)) {
          iVar4 = FUN_805e5490(param_1);
          iVar6 = FUN_805e5490(iVar5);
          if ((uint)(iVar4 + iVar6 + 1) < 1099) {
            FUN_80408034(auStack_478,0x44c,s__s__s_806deca0,param_1,iVar5);
            local_28[0] = auStack_478;
            FUN_800926a8(1,local_28,param_3,param_4);
          }
          else {
            FUN_80093c84(param_4,s__s__s__name_too_long_806dec88,param_1,iVar5);
          }
        }
      }
      FUN_805e9748(iVar1);
      FUN_8007b880(FUN_805f5488,param_4,&DAT_806deca8,2);
      FUN_80093ad0(param_3);
    }
  }
  return;
}


/* 0x80092da0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80092da0(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint local_20 [2];

  uVar5 = 0xffffffff;
  uVar1 = FUN_8007ec70(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d8);
  iVar4 = 0;
  if (uVar1 < param_3) {
    do {
      iVar2 = FUN_805f54a4(param_1,1,local_20);
      if ((iVar2 == 0) && (0 < (int)local_20[0])) {
        uVar3 = FUN_800922d0();
        uVar5 = FUN_805f546c(param_1,uVar3,local_20[0]);
        if (uVar5 != local_20[0]) {
          FUN_800923c8(uVar3);
          FUN_80083ee0(s_scp__read_failed_806decac);
        }
        uVar5 = local_20[0];
        if (param_3 <= local_20[0]) {
          uVar5 = param_3;
        }
        FUN_8007eae4(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d8,uVar3);
        FUN_80087f28(s_scp_read__buffered__d_806decc0,local_20[0]);
        FUN_800923c8(uVar3);
        break;
      }
      FUN_800ee3fc(0xfa);
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x28);
    param_3 = uVar5;
    if (0x27 < iVar4) {
      return 0xffffffff;
    }
  }
  FUN_8007ec80(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d8,param_2,param_3);
  FUN_80087f28(s_scp_read__consumed__d_806decd8,param_3);
  return param_3;
}


/* 0x80092fb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80092fb8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  byte *pbVar12;
  char *pcVar13;
  char *pcVar14;
  undefined *puVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  undefined1 auStack_8c8 [8];
  ushort local_8c0;
  byte local_880;
  byte local_87f [4];
  byte abStack_87b [2042];
  byte bStack_81;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  byte local_70 [4];
  byte *local_6c;
  int local_68 [3];
  undefined4 local_5c;
  undefined4 local_54;
  int local_4c;
  undefined4 local_44;
  int local_3c;
  byte *local_34;

  local_44 = 0;
  local_4c = 0;
  local_5c = param_3;
  local_54 = param_4;
  if (param_1 == 1) {
    local_3c = *param_2;
    if (*(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d0) != 0) {
      FUN_80093e88(local_3c,param_4);
    }
    FUN_8007b880(FUN_805f5488,local_54,&DAT_806ded04,1);
    iVar4 = FUN_805e97b4(local_3c,auStack_8c8);
    if ((iVar4 == 0) && ((local_8c0 & 0xf000) == 0x4000)) {
      local_4c = 1;
    }
    bVar3 = true;
    local_34 = &local_880;
    while( true ) {
      local_6c = local_34;
      iVar4 = FUN_8007b880(FUN_80092da0,local_5c,local_34,1);
      if (iVar4 < 1) break;
      pbVar12 = local_6c + 1;
      if (*local_6c == 10) {
        pcVar14 = s_unexpected_<newline>_806ded08;
        local_6c = local_6c + 1;
LAB_80093a88:
        pcVar13 = s_protocol_error___s_806dee34;
LAB_80093a94:
        FUN_80093c84(local_54,pcVar13,pcVar14);
        return;
      }
      do {
        local_6c = pbVar12;
        iVar4 = FUN_8007b880(FUN_80092da0,local_5c,local_70,1);
        if (iVar4 != 1) {
          pcVar14 = s_lost_connection_806ded20;
          goto LAB_80093a88;
        }
        *local_6c = local_70[0];
        pbVar12 = local_6c + 1;
      } while ((pbVar12 < &bStack_81) && (local_70[0] != 10));
      pbVar1 = local_6c + 1;
      local_6c = pbVar12;
      *pbVar1 = 0;
      if (local_880 - 1 < 2) {
        if (*(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c8) == 0) {
          uVar5 = FUN_805e5490(local_87f);
          FUN_8007b880(FUN_805f5488,2,local_87f,uVar5);
        }
        if (local_880 == 2) {
          return;
        }
        iVar4 = _DAT_8091d3bc + _DAT_8091d3c8 * 0x730;
        *(int *)(iVar4 + 0x111c4) = *(int *)(iVar4 + 0x111c4) + 1;
        bVar3 = false;
      }
      else {
        if (local_880 == 0x45) {
          FUN_8007b880(FUN_805f5488,local_54,&DAT_806ded30,1);
          return;
        }
        if (local_70[0] == 10) {
          local_6c[-1] = 0;
        }
        local_6c = local_34;
        if (local_880 == 0x54) {
          local_6c = local_87f;
          local_78 = FUN_805e4980(local_6c,&local_6c,10);
          if (local_6c != (byte *)0x0) {
            pbVar12 = local_6c + 1;
            bVar2 = *local_6c;
            local_6c = pbVar12;
            if (bVar2 == 0x20) {
              local_74 = FUN_805e4980(pbVar12,&local_6c,10);
              if (local_6c != (byte *)0x0) {
                pbVar12 = local_6c + 1;
                bVar2 = *local_6c;
                local_6c = pbVar12;
                if (bVar2 == 0x20) {
                  local_80 = FUN_805e4980(pbVar12,&local_6c,10);
                  if (local_6c != (byte *)0x0) {
                    pbVar12 = local_6c + 1;
                    bVar2 = *local_6c;
                    local_6c = pbVar12;
                    if (bVar2 == 0x20) {
                      local_7c = FUN_805e4980(pbVar12,&local_6c,10);
                      if ((local_6c != (byte *)0x0) &&
                         (pbVar12 = local_6c + 1, bVar2 = *local_6c, local_6c = pbVar12, bVar2 == 0)
                         ) {
                        puVar15 = &DAT_806ded9c;
                        goto LAB_80093a78;
                      }
                      pcVar14 = s_atime_usec_not_delimited_806ded80;
                      goto LAB_80093a88;
                    }
                  }
                  pcVar14 = s_atime_sec_not_delimited_806ded68;
                  goto LAB_80093a88;
                }
              }
              pcVar14 = s_mtime_usec_not_delimited_806ded4c;
              goto LAB_80093a88;
            }
          }
          pcVar14 = s_mtime_sec_not_delimited_806ded34;
          goto LAB_80093a88;
        }
        if ((local_880 != 0x43) && (local_880 != 0x44)) {
          if (bVar3) {
            pcVar13 = &DAT_806deda0;
            pcVar14 = (char *)local_34;
            goto LAB_80093a94;
          }
          pcVar14 = s_expected_control_record_806deda4;
          goto LAB_80093a88;
        }
        uVar17 = 0;
        pbVar12 = local_34;
        while (pbVar12 = pbVar12 + 1, pbVar12 < abStack_87b) {
          if ((*pbVar12 < 0x30) || (0x37 < *pbVar12)) {
            pcVar14 = s_bad_mode_806dedbc;
            local_6c = pbVar12;
            goto LAB_80093a88;
          }
          uVar17 = uVar17 << 3 | *pbVar12 - 0x30;
        }
        local_6c = pbVar12 + 1;
        if (*pbVar12 != 0x20) {
          pcVar14 = s_mode_not_delimited_806dedc8;
          goto LAB_80093a88;
        }
        iVar4 = 0;
        bVar2 = PTR_PTR_80916aa0[pbVar12[1]];
        pbVar12 = local_6c;
        while ((bVar2 & 4) != 0) {
          iVar4 = (uint)*pbVar12 + iVar4 * 10 + -0x30;
          bVar2 = PTR_PTR_80916aa0[pbVar12[1]];
          pbVar12 = pbVar12 + 1;
        }
        local_6c = pbVar12 + 1;
        if (*pbVar12 != 0x20) {
          pcVar14 = s_size_not_delimited_806deddc;
          goto LAB_80093a88;
        }
        if (local_4c == 0) {
          iVar6 = local_3c;
        }
        else {
          iVar6 = FUN_805e5490(local_3c);
          iVar7 = FUN_805e5490(local_6c);
          uVar16 = iVar6 + iVar7 + 0xfa;
          if (_DAT_809243b4 < uVar16) {
            if (_DAT_809243b0 != 0) {
              FUN_800923c8();
            }
            _DAT_809243b0 = FUN_800922d0(uVar16);
            _DAT_809243b4 = uVar16;
          }
          iVar6 = thunk_FUN_805e5124(local_3c,&DAT_806dedf0);
          puVar15 = &DAT_806dedf8;
          if (iVar6 != 0) {
            puVar15 = &DAT_806dedf4;
          }
          FUN_80408034(_DAT_809243b0,uVar16,s__s_s_s_806dedfc,local_3c,puVar15,local_6c);
          iVar6 = _DAT_809243b0;
        }
        iVar7 = FUN_805e97b4(iVar6,auStack_8c8);
        if (local_880 == 0x44) {
          if ((iVar7 == 0) && ((local_8c0 & 0xf000) != 0x4000)) {
            puVar8 = (undefined4 *)FUN_805f2470();
            *puVar8 = 0x14;
LAB_800936e4:
            puVar8 = (undefined4 *)FUN_805f2470();
            uVar5 = FUN_805e537c(*puVar8);
            pcVar14 = s__s___s_806dee04;
LAB_80093a54:
            FUN_80093c84(local_54,pcVar14,iVar6,uVar5);
            bVar3 = false;
          }
          else {
            local_68[0] = FUN_8009240c(iVar6);
            FUN_80092fb8(1,local_68,local_5c,local_54);
            bVar3 = false;
            if (local_68[0] != 0) {
              FUN_800923c8();
            }
          }
        }
        else {
          iVar7 = FUN_805f5214(iVar6,0x201,uVar17);
          if (iVar7 < 0) goto LAB_800936e4;
          *(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4) = iVar7;
          FUN_8007b880(FUN_805f5488,local_54,&DAT_806dee0c,1);
          piVar9 = (int *)FUN_80093f14(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111e8,iVar7,0x1000)
          ;
          bVar3 = true;
          if (piVar9 == (int *)0x0) {
            FUN_805f53c4(iVar7);
            *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4) = 0xffffffff;
            bVar3 = false;
          }
          else {
            local_6c = (byte *)piVar9[1];
            iVar19 = 0;
            if (0 < iVar4) {
              iVar10 = 0x1000;
              iVar20 = 0;
              do {
                iVar18 = 0x1000;
                if (iVar4 < iVar10) {
                  iVar18 = iVar4 - iVar20;
                }
                iVar19 = iVar19 + iVar18;
                do {
                  iVar10 = FUN_80092da0(local_5c,local_6c,iVar18);
                  if ((iVar10 != -1) ||
                     ((piVar11 = (int *)FUN_805f2470(), *piVar11 != 4 &&
                      (piVar11 = (int *)FUN_805f2470(), *piVar11 != 0xb)))) {
                    if (iVar10 < 1) {
                      if (iVar10 == 0) {
                        pcVar14 = s_dropped_connection_806dee10;
                      }
                      else {
                        puVar8 = (undefined4 *)FUN_805f2470();
                        pcVar14 = (char *)FUN_805e537c(*puVar8);
                      }
                      pcVar13 = &DAT_806dee24;
                      goto LAB_80093a94;
                    }
                    iVar18 = iVar18 - iVar10;
                    local_6c = local_6c + iVar10;
                  }
                } while (0 < iVar18);
                if (iVar19 == *piVar9) {
                  if ((bVar3) &&
                     (iVar10 = FUN_8007b880(FUN_805f5488,iVar7,piVar9[1],iVar19), iVar10 != iVar19))
                  {
                    bVar3 = false;
                    if (iVar10 < 0) {
                      puVar8 = (undefined4 *)FUN_805f2470();
                      local_44 = *puVar8;
                    }
                    else {
                      local_44 = 5;
                    }
                  }
                  local_6c = (byte *)piVar9[1];
                  iVar19 = 0;
                }
                iVar18 = iVar20 + 0x1000;
                iVar10 = iVar20 + 0x2000;
                iVar20 = iVar18;
              } while (iVar18 < iVar4);
            }
            if (((bool)(iVar19 != 0 & bVar3)) &&
               (iVar4 = FUN_8007b880(FUN_805f5488,iVar7,piVar9[1],iVar19), iVar4 != iVar19)) {
              bVar3 = false;
              if (iVar4 < 0) {
                puVar8 = (undefined4 *)FUN_805f2470();
                local_44 = *puVar8;
              }
              else {
                local_44 = 5;
              }
            }
            iVar4 = FUN_805f53c4(iVar7);
            if (iVar4 == -1) {
              bVar3 = false;
              puVar8 = (undefined4 *)FUN_805f2470();
              local_44 = *puVar8;
            }
            *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4) = 0xffffffff;
            FUN_80093ad0(local_5c);
            if (!bVar3) {
              uVar5 = FUN_805e537c(local_44);
              pcVar14 = s__s___s_806dee28;
              goto LAB_80093a54;
            }
            puVar15 = &DAT_806dee30;
LAB_80093a78:
            FUN_8007b880(FUN_805f5488,local_54,puVar15,1);
            bVar3 = false;
          }
        }
      }
    }
  }
  else {
    FUN_80093c84(param_4,s_ambiguous_target_806decf0);
  }
  return;
}


/* 0x80093ad0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80093ad0(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  byte local_820 [2047];
  byte bStack_21;
  byte local_20;
  byte local_1f [7];

  iVar1 = FUN_8007b880(FUN_80092da0,param_1,&local_20,1);
  uVar2 = 1;
  if (iVar1 == 1) {
    pbVar3 = local_820;
    if (local_20 == 0) {
      uVar2 = 0;
    }
    else {
      if (2 < local_20) {
        local_820[0] = local_20;
        pbVar3 = local_820 + 1;
      }
      do {
        iVar1 = FUN_8007b880(FUN_80092da0,param_1,local_1f,1);
        if (iVar1 != 1) {
          return 1;
        }
        *pbVar3 = local_1f[0];
        pbVar3 = pbVar3 + 1;
      } while ((pbVar3 < &bStack_21) && (local_1f[0] != 10));
      if (*(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c8) == 0) {
        FUN_8007b880(FUN_805f5488,2,local_820,(int)pbVar3 - (int)local_820);
      }
      iVar1 = _DAT_8091d3bc + _DAT_8091d3c8 * 0x730;
      uVar2 = -(uint)(local_20 == 1) | 1;
      *(int *)(iVar1 + 0x111c4) = *(int *)(iVar1 + 0x111c4) + 1;
    }
  }
  return uVar2;
}


/* 0x80093c84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80093c84(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 local_res8;
  undefined4 local_resc;
  undefined1 auStack_1f0 [240];
  undefined1 auStack_100 [240];

  iVar1 = _DAT_809243b8;
  iVar3 = _DAT_8091d3bc + _DAT_8091d3c8 * 0x730;
  *(int *)(iVar3 + 0x111c4) = *(int *)(iVar3 + 0x111c4) + 1;
  local_res8 = param_3;
  local_resc = param_4;
  if ((iVar1 == 0) && (_DAT_809243b8 = FUN_805e01d0(param_1,&DAT_806dee48), _DAT_809243b8 == 0)) {
    return;
  }
  FUN_805e09d0(_DAT_809243b8,&DAT_806dee4c,1);
  FUN_805e09d0(_DAT_809243b8,s_scp__806dee50);
  FUN_805e3150(_DAT_809243b8,param_2,&local_res8);
  FUN_805e09d0(_DAT_809243b8,&DAT_806dee58);
  FUN_805e0340(_DAT_809243b8);
  FUN_805e00c0(_DAT_809243b8);
  _DAT_809243b8 = 0;
  FUN_80407ffc(auStack_1f0,0xf0,param_2,&local_res8);
  FUN_80408034(auStack_100,0xf0,*(undefined4 *)(_DAT_8096950c + 4),auStack_1f0);
  FUN_800cfcf0(0x27f,auStack_100);
  if (*(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c8) == 0) {
    puVar2 = (undefined4 *)FUN_805e2bfc();
    FUN_805e3150(*puVar2,param_2,&local_res8);
    puVar2 = (undefined4 *)FUN_805e2bfc();
    FUN_805e09d0(*puVar2,&DAT_806dee5c);
  }
  return;
}


/* 0x80093e88 */

void FUN_80093e88(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_58 [8];
  ushort local_50;

  iVar1 = FUN_805e97b4(param_1,auStack_58);
  if (iVar1 == 0) {
    if ((local_50 & 0xf000) == 0x4000) {
      return;
    }
    puVar2 = (undefined4 *)FUN_805f2470();
    *puVar2 = 0x14;
  }
  puVar2 = (undefined4 *)FUN_805f2470();
  uVar3 = FUN_805e537c(*puVar2);
  FUN_80093c84(param_2,s__s___s_806dee60,param_1,uVar3);
  return;
}


/* 0x80093f14 */

uint * FUN_80093f14(uint *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;

  if (*param_1 < param_3) {
    if (param_1[1] == 0) {
      uVar1 = FUN_800922d0(param_3);
    }
    else {
      uVar1 = FUN_8009233c(param_1[1],param_3);
    }
    param_1[1] = uVar1;
    FUN_805e5050(param_1[1],0,param_3);
    *param_1 = param_3;
  }
  return param_1;
}


/* 0x80093fa0 */

void FUN_80093fa0(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  return;
}


/* 0x80093fc4 */

void FUN_80093fc4(int param_1,uint *param_2)

{
  FUN_80093fa0(param_2);
  *param_2 = 0;
  *param_2 = *param_2 | 1;
  param_2[1] = *(uint *)(param_1 + 0x14);
  *param_2 = *param_2 | 2;
  param_2[2] = (int)*(short *)(param_1 + 0xc);
  param_2[3] = (int)*(short *)(param_1 + 0xe);
  *param_2 = *param_2 | 4;
  param_2[4] = (uint)*(ushort *)(param_1 + 8);
  *param_2 = *param_2 | 8;
  param_2[5] = *(uint *)(param_1 + 0x18);
  param_2[6] = *(uint *)(param_1 + 0x1c);
  return;
}


/* 0x80094074 */

void FUN_80094074(uint *param_1,int param_2)

{
  FUN_805e5050(param_2,0,0x48);
  if ((*param_1 & 1) != 0) {
    *(uint *)(param_2 + 0x14) = param_1[1];
  }
  if ((*param_1 & 2) != 0) {
    *(short *)(param_2 + 0xc) = (short)param_1[2];
    *(short *)(param_2 + 0xe) = (short)param_1[3];
  }
  if ((*param_1 & 4) != 0) {
    *(short *)(param_2 + 8) = (short)param_1[4];
  }
  if ((*param_1 & 8) != 0) {
    *(uint *)(param_2 + 0x18) = param_1[5];
    *(uint *)(param_2 + 0x1c) = param_1[6];
  }
  return;
}


/* 0x80094124 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80094124(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  FUN_80093fa0(_DAT_8091d3bc + 0x110f8);
  uVar1 = FUN_8007e76c(param_1);
  *(undefined4 *)(_DAT_8091d3bc + 0x110f8) = uVar1;
  if ((*(uint *)(_DAT_8091d3bc + 0x110f8) & 1) != 0) {
    uVar1 = FUN_8007e7b4(param_1);
    *(undefined4 *)(_DAT_8091d3bc + 0x110fc) = uVar1;
  }
  if ((*(uint *)(_DAT_8091d3bc + 0x110f8) & 2) != 0) {
    uVar1 = FUN_8007e76c(param_1);
    *(undefined4 *)(_DAT_8091d3bc + 0x11100) = uVar1;
    uVar1 = FUN_8007e76c(param_1);
    *(undefined4 *)(_DAT_8091d3bc + 0x11104) = uVar1;
  }
  if ((*(uint *)(_DAT_8091d3bc + 0x110f8) & 4) != 0) {
    uVar1 = FUN_8007e76c(param_1);
    *(undefined4 *)(_DAT_8091d3bc + 0x11108) = uVar1;
  }
  if ((*(uint *)(_DAT_8091d3bc + 0x110f8) & 8) != 0) {
    uVar1 = FUN_8007e76c(param_1);
    *(undefined4 *)(_DAT_8091d3bc + 0x1110c) = uVar1;
    uVar1 = FUN_8007e76c(param_1);
    *(undefined4 *)(_DAT_8091d3bc + 0x11110) = uVar1;
  }
  if (*(int *)(_DAT_8091d3bc + 0x110f8) < 0) {
    iVar2 = FUN_8007e76c(param_1);
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        uVar1 = FUN_8007e8b0(param_1,0);
        uVar3 = FUN_8007e8b0(param_1,0);
        FUN_80087f28(s_Got_file_attribute___s__806deeb0,uVar1);
        FUN_800923c8(uVar1);
        FUN_800923c8(uVar3);
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
  }
  return _DAT_8091d3bc + 0x110f8;
}


/* 0x80094360 */

void FUN_80094360(undefined4 param_1,uint *param_2)

{
  FUN_8007e82c(param_1,*param_2);
  if ((*param_2 & 1) != 0) {
    FUN_8007e86c(param_1,param_2[1]);
  }
  if ((*param_2 & 2) != 0) {
    FUN_8007e82c(param_1,param_2[2]);
    FUN_8007e82c(param_1,param_2[3]);
  }
  if ((*param_2 & 4) != 0) {
    FUN_8007e82c(param_1,param_2[4]);
  }
  if ((*param_2 & 8) != 0) {
    FUN_8007e82c(param_1,param_2[5]);
    FUN_8007e82c(param_1,param_2[6]);
  }
  return;
}


/* 0x800944e0 */

void FUN_800944e0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 auStack_460 [1024];
  undefined1 auStack_60 [16];
  undefined1 local_50 [16];
  undefined1 auStack_40 [16];
  undefined1 auStack_30 [16];

  iVar1 = FUN_805e5f20(param_2 + 0x1c);
  iVar5 = 0;
  FUN_80408850(*(undefined2 *)(param_2 + 8),auStack_60);
  puVar8 = auStack_40;
  puVar7 = auStack_30;
  if (param_3 == 0) {
    puVar8 = (undefined1 *)0x80962e80;
    puVar7 = (undefined1 *)0x80962e88;
  }
  else {
    FUN_80408034(puVar8,0xc,&DAT_806def6c,(int)*(short *)(param_2 + 0xc));
    FUN_80408034(puVar7,0xc,&DAT_806def70,(int)*(short *)(param_2 + 0xe));
  }
  if (iVar1 != 0) {
    iVar5 = FUN_805e6fe0(0);
    if ((uint)(iVar5 - *(int *)(param_2 + 0x1c)) < 0xf099c0) {
      pcVar4 = s__b__d__H__M_806def74;
    }
    else {
      pcVar4 = s__b__d__Y_806def80;
    }
    iVar5 = FUN_805e63c0(local_50,0xd,pcVar4,iVar1);
  }
  if (iVar5 == 0) {
    local_50[0] = 0;
  }
  uVar2 = FUN_805e5490(puVar8);
  uVar6 = 8;
  if (8 < uVar2) {
    uVar6 = FUN_805e5490(puVar8);
  }
  uVar2 = FUN_805e5490(puVar7);
  uVar3 = 8;
  if (8 < uVar2) {
    uVar3 = FUN_805e5490(puVar7);
  }
  FUN_80408034(auStack_460,0x400,s__s__3u____s____s__8llu__s__s_806def8c,auStack_60,
               (int)*(short *)(param_2 + 10),uVar6,puVar8,uVar3,puVar7,
               *(undefined4 *)(param_2 + 0x14),local_50,param_1);
  FUN_8009240c(auStack_460);
  return;
}


/* 0x800946b0 */

undefined4 FUN_800946b0(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
  case 0xd:
  case 0xe:
    uVar1 = 3;
    break;
  case 2:
  case 9:
  case 0x14:
  case 0x40:
    uVar1 = 2;
    break;
  default:
    uVar1 = 4;
    break;
  case 0x16:
  case 0x1a:
    uVar1 = 5;
  }
  return uVar1;
}


/* 0x800946fc */

uint FUN_800946fc(uint param_1)

{
  uint uVar1;

  uVar1 = 0;
  if ((param_1 & 3) == 3) {
    uVar1 = 2;
  }
  else if (((param_1 & 1) == 0) && ((param_1 & 2) != 0)) {
    uVar1 = 1;
  }
  if ((param_1 & 8) != 0) {
    uVar1 = uVar1 | 0x200;
  }
  if ((param_1 & 0x10) != 0) {
    uVar1 = uVar1 | 0x400;
  }
  if ((param_1 & 0x20) != 0) {
    uVar1 = uVar1 | 0x800;
  }
  return uVar1;
}


/* 0x80094758 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80094758(void)

{
  FUN_80094124(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  return;
}


/* 0x800947b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800947b4(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  iVar2 = _DAT_8091d3c8 * 0x730;
  do {
    uVar3 = uVar3 + 1;
    iVar1 = _DAT_8091d3bc + iVar2;
    iVar2 = iVar2 + 0x10;
    *(undefined4 *)(iVar1 + 0x111f4) = 0;
  } while (uVar3 < 100);
  return;
}


/* 0x80094810 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_80094810(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 0;
  do {
    iVar2 = uVar3 * 0x10 + _DAT_8091d3c8 * 0x730;
    if (*(int *)(_DAT_8091d3bc + iVar2 + 0x111f4) == 0) {
      *(undefined4 *)(_DAT_8091d3bc + iVar2 + 0x111f4) = param_1;
      *(undefined4 *)(_DAT_8091d3bc + iVar2 + 0x111f8) = param_4;
      *(undefined4 *)(_DAT_8091d3bc + iVar2 + 0x111fc) = param_3;
      uVar1 = FUN_8009240c(param_2);
      *(undefined4 *)(_DAT_8091d3bc + uVar3 * 0x10 + _DAT_8091d3c8 * 0x730 + 0x11200) = uVar1;
      return uVar3;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 100);
  return 0xffffffff;
}


/* 0x80094930 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80094930(uint param_1,int param_2)

{
  bool bVar1;

  bVar1 = false;
  if ((~param_1 >> 0x1f & (uint)(param_1 < 100)) != 0) {
    bVar1 = *(int *)(_DAT_8091d3bc + (_DAT_8091d3c8 * 0x73 + param_1) * 0x10 + 0x111f4) == param_2;
  }
  return bVar1;
}


/* 0x8009499c */

undefined4 FUN_8009499c(undefined4 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == (int *)0x0 || param_3 == (undefined4 *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_800922d0(4);
    *param_2 = iVar1;
    *(char *)*param_2 = (char)((uint)param_1 >> 0x18);
    *(char *)(*param_2 + 1) = (char)((uint)param_1 >> 0x10);
    *(char *)(*param_2 + 2) = (char)((uint)param_1 >> 8);
    uVar2 = 0;
    *(char *)(*param_2 + 3) = (char)param_1;
    *param_3 = 4;
  }
  return uVar2;
}


/* 0x80094a38 */

uint FUN_80094a38(byte *param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if (param_2 == 4) {
    uVar2 = (uint)param_1[3] |
            (uint)*param_1 << 0x18 | (uint)param_1[1] << 0x10 | (uint)param_1[2] << 8;
    iVar1 = FUN_80094930(uVar2,2);
    if (iVar1 != 0) {
      return uVar2;
    }
    iVar1 = FUN_80094930(uVar2,1);
    if (iVar1 != 0) {
      return uVar2;
    }
  }
  return 0xffffffff;
}


/* 0x80094ab8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80094ab8(int param_1)

{
  int iVar1;

  iVar1 = FUN_80094930(param_1,1);
  if ((iVar1 == 0) && (iVar1 = FUN_80094930(param_1,2), iVar1 == 0)) {
    return 0;
  }
  return *(undefined4 *)(_DAT_8091d3bc + (_DAT_8091d3c8 * 0x73 + param_1) * 0x10 + 0x11200);
}


/* 0x80094b3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80094b3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80094930(param_1,1);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(_DAT_8091d3bc + (_DAT_8091d3c8 * 0x73 + param_1) * 0x10 + 0x111f8);
  }
  return uVar2;
}


/* 0x80094bb0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80094bb0(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80094930(param_1,2);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(_DAT_8091d3bc + (_DAT_8091d3c8 * 0x73 + param_1) * 0x10 + 0x111fc);
  }
  return uVar2;
}


/* 0x80094c24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80094c24(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = FUN_80094930(param_1,2);
  if (iVar1 == 0) {
    iVar1 = FUN_80094930(param_1,1);
    if (iVar1 == 0) {
      puVar3 = (undefined4 *)FUN_805f2470();
      *puVar3 = 2;
      return 0xffffffff;
    }
    uVar2 = FUN_805e9748(*(undefined4 *)
                          (_DAT_8091d3bc + param_1 * 0x10 + _DAT_8091d3c8 * 0x730 + 0x111f8));
  }
  else {
    uVar2 = FUN_805f53c4(*(undefined4 *)
                          (_DAT_8091d3bc + param_1 * 0x10 + _DAT_8091d3c8 * 0x730 + 0x111fc));
  }
  iVar1 = param_1 * 0x10 + _DAT_8091d3c8 * 0x730;
  *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x111f4) = 0;
  FUN_800923c8(*(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x11200));
  return uVar2;
}


/* 0x80094d8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80094d8c(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  do {
    iVar1 = _DAT_8091d3bc + uVar2 * 0x10 + _DAT_8091d3c8 * 0x730;
    if (*(int *)(iVar1 + 0x111f4) != 0) {
      FUN_805f53c4(*(undefined4 *)(iVar1 + 0x111fc));
      iVar1 = uVar2 * 0x10 + _DAT_8091d3c8 * 0x730;
      *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x111f4) = 0;
      FUN_800923c8(*(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x11200));
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 100);
  return;
}


/* 0x80094e84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80094e84(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint local_18 [2];

  uVar1 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,local_18);
  uVar2 = 0xffffffff;
  if (local_18[0] < 0x100) {
    uVar2 = FUN_80094a38(uVar1);
  }
  FUN_800923c8(uVar1);
  return uVar2;
}


/* 0x80094f20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80094f20(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_8007ec70();
  FUN_8007e82c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4,uVar1);
  uVar2 = FUN_8007edd8(param_1);
  FUN_8007eae4(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4,uVar2,uVar1);
  FUN_8007ed10(param_1,uVar1);
  return;
}


/* 0x80095004 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80095004(undefined4 param_1,uint param_2)

{
  undefined **ppuVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined **ppuVar6;
  undefined4 *puVar7;
  undefined1 auStack_48 [16];
  undefined4 local_38 [10];

  ppuVar1 = &PTR_s_Success_8064e80c;
  puVar2 = local_38;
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
  } while (ppuVar6 + 4 != &PTR_s_Operation_unsupported_8064e82c);
  puVar3 = ppuVar6[5];
  puVar7[4] = PTR_s_Operation_unsupported_8064e82c;
  puVar7[5] = puVar3;
  FUN_80087ea8(s_sent_status_id__u_error__u_806df088,param_1,param_2);
  FUN_8007ea40(auStack_48);
  FUN_8007ea18(auStack_48,0x65);
  FUN_8007e82c(auStack_48,param_1);
  FUN_8007e82c(auStack_48,param_2);
  if (2 < *(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111ec)) {
    if (8 < param_2) {
      param_2 = 8;
    }
    FUN_8007e994(auStack_48,local_38[param_2]);
    FUN_8007e994(auStack_48,&DAT_806df0a4);
  }
  FUN_80094f20(auStack_48);
  FUN_8007ea84(auStack_48);
  return;
}


/* 0x8009514c */

void FUN_8009514c(undefined1 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 auStack_28 [16];

  FUN_8007ea40(auStack_28);
  FUN_8007ea18(auStack_28,param_1);
  FUN_8007e82c(auStack_28,param_2);
  FUN_8007e940(auStack_28,param_3,param_4);
  FUN_80094f20(auStack_28);
  FUN_8007ea84(auStack_28);
  return;
}


/* 0x800951d4 */

void FUN_800951d4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_80087ea8(s_sent_data_id__u_len__d_806df0a8,param_1);
  FUN_8009514c(0x67,param_1,param_2,param_3);
  return;
}


/* 0x80095234 */

void FUN_80095234(undefined4 param_1,undefined4 param_2)

{
  undefined4 local_18;
  undefined4 local_14;

  FUN_8009499c(param_2,&local_18,&local_14);
  FUN_80087ea8(s_sent_handle_id__u_handle__d_806df0c0,param_1,param_2);
  FUN_8009514c(0x66,param_1,local_18,local_14);
  FUN_800923c8(local_18);
  return;
}


/* 0x800952a8 */

void FUN_800952a8(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auStack_30 [24];

  FUN_8007ea40(auStack_30);
  FUN_8007ea18(auStack_30,0x68);
  FUN_8007e82c(auStack_30,param_1);
  FUN_8007e82c(auStack_30,param_2);
  FUN_80087ea8(s_sent_names_id__u_count__d_806df0dc,param_1,param_2);
  iVar1 = 0;
  if (0 < param_2) {
    do {
      FUN_8007e994(auStack_30,*param_3);
      iVar1 = iVar1 + 1;
      FUN_8007e994(auStack_30,param_3[1]);
      FUN_80094360(auStack_30,param_3 + 2);
      param_3 = param_3 + 9;
    } while (iVar1 < param_2);
  }
  FUN_80094f20(auStack_30);
  FUN_8007ea84(auStack_30);
  return;
}


/* 0x8009537c */

void FUN_8009537c(undefined4 param_1,undefined4 *param_2)

{
  undefined1 auStack_20 [16];

  FUN_80087ea8(s_sent_attrib_id__u_have_0x_x_806df0f8,param_1,*param_2);
  FUN_8007ea40(auStack_20);
  FUN_8007ea18(auStack_20,0x69);
  FUN_8007e82c(auStack_20,param_1);
  FUN_80094360(auStack_20,param_2);
  FUN_80094f20(auStack_20);
  FUN_8007ea84(auStack_20);
  return;
}


/* 0x800953fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800953fc(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_18 [16];

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  iVar2 = _DAT_8091d3c8 * 0x730;
  *(undefined4 *)(_DAT_8091d3bc + iVar2 + 0x111ec) = uVar1;
  FUN_80087ea8(s_client_version__d_806df114,*(undefined4 *)(_DAT_8091d3bc + iVar2 + 0x111ec));
  FUN_8007ea40(auStack_18);
  FUN_8007ea18(auStack_18,2);
  FUN_8007e82c(auStack_18,3);
  FUN_80094f20(auStack_18);
  FUN_8007ea84(auStack_18);
  return;
}


/* 0x800954ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800954ec(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 auStack_200 [240];
  undefined1 auStack_110 [240];

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  iVar10 = 4;
  uVar3 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  puVar4 = (uint *)FUN_80094758();
  uVar5 = FUN_800946fc(uVar3);
  uVar9 = 0x1b6;
  if ((*puVar4 & 4) != 0) {
    uVar9 = puVar4[4];
  }
  FUN_80087ea8(s_open_id__u_name__s_flags__d_mode_806df128,uVar1,uVar2,uVar3,uVar9);
  iVar6 = FUN_8009ea74(uVar2,uVar5,uVar9);
  if (iVar6 < 0) {
    puVar7 = (undefined4 *)FUN_805f2470();
    iVar10 = FUN_800946b0(*puVar7);
    puVar7 = (undefined4 *)FUN_805f2470();
    uVar3 = FUN_805e537c(*puVar7);
    FUN_80408034(auStack_200,0xf0,s_unable_to_open__s___s__806df150,uVar2,uVar3);
    FUN_80408034(auStack_110,0xf0,*(undefined4 *)(_DAT_80969510 + 4),auStack_200);
    FUN_800cfcf0(0x280,auStack_110);
  }
  else {
    iVar8 = FUN_80094810(2,uVar2,iVar6,0);
    if (iVar8 < 0) {
      FUN_805f53c4(iVar6);
    }
    else {
      FUN_80095234(uVar1,iVar8);
      iVar10 = 0;
    }
  }
  if (iVar10 != 0) {
    FUN_80095004(uVar1,iVar10);
  }
  FUN_800923c8(uVar2);
  return;
}


/* 0x8009572c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009572c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_80094e84();
  FUN_80087ea8(s_close_id__u_handle__d_806df168,uVar1,uVar2);
  iVar3 = FUN_80094c24(uVar2);
  uVar2 = 0;
  if (iVar3 == -1) {
    puVar4 = (undefined4 *)FUN_805f2470();
    uVar2 = FUN_800946b0(*puVar4);
  }
  FUN_80095004(uVar1,uVar2);
  return;
}


/* 0x800957f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800957f4(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 in_a3;
  int iVar8;

  uVar1 = FUN_800922d0(0x8000);
  uVar2 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar3 = FUN_80094e84();
  uVar4 = FUN_8007e7b4(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  iVar8 = 4;
  uVar5 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  FUN_80087ea8(s_read_id__u_handle__d_off__llu_le_806df180,uVar2,uVar3,in_a3,0,uVar4,uVar5);
  if (0x8000 < uVar5) {
    uVar5 = 0x8000;
    FUN_80087e28(s_read_change_len__d_806df1a8,0x8000);
  }
  iVar6 = FUN_80094bb0(uVar3);
  if (-1 < iVar6) {
    iVar8 = FUN_8009ead8(iVar6,uVar4,0);
    if (iVar8 < 0) {
      FUN_80087de8(s_process_read__seek_failed_806df1bc);
    }
    else {
      iVar8 = FUN_805f546c(iVar6,uVar1,uVar5);
      if (-1 < iVar8) {
        if (iVar8 == 0) {
          iVar8 = 1;
        }
        else {
          FUN_800951d4(uVar2,uVar1,iVar8);
          iVar8 = 0;
        }
        goto LAB_800959d0;
      }
    }
    puVar7 = (undefined4 *)FUN_805f2470();
    iVar8 = FUN_800946b0(*puVar7);
  }
LAB_800959d0:
  FUN_800923c8(uVar1);
  if (iVar8 != 0) {
    FUN_80095004(uVar2,iVar8);
  }
  return;
}


/* 0x80095a14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80095a14(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  int local_28 [2];

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_80094e84();
  uVar3 = FUN_8007e7b4(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar8 = 4;
  uVar4 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,local_28);
  FUN_80087ea8(s_write_id__u_handle__d_off__u_len_806df1d8,uVar1,uVar2,uVar3,local_28[0]);
  iVar5 = FUN_80094bb0(uVar2);
  if (-1 < iVar5) {
    iVar6 = FUN_805f54c0(iVar5,uVar3,0);
    if (iVar6 < 0) {
      puVar7 = (undefined4 *)FUN_805f2470();
      uVar8 = FUN_800946b0(*puVar7);
      FUN_80087de8(s_process_write__seek_failed_806df1fc);
    }
    else {
      iVar5 = FUN_805f5488(iVar5,uVar4,local_28[0]);
      if (iVar5 == -1) {
        FUN_80087de8(s_process_write__write_failed_806df218);
        puVar7 = (undefined4 *)FUN_805f2470();
        uVar8 = FUN_800946b0(*puVar7);
      }
      else if (iVar5 == local_28[0]) {
        uVar8 = 0;
      }
      else {
        FUN_80087e28(s_nothing_at_all_written_806df234);
      }
    }
  }
  FUN_80095004(uVar1,uVar8);
  FUN_800923c8(uVar4);
  return;
}


/* 0x80095c24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80095c24(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [72];

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  puVar5 = &DAT_806df268;
  if (param_1 != 0) {
    puVar5 = &DAT_806df264;
  }
  FUN_80087ea8(s__sstat_id__u_name__s_806df24c,puVar5,uVar1,uVar2);
  iVar3 = FUN_805e97b4(uVar2,auStack_58);
  if (iVar3 < 0) {
    puVar4 = (undefined4 *)FUN_805f2470();
    iVar3 = FUN_800946b0(*puVar4);
  }
  else {
    FUN_80093fc4(auStack_58,auStack_78);
    FUN_8009537c(uVar1,auStack_78);
    iVar3 = 0;
  }
  if (iVar3 != 0) {
    FUN_80095004(uVar1,iVar3);
  }
  FUN_800923c8(uVar2);
  return;
}


/* 0x80095d6c */

void FUN_80095d6c(void)

{
  FUN_80095c24(0);
  return;
}


/* 0x80095d8c */

void FUN_80095d8c(void)

{
  FUN_80095c24(1);
  return;
}


/* 0x80095dac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80095dac(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 auStack_78 [32];
  undefined1 auStack_58 [72];

  iVar5 = 4;
  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_80094e84();
  FUN_80087ea8(s_fstat_id__u_handle__d_806df26c,uVar1,uVar2);
  iVar3 = FUN_80094bb0(uVar2);
  if (-1 < iVar3) {
    iVar3 = FUN_805e9794(iVar3,auStack_58);
    if (iVar3 < 0) {
      puVar4 = (undefined4 *)FUN_805f2470();
      iVar5 = FUN_800946b0(*puVar4);
    }
    else {
      FUN_80093fc4(auStack_58,auStack_78);
      FUN_8009537c(uVar1,auStack_78);
      iVar5 = 0;
    }
  }
  if (iVar5 != 0) {
    FUN_80095004(uVar1,iVar5);
  }
  return;
}


/* 0x80095eac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_80095eac(int param_1)

{
  int iVar1;

  iVar1 = _DAT_8091d3c8 * 0x730;
  *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x11834) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x11838) = 0;
  *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x1183c) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x11840) = 0;
  return _DAT_8091d3bc + iVar1 + 0x11834;
}


/* 0x80095f58 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80095f58(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  puVar3 = (uint *)FUN_80094758();
  FUN_80087ea8(s_setstat_id__u_name__s_806df284,uVar1,uVar2);
  uVar7 = 0;
  if (((*puVar3 & 1) != 0) && (iVar4 = FUN_80407680(uVar2,puVar3[1]), iVar4 == -1)) {
    puVar5 = (undefined4 *)FUN_805f2470();
    uVar7 = FUN_800946b0(*puVar5);
  }
  if (((*puVar3 & 4) != 0) && (iVar4 = FUN_800fe89c(uVar2,puVar3[4] & 0x1ff), iVar4 == -1)) {
    puVar5 = (undefined4 *)FUN_805f2470();
    uVar7 = FUN_800946b0(*puVar5);
  }
  if ((*puVar3 & 8) != 0) {
    uVar6 = FUN_80095eac(puVar3);
    iVar4 = FUN_80407650(uVar2,uVar6);
    if (iVar4 == -1) {
      puVar5 = (undefined4 *)FUN_805f2470();
      uVar7 = FUN_800946b0(*puVar5);
    }
  }
  if ((*puVar3 & 2) != 0) {
    puVar5 = (undefined4 *)FUN_805f2470();
    uVar7 = FUN_800946b0(*puVar5);
  }
  FUN_80095004(uVar1,uVar7);
  FUN_800923c8(uVar2);
  return;
}


/* 0x80096140 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80096140(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  uVar7 = 0;
  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_80094e84();
  puVar3 = (uint *)FUN_80094758();
  FUN_80087ea8(s_fsetstat_id__u_handle__d_806df29c,uVar1,uVar2);
  iVar4 = FUN_80094bb0(uVar2);
  iVar5 = FUN_80094ab8(uVar2);
  if (iVar4 < 0 || iVar5 == 0) {
    uVar7 = 4;
  }
  else {
    if (((*puVar3 & 1) != 0) && (iVar4 = FUN_806014f0(iVar4,puVar3[1]), iVar4 == -1)) {
      puVar6 = (undefined4 *)FUN_805f2470();
      uVar7 = FUN_800946b0(*puVar6);
    }
    if (((*puVar3 & 4) != 0) && (iVar4 = FUN_800fe89c(iVar5,puVar3[4] & 0x1ff), iVar4 == -1)) {
      puVar6 = (undefined4 *)FUN_805f2470();
      uVar7 = FUN_800946b0(*puVar6);
    }
    if ((*puVar3 & 8) != 0) {
      uVar2 = FUN_80095eac(puVar3);
      iVar4 = FUN_80407650(iVar5,uVar2);
      if (iVar4 == -1) {
        puVar6 = (undefined4 *)FUN_805f2470();
        uVar7 = FUN_800946b0(*puVar6);
      }
    }
    if ((*puVar3 & 2) != 0) {
      puVar6 = (undefined4 *)FUN_805f2470(uVar1);
      uVar7 = FUN_800946b0(*puVar6);
    }
  }
  FUN_80095004(uVar1,uVar7);
  return;
}


/* 0x80096324 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80096324(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  iVar6 = 4;
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  FUN_80087ea8(s_opendir_id__u_path__s_806df2b8,uVar1,uVar2);
  iVar3 = FUN_805e9670(uVar2);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_805f2470();
    iVar6 = FUN_800946b0(*puVar4);
  }
  else {
    iVar5 = FUN_80094810(1,uVar2,0,iVar3);
    if (iVar5 < 0) {
      FUN_805e9748(iVar3);
    }
    else {
      FUN_80095234(uVar1,iVar5);
      iVar6 = 0;
    }
  }
  if (iVar6 != 0) {
    FUN_80095004(uVar1,iVar6);
  }
  FUN_800923c8(uVar2);
  return;
}


/* 0x8009647c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009647c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_480 [72];
  undefined1 auStack_438 [1028];
  int local_34;

  uVar2 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar3 = FUN_80094e84();
  FUN_80087ea8(s_readdir_id__u_handle__d_806df2d0,uVar2,uVar3);
  local_34 = FUN_80094b3c(uVar3);
  iVar4 = FUN_80094ab8(uVar3);
  if (local_34 == 0 || iVar4 == 0) {
    FUN_80095004(uVar2,4);
  }
  else {
    iVar12 = 0;
    puVar5 = (undefined4 *)FUN_800922d0(0x168);
    iVar13 = 0;
    iVar7 = 10;
    do {
      do {
        iVar6 = FUN_805e9704(local_34);
        if (iVar6 == 0) goto LAB_80096638;
        iVar11 = iVar7;
        if (iVar7 <= iVar12) {
          iVar11 = iVar7 * 2;
          puVar5 = (undefined4 *)FUN_8009233c(puVar5,iVar7 * 0x48);
        }
        iVar7 = thunk_FUN_805e5124(iVar4,&DAT_806df2e8);
        puVar9 = &DAT_806df2f0;
        if (iVar7 != 0) {
          puVar9 = &DAT_806df2ec;
        }
        FUN_80408034(auStack_438,0x400,s__s_s_s_806df2f4,iVar4,puVar9,iVar6);
        iVar8 = FUN_805e97b4(auStack_438,auStack_480);
        iVar7 = iVar11;
      } while (iVar8 < 0);
      puVar10 = (undefined4 *)((int)puVar5 + iVar13);
      FUN_80093fc4(auStack_480,puVar10 + 2);
      uVar3 = FUN_8009240c(iVar6);
      *puVar10 = uVar3;
      iVar13 = iVar13 + 0x24;
      uVar3 = FUN_800944e0(iVar6,auStack_480,0);
      iVar12 = iVar12 + 1;
      puVar10[1] = uVar3;
    } while (iVar12 != 100);
LAB_80096638:
    if (iVar12 < 1) {
      FUN_80095004(uVar2,1);
    }
    else {
      FUN_800952a8(uVar2,iVar12,puVar5);
      iVar4 = 0;
      if (0 < iVar12) {
        puVar10 = puVar5;
        do {
          FUN_800923c8(*puVar10);
          puVar1 = puVar10 + 1;
          iVar4 = iVar4 + 1;
          puVar10 = puVar10 + 9;
          FUN_800923c8(*puVar1);
        } while (iVar4 < iVar12);
      }
    }
    FUN_800923c8(puVar5);
  }
  return;
}


/* 0x800966d0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800966d0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  FUN_80087ea8(s_remove_id__u_name__s_806df2fc,uVar1,uVar2);
  iVar3 = FUN_8009ea74(uVar2,0x601,0);
  if (iVar3 != -1) {
    iVar3 = FUN_805f53c4(iVar3);
    uVar4 = 0;
    if (iVar3 != -1) goto LAB_800967d0;
  }
  puVar5 = (undefined4 *)FUN_805f2470();
  uVar4 = FUN_800946b0(*puVar5);
LAB_800967d0:
  FUN_80095004(uVar1,uVar4);
  FUN_800923c8(uVar2);
  return;
}


/* 0x800967fc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800967fc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  puVar3 = (uint *)FUN_80094758();
  uVar4 = 0x1ff;
  if ((*puVar3 & 4) != 0) {
    uVar4 = puVar3[4] & 0x1ff;
  }
  FUN_80087ea8(s_mkdir_id__u_name__s_mode_0_o_806df314,uVar1,uVar2,uVar4);
  FUN_80095004(uVar1,3);
  FUN_800923c8(uVar2);
  return;
}


/* 0x800968f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800968f8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  FUN_80087ea8(s_rmdir_id__u_name__s_806df334,uVar1,uVar2);
  FUN_80095004(uVar1,3);
  FUN_800923c8(uVar2);
  return;
}


/* 0x800969d4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800969d4(void)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_138 [256];
  undefined1 *local_38;
  undefined1 *local_34;
  undefined1 auStack_30 [32];

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  pcVar2 = (char *)FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  if (*pcVar2 == '\0') {
    FUN_800923c8(pcVar2);
    pcVar2 = (char *)FUN_8009240c(&DAT_806df348);
  }
  FUN_80087ea8(s_realpath_id__u_path__s_806df34c,uVar1,pcVar2);
  iVar3 = FUN_8009e070(pcVar2,auStack_138);
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)FUN_805f2470();
    uVar5 = FUN_800946b0(*puVar4);
    FUN_80095004(uVar1,uVar5);
  }
  else {
    FUN_80093fa0(auStack_30);
    local_38 = auStack_138;
    local_34 = local_38;
    FUN_800952a8(uVar1,1,&local_38);
  }
  FUN_800923c8(pcVar2);
  return;
}


/* 0x80096b2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80096b2c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  uVar3 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  FUN_80087ea8(s_rename_id__u_old__s_new__s_806df364,uVar1,uVar2,uVar3);
  FUN_80095004(uVar1,3);
  FUN_800923c8(uVar2);
  FUN_800923c8(uVar3);
  return;
}


/* 0x80096c5c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80096c5c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  FUN_80087ea8(s_readlink_id__u_path__s_806df380,uVar1,uVar2);
  FUN_80095004(uVar1,4);
  FUN_800923c8(uVar2);
  return;
}


/* 0x80096d38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80096d38(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  uVar3 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  FUN_80087ea8(s_symlink_id__u_old__s_new__s_806df398,uVar1,uVar2,uVar3);
  FUN_80095004(uVar1,3);
  FUN_800923c8(uVar2);
  FUN_800923c8(uVar3);
  return;
}


/* 0x80096e68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80096e68(void)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_8007e76c(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  uVar2 = FUN_8007e8b0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,0);
  FUN_80095004(uVar1,8);
  FUN_800923c8(uVar2);
  return;
}


/* 0x80096f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80096f30(void)

{
  uint uVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;

  uVar1 = FUN_8007ec70(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  if (4 < uVar1) {
    pbVar2 = (byte *)FUN_8007edd8(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
    uVar6 = (uint)pbVar2[3] | (uint)*pbVar2 << 0x18 | (uint)pbVar2[1] << 0x10 | (uint)pbVar2[2] << 8
    ;
    if (0x40000 < uVar6) {
      FUN_80087de8(s_bad_message_806df3b4);
      FUN_806134cc(0xb);
    }
    if (uVar6 + 4 <= uVar1) {
      FUN_8007ed10(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,4);
      uVar3 = FUN_8007e9f0(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
      switch(uVar3) {
      case 1:
        FUN_800953fc();
        break;
      default:
        FUN_80087de8(s_Unknown_message__d_806df3c4);
        break;
      case 3:
        FUN_800954ec();
        break;
      case 4:
        FUN_8009572c();
        break;
      case 5:
        FUN_800957f4();
        break;
      case 6:
        FUN_80095a14();
        break;
      case 7:
        FUN_80095d8c();
        break;
      case 8:
        FUN_80095dac();
        break;
      case 9:
        FUN_80095f58();
        break;
      case 10:
        FUN_80096140();
        break;
      case 0xb:
        FUN_80096324();
        break;
      case 0xc:
        FUN_8009647c();
        break;
      case 0xd:
        FUN_800966d0();
        break;
      case 0xe:
        FUN_800967fc();
        break;
      case 0xf:
        FUN_800968f8();
        break;
      case 0x10:
        FUN_800969d4();
        break;
      case 0x11:
        FUN_80095d6c();
        break;
      case 0x12:
        FUN_80096b2c();
        break;
      case 0x13:
        FUN_80096c5c();
        break;
      case 0x14:
        FUN_80096d38();
        break;
      case 200:
        FUN_80096e68();
      }
      uVar4 = FUN_8007ec70(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
      if (uVar1 - 4 < uVar4) {
        FUN_80083ee0(s_iqueue_grows_806df3d8);
      }
      iVar5 = FUN_8007ec70(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
      uVar1 = (uVar1 - 4) - iVar5;
      if (uVar6 < uVar1) {
        FUN_80083ee0(s_msg_len__d_<_consumed__d_806df3e8,uVar6,uVar1);
      }
      if (uVar1 < uVar6) {
        FUN_8007ed10(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,uVar6 - uVar1);
      }
    }
  }
  return;
}


/* 0x80097348 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80097348(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 local_60;
  undefined4 local_5c;
  uint local_58;
  uint local_4c;
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  local_4c = param_1;
  FUN_800947b4();
  local_58 = 0;
  local_2c = 5;
  local_3c = 0;
  if (0 < (int)local_4c) {
    local_58 = local_4c;
  }
  if ((int)local_58 < (int)param_2) {
    local_58 = param_2;
  }
  FUN_8007ea40(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
  FUN_8007ea40(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4);
  uVar1 = FUN_8009b928();
  iVar7 = _DAT_8091d3bc + _DAT_8091d3c8 * 0x730;
  *(undefined4 *)(iVar7 + 0x111e4) = uVar1;
  local_44 = *(int *)(iVar7 + 0x111e4);
  uVar1 = FUN_8009b928();
  iVar7 = _DAT_8091d3bc + _DAT_8091d3c8 * 0x730;
  *(undefined4 *)(iVar7 + 0x111e8) = uVar1;
  iVar7 = *(int *)(iVar7 + 0x111e8);
  local_34 = FUN_800922d0(0x8000);
  if (local_34 == 0) {
    uVar1 = 1;
  }
  else {
    do {
      while( true ) {
        uVar1 = 3;
        if (*(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111f0) == 1) goto LAB_800978c4;
        iVar2 = FUN_8009ba98();
        if (iVar2 != 0) {
          FUN_8009baa8(4);
          local_2c = local_2c + -1;
          if (local_2c == -1) {
            uVar1 = 4;
            goto LAB_800978c4;
          }
        }
        FUN_805e5050(local_44,0,0x20);
        FUN_805e5050(iVar7,0,0x20);
        iVar2 = _DAT_8091d3c8;
        puVar8 = (uint *)((local_4c >> 5) * 4 + local_44);
        local_60 = 1;
        local_5c = 0;
        uVar9 = 1 << (local_4c & 0x1f);
        *puVar8 = *puVar8 | uVar9;
        iVar2 = FUN_8007ec70(_DAT_8091d3bc + iVar2 * 0x730 + 0x111d4);
        if (0 < iVar2) {
          puVar3 = (uint *)((param_2 >> 5) * 4 + iVar7);
          *puVar3 = *puVar3 | 1 << (param_2 & 0x1f);
        }
        iVar4 = FUN_805f9c28(local_58 + 1,local_44,iVar7,0,&local_60);
        if (iVar4 < 0) break;
        if (iVar4 == 0) {
          iVar2 = *(int *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c0);
          if ((iVar2 < *(int *)(_DAT_8091d3bc + 0x108f8)) &&
             (*(int *)(iVar2 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4)) == 0)) {
            uVar1 = 0;
            goto LAB_800978c4;
          }
          if (*(int *)(*(int *)(iVar2 * 4 + *(int *)(_DAT_8091d3bc + 0x108f4)) + 0x1c) == -1) {
            uVar1 = 0;
            goto LAB_800978c4;
          }
          local_3c = local_3c + 1;
          if (_DAT_8096159c < local_3c) {
            *(uint *)(_DAT_8091d3bc + 0x10fc8) = *(uint *)(_DAT_8091d3bc + 0x10fc8) | 0x100000;
          }
        }
        else {
          local_3c = 0;
          if ((*puVar8 & uVar9) != 0) {
            iVar4 = FUN_805f546c(local_4c,local_34,0x10000);
            if (iVar4 == 0) {
              FUN_80087ea8(s_read_eof_806df404);
              uVar1 = 0;
            }
            else {
              if (-1 < iVar4) {
                FUN_8007eae4(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4,local_34);
                goto LAB_800977c4;
              }
              pcVar6 = s_read_error_806df410;
LAB_80097524:
              uVar1 = 1;
              FUN_80087de8(pcVar6);
            }
            goto LAB_800978c4;
          }
LAB_800977c4:
          if ((*(uint *)((param_2 >> 5) * 4 + iVar7) & 1 << (param_2 & 0x1f)) != 0) {
            uVar1 = FUN_8007edd8(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4);
            iVar2 = FUN_805f5488(param_2,uVar1,iVar2);
            if (iVar2 < 0) {
              pcVar6 = s_write_error_806df41c;
              goto LAB_80097524;
            }
            FUN_8007ed10(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4,iVar2);
          }
          FUN_80096f30();
        }
      }
      piVar5 = (int *)FUN_805f2470();
      local_3c = 0;
    } while (*piVar5 == 4);
    uVar1 = 2;
LAB_800978c4:
    FUN_80094d8c();
    FUN_800923c8(local_34);
  }
  return uVar1;
}


/* 0x80097910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80097910(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80604a5c(0x809243c0,0x1c);
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  iVar1 = FUN_80135840(&DAT_807483d4,s_SSH_ADMIN_STATUS__s_807483d8,&DAT_806df430,0x809243c0);
  if (iVar1 != 0) {
    DAT_809243d8 = DAT_809243d8 | 1;
  }
  _DAT_809243c4 = 2;
  DAT_809243d8 = DAT_809243d8 | 2;
  iVar1 = FUN_80135840(&DAT_807483d4,s_SSH_AUTHEN_TIMEOUT__s_80748404,&DAT_806df434,0x809243c8);
  if (iVar1 != 0) {
    DAT_809243d8 = DAT_809243d8 | 4;
  }
  iVar1 = FUN_80135840(&DAT_807483d4,s_SSH_PORT_NUMBER__s_8074841c,&DAT_806df438,0x809243cc);
  if (iVar1 != 0) {
    DAT_809243d8 = DAT_809243d8 | 8;
  }
  iVar1 = FUN_80135840(&DAT_807483d4,s_SFTP_ADMIN_STATUS__s_80748430,&DAT_806df43c,0x809243d4);
  if (iVar1 != 0) {
    DAT_809243d8 = DAT_809243d8 | 0x20;
  }
  FUN_80621a38(_DAT_80960f60);
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_809243d8)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x809243c0;
}


/* 0x80097a98 */

undefined4 FUN_80097a98(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar1 = *(int *)(param_3 + 0x1c);
  if ((*(char *)(param_1 + 10) == '\x05') && (*(int *)(iVar1 + 0x14) == 1)) {
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    FUN_80135840(s_SYSTEM_80746760,s_TFTP_ADMIN__s_807488e4,&DAT_806df440,&local_28);
    FUN_80135840(s_SYSTEM_80746760,s_TFTP_SERVER__s_807488f4,&DAT_806df444,&local_24);
    FUN_80135840(s_SYSTEM_80746760,s_AUTO_TFTPs__s_80747d2c,&DAT_806df448,&local_20);
    if (local_20 == 1) {
      return 0xc;
    }
    if (local_28 == 2) {
      return 0xc;
    }
    if (local_24 == 1) {
      return 0xc;
    }
  }
  if (*(char *)(param_1 + 10) != '\x01') {
    return 0;
  }
  if ((*(int *)(iVar1 + 4) != 1) && (*(int *)(iVar1 + 4) != 3)) {
    return 0;
  }
  FUN_8019026c(0,&local_1c);
  if (local_1c == 2) {
    return 0xc;
  }
  return 0;
}


/* 0x80097bd4 */

undefined4 FUN_80097bd4(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80097be4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80097be4(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_10 [2];

  FUN_80621c94(_DAT_80960f60,0xffffffff);
  if (((*(byte *)(param_1 + 6) & 1) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807483d4,s_SSH_ADMIN_STATUS__s_807483d8,&DAT_806df44c,*param_1),
     iVar1 == 0)) {
    return 0xe;
  }
  if (((*(byte *)(param_1 + 6) & 2) != 0) && (param_1[1] != 2)) {
    return 10;
  }
  if (((*(byte *)(param_1 + 6) & 4) != 0) &&
     (iVar1 = FUN_801362e8(&DAT_807483d4,s_SSH_AUTHEN_TIMEOUT__s_80748404,&DAT_806df450,param_1[2]),
     iVar1 == 0)) {
    return 0xe;
  }
  if ((*(byte *)(param_1 + 6) & 8) != 0) {
    local_10[0] = 0;
    FUN_80135840(&DAT_80748448,s_PORT_NUMBER__s_807470d4,&DAT_806df454,local_10);
    if (param_1[3] == 0x17) {
      return 10;
    }
    if (param_1[3] == 0x5e2) {
      return 10;
    }
    if (param_1[3] == 0x5e9) {
      return 10;
    }
    if (param_1[3] == 0x31) {
      return 10;
    }
    if (param_1[3] == 0x50) {
      return 10;
    }
    if (param_1[3] == 0x118) {
      return 10;
    }
    if (param_1[3] == 0x1bb) {
      return 10;
    }
    if (param_1[3] == local_10[0]) {
      return 10;
    }
    iVar1 = FUN_801362e8(&DAT_807483d4,s_SSH_PORT_NUMBER__s_8074841c,&DAT_806df458,param_1[3]);
    if (iVar1 == 0) {
      return 0xe;
    }
  }
  if (((*(byte *)(param_1 + 6) & 0x20) == 0) ||
     (iVar1 = FUN_801362e8(&DAT_807483d4,s_SFTP_ADMIN_STATUS__s_80748430,&DAT_806df45c,param_1[5]),
     iVar1 != 0)) {
    uVar2 = FUN_80098990(param_1);
    FUN_80621a38(_DAT_80960f60);
    return uVar2;
  }
  return 0xe;
}


/* 0x80097de4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_80097de4(undefined4 param_1,undefined4 param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if ((int)param_5 < 1 && param_4 == 0xa1) {
    param_5 = 1;
  }
  uVar2 = param_5 - 1;
  while( true ) {
    uVar1 = param_5;
    if (3 < uVar2) {
      return (undefined1 *)0x0;
    }
    FUN_80604a5c(&DAT_809243e0,0x14);
    DAT_809243f0 = DAT_809243f0 | 1;
    _DAT_809243e0 = uVar1;
    _DAT_809243e4 = FUN_8009af34(uVar1);
    DAT_809243f0 = DAT_809243f0 | 2;
    FUN_8009b024(uVar1,&DAT_806df460);
    _DAT_809243e8 = &DAT_806df460;
    DAT_809243f0 = DAT_809243f0 | 4;
    _DAT_809243ec = FUN_8009af8c(uVar1);
    DAT_809243f0 = DAT_809243f0 | 8;
    if (param_3 == -1) break;
    iVar3 = param_3;
    if (param_3 < 0) {
      iVar3 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_809243f0)[iVar3 >> 3] >> (param_3 + (iVar3 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
    param_5 = uVar1 + 1;
    uVar2 = uVar1;
  }
  return &DAT_809243e0;
}


/* 0x80097f50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80097f50(void)

{
  int iVar1;
  undefined4 uVar2;

  if ((_DAT_80960f64 == 0) || (iVar1 = FUN_800e8c6c(10,0), iVar1 == 0)) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x3b0004;
    FUN_800f067c(_DAT_80962ebc,iVar1,0xffffffff);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80097fb8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80097fb8(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  FUN_80621c94(_DAT_80960f60,0xffffffff);
  FUN_8009ba84();
  iVar1 = FUN_800ef24c(0x80962e90);
  while (iVar1 != 0) {
    iVar4 = 0;
    iVar3 = 0x10264;
    do {
      piVar2 = (int *)(*(int *)(iVar1 + 8) + iVar3);
      if (*piVar2 != 0) {
        piVar2[0x44] = 1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x118;
    } while (iVar4 < 6);
    iVar1 = FUN_800ef290(0x80962e90);
  }
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x80098070 */

void FUN_80098070(int param_1,int param_2)

{
  if (param_2 != 0) {
    FUN_803fb748(*(undefined4 *)(param_1 + 0x10),0);
  }
  *(uint *)(param_1 + 0x10fc8) = *(uint *)(param_1 + 0x10fc8) | 0x100000;
  return;
}


/* 0x800980c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800980c4(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;

  bVar1 = false;
  iVar3 = 0;
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  do {
    iVar2 = *(int *)(iVar3 * 4 + _DAT_80962e98);
    if ((*(int *)(iVar2 + 0x10fb8) != 0) && ((*(uint *)(iVar2 + 0x10fc8) & 0x10) != 0)) {
      if (*(int *)(iVar2 + 0x10fcc) < 1) {
        *(undefined4 *)(iVar2 + 0x10fcc) = 0;
        *(uint *)(iVar2 + 0x10fc8) = *(uint *)(iVar2 + 0x10fc8) & 0xffffff8f;
        *(uint *)(iVar2 + 0x10fc8) = *(uint *)(iVar2 + 0x10fc8) | 0x40;
        FUN_80098070(iVar2,1);
      }
      else {
        bVar1 = true;
        *(int *)(iVar2 + 0x10fcc) = *(int *)(iVar2 + 0x10fcc) + -1;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  iVar3 = 0;
  do {
    iVar2 = *(int *)(iVar3 * 4 + _DAT_80962e98);
    if ((*(int *)(iVar2 + 0x10fb8) == 1) && (0 < *(int *)(iVar2 + 0x10fd0))) {
      *(int *)(iVar2 + 0x10fd0) = *(int *)(iVar2 + 0x10fd0) + -1;
      if (*(int *)(iVar2 + 0x10fd0) < 1) {
        FUN_80098070(iVar2,1);
      }
      else {
        bVar1 = true;
      }
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  FUN_80621a38(_DAT_80960f60);
  if (bVar1) {
    _DAT_80962ec4 = 1;
    FUN_800f24ec(param_1,1,_DAT_80962ebc,0x3b0001);
  }
  else {
    _DAT_80962ec4 = 0;
  }
  return;
}


/* 0x800982c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800982c8(undefined4 param_1)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  puVar2 = (undefined4 *)FUN_800ece90(param_1,0);
  uVar6 = *puVar2;
  puVar2 = (undefined4 *)FUN_800ece90(param_1,1);
  uVar5 = *puVar2;
  puVar2 = (undefined4 *)FUN_800ece90(param_1,2);
  uVar4 = *puVar2;
  pbVar3 = (byte *)FUN_800ece90(param_1,3);
  bVar1 = *pbVar3;
  FUN_800e8ac4(param_1);
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  _DAT_80960f7c = (uint)bVar1;
  _DAT_809615f4 = uVar4;
  _DAT_809615f8 = uVar4;
  _DAT_80961610 = uVar6;
  _DAT_8096161c = uVar5;
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x80098390 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80098390(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  piVar1 = (int *)FUN_800ece90(param_1,0);
  iVar4 = *piVar1;
  iVar3 = 0;
  FUN_800e8ac4(param_1);
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  do {
    iVar2 = *(int *)(iVar3 * 4 + _DAT_80962e98);
    if (*(int *)(iVar2 + 0x10ddc) == iVar4) {
      FUN_80098070(iVar2,0);
      *(undefined4 *)(iVar2 + 0x10fd0) = 0xc;
      FUN_8009891c();
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 6);
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x8009845c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009845c(undefined4 param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;

  puVar1 = (undefined4 *)FUN_800ece90(param_1,1);
  uVar7 = *puVar1;
  piVar2 = (int *)FUN_800ece90(param_1,8);
  iVar6 = *piVar2;
  puVar3 = (uint *)FUN_800ece90(param_1,3);
  uVar8 = *puVar3;
  FUN_800e8ac4(param_1);
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  iVar4 = 0;
  do {
    iVar5 = *(int *)(iVar4 * 4 + _DAT_80962e98);
    if ((*(uint *)(iVar5 + 0x10dec) | 0x8000) == uVar8) {
      if (iVar6 == 1) {
        iVar4 = 0x10f34;
      }
      else {
        if (iVar6 != 2) {
          FUN_80270874(uVar7);
          *(undefined4 *)(iVar5 + 0x10df8) = 4;
          FUN_80621a38(*(undefined4 *)(iVar5 + 0x10df4));
          break;
        }
        iVar4 = 0x10f75;
      }
      FUN_802706d8(uVar7,iVar5 + iVar4,0);
      break;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x800985ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800985ac(undefined4 param_1)

{
  char cVar1;
  uint *puVar2;
  int *piVar3;
  char *pcVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined1 auStack_148 [296];

  puVar2 = (uint *)FUN_800ece90(param_1,3);
  uVar9 = *puVar2;
  piVar3 = (int *)FUN_800ece90(param_1,4);
  iVar8 = *piVar3;
  pcVar4 = (char *)FUN_800ece90(param_1,9);
  cVar1 = *pcVar4;
  FUN_805e5050(auStack_148,0,0x128);
  if ((iVar8 != 4 && cVar1 == '\x03') && (piVar3 = (int *)FUN_800ece90(param_1,7), *piVar3 == 2)) {
    uVar5 = FUN_800ece90(param_1,2);
    FUN_805e4eb0(auStack_148,uVar5,0x128);
  }
  FUN_800e8ac4(param_1);
  iVar7 = 0;
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  do {
    iVar6 = *(int *)(iVar7 * 4 + _DAT_80962e98);
    if ((*(uint *)(iVar6 + 0x10dec) | 0x8000) == uVar9) {
      *(int *)(iVar6 + 0x10df8) = iVar8;
      *(char *)(iVar6 + 0x10e04) = cVar1;
      FUN_805e5050(iVar6 + 0x10f75,0,0x40);
      FUN_805e4eb0(iVar6 + 0x10e08,auStack_148,0x128);
      FUN_80621a38(*(undefined4 *)(iVar6 + 0x10df4));
    }
    iVar7 = iVar7 + 1;
  } while (iVar7 < 6);
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x80098750 */

undefined4 FUN_80098750(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == 0x3b0001) {
      FUN_800980c4();
    }
    else {
      if (iVar1 < 0x3b0002) {
        if (iVar1 != 0x330002) {
          if (iVar1 < 0x330003) {
            if (iVar1 == 0x330001) {
              FUN_8009845c();
              return 0;
            }
          }
          else if (iVar1 == 0x330003) {
            FUN_800985ac();
            return 0;
          }
        }
      }
      else {
        if (iVar1 == 0x3b0003) {
          FUN_80098390();
          return 0;
        }
        if (iVar1 < 0x3b0003) {
          FUN_800982c8();
          return 0;
        }
        if (iVar1 == 0x3b0004) {
          FUN_800e8ac4();
          FUN_80097fb8();
          return 0;
        }
      }
      FUN_800e8ac4();
    }
  }
  return 0;
}


/* 0x80098870 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80098870(void)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2fb0(0x95);
  FUN_800efb20(s_SshAlrm_806df470,FUN_80098750,uVar1);
  _DAT_80962ebc = FUN_800effe8(s_SshAlrm_806df478);
  if (_DAT_80962ebc == 0) {
    FUN_800edcbc(s_ssh_alarm_c_806df480,0x1e4,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_80962ec0 = FUN_800f2304();
  if (_DAT_80962ec0 == 0) {
    FUN_800edcbc(s_ssh_alarm_c_806df48c,0x1e9,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_80962ec4 = 0;
  return;
}


/* 0x8009891c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009891c(void)

{
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  if (_DAT_80962ec4 == 0) {
    FUN_800f24ec(_DAT_80962ec0,1,_DAT_80962ebc,0x3b0001);
    _DAT_80962ec4 = 1;
  }
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x80098990 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80098990(int *param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  bool bVar5;

  bVar5 = false;
  bVar3 = false;
  bVar1 = false;
  bVar2 = false;
  if ((((*(byte *)(param_1 + 6) & 8) != 0) && ((uint)_DAT_80960f88 != param_1[3])) &&
     (bVar1 = true, _DAT_80960f70 != 0)) {
    bVar5 = true;
    bVar3 = true;
  }
  if (((*(byte *)(param_1 + 6) & 2) != 0) && (bVar2 = true, _DAT_80960f70 != 0)) {
    bVar5 = true;
    bVar3 = true;
  }
  if ((*(byte *)(param_1 + 6) & 1) != 0) {
    if (*param_1 == 1) {
      bVar3 = true;
    }
    else {
      if (*param_1 != 2) {
        return 5;
      }
      bVar5 = true;
    }
  }
  if (bVar5) {
    FUN_80099094();
  }
  if (bVar1) {
    _DAT_80960f88 = (ushort)param_1[3];
  }
  if (bVar2) {
    iVar4 = param_1[1];
    if (iVar4 == 2) {
      _DAT_809615d8 = 4;
    }
    else if (iVar4 < 3) {
      if (iVar4 != 1) {
        return 0xe;
      }
      _DAT_809615d8 = 1;
    }
    else {
      if (iVar4 != 3) {
        return 0xe;
      }
      _DAT_809615d8 = 5;
    }
  }
  if (bVar3) {
    FUN_80099064();
  }
  if ((*(byte *)(param_1 + 6) & 4) != 0) {
    _DAT_8096159c = param_1[2];
  }
  if ((*(byte *)(param_1 + 6) & 0x20) != 0) {
    _DAT_80962e6c = (uint)(param_1[5] == 1);
  }
  return 0;
}


/* 0x80098b70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80098b70(void)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_8009d5ec();
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  _DAT_80960f80 = 1;
  _DAT_80961590 = 1;
  _DAT_80962e60 = s__flash_mgr_auth_keys_806df5b0;
  _DAT_809615a0 = 0;
  _DAT_80961628 = 0;
  _DAT_80962e64 = s__flash_authorized_keys_806df5c8;
  puVar2 = (undefined4 *)FUN_80097910(0xffffffff,0,0xffffffff);
  if (puVar2 != (undefined4 *)0x0) {
    if (iVar1 == 0) {
      *puVar2 = 2;
    }
    FUN_80097be4(puVar2,0,0xffffffff);
  }
  FUN_8008c6cc(&DAT_80960f80);
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x80098c34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80098c34(void)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined1 auStack_20 [16];

  FUN_800d0920(&DAT_8064eb60);
  _DAT_80962e98 = FUN_805f84d4(0x18);
  iVar6 = 0;
  do {
    uVar3 = FUN_805f84d4(0x11844);
    iVar5 = iVar6 * 4;
    *(undefined4 *)(iVar5 + _DAT_80962e98) = uVar3;
    *(undefined4 *)(*(int *)(iVar5 + _DAT_80962e98) + 0x10fb8) = 0;
    iVar6 = iVar6 + 1;
    *(undefined4 *)(*(int *)(iVar5 + _DAT_80962e98) + 0x10dec) = 0xffffffff;
  } while (iVar6 < 6);
  _DAT_80962e9c = FUN_805f84d4(0x11844);
  *(undefined4 *)(_DAT_80962e9c + 0x10fb8) = 0;
  *(undefined4 *)(_DAT_80962e9c + 0x10dec) = 0xffffffff;
  iVar6 = FUN_805e9670(s__flash_806df5e0);
  if (iVar6 == 0) {
    FUN_806036fc(s__flash_806df5e8);
  }
  else {
    FUN_805e9748(iVar6);
  }
  iVar6 = 2;
  FUN_8009eb70();
  do {
    FUN_805f2cf0(auStack_20,s__pipe_ssh_din_806df5f0,iVar6);
    iVar5 = FUN_805f90a8(auStack_20,10,0x400);
    if (iVar5 == -1) {
      FUN_800edcbc(s_ssh_utils_c_806df600,0xcf,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_805f2cf0(auStack_20,s__pipe_ssh_dout_806df60c,iVar6);
    iVar5 = FUN_805f90a8(auStack_20,10,0x400);
    if (iVar5 == -1) {
      FUN_800edcbc(s_ssh_utils_c_806df61c,0xd5,0x102,PTR_s_internal_error_8072c904);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 5);
  FUN_805f2cf0(auStack_20,s__pipe_sshd_806df628);
  iVar6 = FUN_805f90a8(auStack_20,3,4);
  if (iVar6 == -1) {
    FUN_800edcbc(s_ssh_utils_c_806df634,0xf1,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_80960f74 = FUN_805f5214(auStack_20,2,0);
  if (_DAT_80960f74 == -1) {
    FUN_800edcbc(s_ssh_utils_c_806df640,0xf5,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_80960f60 = FUN_80611ff8(0xd);
  if (_DAT_80960f60 == 0) {
    FUN_800edcbc(s_ssh_utils_c_806df64c,0xfd,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_80960f60,PTR_s_SSH_gConfig_semID_806df5ac,0);
  _DAT_80960f68 = FUN_80611368(0,4);
  if (_DAT_80960f68 == 0) {
    FUN_800edcbc(s_ssh_utils_c_806df658,0x102,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_80960f64 = 0;
  _DAT_8091d3bc = 0;
  FUN_800ef0e0(0x80962e90);
  FUN_8009b8a8();
  FUN_80098870();
  iVar6 = FUN_805e0920(s__ramfs_moduli_806df664,&DAT_806df674);
  if (iVar6 != 0) {
    pcVar7 = &DAT_8064eba0;
    bVar2 = false;
    cVar1 = DAT_8064eba0;
    while (cVar1 != '\0') {
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
      iVar5 = FUN_805e0a50(cVar1,iVar6);
      if (iVar5 < 0) {
        bVar2 = true;
        break;
      }
      cVar1 = *pcVar7;
    }
    FUN_805e00c0(iVar6);
    if (bVar2) {
      FUN_805f51c0(s__ramfs_moduli_806df678);
    }
  }
  iVar6 = 0;
  puVar4 = (undefined4 *)&DAT_80962ea0;
  do {
    *puVar4 = 0;
    iVar6 = iVar6 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar6 < 6);
  FUN_8008c5b0(&DAT_80960f80);
  FUN_8004def0();
  FUN_80098b70();
  FUN_80080d04();
  iVar6 = FUN_80612d20(s_tSshd_806df688,0x51,0,0x1e00,FUN_8009b1ec,0,0,0,0,0,0,0,0,0,0);
  if (iVar6 == -1) {
    FUN_800edcbc(s_ssh_utils_c_806df690,0x135,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_8009d860();
  return;
}


/* 0x80099064 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80099064(void)

{
  FUN_805f5488(_DAT_80960f74,&DAT_806df69c,1);
  return;
}


/* 0x80099094 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80099094(void)

{
  FUN_805f5488(_DAT_80960f74,&DAT_806df69d,1);
  return;
}


/* 0x800990c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800990c4(void)

{
  undefined1 auStack_20 [24];

  if (_DAT_80960f70 == 0) {
    _DAT_80960f70 = 1;
    FUN_8009b10c();
    FUN_805f2cf0(auStack_20,*(undefined4 *)(_DAT_809691d4 + 4));
    FUN_800cfcf0(0x1b1,auStack_20);
  }
  return;
}


/* 0x80099118 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80099118(void)

{
  undefined1 auStack_20 [24];

  if (_DAT_80960f70 != 0) {
    FUN_805f53c4(_DAT_80960f78);
    _DAT_80960f70 = 0;
    FUN_805f2cf0(auStack_20,*(undefined4 *)(_DAT_809691d8 + 4));
    FUN_800cfcf0(0x1b2,auStack_20);
    _DAT_80960f78 = 0;
  }
  return;
}


/* 0x80099180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80099180(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_s4;
  undefined4 local_20 [2];

  local_20[0] = 1;
  FUN_800ee3b8(3);
  iVar1 = FUN_80099a50(1,0,param_1);
  if (iVar1 != 0) {
    FUN_80621c94(*(undefined4 *)(_DAT_8091d3bc + 0x10f30),0xffffffff);
    *(undefined4 *)(_DAT_8091d3bc + 0x10fb8) = 1;
    *(undefined4 *)(_DAT_8091d3bc + 0x10dec) = param_1;
    iVar1 = _DAT_8091d3bc;
    *(undefined4 *)(_DAT_8091d3bc + 0x14) = param_2;
    *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)(iVar1 + 0x14);
    *(undefined4 *)(_DAT_8091d3bc + 0x10df0) = param_3;
    FUN_80621a38(*(undefined4 *)(_DAT_8091d3bc + 0x10f30));
    iVar1 = FUN_805fdf48(0,&DAT_8091d3c0);
    if (iVar1 != 0) {
      FUN_80087ea8(s__s__taskVarAdd__0___none_enabled_806df6a0,s_ssh_execSession_806df6cc);
    }
    _DAT_8091d3c0 = 1;
    uVar2 = FUN_80614f78();
    *(undefined4 *)(_DAT_8091d3bc + 0x10de0) = uVar2;
    iVar1 = FUN_803fb5d0(*(undefined4 *)(_DAT_8091d3bc + 0x10),0xffff,8,local_20,4);
    if (iVar1 != 0) {
      FUN_80087ea8(s__s__setsockopt_______SO_KEEPALIV_806df6dc,s_ssh_execSession_806df70c);
    }
    uVar2 = FUN_8007f25c();
    *(undefined4 *)(_DAT_8091d3bc + 0x1090c) = uVar2;
    FUN_8007f064();
    *(uint *)(_DAT_8091d3bc + 0x10fc8) = *(uint *)(_DAT_8091d3bc + 0x10fc8) & 0xffffff8f;
    *(uint *)(_DAT_8091d3bc + 0x10fc8) = *(uint *)(_DAT_8091d3bc + 0x10fc8) | 0x10;
    *(undefined4 *)(_DAT_8091d3bc + 0x10fcc) = _DAT_8096159c;
    FUN_8009891c();
    FUN_80090ef8(*(undefined4 *)(_DAT_8091d3bc + 0x10),*(undefined4 *)(_DAT_8091d3bc + 0x14));
    iVar1 = FUN_805f54a4(*(undefined4 *)(_DAT_8091d3bc + 0x10),0x10,local_20);
    if (iVar1 < 0) {
      FUN_80087ea8(s__s__ioctl__SOCKET__FIONBIO___int_806df71c,s_ssh_execSession_806df74c);
    }
    if (*(int *)(_DAT_8091d3bc + 8) == 0) {
      FUN_800995cc();
    }
    else {
      FUN_80091d78();
      unaff_s4 = FUN_8007c270();
    }
    *(uint *)(_DAT_8091d3bc + 0x10fc8) = *(uint *)(_DAT_8091d3bc + 0x10fc8) & 0xffffff8f;
    *(uint *)(_DAT_8091d3bc + 0x10fc8) = *(uint *)(_DAT_8091d3bc + 0x10fc8) | 0x20;
    FUN_8008e7a0(unaff_s4);
    FUN_800995cc();
  }
  return;
}


/* 0x8009948c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009948c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_80621c94(_DAT_80960f60,0xffffffff);
  iVar5 = *(int *)(&DAT_80962ea0 + param_1 * 4);
  FUN_80621c94(*(undefined4 *)(iVar5 + 0x10f30),0xffffffff);
  iVar4 = 0;
  iVar3 = 0x10264;
  *(uint *)(iVar5 + 0x10fc8) = *(uint *)(iVar5 + 0x10fc8) | 0x100000;
  do {
    iVar2 = iVar5 + iVar3;
    if (*(int *)(iVar2 + 0xdc) == param_1) {
      *(undefined4 *)(iVar2 + 0x114) = 0x900;
      *(undefined4 *)(iVar2 + 0x110) = 1;
    }
    iVar4 = iVar4 + 1;
    iVar3 = iVar3 + 0x118;
  } while (iVar4 < 6);
  iVar3 = FUN_800e8c6c(10,1);
  *(undefined4 *)(iVar3 + 0x38) = 0x3b0003;
  FUN_800ecd04(iVar3,1);
  piVar1 = (int *)FUN_800ecd24(iVar3,0,4);
  *piVar1 = param_1;
  FUN_800f067c(_DAT_80962ebc,iVar3,0xffffffff);
  FUN_80621a38(*(undefined4 *)(iVar5 + 0x10f30));
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x800995cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800995cc(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 local_20 [2];

  local_20[0] = *(undefined4 *)(_DAT_8091d3bc + 0x10ddc);
  iVar7 = *(int *)(_DAT_8091d3bc + 0x10de0);
  uVar8 = *(uint *)(_DAT_8091d3bc + 0x10dec);
  if (*(int *)(_DAT_8091d3bc + 0x10fb8) != 0) {
    FUN_80621c94(*(undefined4 *)(_DAT_8091d3bc + 0x10f30),0xffffffff);
    iVar6 = 0;
    if (*(int *)(_DAT_8091d3bc + 8) == 0) {
      if ((*(uint *)(_DAT_8091d3bc + 0x10fc8) & 0x400000) != 0) {
        FUN_8015ea78(local_20[0],1);
      }
    }
    else {
      iVar5 = 0x10264;
      iVar4 = 0;
      do {
        if ((*(char *)(_DAT_8091d3bc + iVar4 + 0x10298) != '\0') &&
           (iVar1 = FUN_805f3c44(_DAT_8091d3bc + iVar5 + 0x34,s__pty_telnet_d_806df75c,local_20),
           iVar1 == 1)) {
          FUN_8015ea78(local_20[0],1);
        }
        if (*(int *)(_DAT_8091d3bc + iVar4 + 0x10264) != 0) {
          FUN_8008f8d0(_DAT_8091d3bc + iVar5);
        }
        iVar5 = iVar5 + 0x118;
        iVar6 = iVar6 + 1;
        iVar4 = iVar4 + 0x118;
      } while (iVar6 < 6);
    }
    iVar6 = 0;
    do {
      if ((*(int *)(_DAT_8091d3bc + iVar6 + 0x11118) != 0) &&
         (iVar4 = FUN_80614f84(*(undefined4 *)(_DAT_8091d3bc + iVar6 + 0x11118)), iVar4 == 0)) {
        FUN_80621a38(*(undefined4 *)(_DAT_8091d3bc + 0x10f30));
        iVar4 = _DAT_8091d3bc + iVar6;
        if (*(int *)(iVar4 + 0x11114) == 4) {
          iVar5 = *(int *)(iVar4 + 0x111c0) * 4;
          if (((*(int *)(iVar4 + 0x111c0) < *(int *)(_DAT_8091d3bc + 0x108f8)) &&
              (piVar2 = (int *)(iVar5 + *(int *)(_DAT_8091d3bc + 0x108f4)), *piVar2 != 0)) &&
             (*(int *)(*piVar2 + 0x1c) != -1)) {
            FUN_805f53c4(*(undefined4 *)(*piVar2 + 0x1c));
            *(undefined4 *)(*(int *)(iVar5 + *(int *)(_DAT_8091d3bc + 0x108f4)) + 0x1c) = 0xffffffff
            ;
            FUN_801b9808();
          }
          if ((*(int *)(_DAT_8091d3bc + iVar6 + 0x11118) != 0) &&
             (iVar4 = FUN_80614f84(*(undefined4 *)(_DAT_8091d3bc + iVar6 + 0x11118)), iVar4 == 0)) {
            uVar3 = *(undefined4 *)(_DAT_8091d3bc + iVar6 + 0x11118);
            goto LAB_80099898;
          }
        }
        else if (*(int *)(iVar4 + 0x11114) == 5) {
          uVar3 = *(undefined4 *)(iVar4 + 0x11118);
LAB_80099898:
          FUN_805fb438(uVar3,0xf);
          FUN_801b9808();
        }
        FUN_80621c94(*(undefined4 *)(_DAT_8091d3bc + 0x10f30),0xffffffff);
      }
      iVar6 = iVar6 + 0x730;
    } while (iVar6 < 1);
    FUN_8008fb00(0);
    FUN_8007fb90();
    if (*(int *)(_DAT_8091d3bc + 0x10) != -1) {
      FUN_803fb748(*(undefined4 *)(_DAT_8091d3bc + 0x10),2);
      FUN_805f53c4(*(undefined4 *)(_DAT_8091d3bc + 0x10));
      *(undefined4 *)(_DAT_8091d3bc + 0x10) = 0xffffffff;
    }
    if ((*(int *)(_DAT_8091d3bc + 0x10fc0) != 0) &&
       (iVar6 = FUN_80614f84(*(undefined4 *)(_DAT_8091d3bc + 0x10fc0)), iVar6 == 0)) {
      FUN_80613534(*(undefined4 *)(_DAT_8091d3bc + 0x10fc0));
    }
    if ((*(int *)(_DAT_8091d3bc + 0x10fc4) != 0) &&
       (iVar6 = FUN_80614f84(*(undefined4 *)(_DAT_8091d3bc + 0x10fc4)), iVar6 == 0)) {
      FUN_80613534(*(undefined4 *)(_DAT_8091d3bc + 0x10fc4));
    }
    FUN_805fdfb4(0,&DAT_8091d3c0);
    FUN_80099f18();
    FUN_80621a38(_DAT_80960f68);
    _DAT_80960f64 = _DAT_80960f64 & ~(1 << (uVar8 & 0x1f));
    if ((iVar7 != 0) && (iVar6 = FUN_80614f84(iVar7), iVar6 == 0)) {
      FUN_80613534(iVar7);
    }
  }
  return;
}


/* 0x80099a50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80099a50(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int iVar5;

  iVar1 = FUN_80081f0c(&DAT_806df76c);
  if (param_1 == 3) {
    iVar5 = _DAT_80962e9c;
  }
  else {
    iVar5 = *(int *)(param_3 * 4 + _DAT_80962e98);
  }
  iVar2 = FUN_805fdf48(0,&DAT_8091d3bc);
  if (iVar2 != 0) {
    return 0;
  }
  _DAT_8091d3bc = iVar5;
  FUN_805e5050(iVar5,0,0x11844);
  if (param_1 == 1) {
    uVar3 = FUN_80611ff8(0xd);
    *(undefined4 *)(_DAT_8091d3bc + 0x10f30) = uVar3;
    if (*(int *)(_DAT_8091d3bc + 0x10f30) == 0) {
      return 0;
    }
  }
  if (param_2 != 0) {
    *(undefined4 *)(_DAT_8091d3bc + 0x10fd4) = 1;
    FUN_805e4eb0(_DAT_8091d3bc + 0x10fd8,param_2,0xa0);
  }
  iVar2 = 0;
  iVar5 = 0x11078;
  do {
    FUN_805e5050(_DAT_8091d3bc + iVar5,0,8);
    iVar2 = iVar2 + 1;
    FUN_800ef0e0(_DAT_8091d3bc + iVar5);
    iVar5 = iVar5 + 8;
  } while (iVar2 < 0x10);
  *(int *)(_DAT_8091d3bc + 0x10de4) = param_1;
  *(undefined4 *)(_DAT_8091d3bc + 0x10de8) = 1;
  if (param_1 == 1) {
    uVar3 = FUN_80610fb8(0,0);
    iVar5 = _DAT_8091d3bc;
    *(undefined4 *)(_DAT_8091d3bc + 0x10df4) = uVar3;
    if (*(int *)(iVar5 + 0x10df4) == 0) {
      FUN_80611820(*(undefined4 *)(_DAT_8091d3bc + 0x10f30));
    }
    else {
      *(undefined4 *)(_DAT_8091d3bc + 0x10df8) = 4;
      *(undefined4 *)(_DAT_8091d3bc + 0x10dfc) = 4;
      *(undefined4 *)(_DAT_8091d3bc + 0x10) = 0xffffffff;
      *(undefined4 *)(_DAT_8091d3bc + 0x14) = 0xffffffff;
      *(undefined4 *)(_DAT_8091d3bc + 0x18) = 0;
      if (iVar1 != 0) {
        FUN_8008212c(_DAT_8091d3bc + 0x20,iVar1,&DAT_806df774,0,0,0,0);
        FUN_8008212c(_DAT_8091d3bc + 0xb4,iVar1,&DAT_806df778,0,0,0,0);
        FUN_8007ea40(_DAT_8091d3bc + 0x148);
        FUN_8007ea40(_DAT_8091d3bc + 0x158);
        FUN_8007ea40(_DAT_8091d3bc + 0x168);
        FUN_8007ea40(_DAT_8091d3bc + 0x178);
        *(undefined4 *)(_DAT_8091d3bc + 0x101d8) = 0;
        *(int *)(_DAT_8091d3bc + 0x101dc) = _DAT_8091d3bc + 0x101d8;
        *(undefined4 *)(_DAT_8091d3bc + 0x188) = 0x10000;
        FUN_8007ea40(_DAT_8091d3bc + 0x101f0);
        FUN_8007ea40(_DAT_8091d3bc + 0x10200);
        FUN_8007ea40(_DAT_8091d3bc + 0x10210);
        iVar1 = FUN_8007e0e8(s__flash_host_ssh2_806df77c,&DAT_806df790,0);
        if (iVar1 != 0) {
          *(int *)(_DAT_8091d3bc + 0x1091c) = iVar1;
          *(undefined4 *)(_DAT_8091d3bc + 0x10928) = 1;
        }
        FUN_805e5050(_DAT_8091d3bc + 0x1092c,0,0x20);
        *(undefined4 *)(_DAT_8091d3bc + 0x10ddc) = 0xffffffff;
        *(undefined4 *)(_DAT_8091d3bc + 0x10dec) = 0xffffffff;
        pcVar4 = FUN_800995cc;
        goto LAB_80099e6c;
      }
    }
    uVar3 = 0;
  }
  else {
    if (param_1 != 3) {
      return 1;
    }
    pcVar4 = FUN_8009c530;
LAB_80099e6c:
    FUN_80087f68(pcVar4,0);
    uVar3 = 1;
  }
  return uVar3;
}


/* 0x80099ea0 */

void FUN_80099ea0(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    FUN_800923c8(*param_1);
    FUN_800923c8(param_1[6]);
    FUN_800923c8(param_1[5]);
    FUN_800923c8(param_1[7]);
    FUN_800923c8(param_1[0xb]);
    FUN_800923c8(param_1[0xf]);
    FUN_800923c8(param_1);
  }
  return;
}


/* 0x80099f18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80099f18(void)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;

  iVar1 = FUN_805fe048(0,&DAT_8091d3bc);
  if (iVar1 == -1) {
    return;
  }
  *(int *)(_DAT_8091d3bc + 0x10de8) = *(int *)(_DAT_8091d3bc + 0x10de8) + -1;
  if (*(int *)(_DAT_8091d3bc + 0x10de8) == 0) {
    *(undefined4 *)(_DAT_8091d3bc + 0x10fb8) = 0;
    *(undefined4 *)(_DAT_8091d3bc + 0x10dec) = 0xffffffff;
    if (*(int *)(_DAT_8091d3bc + 0x108f4) != 0) {
      FUN_800923c8(*(undefined4 *)(_DAT_8091d3bc + 0x108f4));
    }
    if (*(int *)(_DAT_8091d3bc + 0x10900) != 0) {
      FUN_800923c8(*(undefined4 *)(_DAT_8091d3bc + 0x10900));
    }
    if (*(int *)(_DAT_8091d3bc + 0x10904) != 0) {
      FUN_800923c8(*(undefined4 *)(_DAT_8091d3bc + 0x10904));
    }
    if (*(int *)(_DAT_8091d3bc + 0x10de4) == 1) {
      FUN_80611820(*(undefined4 *)(_DAT_8091d3bc + 0x10df4));
      if (*(int *)(_DAT_8091d3bc + 0x10e00) != 0) {
        if (*(int *)(*(int *)(_DAT_8091d3bc + 0x10e00) + 0x18) != 0) {
          FUN_800923c8(*(undefined4 *)(*(int *)(_DAT_8091d3bc + 0x10e00) + 0x18));
        }
        if (*(int *)(*(int *)(_DAT_8091d3bc + 0x10e00) + 0x1c) != 0) {
          FUN_800923c8(*(undefined4 *)(*(int *)(_DAT_8091d3bc + 0x10e00) + 0x1c));
        }
        if (*(int *)(*(int *)(_DAT_8091d3bc + 0x10e00) + 0x20) != 0) {
          FUN_800923c8(*(undefined4 *)(*(int *)(_DAT_8091d3bc + 0x10e00) + 0x20));
        }
        if (*(int *)(*(int *)(_DAT_8091d3bc + 0x10e00) + 0x24) != 0) {
          FUN_800923c8(*(undefined4 *)(*(int *)(_DAT_8091d3bc + 0x10e00) + 0x24));
        }
        FUN_800923c8(*(undefined4 *)(_DAT_8091d3bc + 0x10e00));
      }
      FUN_800823d8(_DAT_8091d3bc + 0x20);
      FUN_800823d8(_DAT_8091d3bc + 0xb4);
      if (*(int *)(_DAT_8091d3bc + 0x148) != 0) {
        FUN_8007ea84(_DAT_8091d3bc + 0x148);
      }
      if (*(int *)(_DAT_8091d3bc + 0x158) != 0) {
        FUN_8007ea84(_DAT_8091d3bc + 0x158);
      }
      if (*(int *)(_DAT_8091d3bc + 0x168) != 0) {
        FUN_8007ea84(_DAT_8091d3bc + 0x168);
      }
      if (*(int *)(_DAT_8091d3bc + 0x178) != 0) {
        FUN_8007ea84(_DAT_8091d3bc + 0x178);
      }
      if (*(int *)(_DAT_8091d3bc + 0x101f0) != 0) {
        FUN_8007ea84(_DAT_8091d3bc + 0x101f0);
      }
      if (*(int *)(_DAT_8091d3bc + 0x10200) != 0) {
        FUN_8007ea84(_DAT_8091d3bc + 0x10200);
      }
      if (*(int *)(_DAT_8091d3bc + 0x10210) != 0) {
        FUN_8007ea84(_DAT_8091d3bc + 0x10210);
      }
      if ((*(int *)(_DAT_8091d3bc + 8) == 0) && (*(int *)(_DAT_8091d3bc + 0x10914) != 0)) {
        FUN_80086590(*(undefined4 *)(_DAT_8091d3bc + 0x10914));
      }
      iVar1 = 0;
      if (0 < _DAT_80961590) {
        do {
          piVar2 = (int *)(iVar1 * 4 + _DAT_8091d3bc + 0x1091c);
          if (*piVar2 != 0) {
            FUN_80086590(*piVar2);
          }
          iVar1 = iVar1 + 1;
        } while (iVar1 < _DAT_80961590);
      }
      if (*(int *)(_DAT_8091d3bc + 0x10258) != 0) {
        FUN_8009b9c0(*(undefined4 *)(_DAT_8091d3bc + 0x10258));
      }
      if (*(int *)(_DAT_8091d3bc + 0x1025c) != 0) {
        FUN_8009b9c0(*(undefined4 *)(_DAT_8091d3bc + 0x1025c));
      }
      if (*(int *)(_DAT_8091d3bc + 0x101a0) != 0) {
        FUN_8009b9c0(*(undefined4 *)(_DAT_8091d3bc + 0x101a0));
      }
      if (*(int *)(_DAT_8091d3bc + 0x101a4) != 0) {
        FUN_8009b9c0(*(undefined4 *)(_DAT_8091d3bc + 0x101a4));
      }
      if (*(int *)(_DAT_8091d3bc + 0x10910) != 0) {
        FUN_800923c8(*(undefined4 *)(_DAT_8091d3bc + 0x10910));
      }
      uVar4 = 0;
      do {
        iVar1 = uVar4 * 4;
        FUN_80099ea0(*(undefined4 *)(iVar1 + _DAT_8091d3bc + 0x10194));
        uVar4 = uVar4 + 1;
        FUN_80099ea0(*(undefined4 *)(iVar1 + _DAT_8091d3bc + 0x10dcc));
      } while (uVar4 < 2);
      if (*(int *)(_DAT_8091d3bc + 0x10908) != 0) {
        if (**(int **)(_DAT_8091d3bc + 0x10908) != 0) {
          FUN_800923c8(**(int **)(_DAT_8091d3bc + 0x10908));
        }
        if (*(int *)(*(int *)(_DAT_8091d3bc + 0x10908) + 0x18) != 0) {
          FUN_800923c8(*(undefined4 *)(*(int *)(_DAT_8091d3bc + 0x10908) + 0x18));
        }
        if (*(int *)(*(int *)(_DAT_8091d3bc + 0x10908) + 0x24) != 0) {
          FUN_8007ea84(*(int *)(_DAT_8091d3bc + 0x10908) + 0x24);
        }
        if (*(int *)(*(int *)(_DAT_8091d3bc + 0x10908) + 0x34) != 0) {
          FUN_8007ea84(*(int *)(_DAT_8091d3bc + 0x10908) + 0x34);
        }
        FUN_800923c8(*(undefined4 *)(_DAT_8091d3bc + 0x10908));
      }
    }
    FUN_80621c94(_DAT_80960f60,0xffffffff);
    FUN_8009bf68();
    if (*(int *)(_DAT_8091d3bc + 0x10de4) == 1) {
      FUN_80611820(*(undefined4 *)(_DAT_8091d3bc + 0x10f30));
    }
    uVar3 = _DAT_80960f60;
  }
  else {
    if (*(int *)(_DAT_8091d3bc + 0x10de4) != 1) goto LAB_8009a5e4;
    uVar3 = *(undefined4 *)(_DAT_8091d3bc + 0x10f30);
  }
  FUN_80621a38(uVar3);
LAB_8009a5e4:
  FUN_805fdfb4(0,&DAT_8091d3bc);
  return;
}


/* 0x8009a614 */

void FUN_8009a614(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_218 [512];

  do {
    iVar1 = FUN_805f546c(param_1,auStack_218,0x200);
    if (iVar1 < 0) {
      return;
    }
    FUN_801b9808();
    iVar1 = FUN_805f5488(param_2,auStack_218,iVar1);
  } while (-1 < iVar1);
  return;
}


/* 0x8009a6a8 */

void FUN_8009a6a8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_218 [512];

  do {
    iVar1 = FUN_805f546c(param_1,auStack_218,0x200);
    if (iVar1 < 0) {
      return;
    }
    FUN_801b9808();
    iVar1 = FUN_805f5488(param_2,auStack_218,iVar1);
  } while (-1 < iVar1);
  return;
}


/* 0x8009a73c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8009a73c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_38 [16];
  undefined1 auStack_28 [16];

  if (((*(char *)(param_1 + 0x34) == '\0') && ((*(uint *)(_DAT_8091d3bc + 0x10fc8) & 0x400000) == 0)
      ) && ((*(uint *)(_DAT_8091d3bc + 0x10fc8) & 0x100000) == 0)) {
    iVar1 = FUN_8015e690(*(undefined4 *)(_DAT_8091d3bc + 0x10df0));
    if (iVar1 == 0) {
      FUN_8008bae8(s_Sorry__the_maximum_number_of_ses_806df550);
    }
    else {
      FUN_80621c94(_DAT_80960f60,0xffffffff);
      if (*(int *)(&DAT_80962ea0 + iVar1 * 4) == 0) {
        *(int *)(&DAT_80962ea0 + iVar1 * 4) = _DAT_8091d3bc;
        FUN_80621a38(_DAT_80960f60);
        FUN_80621c94(*(undefined4 *)(_DAT_8091d3bc + 0x10f30),0xffffffff);
        FUN_80408034(param_1 + 0xe0,0x10,s__pipe_ssh_din_806df794,iVar1);
        uVar2 = FUN_805f5214(param_1 + 0xe0,2,0);
        *(undefined4 *)(param_1 + 0x100) = uVar2;
        if (*(int *)(param_1 + 0x100) != -1) {
          FUN_80408034(param_1 + 0xf0,0x10,s__pipe_ssh_dout_806df7a4,iVar1);
          uVar2 = FUN_805f5214(param_1 + 0xf0,2,0);
          *(undefined4 *)(param_1 + 0x104) = uVar2;
          if (*(int *)(param_1 + 0x104) != -1) {
            FUN_805f2cf0(auStack_38,s__pty_telnet_d_M_806df7b4,iVar1);
            uVar2 = FUN_805f5214(auStack_38,2,0);
            *(undefined4 *)(param_1 + 0x18) = uVar2;
            if (*(int *)(param_1 + 0x18) != -1) {
              FUN_805f2cf0(auStack_38,s__pty_telnet_d_S_806df7c4,iVar1);
              uVar2 = FUN_805f5214(auStack_38,2,0);
              *(undefined4 *)(param_1 + 0x1c) = uVar2;
              if (*(int *)(param_1 + 0x1c) != -1) {
                FUN_8015ecf0(iVar1,0x18,0x50);
                FUN_805f2cf0(auStack_28,s_tSsh_dpout_806df7d4,iVar1);
                uVar2 = FUN_80612d20(auStack_28,0xc,0,0x2000,FUN_8009a614,
                                     *(undefined4 *)(param_1 + 0x18),
                                     *(undefined4 *)(param_1 + 0x104),0,0,0,0,0,0,0,0);
                iVar3 = _DAT_8091d3bc;
                *(undefined4 *)(_DAT_8091d3bc + 0x10fc0) = uVar2;
                if (*(int *)(iVar3 + 0x10fc0) != -1) {
                  FUN_805f2cf0(auStack_28,s_tSsh_dpin_806df7e0,iVar1);
                  uVar2 = FUN_80612d20(auStack_28,0xc,0,0x2000,FUN_8009a6a8,
                                       *(undefined4 *)(param_1 + 0x100),
                                       *(undefined4 *)(param_1 + 0x18),0,0,0,0,0,0,0,0);
                  iVar3 = _DAT_8091d3bc;
                  *(undefined4 *)(_DAT_8091d3bc + 0x10fc4) = uVar2;
                  if (((*(int *)(iVar3 + 0x10fc4) != -1) &&
                      (iVar3 = FUN_8015e8ac(iVar1,*(undefined4 *)(_DAT_8091d3bc + 0x10),
                                            *(undefined4 *)(param_1 + 0x18),
                                            *(undefined4 *)(param_1 + 0x1c)), iVar3 != 0)) &&
                     (iVar3 = FUN_8015e914(iVar1,*(undefined4 *)(_DAT_8091d3bc + 0x10fc0),
                                           *(undefined4 *)(_DAT_8091d3bc + 0x10fc4)), iVar3 != 0)) {
                    iVar3 = FUN_8015e998(iVar1,1);
                    if (iVar3 != 0) {
                      *(int *)(_DAT_8091d3bc + 0x10ddc) = iVar1;
                      *(int *)(param_1 + 0xdc) = iVar1;
                      *(int *)(_DAT_8091d3bc + 0x10260) = param_1;
                      FUN_80408034(param_1 + 0x34,0x40,s__pty_telnet_d_806df7ec,iVar1);
                      *(uint *)(_DAT_8091d3bc + 0x10fc8) =
                           *(uint *)(_DAT_8091d3bc + 0x10fc8) | 0x400000;
                      FUN_80621a38(*(undefined4 *)(_DAT_8091d3bc + 0x10f30));
                      return 1;
                    }
                  }
                }
              }
            }
          }
        }
        if (0 < *(int *)(param_1 + 0x100)) {
          FUN_805f53c4(*(undefined4 *)(param_1 + 0x100));
          *(undefined4 *)(param_1 + 0x100) = 0xffffffff;
        }
        if (0 < *(int *)(param_1 + 0x104)) {
          FUN_805f53c4(*(undefined4 *)(param_1 + 0x104));
          *(undefined4 *)(param_1 + 0x104) = 0xffffffff;
        }
        if (0 < *(int *)(param_1 + 0x18)) {
          FUN_805f53c4(*(undefined4 *)(param_1 + 0x18));
          *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
        }
        if (0 < *(int *)(param_1 + 0x1c)) {
          FUN_805f53c4(*(undefined4 *)(param_1 + 0x1c));
          *(undefined4 *)(param_1 + 0x1c) = 0xffffffff;
        }
        if (0 < *(int *)(_DAT_8091d3bc + 0x10fc0)) {
          FUN_80613534(*(undefined4 *)(_DAT_8091d3bc + 0x10fc0));
          *(undefined4 *)(_DAT_8091d3bc + 0x10fc0) = 0;
        }
        if (0 < *(int *)(_DAT_8091d3bc + 0x10fc4)) {
          FUN_80613534(*(undefined4 *)(_DAT_8091d3bc + 0x10fc4));
          *(undefined4 *)(_DAT_8091d3bc + 0x10fc4) = 0;
        }
        uVar2 = *(undefined4 *)(_DAT_8091d3bc + 0x10f30);
      }
      else {
        uVar2 = _DAT_80960f60;
      }
      FUN_80621a38(uVar2);
    }
  }
  return 0;
}


/* 0x8009ac84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8009ac84(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;

  bVar3 = false;
  iVar1 = FUN_80100f8c();
  bVar2 = false;
  if (iVar1 != 5) {
    if (_DAT_80960f60 != 0) {
      FUN_80621c94(_DAT_80960f60,0xffffffff);
    }
    if (*(int *)(&DAT_80962ea0 + param_1 * 4) != 0) {
      bVar3 = *(int *)(*(int *)(&DAT_80962ea0 + param_1 * 4) + 0x10fb8) != 0;
    }
    bVar2 = bVar3;
    if (_DAT_80960f60 != 0) {
      FUN_80621a38();
    }
  }
  return bVar2;
}


/* 0x8009ad2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009ad2c(int param_1,undefined1 *param_2,int param_3,undefined1 *param_4)

{
  int iVar1;

  if (0x40 < param_3) {
    param_3 = 0x40;
  }
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  iVar1 = FUN_8009ac84(param_1);
  if (iVar1 == 0) {
    *param_2 = 0;
    *param_4 = 0;
  }
  else {
    FUN_805e5570(param_2,*(int *)(&DAT_80962ea0 + param_1 * 4) + 0x10f34,param_3);
    param_2[param_3] = 0;
    *param_4 = *(undefined1 *)(*(int *)(&DAT_80962ea0 + param_1 * 4) + 0x10e04);
  }
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x8009ae0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8009ae0c(int param_1,undefined4 param_2)

{
  int iVar1;

  FUN_80621c94(_DAT_80960f60,0xffffffff);
  iVar1 = FUN_8009ac84(param_1);
  if (iVar1 != 0) {
    FUN_805e4eb0(param_2,*(int *)(&DAT_80962ea0 + param_1 * 4) + 0x10e08,0x128);
  }
  FUN_80621a38(_DAT_80960f60);
  return iVar1 != 0;
}


/* 0x8009aeac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8009aeac(int param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 4;
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  iVar1 = FUN_8009ac84(param_1);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(*(int *)(&DAT_80962ea0 + param_1 * 4) + 0x10dfc);
  }
  FUN_80621a38(_DAT_80960f60);
  return uVar2 & 0xff;
}


/* 0x8009af34 */

byte FUN_8009af34(undefined4 param_1)

{
  int iVar1;
  byte bVar2;

  iVar1 = FUN_8015eb24();
  bVar2 = 1;
  if (iVar1 == 0) {
    iVar1 = FUN_8015e5f8(param_1);
    if (iVar1 == 0) {
      bVar2 = 4;
    }
    else {
      iVar1 = FUN_8009ac84(param_1);
      bVar2 = -(iVar1 != 0) & 3U | 2;
    }
  }
  return bVar2;
}


/* 0x8009af8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8009af8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  FUN_80621c94(_DAT_80960f60,0xffffffff);
  uVar2 = 0xff;
  if (((*(int *)(&DAT_80962ea0 + param_1 * 4) != 0) && (iVar1 = FUN_8009ac84(param_1), iVar1 != 0))
     && (uVar2 = 1, *(int *)(*(int *)(&DAT_80962ea0 + param_1 * 4) + 8) != 0)) {
    uVar2 = 2;
  }
  FUN_80621a38(_DAT_80960f60);
  return uVar2;
}


/* 0x8009b024 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009b024(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined1 auStack_28 [24];

  FUN_80621c94(_DAT_80960f60,0xffffffff);
  piVar3 = (int *)(&DAT_80962ea0 + param_1 * 4);
  if ((*piVar3 == 0) || (iVar1 = FUN_8009ac84(param_1), iVar1 == 0)) {
    param_2[1] = 0;
    *(undefined1 *)*param_2 = 0;
  }
  else {
    FUN_805f2cf0(auStack_28,s__s__d_806df7fc,*(undefined4 *)(*piVar3 + 0x10910),
                 *(undefined4 *)(*piVar3 + 0x1090c));
    uVar2 = FUN_805e5490(auStack_28);
    param_2[1] = uVar2;
  }
  FUN_805e4eb0(*param_2,auStack_28,param_2[1] + 1);
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x8009b10c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009b10c(void)

{
  int iVar1;
  undefined1 uStack_20;
  undefined1 local_1f;
  undefined2 local_1e;
  undefined4 local_10 [2];

  local_10[0] = 1;
  _DAT_80960f78 = FUN_803fb0cc(2,1,0);
  FUN_805e5050(&uStack_20,0,0x10);
  local_1f = 2;
  local_1e = _DAT_80960f88;
  FUN_803fb5d0(_DAT_80960f78,0xffff,4,local_10,4);
  iVar1 = FUN_803fb18c(_DAT_80960f78,&uStack_20,0x10);
  if (iVar1 == -1) {
    FUN_800edcbc(s_ssh_utils_c_806df804,0x5f9,0x102,PTR_s_internal_error_8072c904);
  }
  iVar1 = FUN_803fb1e8(_DAT_80960f78,3);
  if (iVar1 < 0) {
    FUN_800edcbc(s_ssh_utils_c_806df810,0x5fe,0x102,PTR_s_internal_error_8072c904);
  }
  return;
}


/* 0x8009b1ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009b1ec(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_110 [24];
  undefined1 auStack_f8 [16];
  uint auStack_e8 [8];
  undefined1 uStack_c8;
  undefined1 local_c7;
  undefined4 local_c4;
  undefined1 auStack_b8 [4];
  undefined4 local_b4;
  undefined4 local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_2c;
  char local_28 [8];

  local_34 = 0x10;
  local_38 = 0x80;
  if (_DAT_80960f70 != 0) {
    FUN_8009b10c();
    FUN_805f2cf0(auStack_110,*(undefined4 *)(_DAT_809691d4 + 4));
    FUN_800cfcf0(0x1b1,auStack_110);
  }
LAB_8009b26c:
  do {
    FUN_80604a5c(auStack_e8,0x20);
    auStack_e8[_DAT_80960f74 >> 5] = auStack_e8[_DAT_80960f74 >> 5] | 1 << (_DAT_80960f74 & 0x1f);
    uVar4 = _DAT_80960f74;
    if ((_DAT_80960f70 != 0) &&
       (auStack_e8[_DAT_80960f78 >> 5] =
             auStack_e8[_DAT_80960f78 >> 5] | 1 << (_DAT_80960f78 & 0x1f),
       (int)_DAT_80960f74 < (int)_DAT_80960f78)) {
      uVar4 = _DAT_80960f78;
    }
    iVar1 = FUN_805f9c28(uVar4 + 1,auStack_e8,0,0,0);
  } while (iVar1 < 1);
  if ((auStack_e8[_DAT_80960f78 >> 5] & 1 << (_DAT_80960f78 & 0x1f)) != 0) goto code_r0x8009b328;
  goto LAB_8009b48c;
code_r0x8009b328:
  iVar1 = FUN_803fb244(_DAT_80960f78,auStack_b8,&local_38);
  if (-1 < iVar1) {
    local_30 = local_b4;
    iVar2 = FUN_803fb690(iVar1,&uStack_c8,&local_34);
    if ((iVar2 == 0) && (local_34 == 0x10)) {
      local_2c = local_c4;
    }
    else {
      local_2c = 0;
      FUN_80604a5c(&uStack_c8,0x10);
      local_c7 = 2;
    }
    iVar2 = FUN_802408b0(&local_30,&local_2c);
    if (iVar2 != -1) {
      FUN_804075b0();
      iVar2 = FUN_80621c94(_DAT_80960f68,0);
      uVar4 = 0;
      if (iVar2 == 0) {
        uVar3 = 1;
        do {
          if ((_DAT_80960f64 & uVar3) == 0) {
            _DAT_80960f64 = _DAT_80960f64 | uVar3;
            break;
          }
          uVar4 = uVar4 + 1;
          uVar3 = 1 << (uVar4 & 0x1f);
        } while (uVar4 < 4);
        if (uVar4 < 4) {
          FUN_805f2cf0(auStack_f8,s_tSsh_ld_806df81c,uVar4);
          FUN_80612d20(auStack_f8,99,0,0x6000,FUN_80099180,uVar4,iVar1,local_30,0,0,0,0,0,0,0);
LAB_8009b48c:
          if ((auStack_e8[_DAT_80960f74 >> 5] & 1 << (_DAT_80960f74 & 0x1f)) != 0) {
            FUN_805f546c(_DAT_80960f74,local_28,1);
            if (local_28[0] == '\0') {
              FUN_80099118();
            }
            else if (local_28[0] == '\x01') {
              FUN_800990c4();
            }
          }
          goto LAB_8009b26c;
        }
        FUN_80621a38(_DAT_80960f68);
      }
    }
    FUN_805f53c4(iVar1);
  }
  goto LAB_8009b26c;
}


/* 0x8009b524 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009b524(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;

  FUN_80621c94(_DAT_80960f60,0xffffffff);
  piVar2 = (int *)(&DAT_80962ea0 + param_1 * 4);
  if (*piVar2 != 0) {
    *(undefined4 *)(*piVar2 + 0x10240) = 1;
    iVar4 = 0;
    *(uint *)(*piVar2 + 0x10fc8) = *(uint *)(*piVar2 + 0x10fc8) | 0x100000;
    iVar3 = 0x10264;
    *(uint *)(*piVar2 + 0x10fc8) = *(uint *)(*piVar2 + 0x10fc8) & 0xffbfffff;
    do {
      piVar1 = (int *)(*piVar2 + iVar3);
      if (*piVar1 != 0) {
        piVar1[0x45] = 0;
        piVar1[0x44] = 1;
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0x118;
    } while (iVar4 < 6);
    *(undefined4 *)(&DAT_80962ea0 + param_1 * 4) = 0;
  }
  FUN_80621a38(_DAT_80960f60);
  return;
}


/* 0x8009b648 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8009b648(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;

  uVar6 = 4;
  iVar1 = FUN_80100f8c();
  uVar2 = 4;
  if (iVar1 != 5) {
    FUN_80621c94(_DAT_80960f60,0xffffffff);
    if (param_1 == 2) {
      if (*(int *)(&DAT_80962ea0 + param_2 * 4) != 0) {
        iVar1 = *(int *)(&DAT_80962ea0 + param_2 * 4);
LAB_8009b728:
        uVar6 = *(uint *)(iVar1 + 0x10df8);
      }
    }
    else if (param_1 < 3) {
      iVar1 = 0;
      if (param_1 == 1) {
        piVar4 = _DAT_80962e98;
        do {
          iVar1 = iVar1 + 1;
          if (*(int *)(*piVar4 + 0x10de0) == param_2) {
            iVar1 = *piVar4;
            goto LAB_8009b728;
          }
          piVar4 = piVar4 + 1;
        } while (iVar1 < 6);
      }
    }
    else {
      iVar1 = 0;
      if (param_1 == 3) {
        piVar4 = _DAT_80962e98;
        do {
          iVar5 = 0;
          iVar3 = 0;
          do {
            if (*(int *)(*piVar4 + iVar3 + 0x11118) == param_2) {
              uVar6 = *(uint *)(*piVar4 + 0x10df8);
              break;
            }
            iVar5 = iVar5 + 1;
            iVar3 = iVar3 + 0x730;
          } while (iVar5 < 1);
          iVar1 = iVar1 + 1;
        } while (((uVar6 & 0xff) == 4) && (piVar4 = piVar4 + 1, iVar1 < 6));
      }
    }
    FUN_80621a38(_DAT_80960f60);
    uVar2 = uVar6 & 0xff;
  }
  return uVar2;
}


/* 0x8009b7d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8009b7d8(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  uVar4 = 4;
  iVar1 = FUN_80100f8c();
  uVar2 = 4;
  if (iVar1 != 5) {
    FUN_80621c94(_DAT_80960f60,0xffffffff);
    iVar1 = 0;
    piVar3 = _DAT_80962e98;
    do {
      iVar1 = iVar1 + 1;
      if (*(int *)(*piVar3 + 0x10ddc) == param_2) {
        iVar1 = *piVar3;
        *(uint *)(iVar1 + 0x10df8) = param_3 & 0xff;
        uVar4 = *(uint *)(iVar1 + 0x10df8);
        break;
      }
      piVar3 = piVar3 + 1;
    } while (iVar1 < 6);
    FUN_80621a38(_DAT_80960f60);
    uVar2 = uVar4 & 0xff;
  }
  return uVar2;
}


/* 0x8009b8a8 */

void FUN_8009b8a8(void)

{
  undefined4 uVar1;
  int iVar2;

  FUN_800ef0e0(0x80962ec8);
  FUN_800ef0e0(0x80962ed0);
  iVar2 = 0;
  do {
    uVar1 = FUN_800ee6b8(0x28);
    FUN_805e5050(uVar1,0,0x28);
    FUN_800ef11c(0x80962ec8,uVar1);
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x1c);
  return;
}


/* 0x8009b928 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8009b928(void)

{
  int iVar1;

  FUN_80621c94(_DAT_80960f60,0xffffffff);
  iVar1 = FUN_800ef208(0x80962ec8);
  if (iVar1 == 0) {
    FUN_80621a38(_DAT_80960f60);
    FUN_80083ee0(s_cannot_allocate_fd_set_806df824);
  }
  FUN_805e5050(iVar1,0,0x28);
  FUN_800ef11c(0x80962ed0,iVar1);
  FUN_80621a38(_DAT_80960f60);
  return iVar1 + 8;
}


/* 0x8009b9c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009b9c0(int param_1)

{
  int iVar1;

  FUN_80621c94(_DAT_80960f60,0xffffffff);
  iVar1 = FUN_800ef24c(0x80962ed0);
  do {
    if (iVar1 == 0) {
LAB_8009ba60:
      FUN_80621a38(_DAT_80960f60);
      return;
    }
    if (param_1 == iVar1 + 8) {
      FUN_800ef338(0x80962ed0,iVar1);
      FUN_805e5050(iVar1,0,0x28);
      FUN_800ef11c(0x80962ec8,iVar1);
      goto LAB_8009ba60;
    }
    iVar1 = FUN_800ef290(0x80962ed0,iVar1);
  } while( true );
}


/* 0x8009ba84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009ba84(void)

{
  _DAT_80962e70 = 1;
  return;
}


/* 0x8009ba98 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8009ba98(void)

{
  return _DAT_80962e70;
}


/* 0x8009baa8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009baa8(undefined4 param_1)

{
  _DAT_80962e74 = param_1;
  return;
}


/* 0x8009bac0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8009bac0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_2 * 8 + 0x11078;
  iVar1 = FUN_800ef24c(_DAT_8091d3bc + iVar3);
  iVar2 = 0;
  if (iVar1 != 0) {
    do {
      iVar2 = iVar1;
      if ((((*(uint *)(iVar1 + 8) & 2) != 0) && (*(int *)(iVar1 + 0xc) == param_1)) ||
         (((*(uint *)(iVar1 + 8) & 1) != 0 && (iVar1 + 0xc == param_1)))) break;
      iVar1 = FUN_800ef290(_DAT_8091d3bc + iVar3);
      iVar2 = 0;
    } while (iVar1 != 0);
  }
  return iVar2;
}


/* 0x8009bb80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8009bb80(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  iVar3 = 4;
  if (param_2 == 0) {
    iVar3 = param_1;
  }
  uVar1 = 0;
  if ((param_1 == 0 || param_2 == 0) && (uVar1 = 0, param_1 != 0 || param_2 != 0)) {
    iVar2 = FUN_805fe048(0,&DAT_8091d3bc);
    if (iVar2 == -1) {
      if (param_1 == 0) {
        return 0;
      }
      uVar1 = FUN_805f84d4(param_1);
    }
    else {
      uVar4 = iVar3 + 0x1fU & 0xfffffff0;
      iVar3 = FUN_805f84d4(uVar4);
      uVar1 = param_2;
      if (param_2 == 0) {
        uVar1 = iVar3 + 0xc;
      }
      FUN_805e5050(iVar3,0,uVar4);
      *(uint *)(iVar3 + 8) = uVar4;
      uVar4 = *(uint *)(iVar3 + 8) | 2;
      if (param_2 == 0) {
        uVar4 = *(uint *)(iVar3 + 8) | 1;
      }
      *(uint *)(iVar3 + 8) = uVar4;
      *(undefined4 *)(iVar3 + (*(uint *)(iVar3 + 8) & 0xfffffffc) + -4) = 0x586d656d;
      if (param_2 != 0) {
        *(uint *)(iVar3 + 0xc) = param_2;
      }
      FUN_800ef170(_DAT_8091d3bc + (uVar1 & 0x78) + 0x11078,iVar3);
    }
  }
  return uVar1;
}


/* 0x8009bcc8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_8009bcc8(uint param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;

  uVar3 = (param_1 & 0x78) >> 3;
  if ((param_2 != (undefined4 *)0x0) && (param_1 == 0 || param_3 != 0)) {
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_805fe048(0,&DAT_8091d3bc);
  if (iVar1 == -1) {
    param_2 = (undefined4 *)FUN_805f7664(param_1,param_3);
  }
  else {
    puVar2 = (undefined4 *)FUN_8009bac0(param_1,uVar3);
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    if (*(int *)((int)puVar2 + ((puVar2[2] & 0xfffffffc) - 4)) != 0x586d656d) {
      return (undefined4 *)0x0;
    }
    FUN_800ef338(_DAT_8091d3bc + uVar3 * 8 + 0x11078,puVar2);
    puVar2[1] = 0;
    *puVar2 = puVar2[1];
    if ((puVar2[2] & 2) == 0) {
      uVar3 = param_3 + 0x1fU & 0xfffffff0;
      *(undefined4 *)((int)puVar2 + ((puVar2[2] & 0xfffffffc) - 4)) = 0;
      puVar2 = (undefined4 *)FUN_805f7664(puVar2,uVar3);
      if (puVar2 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      puVar2[2] = uVar3 | 1;
      param_2 = puVar2 + 3;
      *(undefined4 *)((int)puVar2 + ((puVar2[2] & 0xfffffffc) - 4)) = 0x586d656d;
    }
    else {
      puVar2[3] = param_2;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_800ef170(_DAT_8091d3bc + ((uint)param_2 & 0x78) + 0x11078,puVar2);
    }
  }
  return param_2;
}


/* 0x8009be80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009be80(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  uVar2 = (param_1 & 0x78) >> 3;
  iVar1 = FUN_805fe048(0,&DAT_8091d3bc);
  if (iVar1 == -1) {
    if (param_2 != 0) {
      return;
    }
  }
  else {
    param_1 = FUN_8009bac0(param_1,uVar2);
    if (param_1 == 0) {
      return;
    }
    if (*(int *)(param_1 + (*(uint *)(param_1 + 8) & 0xfffffffc) + -4) != 0x586d656d) {
      return;
    }
    FUN_800ef338(_DAT_8091d3bc + uVar2 * 8 + 0x11078,param_1);
    FUN_805e5050(param_1,0x3a,*(uint *)(param_1 + 8) & 0xfffffffc);
  }
  FUN_805f84f8(param_1);
  return;
}


/* 0x8009bf68 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009bf68(void)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined *puVar5;
  int iVar6;

  puVar1 = PTR_DAT_80917584;
  iVar2 = FUN_805fe048(0,&DAT_8091d3bc);
  iVar6 = 0;
  if (iVar2 != -1) {
    puVar5 = puVar1 + 0xc;
    iVar2 = 0x11078;
    do {
      while (iVar3 = FUN_800ef208(_DAT_8091d3bc + iVar2), iVar3 != 0) {
        if (*(int *)(iVar3 + (*(uint *)(iVar3 + 8) & 0xfffffffc) + -4) == 0x586d656d) {
          if ((*(uint *)(iVar3 + 8) & 2) != 0) {
            iVar4 = *(int *)(iVar3 + 0xc);
            FUN_80621c94(puVar5,0xffffffff);
            iVar4 = FUN_805f81ec(puVar1,iVar4 + -0x10,0);
            if (iVar4 == 0) {
              FUN_80621a38(puVar5);
            }
            else {
              FUN_80621a38(puVar5);
              FUN_805f84f8(*(undefined4 *)(iVar3 + 0xc));
            }
          }
          FUN_80621c94(puVar5,0xffffffff);
          iVar4 = FUN_805f81ec(puVar1,iVar3 + -0x10,0);
          if (iVar4 == 0) {
            FUN_80621a38(puVar5);
          }
          else {
            FUN_80621a38(puVar5);
            FUN_805f84f8(iVar3);
          }
        }
      }
      iVar6 = iVar6 + 1;
      iVar2 = iVar2 + 8;
    } while (iVar6 < 0x10);
  }
  return;
}


/* 0x8009c0dc */

int FUN_8009c0dc(void)

{
  int iVar1;

  iVar1 = FUN_800334f0();
  if (iVar1 != 0) {
    FUN_8009bb80(0,iVar1);
  }
  return iVar1;
}


/* 0x8009c118 */

void FUN_8009c118(int param_1)

{
  if (param_1 != 0) {
    FUN_8009be80(param_1,1);
  }
  FUN_80033568(param_1);
  return;
}


/* 0x8009c150 */

int FUN_8009c150(void)

{
  int iVar1;

  iVar1 = FUN_8003fa94();
  if (iVar1 != 0) {
    FUN_8009bb80(0,iVar1);
  }
  return iVar1;
}


/* 0x8009c18c */

void FUN_8009c18c(int param_1)

{
  if (param_1 != 0) {
    FUN_8009be80(param_1,1);
  }
  FUN_8003fbac(param_1);
  return;
}


/* 0x8009c1c4 */

int FUN_8009c1c4(void)

{
  int iVar1;

  iVar1 = FUN_800492ac();
  if (iVar1 != 0) {
    FUN_8009bb80(0,iVar1);
  }
  return iVar1;
}


/* 0x8009c200 */

int FUN_8009c200(void)

{
  int iVar1;

  iVar1 = FUN_8004b264();
  if (iVar1 != 0) {
    FUN_8009bb80(0,iVar1);
  }
  return iVar1;
}


/* 0x8009c23c */

int FUN_8009c23c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;

  iVar1 = FUN_80048910();
  if (iVar1 != 0) {
    FUN_8009bb80(0,iVar1,param_3,param_4,param_5,param_6,param_7);
  }
  return iVar1;
}


/* 0x8009c290 */

void FUN_8009c290(int param_1)

{
  if (param_1 != 0) {
    FUN_8009be80(param_1,1);
  }
  FUN_80049424(param_1);
  return;
}


/* 0x8009c2c8 */

int FUN_8009c2c8(void)

{
  int iVar1;

  iVar1 = FUN_80048740();
  if (iVar1 != 0) {
    FUN_8009bb80(0,iVar1);
  }
  return iVar1;
}


/* 0x8009c304 */

void FUN_8009c304(int param_1)

{
  if (param_1 != 0) {
    FUN_8009be80(param_1,1);
  }
  FUN_80048768(param_1);
  return;
}


/* 0x8009c33c */

void FUN_8009c33c(int param_1)

{
  if (param_1 != 0) {
    FUN_8009be80(param_1,1);
  }
  FUN_800150b8(param_1);
  return;
}


/* 0x8009c374 */

int FUN_8009c374(void)

{
  int iVar1;

  iVar1 = FUN_8005ffe0();
  if (iVar1 != 0) {
    FUN_8009bb80(0,iVar1);
  }
  return iVar1;
}


/* 0x8009c3b0 */

int FUN_8009c3b0(void)

{
  int iVar1;

  iVar1 = FUN_8004b1d0();
  if (iVar1 != 0) {
    FUN_8009bb80(0,iVar1);
  }
  return iVar1;
}


/* 0x8009c3ec */

int FUN_8009c3ec(void)

{
  int iVar1;

  iVar1 = FUN_8005fa00();
  if (iVar1 != 0) {
    FUN_8009bb80(0,iVar1);
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_8009bb80(0,*(undefined4 *)(iVar1 + 0x10));
    }
    if (*(int *)(iVar1 + 0x14) != 0) {
      FUN_8009bb80(0,*(undefined4 *)(iVar1 + 0x14));
    }
    if (*(int *)(iVar1 + 0x18) != 0) {
      FUN_8009bb80(0,*(undefined4 *)(iVar1 + 0x18));
    }
    if (*(int *)(iVar1 + 0x1c) != 0) {
      FUN_8009bb80(0,*(undefined4 *)(iVar1 + 0x1c));
    }
    if (*(int *)(iVar1 + 0x20) != 0) {
      FUN_8009bb80(0,*(undefined4 *)(iVar1 + 0x20));
    }
    if (*(int *)(iVar1 + 0x24) != 0) {
      FUN_8009bb80(0,*(undefined4 *)(iVar1 + 0x24));
    }
    if (*(int *)(iVar1 + 0x28) != 0) {
      FUN_8009bb80(0,*(undefined4 *)(iVar1 + 0x28));
    }
    if (*(int *)(iVar1 + 0x2c) != 0) {
      FUN_8009bb80(0,*(undefined4 *)(iVar1 + 0x2c));
    }
  }
  return iVar1;
}


/* 0x8009c4ec */

void FUN_8009c4ec(int param_1)

{
  if (param_1 != 0) {
    FUN_8009be80(param_1,1);
  }
  FUN_800601c0(param_1);
  return;
}


/* 0x8009c530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009c530(void)

{
  undefined1 auStack_a8 [160];

  FUN_805e4eb0(auStack_a8,_DAT_8091d3bc + 0x10fd8,0xa0);
  FUN_80099f18();
  FUN_805dffc8(auStack_a8,0xffffffff);
  return;
}


/* 0x8009c57c */

/* WARNING: Removing unreachable block (ram,0x8009ce38) */
/* WARNING: Removing unreachable block (ram,0x8009ce44) */
/* WARNING: Removing unreachable block (ram,0x8009d0c4) */
/* WARNING: Removing unreachable block (ram,0x8009ce74) */
/* WARNING: Removing unreachable block (ram,0x8009ce94) */
/* WARNING: Removing unreachable block (ram,0x8009ce9c) */
/* WARNING: Removing unreachable block (ram,0x8009ced0) */
/* WARNING: Removing unreachable block (ram,0x8009cf10) */
/* WARNING: Removing unreachable block (ram,0x8009cfc4) */
/* WARNING: Removing unreachable block (ram,0x8009cf40) */
/* WARNING: Removing unreachable block (ram,0x8009cfe4) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8009c57c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_d88 [20];
  uint local_d74;
  int local_d40 [9];
  char acStack_d19 [3081];
  undefined1 auStack_110 [180];
  undefined4 local_5c;
  undefined4 local_54;
  int local_4c;
  undefined4 local_44;
  undefined4 local_3c;
  undefined4 local_34;
  char *local_2c;

  iVar3 = 0;
  puVar1 = auStack_d88;
  local_34 = 0;
  _DAT_80924418 = 0;
  _DAT_80924414 = 0;
  _DAT_80924410 = 0;
  _DAT_8092441c = 0;
  _DAT_80924420 = 0;
  _DAT_80924424 = 0;
  local_5c = param_1;
  local_54 = param_2;
  local_4c = param_3;
  do {
    *(undefined4 *)(puVar1 + 0x48) = 0;
    iVar3 = iVar3 + 1;
    puVar1 = puVar1 + 4;
  } while (iVar3 < 10);
  iVar3 = thunk_FUN_805e5124(local_54,s__flash_authorized_keys_806df840);
  pcVar2 = s__flash_authorized_keys_806df870;
  if (iVar3 == 0) {
    pcVar2 = s__flash_mgr_auth_keys_806df858;
  }
  _DAT_80924410 = FUN_805e0920(pcVar2,&DAT_806df888);
  if (_DAT_80924410 != 0) {
    while (iVar3 = FUN_805e05d0(acStack_d19 + 1,0x402,_DAT_80924410), iVar3 != 0) {
      if (acStack_d19[1] != 0x23) {
        _DAT_80924424 = _DAT_80924424 + 1;
      }
    }
    FUN_805e00c0(_DAT_80924410);
  }
  iVar3 = FUN_805e97b4(local_5c,auStack_d88);
  uVar4 = 3;
  if ((iVar3 == 0) && (uVar4 = 1, local_d74 < 0x2815)) {
    iVar3 = FUN_80624370(auStack_110);
    if (iVar3 == 0) {
      iVar3 = FUN_80099a50(3,auStack_110,1);
      if (iVar3 != 0) {
        uVar4 = 0;
        _DAT_8092441c = 0;
        local_44 = 0;
        local_3c = 0;
        if (local_4c != 0) {
          _DAT_80924410 = FUN_805e0920(local_54,&DAT_806df88c);
          pcVar2 = acStack_d19 + 1;
          if (_DAT_80924410 != 0) {
            while (iVar3 = FUN_805e05d0(pcVar2,0x402,_DAT_80924410), iVar3 != 0) {
              if (acStack_d19[1] != 0x23) {
                acStack_d19[1] = DAT_8092441b | 0x30;
                iVar3 = FUN_805e5490(pcVar2);
                iVar3 = FUN_800922d0(iVar3 + 1);
                local_d40[_DAT_80924418] = iVar3;
                if (local_d40[_DAT_80924418] == 0) {
                  uVar4 = 1;
                  goto LAB_8009d0d0;
                }
                FUN_805e52d0(local_d40[_DAT_80924418],pcVar2);
                _DAT_80924418 = _DAT_80924418 + 1;
              }
            }
            FUN_805e00c0(_DAT_80924410);
            _DAT_80924410 = 0;
          }
        }
        _DAT_80924414 = FUN_805e0920(local_5c,&DAT_806df890);
        pcVar2 = acStack_d19 + 1;
        if (_DAT_80924414 != 0) {
          local_2c = acStack_d19;
          iVar3 = FUN_805e05d0(pcVar2,0x402,_DAT_80924414);
          if (iVar3 == 0) {
            puVar1 = auStack_d88;
            FUN_805e00c0(_DAT_80924414);
            iVar3 = 0;
            _DAT_80924414 = FUN_805e0920(local_5c,&DAT_806df930);
            do {
              if (*(int *)(puVar1 + 0x48) == 0) break;
              FUN_805e0b20(*(undefined4 *)(puVar1 + 0x48),_DAT_80924414);
              iVar3 = iVar3 + 1;
              FUN_800923c8(*(undefined4 *)(puVar1 + 0x48));
              *(undefined4 *)(puVar1 + 0x48) = 0;
              puVar1 = puVar1 + 4;
            } while (iVar3 < 10);
            FUN_805e00c0(_DAT_80924414);
            _DAT_80924414 = 0;
          }
          else {
            iVar3 = FUN_805e5490(pcVar2);
            iVar3 = iVar3 + -1;
            pcVar2 = pcVar2 + iVar3;
            if ((*pcVar2 == '\n' || *pcVar2 == '\r') || (iVar3 < 0x400)) {
              for (; (iVar3 != 0 && (*pcVar2 == '\n' || *pcVar2 == '\r')); pcVar2 = pcVar2 + -1) {
                *pcVar2 = '\0';
                iVar3 = iVar3 + -1;
              }
                    /* WARNING: Could not recover jumptable at 0x8009c8c8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar4 = (*(code *)PTR_LAB_806633a8)();
              return uVar4;
            }
            uVar4 = 0xe;
          }
          goto LAB_8009d0d0;
        }
      }
      uVar4 = 1;
    }
    else {
      uVar4 = 0x10;
    }
  }
LAB_8009d0d0:
  iVar3 = FUN_805fe048(0,&DAT_8091d3bc);
  if (iVar3 != -1) {
    FUN_80099f18();
  }
  if (_DAT_80924410 != 0) {
    FUN_805e00c0();
  }
  if (_DAT_80924414 != 0) {
    FUN_805e00c0();
  }
  return uVar4;
}


/* 0x8009d15c */

int FUN_8009d15c(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  char local_420 [1032];

  iVar2 = 0;
  if (((param_1 & 0x3ff0000) != 0) &&
     (iVar1 = FUN_805e0920(s__flash_mgr_auth_keys_806df934,&DAT_806df94c), iVar1 != 0)) {
    uVar3 = 0x10;
    FUN_805f2918(s_Manager_keys__80663380);
    while (iVar2 = FUN_805e05d0(local_420,0x402,iVar1), iVar2 != 0) {
      if (local_420[0] == '#') {
LAB_8009d200:
        uVar3 = uVar3 + 1;
      }
      else {
        if ((param_1 & 1 << (uVar3 & 0x1f)) != 0) {
          FUN_805f2918(local_420);
          goto LAB_8009d200;
        }
        uVar3 = uVar3 + 1;
      }
    }
    FUN_805e00c0(iVar1);
    iVar2 = 1;
  }
  if (((param_1 & 0x3ff) != 0) &&
     (iVar1 = FUN_805e0920(s__flash_authorized_keys_806df950,&DAT_806df968), iVar1 != 0)) {
    uVar3 = 0;
    FUN_805f2918(s_Operator_keys__80663394);
    while (iVar2 = FUN_805e05d0(local_420,0x402,iVar1), iVar2 != 0) {
      if (local_420[0] == '#') {
LAB_8009d294:
        uVar3 = uVar3 + 1;
      }
      else {
        if ((param_1 & 1 << (uVar3 & 0x1f)) != 0) {
          FUN_805f2918(local_420);
          goto LAB_8009d294;
        }
        uVar3 = uVar3 + 1;
      }
    }
    FUN_805e00c0(iVar1);
    iVar2 = 1;
  }
  if (iVar2 != 0) {
    FUN_805f2918(&DAT_806df96c);
  }
  return iVar2;
}


/* 0x8009d2e8 */

uint FUN_8009d2e8(undefined4 param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_2 & 0x3ff0000) != 0) {
    FUN_805f2918(s_Manager_keys__80663380);
    uVar2 = FUN_8008fc54(s__flash_mgr_auth_keys_806df970,param_1,param_2 >> 0x10);
  }
  if ((param_2 & 0x3ff) != 0) {
    FUN_805f2918(s_Operator_keys__80663394);
    uVar1 = FUN_8008fc54(s__flash_authorized_keys_806df988,param_1,param_2 & 0x3ff);
    uVar2 = uVar2 | uVar1;
  }
  if (uVar2 != 0) {
    FUN_805f2918(&DAT_806df9a0);
  }
  return uVar2;
}


/* 0x8009d3a8 */

undefined4 FUN_8009d3a8(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [1028];
  int local_50 [12];

  uVar6 = 0;
  uVar7 = 0;
  if ((param_2 & 0x3ff) == 0x3ff) {
    FUN_805f51c0();
    uVar7 = 1;
  }
  else {
    FUN_805e5050(local_50,0,0x2c);
    iVar2 = FUN_805e0920(param_1,&DAT_806df9a4);
    if (iVar2 != 0) {
      puVar5 = auStack_458;
      while (iVar3 = FUN_805e05d0(auStack_458,0x402,iVar2), iVar3 != 0) {
        iVar3 = FUN_805e5490(auStack_458);
        uVar4 = FUN_805f84d4(iVar3 + 1);
        *(undefined4 *)(puVar5 + 0x408) = uVar4;
        if (*(int *)(puVar5 + 0x408) == 0) goto LAB_8009d4f8;
        FUN_805e52d0(*(undefined4 *)(puVar5 + 0x408),auStack_458);
        if ((param_2 & 1 << (uVar6 & 0x1f)) != 0) {
          **(undefined1 **)(puVar5 + 0x408) = 0x23;
        }
        puVar5 = puVar5 + 4;
        uVar6 = uVar6 + 1;
      }
      FUN_805e00c0(iVar2);
      iVar2 = FUN_805e0920(param_1,&DAT_806df9a8);
      if (iVar2 != 0) {
        if (local_50[0] != 0) {
          puVar5 = auStack_458;
          iVar3 = 0;
          do {
            FUN_805e0b20(*(undefined4 *)(puVar5 + 0x408),iVar2);
            iVar1 = iVar3 + 4;
            puVar5 = auStack_458 + iVar3 + 4;
            iVar3 = iVar3 + 4;
          } while (*(int *)((int)local_50 + iVar1) != 0);
        }
        uVar7 = 1;
LAB_8009d4f8:
        if (iVar2 != 0) {
          FUN_805e00c0(iVar2);
        }
      }
    }
    if (local_50[0] != 0) {
      iVar2 = 0;
      do {
        if (*(int *)((int)local_50 + iVar2) != 0) {
          FUN_805f84f8(*(undefined4 *)((int)local_50 + iVar2));
        }
        iVar3 = iVar2 + 4;
        iVar2 = iVar2 + 4;
      } while (*(int *)((int)local_50 + iVar3) != 0);
    }
  }
  return uVar7;
}


/* 0x8009d578 */

uint FUN_8009d578(uint param_1)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  if ((param_1 & 0x3ff0000) != 0) {
    uVar2 = FUN_8009d3a8(s__flash_mgr_auth_keys_806df9ac,param_1 >> 0x10);
  }
  if ((param_1 & 0x3ff) != 0) {
    uVar1 = FUN_8009d3a8(s__flash_authorized_keys_806df9c4,param_1);
    uVar2 = uVar2 | uVar1;
  }
  return uVar2;
}


/* 0x8009d5ec */

bool FUN_8009d5ec(void)

{
  int iVar1;
  undefined1 local_10 [8];

  local_10[0] = DAT_806df9dc;
  iVar1 = FUN_8007e0e8(s__flash_host_ssh2_806df9e0,&DAT_806df9f4,local_10);
  if (iVar1 != 0) {
    FUN_80086590(iVar1);
  }
  return iVar1 != 0;
}


/* 0x8009d63c */

int FUN_8009d63c(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_80087608(1,0x400);
  iVar4 = 0;
  if (iVar1 != 0) {
    iVar4 = FUN_8007d824(iVar1,s__flash_host_ssh2_806df9f8,&DAT_806dfa0c,&DAT_806dfa10);
  }
  if (iVar4 != 0) {
    uVar2 = FUN_8008768c(iVar1);
    iVar3 = FUN_805e0920(s__flash_host_ssh2_pub_806dfa14,&DAT_806dfa2c);
    if (iVar3 != 0) {
      FUN_80087304(uVar2,iVar3);
      FUN_805e00c0(iVar3);
    }
    FUN_80086590(uVar2);
  }
  if (iVar1 != 0) {
    FUN_80086590(iVar1);
  }
  return iVar4;
}


/* 0x8009d710 */

uint FUN_8009d710(byte *param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;

  uVar6 = 0;
  bVar5 = 0xff;
  bVar1 = false;
  if (*param_1 != 0) {
    iVar2 = -0x1000000;
    do {
      uVar4 = iVar2 >> 0x18;
      if ((int)uVar4 < 0) {
        if (*param_1 < 0x30) {
          return 0;
        }
        if (0x39 < *param_1) {
          return 0;
        }
        bVar5 = *param_1 & 0xf;
      }
      else if (bVar1) {
        if ((*param_1 < 0x30) || (0x39 < *param_1)) goto LAB_8009d848;
        if ((int)(*param_1 & 0xf) < (int)uVar4) {
          return 0;
        }
        do {
          uVar3 = 1 << (uVar4 & 0x1f);
          uVar4 = uVar4 + 1;
          if ((uVar6 & uVar3) != 0) goto LAB_8009d848;
          uVar6 = uVar6 | uVar3;
        } while ((int)uVar4 <= (int)(*param_1 & 0xf));
        bVar1 = false;
        bVar5 = 0xff;
        param_1 = param_1 + (param_1[1] == 0x2c);
      }
      else if (*param_1 == 0x2d) {
        bVar1 = true;
      }
      else {
        if (*param_1 != 0x2c) {
          return 0;
        }
        uVar3 = 1 << (uVar4 & 0x1f);
        uVar4 = uVar6 & uVar3;
        uVar6 = uVar6 | uVar3;
        if (uVar4 != 0) goto LAB_8009d848;
        bVar5 = 0xff;
      }
      param_1 = param_1 + 1;
      iVar2 = (uint)bVar5 << 0x18;
    } while (*param_1 != 0);
  }
  uVar4 = 0;
  if (!bVar1) {
    uVar4 = uVar6;
    if ((-1 < (char)bVar5) &&
       (uVar3 = 1 << ((int)(char)bVar5 & 0x1fU), uVar4 = uVar6 | uVar3, (uVar6 & uVar3) != 0)) {
LAB_8009d848:
      uVar4 = 0;
    }
  }
  return uVar4;
}


/* 0x8009d860 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009d860(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [16];

  iVar3 = 0;
  do {
    FUN_80408034(auStack_20,0xe,s__pipe_sftp_din_806dfa30,iVar3);
    iVar1 = FUN_805f90a8(auStack_20,4,0x10000);
    if (iVar1 == -1) {
      FUN_800edcbc(s_hpSsh_sftpd_c_806dfa40,0x45,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_80408034(auStack_20,0xf,s__pipe_sftp_dout_806dfa50,iVar3);
    iVar1 = FUN_805f90a8(auStack_20,4,0x10000);
    if (iVar1 == -1) {
      FUN_800edcbc(s_hpSsh_sftpd_c_806dfa60,0x49,0x102,PTR_s_internal_error_8072c904);
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 < 1);
  _DAT_80962e78 = FUN_80611368(0,1);
  if (_DAT_80962e78 == 0) {
    FUN_800edcbc(s_hpSsh_sftpd_c_806dfa70,0x4e,0x102,PTR_s_internal_error_8072c904);
  }
  _DAT_80962e7c = 0;
  _DAT_80962e70 = 0;
  _DAT_80962e74 = 0;
  iVar3 = _DAT_80962640 * 4;
  *(undefined **)(&DAT_80962644 + iVar3) = &DAT_806dfa80;
  *(undefined **)(&DAT_80962a44 + iVar3) = &DAT_806dfa88;
  _DAT_80962640 = _DAT_80962640 + 1;
  uVar2 = FUN_80404cec();
  FUN_80408034(0x80962e80,7,&DAT_806dfa90,uVar2);
  uVar2 = FUN_80404cec();
  FUN_80408034(0x80962e88,7,&DAT_806dfa94,uVar2);
  return;
}


/* 0x8009d9f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009d9f0(void)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800f2d1c(s_pnbfsSem_806dfa98);
  if ((iVar1 != 0) && (iVar2 = FUN_800f2dd8(iVar1,0), iVar2 != 0)) {
    FUN_80621a38(iVar1);
  }
  iVar1 = FUN_800f2dd8(_DAT_8091d590,0);
  if (iVar1 != 0) {
    FUN_80621a38(_DAT_8091d590);
  }
  iVar1 = FUN_800f2dd8(DAT_80796824,0);
  if (iVar1 != 0) {
    while (iVar1 = FUN_801b9dac(), iVar1 != 0) {
      FUN_800ee3b8(2);
    }
    FUN_80621a38(DAT_80796824);
  }
  return;
}


/* 0x8009dab0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009dab0(void)

{
  int iVar1;

  iVar1 = FUN_805fe048(0,&DAT_8091d3c8);
  if ((iVar1 != -1) && (iVar1 = FUN_805fe048(0,&DAT_8091d3bc), iVar1 != -1)) {
    *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111f0) = 1;
  }
  return;
}


/* 0x8009db44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009db44(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 auStack_108 [240];

  if (((param_2 != 0 && param_1 != 0) && (iVar1 = FUN_805fdf48(0,&DAT_8091d3c8), iVar1 == 0)) &&
     (iVar1 = FUN_805fdf48(0,&DAT_8091d3bc), iVar1 == 0)) {
    _DAT_8091d3bc = param_1;
    *(int *)(param_1 + 0x10de8) = *(int *)(param_1 + 0x10de8) + 1;
    _DAT_8091d3c8 = param_3;
    FUN_80408034(auStack_108,0xf0,*(undefined4 *)(_DAT_80969500 + 4),
                 *(undefined4 *)(_DAT_8091d3bc + 0x10910));
    FUN_800cfcf0(0x27c,auStack_108);
    iVar1 = _DAT_8091d3c8 * 0x730;
    *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x11114) = 4;
    *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x111c0) = *(undefined4 *)(param_2 + 0xd4);
    *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x111f0) = 0;
    iVar1 = FUN_80097348(*(undefined4 *)(param_2 + 0x100),*(undefined4 *)(param_2 + 0x104));
    switch(iVar1) {
    case 2:
      iVar1 = 0;
      break;
    case 3:
      iVar1 = 0xf;
    }
    FUN_8007ea84(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c4);
    FUN_8007ea84(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4);
    FUN_8009b9c0(*(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111e4));
    FUN_8009b9c0(*(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111e8));
    _DAT_80962e7c = _DAT_80962e7c & ~(1 << (_DAT_8091d3c8 & 0x1f));
    FUN_80621a38(_DAT_80962e78);
    FUN_80621c94(*(undefined4 *)(_DAT_8091d3bc + 0x10f30),0xffffffff);
    FUN_80099f18();
    FUN_805fdfb4(0,&DAT_8091d3c8);
    *(int *)(param_2 + 0x114) = iVar1 << 8;
    *(undefined4 *)(param_2 + 0x110) = 1;
    FUN_8009d9f0();
  }
  return;
}


/* 0x8009de70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8009de70(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  undefined1 auStack_20 [8];

  iVar1 = FUN_80621c94(_DAT_80962e78,0);
  uVar5 = 0;
  if (iVar1 == 0) {
    uVar2 = _DAT_80962e7c;
    do {
      if ((uVar2 & 1) == 0) {
        _DAT_80962e7c = _DAT_80962e7c | 1 << (uVar5 & 0x1f);
        break;
      }
      uVar5 = uVar5 + 1;
      uVar2 = (int)_DAT_80962e7c >> (uVar5 & 0x1f);
    } while ((int)uVar5 < 1);
    FUN_80408034(param_1 + 0xe0,0x10,s__pipe_sftp_din_806dfad4,uVar5);
    uVar3 = FUN_805f5214(param_1 + 0xe0,2,0);
    *(undefined4 *)(param_1 + 0x100) = uVar3;
    bVar4 = false;
    if (*(int *)(param_1 + 0x100) != -1) {
      FUN_805f54a4(*(undefined4 *)(param_1 + 0x100),2,0);
      FUN_80408034(param_1 + 0xf0,0x10,s__pipe_sftp_dout_806dfae4,uVar5);
      uVar3 = FUN_805f5214(param_1 + 0xf0,2,0);
      *(undefined4 *)(param_1 + 0x104) = uVar3;
      bVar4 = false;
      if (*(int *)(param_1 + 0x104) != -1) {
        FUN_805f54a4(*(undefined4 *)(param_1 + 0x104),2,0);
        FUN_80408034(auStack_20,7,s_tSftp_d_806dfaf4,uVar5);
        uVar3 = FUN_80612d20(auStack_20,0x51,0,0xa000,FUN_8009db44,_DAT_8091d3bc,param_1,uVar5,0,0,0
                             ,0,0,0,0);
        iVar1 = _DAT_8091d3bc + uVar5 * 0x730;
        *(undefined4 *)(iVar1 + 0x11118) = uVar3;
        bVar4 = *(int *)(iVar1 + 0x11118) != -1;
      }
    }
  }
  else {
    FUN_80087e28(s_Maximum_number_of_sftp_users_alr_806dfaa4);
    bVar4 = false;
  }
  return bVar4;
}


/* 0x8009e070 */

char * FUN_8009e070(char *param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined *puVar4;
  char *pcVar5;

  iVar1 = thunk_FUN_805e5124(param_1,&DAT_806dfafc);
  if (iVar1 == 0) {
    puVar4 = &DAT_806dfb00;
  }
  else {
    if (*param_1 != '/') {
      return (char *)0x0;
    }
    FUN_804087d0(param_2,param_1,0xff);
    pcVar5 = param_2;
    while (pcVar2 = (char *)FUN_805e5710(pcVar5,&DAT_806dfb04), pcVar2 != (char *)0x0) {
      pcVar5 = pcVar2 + 2;
      if ((pcVar2[2] == '/') || (pcVar2[2] == '\0')) {
        iVar1 = FUN_805e5490(pcVar5);
        FUN_805e4ee0(pcVar2,pcVar5,iVar1 + 1);
        pcVar5 = pcVar2;
      }
    }
    pcVar5 = param_2;
    while (pcVar2 = (char *)FUN_805e5710(pcVar5,&DAT_806dfb08), pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      if (pcVar2 == pcVar5) {
        pcVar3 = pcVar2;
      }
      else {
        pcVar3 = (char *)FUN_805e5680(pcVar5,0x2f);
      }
      pcVar2 = pcVar2 + 3;
      if (pcVar3 != (char *)0x0) {
        if ((*pcVar2 == '/') || (*pcVar2 == '\0')) {
          iVar1 = FUN_805e5490(pcVar2);
          FUN_805e4ee0(pcVar3,pcVar2,iVar1 + 1);
        }
        else {
          pcVar5 = pcVar2;
        }
      }
    }
    if (*param_2 != '\0') goto LAB_8009e1d4;
    puVar4 = &DAT_806dfb0c;
  }
  FUN_804087d0(param_2,puVar4,0xff);
LAB_8009e1d4:
  iVar1 = FUN_805f5214(param_2,0,0);
  pcVar5 = (char *)0x0;
  if (iVar1 != -1) {
    FUN_805f53c4();
    pcVar5 = param_2;
  }
  return pcVar5;
}


/* 0x8009e220 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009e220(void)

{
  int iVar1;

  iVar1 = FUN_805fe048(0,&DAT_8091d3c8);
  if ((iVar1 != -1) && (iVar1 = FUN_805fe048(0,&DAT_8091d3bc), iVar1 != -1)) {
    FUN_805dffc8(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x11120,0xffffffff);
  }
  return;
}


/* 0x8009e2bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009e2bc(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int local_138;
  int local_130;
  undefined1 auStack_128 [236];
  undefined4 auStack_3c [4];
  undefined4 local_2c;
  int local_14;

  local_138 = 0;
  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  local_14 = param_2;
  iVar1 = FUN_805fdf48(0,&DAT_8091d3c8);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_805fdf48(0,&DAT_8091d3bc);
  if (iVar1 != 0) {
    return;
  }
  _DAT_8091d3bc = param_1;
  _DAT_8091d3c8 = param_3;
  *(int *)(param_1 + 0x10de8) = *(int *)(param_1 + 0x10de8) + 1;
  FUN_8007ea40(_DAT_8091d3bc + param_3 * 0x730 + 0x111d8);
  *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111d4) = 0xffffffff;
  FUN_80408034(auStack_128,0xf0,*(undefined4 *)(_DAT_80969504 + 4),
               *(undefined4 *)(_DAT_8091d3bc + 0x10910));
  FUN_800cfcf0(0x27d,auStack_128);
  FUN_80087ea8(*(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c0));
  auStack_3c[1] = *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x111c0);
  local_130 = 1;
  do {
    puVar2 = (undefined1 *)FUN_805e50d0(auStack_3c[local_130],0x20);
    if (puVar2 == (undefined1 *)0x0) break;
    *puVar2 = 0;
    if (puVar2[1] == '\0') break;
    iVar1 = local_130 + 1;
    auStack_3c[local_130 + 1] = puVar2 + 1;
    local_130 = iVar1;
  } while (iVar1 < 7);
  *(undefined4 *)(_DAT_8091d3bc + _DAT_8091d3c8 * 0x730 + 0x11114) = 5;
  iVar1 = FUN_80624370(_DAT_8091d3bc + param_3 * 0x730 + 0x11120);
  iVar3 = 0xf;
  if (iVar1 == 0) {
    FUN_805fa8e4(0xf,FUN_8009e220);
    if (6 < local_130) {
      FUN_80087f28(s_invalid_scp_command___s__s__s__s_806dfb10,auStack_3c[1],auStack_3c[2],
                   auStack_3c[3],local_2c);
      goto LAB_8009e620;
    }
    iVar3 = FUN_80092470(local_130,auStack_3c + 1,*(undefined4 *)(local_14 + 0x100),
                         *(undefined4 *)(local_14 + 0x104));
  }
  local_138 = iVar3;
LAB_8009e620:
  iVar1 = _DAT_8091d3bc + _DAT_8091d3c8 * 0x730;
  if (*(int *)(iVar1 + 0x111d4) != -1) {
    FUN_805f53c4(*(undefined4 *)(iVar1 + 0x111d4));
  }
  iVar1 = _DAT_8091d3bc + _DAT_8091d3c8 * 0x730;
  if (*(int *)(iVar1 + 0x111c0) != 0) {
    FUN_800923c8(*(undefined4 *)(iVar1 + 0x111c0));
  }
  iVar1 = _DAT_8091d3bc + _DAT_8091d3c8 * 0x730;
  if (*(int *)(iVar1 + 0x111ec) != 0) {
    FUN_800923c8(*(undefined4 *)(iVar1 + 0x111ec));
  }
  iVar1 = _DAT_8091d3c8 * 0x730;
  *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x111e8) = 0;
  *(undefined4 *)(_DAT_8091d3bc + iVar1 + 0x111ec) = 0;
  FUN_8007ea84(_DAT_8091d3bc + iVar1 + 0x111d8);
  _DAT_80962e7c = _DAT_80962e7c & ~(1 << (_DAT_8091d3c8 & 0x1f));
  FUN_80621a38(_DAT_80962e78);
  FUN_80621c94(*(undefined4 *)(_DAT_8091d3bc + 0x10f30),0xffffffff);
  FUN_80099f18();
  FUN_805fdfb4(0,&DAT_8091d3c8);
  *(int *)(local_14 + 0x114) = local_138 << 8;
  *(undefined4 *)(local_14 + 0x110) = 1;
  FUN_8009d9f0();
  return;
}


/* 0x8009e844 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8009e844(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  uint uVar5;
  undefined1 auStack_28 [8];

  iVar1 = FUN_80621c94(_DAT_80962e78,0);
  uVar5 = 0;
  if (iVar1 == 0) {
    uVar2 = _DAT_80962e7c;
    do {
      if ((uVar2 & 1) == 0) {
        _DAT_80962e7c = _DAT_80962e7c | 1 << (uVar5 & 0x1f);
        break;
      }
      uVar5 = uVar5 + 1;
      uVar2 = (int)_DAT_80962e7c >> (uVar5 & 0x1f);
    } while ((int)uVar5 < 1);
    uVar3 = FUN_8009240c(param_2);
    *(undefined4 *)(_DAT_8091d3bc + uVar5 * 0x730 + 0x111c0) = uVar3;
    FUN_80408034(param_1 + 0xe0,0x10,s__pipe_sftp_din_806dfb64,uVar5);
    uVar3 = FUN_805f5214(param_1 + 0xe0,2,0);
    *(undefined4 *)(param_1 + 0x100) = uVar3;
    bVar4 = false;
    if (*(int *)(param_1 + 0x100) != -1) {
      FUN_805f54a4(*(undefined4 *)(param_1 + 0x100),2,0);
      FUN_80408034(param_1 + 0xf0,0x10,s__pipe_sftp_dout_806dfb74,uVar5);
      uVar3 = FUN_805f5214(param_1 + 0xf0,2,0);
      *(undefined4 *)(param_1 + 0x104) = uVar3;
      bVar4 = false;
      if (*(int *)(param_1 + 0x104) != -1) {
        FUN_805f54a4(*(undefined4 *)(param_1 + 0x104),2,0);
        FUN_80408034(auStack_28,6,s_tScp_d_806dfb84,uVar5);
        uVar3 = FUN_80612d20(auStack_28,0x51,0,0xa000,FUN_8009e2bc,_DAT_8091d3bc,param_1,uVar5,0,0,0
                             ,0,0,0,0);
        iVar1 = _DAT_8091d3bc + uVar5 * 0x730;
        *(undefined4 *)(iVar1 + 0x11118) = uVar3;
        bVar4 = *(int *)(iVar1 + 0x11118) != -1;
      }
    }
  }
  else {
    FUN_80087e28(s_Maximum_number_of_sftp_users_alr_806dfb34);
    bVar4 = false;
  }
  return bVar4;
}


/* 0x8009ea74 */

undefined4 FUN_8009ea74(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_58 [72];

  iVar1 = FUN_805e97b4(param_1,auStack_58);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = FUN_805f5214(param_1,param_2,param_3);
  }
  return uVar2;
}


/* 0x8009ead8 */

int FUN_8009ead8(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_60 [20];
  uint local_4c;

  iVar1 = FUN_805f54c0();
  if ((((iVar1 < 0) && (param_3 == 0)) && (iVar2 = FUN_805e9794(param_1,auStack_60), iVar2 == 0)) &&
     (local_4c < param_2)) {
    iVar1 = FUN_805f54c0(param_1,local_4c,0);
  }
  return iVar1;
}


/* 0x8009eb70 */

void FUN_8009eb70(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (PTR_s_SSHCtxtlist_806dfba4 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_SSHCtxtlist_806dfba4;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&PTR_s_SSHFdsetShow_806dfbb4 + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0x8009ebd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8009ebd0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_805f2918(s_sock_in_out_err_sme_Sshn_in_out_j_806dfd24);
  iVar4 = 0;
  do {
    iVar3 = *(int *)(iVar4 * 4 + _DAT_80962e98);
    FUN_805f2918(s___>__4d__3d__3d__3d__3d__08x__4d_806dfd58,*(undefined4 *)(iVar3 + 0x10),
                 *(undefined4 *)(iVar3 + 0x10220),*(undefined4 *)(iVar3 + 0x10224),
                 *(undefined4 *)(iVar3 + 0x10228),*(undefined4 *)(iVar3 + 0x10ddc),
                 *(undefined4 *)(iVar3 + 0x10de0),*(undefined4 *)(iVar3 + 0x10fd4));
    iVar2 = 0;
    if (0 < *(int *)(iVar3 + 0x108f8)) {
      do {
        puVar1 = *(undefined4 **)(iVar2 * 4 + *(int *)(iVar3 + 0x108f4));
        if (puVar1 != (undefined4 *)0x0) {
          FUN_805f2918(s____4d__3d__3d__3d__08x__3d__s_806dfd84,puVar1[9],puVar1[6],puVar1[7],
                       puVar1[8],puVar1[5],*puVar1,puVar1[0x65]);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(iVar3 + 0x108f8));
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  return 0;
}


/* 0x8009ed2c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8009ed2c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_805f2918(s_used_self_pty_tty_chan_subsys_806dfdac);
  iVar4 = 0;
  do {
    iVar5 = *(int *)(iVar4 * 4 + _DAT_80962e98);
    iVar3 = 0;
    iVar2 = 0;
    FUN_805f2918(s__________________________________806dfddc,*(undefined4 *)(iVar5 + 0x10));
    do {
      piVar1 = (int *)(iVar5 + iVar2 + 0x10264);
      if (((((*piVar1 != 0) || (piVar1[1] != 0)) || (piVar1[6] != 0)) ||
          ((piVar1[7] != 0 || (piVar1[0x35] != 0)))) ||
         ((piVar1[0x36] != 0 || ((piVar1[0x40] != 0 || (piVar1[0x41] != 0)))))) {
        FUN_805f2918(s__4d__4d__3d__3d__12s__4d__6d__3d_806dfe24,*piVar1,piVar1[1],piVar1[6],
                     piVar1[7],piVar1 + 0xd,piVar1[0x35],piVar1[0x36],piVar1[0x40],piVar1[0x41]);
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x118;
    } while (iVar3 < 6);
    iVar4 = iVar4 + 1;
  } while (iVar4 < 6);
  return 0;
}


/* 0x8009ee78 */

undefined4 FUN_8009ee78(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;

  if ((param_2 == 2) && (*(char *)*param_3 != '?')) {
    FUN_804087d0(s_OpenSSH_3_7_1p2_806dfb90,param_3[1],0x14);
    uVar1 = 0;
  }
  else {
    FUN_805f2918(s_usage__sshVersionString__<versio_806dfe50);
    FUN_805f2918(s_<version_string>_will_be_truncat_806dfe7c);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8009eeec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8009eeec(void)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  FUN_805f2918(s_position_available_active_806dfeb4);
  iVar4 = 1;
  FUN_805f2918(s________________________________806dfedc);
  FUN_80621c94(_DAT_80960f60,0xffffffff);
  iVar2 = FUN_800ef24c(0x80962ec8);
  iVar3 = FUN_800ef24c(0x80962ed0);
  do {
    if (iVar2 == 0 && iVar3 == 0) {
      FUN_80621a38(_DAT_80960f60);
      return 0;
    }
    FUN_805f2918(s__8d_806dff04,iVar4);
    if (iVar2 == 0) {
      FUN_805f2918(s__806dff18);
    }
    else {
      FUN_805f2918(s__10p_806dff0c,iVar2 + 8);
      iVar2 = FUN_800ef290(0x80962ec8,iVar2);
    }
    if (iVar3 != 0) {
      FUN_805f2918(&DAT_806dff28,iVar3 + 8);
      iVar3 = FUN_800ef290(0x80962ed0,iVar3);
    }
    FUN_805f2918(&DAT_806dff30);
    bVar1 = iVar4 < 0x1d;
    iVar4 = iVar4 + 1;
  } while (bVar1);
  FUN_80621a38(_DAT_80960f60);
  return 0xffffffff;
}


/* 0x8009f040 */

void FUN_8009f040(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  byte local_10;
  byte bStack_f;

  uVar3 = 0x7f00;
  uVar2 = 7;
  pbVar1 = (byte *)(param_1 + 7);
  do {
    local_10 = (byte)(uVar3 >> 8);
    bStack_f = (byte)uVar3;
    uVar3 = uVar3 >> 1;
    *pbVar1 = (byte)((int)(uint)CONCAT11(pbVar1[-1] & local_10,*pbVar1 & bStack_f) >> (uVar2 & 0x1f)
                    );
    uVar2 = uVar2 - 1;
    pbVar1 = pbVar1 + -1;
  } while (-1 < (int)uVar2);
  FUN_800401e0(param_1);
  return;
}


/* 0x8009f0ac */

void FUN_8009f0ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [128];

  FUN_805e4eb0(auStack_98,param_2,7);
  FUN_8009f040(auStack_98);
  FUN_80040658(auStack_98,auStack_90);
  FUN_80041100(param_1,param_3,auStack_90,1);
  return;
}


/* 0x8009f11c */

void FUN_8009f11c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined1 auStack_30 [14];
  undefined1 auStack_22 [2];
  undefined1 auStack_20 [8];

  FUN_805e4eb0(auStack_30,param_2,0x10);
  FUN_805e5050(auStack_20,0,5);
  iVar2 = 2;
  param_3 = param_3 + 0x10;
  puVar1 = auStack_22;
  do {
    FUN_8009f0ac(param_1,puVar1,param_3);
    param_3 = param_3 + -8;
    iVar2 = iVar2 + -1;
    puVar1 = puVar1 + -7;
  } while (-1 < iVar2);
  return;
}


/* 0x8009f1a4 */

void FUN_8009f1a4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 auStack_70 [96];

  FUN_800535a0(auStack_70);
  FUN_80052e80(auStack_70,param_1,param_2);
  FUN_8005335c(param_3,auStack_70);
  return;
}


/* 0x8009f204 */

int FUN_8009f204(char *param_1)

{
  char cVar1;
  int iVar2;

  iVar2 = 0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    param_1 = param_1 + 2;
    iVar2 = iVar2 + 1;
    cVar1 = *param_1;
  }
  return iVar2;
}


/* 0x8009f228 */

void FUN_8009f228(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_8009f204();
  FUN_8009f1a4(param_1,iVar1 << 1,param_2);
  return;
}


/* 0x8009f26c */

void FUN_8009f26c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 auStack_80 [96];
  undefined1 auStack_20 [8];

  FUN_800625b0(auStack_80);
  FUN_80061e60(auStack_80,param_1,0x10);
  FUN_80061e60(auStack_80,param_2,0x10);
  uVar1 = FUN_805e5490(param_3);
  FUN_80061e60(auStack_80,param_3,uVar1);
  FUN_8006233c(auStack_20,auStack_80);
  FUN_805e4eb0(param_4,auStack_20,8);
  return;
}


/* 0x8009f314 */

void FUN_8009f314(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8005dcc0(param_1,0x10);
  if (iVar1 != 1) {
    FUN_8005dd1c(param_1,0x10);
  }
  return;
}


/* 0x8009f354 */

void FUN_8009f354(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [16];

  FUN_8009f26c(param_2,param_1,param_3,auStack_28);
  FUN_8009f228(param_4,auStack_20);
  FUN_8009f11c(auStack_28,auStack_20,param_5);
  return;
}


/* 0x8009f3b8 */

void FUN_8009f3b8(undefined1 *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  undefined1 *puVar2;

  *param_2 = 0x53;
  param_2[1] = 0x3d;
  puVar2 = param_1 + 0x14;
  do {
    param_2 = param_2 + 2;
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    FUN_805f2cf0(param_2,&DAT_806dff40,uVar1);
  } while ((int)param_1 < (int)puVar2);
  return;
}


/* 0x8009f430 */

/* WARNING: Removing unreachable block (ram,0x8009f470) */
/* WARNING: Removing unreachable block (ram,0x8009f474) */
/* WARNING: Removing unreachable block (ram,0x8009f4c0) */
/* WARNING: Removing unreachable block (ram,0x8009f534) */
/* WARNING: Removing unreachable block (ram,0x8009f538) */
/* WARNING: Removing unreachable block (ram,0x8009f584) */

void FUN_8009f430(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  char *pcVar10;
  undefined1 auStack_110 [16];
  undefined1 auStack_100 [16];
  undefined1 auStack_f0 [8];
  undefined1 auStack_e8 [96];
  undefined1 auStack_88 [24];
  char local_70 [4];
  undefined4 local_6c [4];
  char acStack_5c [20];
  char local_48 [4];
  undefined4 local_44 [5];
  char acStack_30 [24];

  pcVar4 = s_Magic_server_to_client_signing_c_806633e0;
  pcVar5 = local_70;
  do {
    pcVar10 = pcVar5;
    pcVar9 = pcVar4;
    uVar6 = *(undefined4 *)(pcVar9 + 4);
    uVar7 = *(undefined4 *)(pcVar9 + 8);
    uVar8 = *(undefined4 *)(pcVar9 + 0xc);
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    *(undefined4 *)(pcVar10 + 4) = uVar6;
    *(undefined4 *)(pcVar10 + 8) = uVar7;
    *(undefined4 *)(pcVar10 + 0xc) = uVar8;
    pcVar4 = pcVar9 + 0x10;
    pcVar5 = pcVar10 + 0x10;
  } while (pcVar9 + 0x10 != s_Magic_server_to_client_signing_c_806633e0 + 0x20);
  cVar1 = pcVar9[0x14];
  cVar2 = pcVar9[0x15];
  cVar3 = pcVar9[0x16];
  *(undefined4 *)(pcVar10 + 0x10) = s_Magic_server_to_client_signing_c_806633e0._32_4_;
  pcVar10[0x14] = cVar1;
  pcVar10[0x15] = cVar2;
  pcVar10[0x16] = cVar3;
  pcVar4 = s_Pad_to_make_it_do_more_than_one_i_80663408;
  pcVar5 = local_48;
  do {
    pcVar10 = pcVar5;
    pcVar9 = pcVar4;
    uVar6 = *(undefined4 *)(pcVar9 + 4);
    uVar7 = *(undefined4 *)(pcVar9 + 8);
    uVar8 = *(undefined4 *)(pcVar9 + 0xc);
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar9;
    *(undefined4 *)(pcVar10 + 4) = uVar6;
    *(undefined4 *)(pcVar10 + 8) = uVar7;
    *(undefined4 *)(pcVar10 + 0xc) = uVar8;
    pcVar4 = pcVar9 + 0x10;
    pcVar5 = pcVar10 + 0x10;
  } while (pcVar9 + 0x10 != s_Pad_to_make_it_do_more_than_one_i_80663408 + 0x20);
  uVar6 = *(undefined4 *)(pcVar9 + 0x14);
  cVar1 = pcVar9[0x18];
  *(undefined4 *)(pcVar10 + 0x10) = s_Pad_to_make_it_do_more_than_one_i_80663408._32_4_;
  *(undefined4 *)(pcVar10 + 0x14) = uVar6;
  pcVar10[0x18] = cVar1;
  FUN_8009f228(param_1,auStack_110);
  FUN_8009f1a4(auStack_110,0x10,auStack_100);
  FUN_800625b0(auStack_e8);
  FUN_80061e60(auStack_e8,auStack_100,0x10);
  FUN_80061e60(auStack_e8,param_2,0x18);
  FUN_80061e60(auStack_e8,local_70,0x27);
  FUN_8006233c(auStack_88,auStack_e8);
  FUN_8009f26c(param_3,param_4,param_5,auStack_f0);
  FUN_800625b0(auStack_e8);
  FUN_80061e60(auStack_e8,auStack_88,0x14);
  FUN_80061e60(auStack_e8,auStack_f0,8);
  FUN_80061e60(auStack_e8,local_48,0x29);
  FUN_8006233c(auStack_88,auStack_e8);
  FUN_8009f3b8(auStack_88,param_6);
  return;
}


/* 0x8009f6dc */

bool FUN_8009f6dc(void)

{
  int iVar1;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined1 *puVar2;
  undefined1 auStack_40 [48];

  puVar2 = auStack_40;
  FUN_8009f430();
  iVar1 = FUN_805e4e60(auStack_40,in_stack_00000014,0x2a,in_a3,in_stack_00000010,puVar2);
  return iVar1 == 0;
}


/* 0x8009f730 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8009f730(void)

{
  return _DAT_8092444c;
}


/* 0x8009f740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009f740(void)

{
  int iVar1;
  int iVar2;

  _DAT_8092444c = 1;
  iVar1 = FUN_805f5214(s__flash_rbtcnt_806a0e78,0,0);
  if (iVar1 != -1) {
    iVar2 = FUN_805f546c(iVar1,&DAT_8092444c,4);
    if (iVar2 == 4) {
      _DAT_8092444c = _DAT_8092444c + 1;
    }
    FUN_805f53c4(iVar1);
  }
  iVar1 = FUN_805f5214(s__flash_rbtcnt_806a0e78,1,0);
  if (iVar1 == -1) {
    _DAT_8092444c = 0;
  }
  else {
    FUN_805f5488(iVar1,&DAT_8092444c,4);
    FUN_805f53c4(iVar1);
  }
  return;
}


/* 0x8009f814 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8009f814(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined1 auStack_78 [2];
  byte local_76;
  byte local_75;
  byte local_74;
  byte local_73;
  undefined1 auStack_70 [80];

  uVar1 = FUN_805f5d54(0,1);
  FUN_802cdd74();
  FUN_805f2958(s_initializing__806dffd0);
  FUN_8015c7e8();
  FUN_800e88b0();
  FUN_802cc524();
  FUN_80404980();
  FUN_800e8800();
  FUN_803693d0();
  FUN_8015ba10();
  FUN_8015baa0();
  FUN_804046bc(0,auStack_78);
  _DAT_8091db78 =
       (uint)local_76 << 0x18 | (uint)local_75 << 0x10 | (uint)local_74 << 8 | (uint)local_73;
  FUN_800a9bac();
  FUN_801b97bc();
  iVar2 = FUN_800e37a0();
  if (iVar2 != 0) {
    FUN_805f2958(s_SelfTest_Failed____Switch_Halted_806dffe0);
    return;
  }
  iVar2 = FUN_800e39b0();
  FUN_800e88d0();
  FUN_802916e0();
  iVar3 = FUN_801c3ab4();
  if (iVar3 == 1) {
    FUN_801c03d0();
    FUN_8009f740();
  }
  uVar4 = FUN_80404cc8();
  uVar5 = FUN_80404cec();
  FUN_805f2cf0(0x80924430,s__s__s_806e0008,uVar4,uVar5);
  uVar4 = FUN_80404d88();
  FUN_80004860(0x80924430,uVar4);
  FUN_80163394(iVar3);
  FUN_800c0644();
  FUN_80290550();
  FUN_8025acc8();
  FUN_802d4f24();
  FUN_801b1ce0();
  FUN_800ddbd8();
  FUN_801b9808();
  FUN_80621c94(DAT_808199d8,0xffffffff);
  FUN_80621a38(DAT_808199d8);
  FUN_80611820(DAT_808199d8);
  DAT_806dffc8 = FUN_80151c00();
  FUN_8015c210();
  FUN_802b15c0();
  FUN_802c2014();
  if (iVar2 == 5) {
    FUN_801bde40();
    FUN_805f2958(s_Initialization_Stopped_806e0010);
    FUN_805f2958(s_Press_Enter_to_bring_up_Benchmod_806e002c);
    FUN_805f5cbc(2,_DAT_8091d37c);
    FUN_80621a38(_DAT_8091d3d0);
    DAT_806dffcc = 1;
    FUN_80613e10(0);
  }
  if (DAT_806dffc8 == 0) {
    FUN_802db13c(2);
    FUN_805f2958(s_Config_Error___Initialization_St_806e005c);
    FUN_805f5cbc(2,_DAT_8091d37c);
    FUN_80621a38(_DAT_8091d3d0);
    FUN_80613e10(0);
  }
  FUN_800ddc8c();
  FUN_800e39f4();
  FUN_80327670();
  FUN_800a9d94();
  FUN_801b9aac();
  FUN_80214240();
  FUN_80105a14();
  FUN_800a05cc();
  FUN_8025c264();
  FUN_80280818();
  FUN_802863fc();
  FUN_800d0960();
  FUN_8034b7b0();
  FUN_8034b918();
  FUN_801186b0();
  FUN_800a9df8();
  FUN_800a9f74();
  FUN_800ee3fc(500);
  FUN_800a0624();
  FUN_80310c30();
  FUN_80345430();
  FUN_803bed00();
  FUN_802143b0();
  FUN_80214534();
  FUN_8022d440();
  FUN_80259a60();
  FUN_8022c3d0();
  FUN_80098c34();
  FUN_8034f490();
  FUN_80249f80();
  FUN_802b0b70();
  FUN_80325f40();
  FUN_803151e0();
  FUN_80318880();
  FUN_8031da80();
  FUN_8026a290();
  FUN_801c922c();
  FUN_80369a90();
  FUN_802245c8();
  FUN_80276cd0();
  FUN_80279508();
  FUN_80271844();
  FUN_802863d4();
  FUN_80272308();
  FUN_80357460();
  FUN_802749a0();
  FUN_80292930();
  FUN_800c07b0();
  iVar3 = FUN_802cdd74();
  if ((*(ushort *)(iVar3 + 0x2e) & 0x180) != 0) {
    if ((*(ushort *)(iVar3 + 0x2e) & 0x80) == 0) {
      pcVar6 = s_Booted_f_primary__Secondary_corr_806e00bc;
    }
    else {
      pcVar6 = s_Booted_f_secondary__Primary_corr_806e0088;
    }
    FUN_800cfcf0(0x2ed,pcVar6);
  }
  if (iVar2 != 5) {
    FUN_801bde40();
  }
  FUN_803690f4();
  FUN_800cfcf0(0x42,0);
  FUN_801bf690();
  FUN_800ddce4();
  FUN_8026be40();
  FUN_80297b00();
  FUN_8022e840();
  FUN_80327240();
  uVar4 = FUN_805f5d54(0,2);
  FUN_805f5d04(0,1,uVar4);
  FUN_805f5d04(0,1,uVar1);
  if (*(int *)(iVar3 + 0x238) == 0) goto LAB_8009ff80;
  switch(*(undefined4 *)(iVar3 + 0x238)) {
  case 3:
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_BootROM_upgrade_not_executed__80836ef4);
    FUN_800cfcf0(0x2ae,auStack_70);
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_Unable_to_backup_old_ROM_to_RAM__80836efc);
    FUN_800cfcf0(0x2ae,auStack_70);
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_Re_try_contact_your_local_HP_Cus_80836f0c);
    uVar1 = 0x2ae;
    break;
  case 4:
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_BootROM_upgrade_not_executed__80836ef4);
    FUN_800cfcf0(0x2ae,auStack_70);
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_New_ROM_size_if_greater_than_fla_80836f00);
    FUN_800cfcf0(0x2ae,auStack_70);
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_Re_try_contact_your_local_HP_Cus_80836f0c);
    uVar1 = 0x2ae;
    break;
  case 5:
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_BootROM_upgrade_not_executed__80836ef4);
    FUN_800cfcf0(0x2ae,auStack_70);
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_Error_writing_new_ROM_from_flash_80836f04);
    FUN_800cfcf0(0x2ae,auStack_70);
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_Re_try_contact_your_local_HP_Cus_80836f0c);
    uVar1 = 0x2ae;
    break;
  default:
    goto switchD_8009fd54_caseD_6;
  case 8:
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_BootROM_upgrade_failed__80836ef8);
    FUN_800cfcf0(0x2ae,auStack_70);
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_Error_writing_new_BootROM_to_fla_80836f08);
    FUN_800cfcf0(0x2ae,auStack_70);
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),PTR_s_Old_BootROM_re_stored__80836f10
                );
    FUN_800cfcf0(0x2ae,auStack_70);
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695c8 + 4),
                 PTR_s_Re_try_contact_your_local_HP_Cus_80836f0c);
    uVar1 = 0x2ae;
    break;
  case 9:
    FUN_805f2cf0(auStack_70,*(undefined4 *)(_DAT_809695cc + 4),
                 PTR_s_BootROM_upgrade_completed__80836f14);
    uVar1 = 0x2af;
  }
  FUN_800cfcf0(uVar1,auStack_70);
switchD_8009fd54_caseD_6:
  *(undefined4 *)(iVar3 + 0x238) = 0;
LAB_8009ff80:
  FUN_800e1d90();
  FUN_805f2958(s_initialization_done__806e00f0);
  FUN_800ee3b8(1);
  DAT_80735424 = 0;
  DAT_806dffcc = 1;
  return;
}


/* 0x8009ffdc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8009ffdc(void)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  int local_10;
  char local_c [4];

  FUN_805f2918();
  iVar1 = FUN_80405e80(0);
  do {
    FUN_805f54a4(_DAT_8091d370,1,&local_10);
    if (local_10 != 0) {
      FUN_805f546c(_DAT_8091d370,local_c,1);
      if (local_c[0] == 'y' || local_c[0] == 'Y') {
        FUN_805f2918(&DAT_806e0108);
        return 1;
      }
      if (local_c[0] == 'n' || local_c[0] == 'N') {
        puVar3 = &DAT_806e010c;
        goto LAB_800a00b0;
      }
    }
    FUN_800ee468(0x32);
    uVar2 = FUN_80405e80(0);
    if (iVar1 + 3U <= uVar2) {
      puVar3 = &DAT_806e0110;
LAB_800a00b0:
      FUN_805f2918(puVar3);
      return 0;
    }
  } while( true );
}

