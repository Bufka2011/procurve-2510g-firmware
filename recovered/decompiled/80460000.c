/* Ghidra pseudocode, grouped by entry address. */

/* 0x80460094 */

int FUN_80460094(uint param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  if (param_1 < 0x80) {
    piVar2 = (int *)(&DAT_80ae7c00 + param_1 * 4);
    if (*piVar2 != 0) {
      if (param_2 == 0 || param_3 < 1) {
        return -4;
      }
      iVar1 = FUN_805e5490(*(undefined4 *)(*piVar2 + 0xc));
      if (iVar1 + 1 < param_3) {
        param_3 = iVar1 + 1;
      }
      FUN_805e4eb0(param_2,*(undefined4 *)(*piVar2 + 0xc),param_3);
      return param_3;
    }
  }
  return -7;
}


/* 0x80460140 */

void FUN_80460140(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 undefined *param_6,undefined *param_7)

{
  undefined **ppuVar1;
  char *pcVar2;
  undefined *puVar3;
  undefined *puVar4;

  if ((int)param_7 < 0) {
    if (param_7 + 0x12 < (undefined *)0x13) {
      ppuVar1 = &PTR_DAT_808882f0 + -(int)param_7;
    }
    else {
      ppuVar1 = &PTR_s_Unknown_error_8088833c;
    }
    puVar3 = *ppuVar1;
  }
  else {
    puVar3 = PTR_DAT_808882f0;
  }
  if (param_3 == 1) {
    if ((DAT_808713d0 & 0x400000) == 0) {
      return;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return;
    }
    puVar4 = &DAT_8087151c;
    if (1 < param_2) {
      puVar4 = &DAT_80871514;
    }
    (*(code *)PTR_FUN_808714d8)
              (s_API___s__d_s___>__d__s_808714fc,param_1,param_4,puVar4,param_7,puVar3);
    return;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      if ((DAT_808713d0 & 0x400000) == 0) {
        return;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return;
      }
      puVar4 = &DAT_808714f8;
      if (0 < param_2) {
        puVar4 = &DAT_808714f4;
      }
      (*(code *)PTR_FUN_808714d8)(s_API___s__s___>__d__s_808714dc,param_1,puVar4,param_7,puVar3);
      return;
    }
  }
  else if (param_3 == 2) {
    if ((DAT_808713d0 & 0x400000) == 0) {
      return;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return;
    }
    if (param_2 < 3) {
      param_6 = &DAT_80871544;
    }
    else {
      param_6 = &DAT_8087153c;
    }
    pcVar2 = s_API___s__d__d_s___>__d__s_80871520;
    puVar4 = param_7;
    goto LAB_80460360;
  }
  if ((DAT_808713d0 & 0x400000) == 0) {
    return;
  }
  if (PTR_FUN_808714d8 == (undefined *)0x0) {
    return;
  }
  if (param_2 < 4) {
    puVar4 = &DAT_80871570;
  }
  else {
    puVar4 = &DAT_80871568;
  }
  pcVar2 = s_API___s__d__d__d_s___>__d__s_80871548;
  puVar3 = param_7;
LAB_80460360:
  (*(code *)PTR_FUN_808714d8)(pcVar2,param_1,param_4,param_5,param_6,puVar4,puVar3);
  return;
}


/* 0x80460380 */

undefined4 FUN_80460380(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_auth_detach_80871580,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046042c */

undefined4 FUN_8046042c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x10))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_auth_egress_get_80871590,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804604e8 */

undefined4 FUN_804604e8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x14))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_auth_egress_set_808715a4,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804605b0 */

undefined4 FUN_804605b0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x18))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_auth_init_808715b8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046065c */

undefined4 FUN_8046065c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_auth_mac_add_808715c8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80460718 */

undefined4 FUN_80460718(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x20))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_auth_mac_delete_808715dc,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804607d4 */

undefined4 FUN_804607d4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x24))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_auth_mac_delete_all_808715f0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80460890 */

undefined4 FUN_80460890(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x28))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_auth_mode_get_80871608,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046094c */

undefined4 FUN_8046094c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_auth_mode_set_8087161c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80460a14 */

undefined4 FUN_80460a14(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x30))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_auth_unauth_callback_80871630,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80460ac0 */

undefined4 FUN_80460ac0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x34))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_clear_8087164c,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80460b6c */

undefined4 FUN_80460b6c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x38))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_config_get_80871658,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80460c18 */

undefined4 FUN_80460c18(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_config_set_8087166c,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80460cd4 */

undefined4 FUN_80460cd4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x40))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_detach_80871680,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80460d80 */

undefined4 FUN_80460d80(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x44))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_discard_get_80871690,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80460e2c */

undefined4
FUN_80460e2c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x48))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_discard_port_get_808716a8,7,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80460f0c */

undefined4
FUN_80460f0c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4c))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_discard_port_set_808716c4,7,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80460fec */

undefined4 FUN_80460fec(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x50))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_discard_set_808716e0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804610a8 */

undefined4 FUN_804610a8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x54))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_init_808716f8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80461154 */

undefined4 FUN_80461154(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x58))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_mapping_get_80871708,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80461210 */

undefined4 FUN_80461210(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x5c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_mapping_set_80871720,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804612d8 */

undefined4
FUN_804612d8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x60))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_port_bandwidth_get_80871738,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804613b0 */

undefined4
FUN_804613b0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 100))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_port_bandwidth_set_80871754,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80461488 */

undefined4 FUN_80461488(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x68))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_port_mapping_get_80871770,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80461550 */

undefined4 FUN_80461550(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x6c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_port_mapping_set_8087178c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80461618 */

undefined4
FUN_80461618(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x70))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_port_sched_get_808717a8,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804616e4 */

undefined4
FUN_804616e4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x74))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_port_sched_set_808717c0,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804617b0 */

undefined4 FUN_804617b0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x78))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_sched_get_808717d8,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046185c */

undefined4 FUN_8046185c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x7c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_sched_set_808717ec,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80461918 */

undefined4 FUN_80461918(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x80))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_cosq_sched_weight_max_get_80871800,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804619d4 */

undefined4 FUN_804619d4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x84))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_custom_port_get_80871820,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80461a9c */

undefined4 FUN_80461a9c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x88))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_custom_port_set_80871834,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80461b64 */

undefined4 FUN_80461b64(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x8c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_custom_register_80871848,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80461c10 */

undefined4 FUN_80461c10(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x90))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_custom_unregister_8087185c,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80461cbc */

undefined4 FUN_80461cbc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x94))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_dmux_config_get_80871874,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80461d78 */

undefined4 FUN_80461d78(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x98))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_dmux_config_set_80871888,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80461e40 */

undefined4 FUN_80461e40(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x9c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_dmux_dest_add_8087189c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80461f08 */

undefined4 FUN_80461f08(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_dmux_dest_delete_808718b0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80461fd0 */

undefined4 FUN_80461fd0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_dmux_dest_delete_all_808718c8,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046208c */

undefined4 FUN_8046208c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xa8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_dmux_dest_get_808718e4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80462154 */

undefined4 FUN_80462154(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xac))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_dmux_detach_808718f8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80462200 */

undefined4 FUN_80462200(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_dmux_init_80871908,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804622ac */

undefined4
FUN_804622ac(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb4))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_classifier_create_80871918,7,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80462380 */

undefined4
FUN_80462380(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xb8))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_classifier_create_id_80871934,7,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80462454 */

undefined4 FUN_80462454(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xbc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_classifier_delete_80871950,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046251c */

undefined4
FUN_8046251c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc0))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_classifier_update_8087196c,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804625f4 */

undefined4 FUN_804625f4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xc4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_counter_get_80871988,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804626bc */

undefined4
FUN_804626bc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 200))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_datapath_create_8087199c,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80462790 */

undefined4
FUN_80462790(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xcc))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_datapath_create_id_808719b4,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80462864 */

undefined4 FUN_80462864(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_datapath_delete_808719d0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80462920 */

undefined4 FUN_80462920(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_datapath_install_808719e8,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804629dc */

undefined4 FUN_804629dc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xd8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_dpid_cfid_bind_80871a00,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80462a88 */

undefined4 FUN_80462a88(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xdc))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_dpid_cfid_get_80871a18,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80462b34 */

undefined4 FUN_80462b34(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xe0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_dpid_cfid_unbind_80871a30,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80462be0 */

undefined4 FUN_80462be0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xe4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_init_80871a48,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80462c8c */

undefined4 FUN_80462c8c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xe8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ds_scheduler_add_80871a54,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80462d48 */

undefined4 FUN_80462d48(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xec))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_eav_control_get_80871a6c,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80462e04 */

undefined4 FUN_80462e04(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xf0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_eav_control_set_80871a80,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80462ecc */

undefined4 FUN_80462ecc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xf4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_eav_init_80871a94,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80462f78 */

undefined4 FUN_80462f78(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xf8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_eav_link_status_get_80871aa4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80463034 */

undefined4 FUN_80463034(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0xfc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_eav_link_status_set_80871abc,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804630fc */

undefined4 FUN_804630fc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x100))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_eav_port_enable_get_80871ad4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804631b8 */

undefined4 FUN_804631b8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x104))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_eav_port_enable_set_80871aec,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80463280 */

undefined4 FUN_80463280(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x108))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_eav_timestamp_get_80871b04,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046333c */

undefined4 FUN_8046333c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x10c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_eav_timesync_mac_get_80871b1c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804633e8 */

undefined4 FUN_804633e8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x110))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_eav_timesync_mac_set_80871b38,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80463494 */

undefined4 FUN_80463494(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x114))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ffpcounter_create_80871b54,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80463550 */

undefined4 FUN_80463550(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x118))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ffpcounter_delete_80871b6c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80463618 */

undefined4 FUN_80463618(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x11c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ffpcounter_delete_all_80871b84,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x804636c4 */

undefined4 FUN_804636c4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x120))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ffpcounter_get_80871ba0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046378c */

undefined4 FUN_8046378c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x124))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ffpcounter_init_80871bb4,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80463838 */

undefined4
FUN_80463838(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x128))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ffpcounter_set_80871bc8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80463910 */

undefined4 FUN_80463910(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 300))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ffppacketcounter_get_80871bdc,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804639d8 */

undefined4
FUN_804639d8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x130))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ffppacketcounter_set_80871bf8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80463ab0 */

undefined4
FUN_80463ab0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x134))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_action_add_80871c14,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80463b80 */

undefined4
FUN_80463b80(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x138))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_action_get_80871c2c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80463c50 */

undefined4
FUN_80463c50(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x13c))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_action_ports_add_80871c44,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80463d28 */

undefined4 FUN_80463d28(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x140))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_action_ports_get_80871c60,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80463df0 */

undefined4 FUN_80463df0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x144))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_action_remove_80871c7c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80463eb8 */

undefined4 FUN_80463eb8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x148))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_action_remove_all_80871c94,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80463f74 */

undefined4 FUN_80463f74(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x14c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_control_get_80871cb0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80464030 */

undefined4 FUN_80464030(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x150))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_control_set_80871cc8,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804640f8 */

undefined4 FUN_804640f8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x154))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_counter_create_80871ce0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804641b4 */

undefined4 FUN_804641b4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x158))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_counter_destroy_80871cfc,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80464270 */

undefined4 FUN_80464270(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x15c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_counter_get_80871d18,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80464338 */

undefined4 FUN_80464338(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x160))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_counter_get32_80871d30,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80464400 */

undefined4
FUN_80464400(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x164))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_counter_set_80871d48,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804644d8 */

undefined4 FUN_804644d8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x168))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_counter_set32_80871d60,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804645a0 */

undefined4 FUN_804645a0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x16c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_counter_share_80871d78,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80464668 */

undefined4 FUN_80464668(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x170))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_detach_80871d90,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80464714 */

undefined4 FUN_80464714(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x174))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_copy_80871da4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804647d0 */

undefined4 FUN_804647d0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x178))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_copy_id_80871dbc,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80464898 */

undefined4 FUN_80464898(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x17c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_create_80871dd4,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80464954 */

undefined4 FUN_80464954(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x180))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_create_id_80871dec,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80464a1c */

undefined4 FUN_80464a1c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x184))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_destroy_80871e08,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80464ad8 */

undefined4 FUN_80464ad8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x188))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_destroy_all_80871e20,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80464b84 */

undefined4 FUN_80464b84(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x18c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_dump_80871e3c,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80464c40 */

undefined4 FUN_80464c40(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 400))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_install_80871e54,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80464cfc */

undefined4 FUN_80464cfc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x194))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_prio_get_80871e6c,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80464db8 */

undefined4 FUN_80464db8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x198))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_prio_set_80871e88,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80464e80 */

undefined4 FUN_80464e80(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x19c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_reinstall_80871ea4,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80464f3c */

undefined4 FUN_80464f3c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1a0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_entry_remove_80871ec0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80464ff8 */

undefined4
FUN_80464ff8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1a4))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_create_80871ed8,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046510c */

undefined4
FUN_8046510c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1a8))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_create_id_80871ef0,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80465220 */

undefined4
FUN_80465220(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1ac))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_create_mode_80871f0c,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046533c */

undefined4
FUN_8046533c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 param_15)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1b0))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,
                       param_10,param_11,param_12,param_13,param_14,param_15);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_create_mode_id_80871f28,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80465458 */

undefined4 FUN_80465458(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1b4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_destroy_80871f48,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80465514 */

undefined4 FUN_80465514(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1b8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_dump_80871f60,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804655d0 */

undefined4 FUN_804655d0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1bc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_enable_get_80871f78,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046568c */

undefined4 FUN_8046568c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1c0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_enable_set_80871f94,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80465754 */

undefined4 FUN_80465754(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1c4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_flush_80871fb0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80465810 */

undefined4 FUN_80465810(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1c8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_get_80871fc8,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804658cc */

undefined4 FUN_804658cc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1cc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_mode_get_80871fdc,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80465988 */

undefined4
FUN_80465988(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 local_40 [9];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 < 0x80) {
    puVar3 = &param_5;
    if (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0) {
      puVar4 = local_40;
      iVar5 = **(int **)(&DAT_80ae7c00 + param_1 * 4);
      local_1c = in_stack_00000034;
      local_18 = in_stack_00000038;
      local_14 = in_stack_0000003c;
      do {
        uVar6 = puVar3[1];
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
        *puVar4 = *puVar3;
        puVar4[1] = uVar6;
        puVar4[2] = uVar1;
        puVar4[3] = uVar2;
        puVar3 = puVar3 + 4;
        puVar4 = puVar4 + 4;
      } while (puVar3 != &uStack00000030);
      *puVar4 = *puVar3;
      uVar6 = (**(code **)(iVar5 + 0x1d0))(param_1,param_2,param_3,param_4);
      goto LAB_80465a50;
    }
  }
  uVar6 = 0xfffffffd;
LAB_80465a50:
  if ((DAT_808713d0 & 0x400000) != 0) {
    local_40[1] = 0;
    local_40[0] = param_2;
    local_40[2] = uVar6;
    FUN_80460140(s_bcm_field_group_port_create_mode_80871ff8,6,2,param_1);
  }
  return uVar6;
}


/* 0x80465aa8 */

undefined4
FUN_80465aa8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 local_40 [9];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  if (param_1 < 0x80) {
    puVar3 = &param_5;
    if (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0) {
      puVar4 = local_40;
      iVar5 = **(int **)(&DAT_80ae7c00 + param_1 * 4);
      local_1c = in_stack_00000034;
      local_18 = in_stack_00000038;
      local_14 = in_stack_0000003c;
      do {
        uVar6 = puVar3[1];
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
        *puVar4 = *puVar3;
        puVar4[1] = uVar6;
        puVar4[2] = uVar1;
        puVar4[3] = uVar2;
        puVar3 = puVar3 + 4;
        puVar4 = puVar4 + 4;
      } while (puVar3 != &uStack00000030);
      *puVar4 = *puVar3;
      uVar6 = (**(code **)(iVar5 + 0x1d4))(param_1,param_2,param_3,param_4);
      goto LAB_80465b70;
    }
  }
  uVar6 = 0xfffffffd;
LAB_80465b70:
  if ((DAT_808713d0 & 0x400000) != 0) {
    local_40[1] = 0;
    local_40[0] = param_2;
    local_40[2] = uVar6;
    FUN_80460140(s_bcm_field_group_port_create_mode_8087201c,6,2,param_1);
  }
  return uVar6;
}


/* 0x80465bc8 */

undefined4
FUN_80465bc8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 local_48 [10];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;

  if (param_1 < 0x80) {
    if (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0) {
      iVar7 = **(int **)(&DAT_80ae7c00 + param_1 * 4);
      local_20 = in_stack_00000038;
      local_1c = in_stack_0000003c;
      local_18 = in_stack_00000040;
      puVar5 = &param_5;
      puVar1 = local_48;
      do {
        puVar6 = puVar1;
        puVar4 = puVar5;
        uVar8 = puVar4[1];
        uVar2 = puVar4[2];
        uVar3 = puVar4[3];
        *puVar6 = *puVar4;
        puVar6[1] = uVar8;
        puVar6[2] = uVar2;
        puVar6[3] = uVar3;
        puVar5 = puVar4 + 4;
        puVar1 = puVar6 + 4;
      } while (puVar5 != &uStack00000030);
      uVar8 = puVar4[5];
      puVar6[4] = *puVar5;
      puVar6[5] = uVar8;
      uVar8 = (**(code **)(iVar7 + 0x1d8))(param_1,param_2,param_3,param_4);
      goto LAB_80465c94;
    }
  }
  uVar8 = 0xfffffffd;
LAB_80465c94:
  if ((DAT_808713d0 & 0x400000) != 0) {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = uVar8;
    FUN_80460140(s_bcm_field_group_ports_create_mod_80872040,6,1,param_1);
  }
  return uVar8;
}


/* 0x80465ce8 */

undefined4
FUN_80465ce8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uStack00000030;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  undefined4 in_stack_00000040;
  undefined4 local_48 [10];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;

  if (param_1 < 0x80) {
    if (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0) {
      iVar7 = **(int **)(&DAT_80ae7c00 + param_1 * 4);
      local_20 = in_stack_00000038;
      local_1c = in_stack_0000003c;
      local_18 = in_stack_00000040;
      puVar5 = &param_5;
      puVar1 = local_48;
      do {
        puVar6 = puVar1;
        puVar4 = puVar5;
        uVar8 = puVar4[1];
        uVar2 = puVar4[2];
        uVar3 = puVar4[3];
        *puVar6 = *puVar4;
        puVar6[1] = uVar8;
        puVar6[2] = uVar2;
        puVar6[3] = uVar3;
        puVar5 = puVar4 + 4;
        puVar1 = puVar6 + 4;
      } while (puVar5 != &uStack00000030);
      uVar8 = puVar4[5];
      puVar6[4] = *puVar5;
      puVar6[5] = uVar8;
      uVar8 = (**(code **)(iVar7 + 0x1dc))(param_1,param_2,param_3,param_4);
      goto LAB_80465db4;
    }
  }
  uVar8 = 0xfffffffd;
LAB_80465db4:
  if ((DAT_808713d0 & 0x400000) != 0) {
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = uVar8;
    FUN_80460140(s_bcm_field_group_ports_create_mod_80872064,6,1,param_1);
  }
  return uVar8;
}


/* 0x80465e08 */

undefined4
FUN_80465e08(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack00000030;
  undefined4 local_38 [10];

  if (param_1 < 0x80) {
    puVar4 = local_38;
    if (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0) {
      puVar3 = &param_5;
      iVar5 = **(int **)(&DAT_80ae7c00 + param_1 * 4);
      do {
        uVar6 = puVar3[1];
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
        *puVar4 = *puVar3;
        puVar4[1] = uVar6;
        puVar4[2] = uVar1;
        puVar4[3] = uVar2;
        puVar3 = puVar3 + 4;
        puVar4 = puVar4 + 4;
      } while (puVar3 != &uStack00000030);
      *puVar4 = *puVar3;
      uVar6 = (**(code **)(iVar5 + 0x1e0))(param_1,param_2,param_3,param_4);
      goto LAB_80465eb8;
    }
  }
  uVar6 = 0xfffffffd;
LAB_80465eb8:
  if ((DAT_808713d0 & 0x400000) != 0) {
    local_38[1] = 0;
    local_38[0] = param_2;
    local_38[2] = uVar6;
    FUN_80460140(s_bcm_field_group_satisfies_qset_8087208c,3,2,param_1);
  }
  return uVar6;
}


/* 0x80465f10 */

undefined4
FUN_80465f10(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uStack00000030;
  undefined4 local_38 [10];

  if (param_1 < 0x80) {
    puVar4 = local_38;
    if (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0) {
      puVar3 = &param_5;
      iVar5 = **(int **)(&DAT_80ae7c00 + param_1 * 4);
      do {
        uVar6 = puVar3[1];
        uVar1 = puVar3[2];
        uVar2 = puVar3[3];
        *puVar4 = *puVar3;
        puVar4[1] = uVar6;
        puVar4[2] = uVar1;
        puVar4[3] = uVar2;
        puVar3 = puVar3 + 4;
        puVar4 = puVar4 + 4;
      } while (puVar3 != &uStack00000030);
      *puVar4 = *puVar3;
      uVar6 = (**(code **)(iVar5 + 0x1e4))(param_1,param_2,param_3,param_4);
      goto LAB_80465fc0;
    }
  }
  uVar6 = 0xfffffffd;
LAB_80465fc0:
  if ((DAT_808713d0 & 0x400000) != 0) {
    local_38[1] = 0;
    local_38[0] = param_2;
    local_38[2] = uVar6;
    FUN_80460140(s_bcm_field_group_set_808720ac,3,2,param_1);
  }
  return uVar6;
}


/* 0x80466018 */

undefined4 FUN_80466018(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1e8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_group_status_get_808720c0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804660d4 */

undefined4 FUN_804660d4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1ec))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_init_808720dc,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80466180 */

undefined4 FUN_80466180(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1f0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_meter_create_808720ec,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046623c */

undefined4 FUN_8046623c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 500))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_meter_destroy_80872104,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804662f8 */

undefined4
FUN_804662f8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1f8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_meter_get_8087211c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804663c8 */

undefined4
FUN_804663c8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x1fc))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_meter_set_80872130,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80466498 */

undefined4 FUN_80466498(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x200))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_meter_share_80872144,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80466560 */

undefined4 FUN_80466560(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x204))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qset_add_udf_8087215c,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046660c */

undefined4 FUN_8046660c(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x208))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_DSCP_80872174,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804666dc */

undefined4 FUN_804666dc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x20c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Decap_8087218c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804667a4 */

undefined4 FUN_804667a4(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x210))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Drop_808721a4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80466874 */

undefined4 FUN_80466874(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x214))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_DstIp_808721bc,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046693c */

undefined4 FUN_8046693c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x218))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_DstIp6_808721d4,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804669f8 */

undefined4 FUN_804669f8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x21c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_DstIp6High_808721f0,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80466ab4 */

undefined4 FUN_80466ab4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x220))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_DstMac_80872210,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80466b70 */

undefined4 FUN_80466b70(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x224))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_DstModid_8087222c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80466c38 */

undefined4
FUN_80466c38(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x228))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_DstPort_80872248,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80466d10 */

undefined4 FUN_80466d10(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x22c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_DstPortTgid_80872264,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80466dd8 */

undefined4 FUN_80466dd8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x230))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_DstTrunk_80872284,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80466ea0 */

undefined4 FUN_80466ea0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x234))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_EqualL4Port_808722a0,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80466f68 */

undefined4 FUN_80466f68(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x238))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_EtherType_808722c0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467038 */

undefined4 FUN_80467038(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x23c))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_HiGig_808722dc,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467108 */

undefined4 FUN_80467108(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x240))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_InPort_808722f4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804671d0 */

undefined4
FUN_804671d0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x244))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_InPorts_80872310,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x804672ac */

undefined4 FUN_804672ac(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x248))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_InnerTpid_8087232c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467378 */

undefined4 FUN_80467378(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x24c))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_InnerVlan_80872348,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467448 */

undefined4 FUN_80467448(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x250))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Ip6FlowLabel_80872364,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467510 */

undefined4 FUN_80467510(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x254))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Ip6HopLimit_80872384,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804675e0 */

undefined4 FUN_804675e0(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 600))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Ip6NextHeader_808723a4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804676b0 */

undefined4 FUN_804676b0(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x25c))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Ip6TrafficClas_808723c4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467780 */

undefined4 FUN_80467780(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x260))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_IpFlags_808723e8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467850 */

undefined4 FUN_80467850(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x264))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_IpFrag_80872404,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467918 */

undefined4 FUN_80467918(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x268))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_IpInfo_80872420,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804679e0 */

undefined4 FUN_804679e0(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x26c))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_IpProtocol_8087243c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467ab0 */

undefined4 FUN_80467ab0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x270))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_IpProtocolComm_8087245c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467b78 */

undefined4 FUN_80467b78(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x274))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_IpType_80872480,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467c40 */

undefined4 FUN_80467c40(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x278))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_L2Format_8087249c,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467d08 */

undefined4 FUN_80467d08(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x27c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_L3IntfGroup_808724b8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467dd0 */

undefined4 FUN_80467dd0(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x280))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_L3Routable_808724d8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467ea0 */

undefined4 FUN_80467ea0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x284))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_L4DstPort_808724f8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80467f68 */

undefined4 FUN_80467f68(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x288))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_L4SrcPort_80872514,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80468038 */

undefined4 FUN_80468038(uint param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x28c))
                      (param_1,param_2,
                       ((param_3 >> 0x10 & 0xff) << 0x10 | (param_3 >> 8 & 0xff) << 8 |
                       param_3 & 0xff) << 8,
                       ((param_4 >> 0x10 & 0xff) << 0x10 | (param_4 >> 8 & 0xff) << 8 |
                       param_4 & 0xff) << 8);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Llc_80872530,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80468174 */

undefined4 FUN_80468174(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x290))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_LookupClass0_80872548,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046823c */

undefined4 FUN_8046823c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x294))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_LookupStatus_80872568,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80468304 */

undefined4 FUN_80468304(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x298))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_MHOpcode_80872588,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804683d4 */

undefined4 FUN_804683d4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x29c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_OutPort_808725a4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046849c */

undefined4
FUN_8046849c(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2a0))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_OutPorts_808725c0,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80468578 */

undefined4 FUN_80468578(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2a4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_OuterTpid_808725dc,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80468644 */

undefined4 FUN_80468644(uint param_1,undefined4 param_2,undefined2 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2a8))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_OuterVlan_808725f8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80468714 */

undefined4 FUN_80468714(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2ac))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_PacketFormat_80872614,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804687dc */

undefined4 FUN_804687dc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2b0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_PacketRes_80872634,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804688a4 */

undefined4 FUN_804688a4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2b4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_PortClass_80872650,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046896c */

undefined4 FUN_8046896c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2b8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_RangeCheck_8087266c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80468a34 */

undefined4
FUN_80468a34(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 700))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Snap_8087268c,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80468b10 */

undefined4 FUN_80468b10(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2c0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_SrcIp_808726a4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80468bd8 */

undefined4 FUN_80468bd8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2c4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_SrcIp6_808726bc,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80468c94 */

undefined4 FUN_80468c94(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2c8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_SrcIp6High_808726d8,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80468d50 */

undefined4 FUN_80468d50(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2cc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_SrcIpEqualDstI_808726f8,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80468e18 */

undefined4 FUN_80468e18(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2d0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_SrcMac_8087271c,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80468ed4 */

undefined4 FUN_80468ed4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2d4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_SrcMacGroup_80872738,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80468f9c */

undefined4 FUN_80468f9c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2d8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_SrcModid_80872758,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469064 */

undefined4
FUN_80469064(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2dc))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_SrcPort_80872774,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046913c */

undefined4 FUN_8046913c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2e0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_SrcPortTgid_80872790,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469204 */

undefined4 FUN_80469204(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2e4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_SrcTrunk_808727b0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804692cc */

undefined4 FUN_804692cc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2e8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Stage_808727cc,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469394 */

undefined4 FUN_80469394(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2ec))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_TcpControl_808727e4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469464 */

undefined4 FUN_80469464(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2f0))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_TcpDstPortRang_80872804,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469534 */

undefined4 FUN_80469534(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2f4))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_TcpHeaderSize_80872828,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469604 */

undefined4 FUN_80469604(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2f8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_TcpSequenceZer_80872848,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x804696cc */

undefined4 FUN_804696cc(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x2fc))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_TcpSrcPortRang_8087286c,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046979c */

undefined4 FUN_8046979c(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x300))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Tos_80872890,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046986c */

undefined4 FUN_8046986c(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x304))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Ttl_808728a8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046993c */

undefined4 FUN_8046993c(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x308))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_UdpDstPortRang_808728c0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469a0c */

undefined4 FUN_80469a0c(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x30c))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_UdpSrcPortRang_808728e4,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469adc */

undefined4
FUN_80469adc(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x310))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_UserDefined_80872908,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469bac */

undefined4 FUN_80469bac(uint param_1,undefined4 param_2,undefined1 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x314))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_VlanFormat_80872928,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469c7c */

undefined4 FUN_80469c7c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x318))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_Vrf_80872948,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469d44 */

undefined4 FUN_80469d44(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x31c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_qualify_clear_80872960,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x80469e00 */

undefined4 FUN_80469e00(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 800))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_range_create_80872978,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x80469eb4 */

undefined4
FUN_80469eb4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x324))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_range_create_id_80872990,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x80469f84 */

undefined4 FUN_80469f84(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x328))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_range_destroy_808729ac,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a040 */

undefined4
FUN_8046a040(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x32c))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_range_get_808729c4,5,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a104 */

undefined4 FUN_8046a104(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x330))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_range_group_create_808729d8,6,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a1c0 */

undefined4
FUN_8046a1c0(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x334))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_range_group_create_id_808729f8,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046a298 */

undefined4 FUN_8046a298(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x338))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_resync_80872a18,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a344 */

undefined4 FUN_8046a344(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x33c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_show_80872a2c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a3f0 */

undefined4 FUN_8046a3f0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x340))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_status_get_80872a3c,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a49c */

undefined4 FUN_8046a49c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x344))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_udf_create_80872a54,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a548 */

undefined4 FUN_8046a548(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x348))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_udf_create_id_80872a6c,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a5f4 */

undefined4 FUN_8046a5f4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x34c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_udf_destroy_80872a84,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a6b0 */

undefined4 FUN_8046a6b0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x350))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_udf_ethertype_get_80872a9c,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a76c */

undefined4 FUN_8046a76c(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x354))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_udf_ethertype_set_80872ab8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046a838 */

undefined4 FUN_8046a838(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x358))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_udf_get_80872ad4,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a8e4 */

undefined4 FUN_8046a8e4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x35c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_udf_ipprotocol_get_80872ae8,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046a9a0 */

undefined4 FUN_8046a9a0(uint param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x360))
                      (param_1,param_2,param_3,param_4);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_udf_ipprotocol_set_80872b08,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046aa6c */

undefined4 FUN_8046aa6c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x364))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_udf_spec_get_80872b28,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046ab18 */

undefined4 FUN_8046ab18(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x368))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_field_udf_spec_set_80872b40,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046abc4 */

undefined4 FUN_8046abc4(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x36c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_action_match_80872b58,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046ac8c */

undefined4 FUN_8046ac8c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x370))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_action_no_match_80872b70,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046ad54 */

undefined4
FUN_8046ad54(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x374))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_action_out_profile_80872b8c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046ae24 */

undefined4 FUN_8046ae24(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x378))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_copy_80872bac,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046aee0 */

undefined4 FUN_8046aee0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x37c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_copy_id_80872bbc,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046afa8 */

undefined4 FUN_8046afa8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x380))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_create_80872bd0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046b054 */

undefined4 FUN_8046b054(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 900))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_create_id_80872be4,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046b110 */

undefined4 FUN_8046b110(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x388))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_destroy_80872bfc,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046b1cc */

undefined4 FUN_8046b1cc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x38c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_dump_80872c10,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046b288 */

undefined4 FUN_8046b288(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x390))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_init_80872c20,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046b334 */

undefined4 FUN_8046b334(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x394))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_install_80872c30,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046b3f0 */

undefined4 FUN_8046b3f0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x398))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_broadcast_80872c44,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046b4ac */

undefined4
FUN_8046b4ac(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x39c))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_data_80872c64,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046b584 */

undefined4
FUN_8046b584(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined2 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3a0))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_data16_80872c7c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046b658 */

undefined4
FUN_8046b658(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3a4))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_data32_80872c98,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046b728 */

undefined4
FUN_8046b728(uint param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
            undefined1 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3a8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_data8_80872cb4,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046b7fc */

undefined4 FUN_8046b7fc(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3ac))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_data_cvt_80872cd0,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046b8b8 */

undefined4 FUN_8046b8b8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3b0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_egress_80872cec,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046b97c */

undefined4 FUN_8046b97c(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3b4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_egress_modid_80872d08,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046ba44 */

undefined4 FUN_8046ba44(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3b8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_format_80872d28,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046bb0c */

undefined4 FUN_8046bb0c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3bc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_ingress_80872d44,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046bbd0 */

undefined4 FUN_8046bbd0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3c0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_known_mcast_80872d60,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046bc8c */

undefined4 FUN_8046bc8c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3c4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_known_ucast_80872d80,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046bd48 */

undefined4 FUN_8046bd48(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3c8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_priority_80872da0,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046be10 */

undefined4 FUN_8046be10(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3cc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_stop_80872dbc,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046bed8 */

undefined4 FUN_8046bed8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3d0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_unknown_mcast_80872dd4,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046bf94 */

undefined4 FUN_8046bf94(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3d4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_qualify_unknown_ucast_80872df8,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c050 */

undefined4 FUN_8046c050(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3d8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_reinstall_80872e1c,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c10c */

undefined4 FUN_8046c10c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3dc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_remove_80872e34,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c1c8 */

undefined4 FUN_8046c1c8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3e0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_remove_all_80872e48,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c274 */

undefined4 FUN_8046c274(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3e4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_filter_show_80872e60,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c320 */

undefined4
FUN_8046c320(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 1000))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_egress_port_get_80872e70,5,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c3e4 */

undefined4
FUN_8046c3e4(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3ec))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_egress_port_set_80872e8c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046c4b8 */

undefined4 FUN_8046c4b8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3f0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_mode_get_80872ea8,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c564 */

undefined4 FUN_8046c564(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3f4))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_mode_set_80872ebc,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c620 */

undefined4 FUN_8046c620(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3f8))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_tunnel_label_get_80872ed0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c6dc */

undefined4 FUN_8046c6dc(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x3fc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_tunnel_label_set_80872eec,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046c7a4 */

undefined4 FUN_8046c7a4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x400))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_uplink_da_get_80872f08,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c860 */

undefined4 FUN_8046c860(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x404))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_uplink_da_set_80872f20,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c91c */

undefined4 FUN_8046c91c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x408))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_uplink_sa_get_80872f38,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046c9d8 */

undefined4 FUN_8046c9d8(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x40c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_uplink_sa_set_80872f50,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046ca94 */

undefined4 FUN_8046ca94(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x410))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_vclabel_get_80872f68,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046cb50 */

undefined4 FUN_8046cb50(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x414))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_htls_vclabel_set_80872f80,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046cc18 */

undefined4
FUN_8046cc18(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x418))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_i2c_ioctl_80872f98,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046cce8 */

undefined4 FUN_8046cce8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x41c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_i2c_open_80872fa8,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046cd94 */

undefined4
FUN_8046cd94(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x420))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_i2c_read_80872fb8,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046ce64 */

undefined4
FUN_8046ce64(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x424))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_i2c_write_80872fc8,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046cf34 */

undefined4 FUN_8046cf34(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x428))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_igmp_snooping_enable_get_80872fd8,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046cfe0 */

undefined4 FUN_8046cfe0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x42c))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_igmp_snooping_enable_set_80872ff8,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046d09c */

undefined4 FUN_8046d09c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x430))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_igmp_snooping_init_80873018,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046d148 */

undefined4 FUN_8046d148(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x434))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_info_get_80873030,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046d1f4 */

undefined4 FUN_8046d1f4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x43c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_init_check_80873040,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046d2a0 */

undefined4 FUN_8046d2a0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x440))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_init_phy_id_map_80873050,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046d34c */

undefined4 FUN_8046d34c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x444))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_init_selective_80873064,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046d408 */

undefined4 FUN_8046d408(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x448))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_add_80873078,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046d4b4 */

undefined4
FUN_8046d4b4(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x44c))
                      (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_add_l2_ports_80873088,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046d5a8 */

undefined4
FUN_8046d5a8(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x450))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_add_l3_ports_808730a0,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046d688 */

undefined4
FUN_8046d688(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x454))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_bitmap_del_808730b8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046d760 */

undefined4 FUN_8046d760(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x458))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_bitmap_get_808730cc,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046d828 */

undefined4 FUN_8046d828(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x45c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_bitmap_max_get_808730e0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046d8d4 */

undefined4
FUN_8046d8d4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x460))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_bitmap_set_808730f8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046d9ac */

undefined4
FUN_8046d9ac(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x464))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_cos_set_8087310c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046da80 */

undefined4 FUN_8046da80(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x468))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_counters_get_80873120,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046db3c */

undefined4
FUN_8046db3c(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x46c))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_delete_80873138,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046dc10 */

undefined4 FUN_8046dc10(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x470))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_delete_all_80873148,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046dcbc */

undefined4
FUN_8046dcbc(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x474))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_delete_l2_ports_8087315c,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046dd90 */

undefined4
FUN_8046dd90(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x478))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_delete_l3_port_80873178,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046de64 */

undefined4 FUN_8046de64(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x47c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_detach_80873190,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046df10 */

undefined4 FUN_8046df10(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x480))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_egress_intf_add_808731a0,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046dfd8 */

undefined4 FUN_8046dfd8(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x484))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_egress_intf_delete_808731bc,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046e0a0 */

undefined4 FUN_8046e0a0(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x488))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_egress_intf_delete_all_808731d8,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046e168 */

undefined4
FUN_8046e168(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x48c))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_egress_intf_get_808731f8,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046e240 */

undefined4
FUN_8046e240(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x490))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_egress_intf_set_80873214,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046e310 */

undefined4
FUN_8046e310(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x494))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_egress_port_get_80873230,6,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046e3dc */

undefined4 FUN_8046e3dc(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x498))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_egress_port_init_8087324c,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046e488 */

undefined4
FUN_8046e488(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x49c))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_egress_port_set_80873268,6,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046e554 */

undefined4 FUN_8046e554(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4a0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_enable_80873284,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046e610 */

undefined4
FUN_8046e610(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4a4))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_entry_enable_set_80873294,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046e6e4 */

undefined4 FUN_8046e6e4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4a8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_find_808732b0,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046e790 */

undefined4
FUN_8046e790(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4ac))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_get_808732c0,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046e864 */

undefined4 FUN_8046e864(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4b0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_get_by_index_808732d0,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046e920 */

undefined4 FUN_8046e920(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4b4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_init_808732e8,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046e9cc */

undefined4
FUN_8046e9cc(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4b8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_port_modid_set_808732f8,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046eaa0 */

undefined4
FUN_8046eaa0(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5,undefined4 param_6)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4bc))
                      (param_1,param_2,param_3,param_4,param_5,param_6);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_port_tgid_set_80873310,6,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046eb7c */

undefined4 FUN_8046eb7c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4c0))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_remove_80873328,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046ec28 */

undefined4 FUN_8046ec28(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4c4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_remove_all_80873338,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046ecd4 */

undefined4
FUN_8046ecd4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4c8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_repl_add_8087334c,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046eda8 */

undefined4
FUN_8046eda8(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined2 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4cc))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_repl_delete_80873360,4,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046ee7c */

undefined4 FUN_8046ee7c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4d0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_repl_delete_all_80873378,3,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046ef40 */

undefined4 FUN_8046ef40(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4d4))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_repl_get_80873394,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046f008 */

undefined4 FUN_8046f008(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4d8))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_repl_set_808733a8,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046f0d0 */

undefined4 FUN_8046f0d0(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4dc))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_source_ip_search_808733bc,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046f18c */

undefined4 FUN_8046f18c(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4e0))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_source_port_check_808733d8,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046f248 */

undefined4
FUN_8046f248(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4e4))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_sport_mismatch_action_808733f4,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046f31c */

undefined4
FUN_8046f31c(uint param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4e8))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_ipmc_ttl_threshold_set_80873414,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046f3f0 */

undefined4 FUN_8046f3f0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4ec))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_add_80873430,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046f49c */

undefined4 FUN_8046f49c(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4f0))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_delete_80873440,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046f54c */

undefined4 FUN_8046f54c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4f4))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_delete_by_mac_80873454,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046f5f8 */

undefined4 FUN_8046f5f8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4f8))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_delete_by_mac_port_80873470,5,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046f6ac */

undefined4 FUN_8046f6ac(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x4fc))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_delete_by_port_80873490,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046f774 */

undefined4 FUN_8046f774(uint param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x500))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_delete_by_trunk_808734ac,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046f83c */

undefined4 FUN_8046f83c(uint param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x504))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_delete_by_vlan_808734c8,3,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046f908 */

undefined4
FUN_8046f908(uint param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x508))
                      (param_1,param_2,param_3,param_4,param_5);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_delete_by_vlan_port_808734e4,5,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046f9dc */

undefined4 FUN_8046f9dc(uint param_1,undefined2 param_2,undefined4 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x50c))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_delete_by_vlan_trunk_80873504,4,3,param_1,param_2,param_3,uVar1);
  }
  return uVar1;
}


/* 0x8046faa8 */

undefined4 FUN_8046faa8(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x510))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_freeze_80873528,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046fb54 */

undefined4 FUN_8046fb54(uint param_1,undefined4 param_2,undefined2 param_3)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x514))(param_1,param_2,param_3);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_get_8087353c,4,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046fc04 */

undefined4 FUN_8046fc04(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x518))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_register_8087354c,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046fcb0 */

undefined4 FUN_8046fcb0(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x51c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_thaw_80873564,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046fd5c */

undefined4 FUN_8046fd5c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x520))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_addr_unregister_80873578,3,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046fe08 */

undefined4 FUN_8046fe08(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x524))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_age_timer_get_80873590,2,1,param_1,0,0,uVar1);
  }
  return uVar1;
}


/* 0x8046feb4 */

undefined4 FUN_8046feb4(uint param_1,undefined4 param_2)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x528))(param_1,param_2);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_age_timer_set_808735a8,2,2,param_1,param_2,0,uVar1);
  }
  return uVar1;
}


/* 0x8046ff70 */

undefined4 FUN_8046ff70(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 0x80) && (*(int *)(&DAT_80ae7c00 + param_1 * 4) != 0)) {
    uVar1 = (**(code **)(**(int **)(&DAT_80ae7c00 + param_1 * 4) + 0x52c))(param_1);
  }
  else {
    uVar1 = 0xfffffffd;
  }
  if ((DAT_808713d0 & 0x400000) != 0) {
    FUN_80460140(s_bcm_l2_bpdu_count_808735c0,1,1,param_1,0,0,uVar1);
  }
  return uVar1;
}

