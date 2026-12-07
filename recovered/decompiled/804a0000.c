/* Ghidra pseudocode, grouped by entry address. */

/* 0x804a0064 */

undefined4 FUN_804a0064(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80559af0(0x14,s_field_action_8087c7d8);
  *param_4 = iVar1;
  if (*param_4 == 0) {
    uVar2 = 0xfffffffe;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        uVar2 = 0xfffffffe;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__allocation_failure_for_8087c7e8);
        uVar2 = 0xfffffffe;
      }
    }
  }
  else {
    FUN_805e5050(*param_4,0,0x14);
    *(undefined4 *)*param_4 = param_1;
    *(undefined4 *)(*param_4 + 4) = param_2;
    uVar2 = 0;
    *(undefined4 *)(*param_4 + 8) = param_3;
  }
  return uVar2;
}


/* 0x804a0138 */

undefined4 FUN_804a0138(int param_1,int param_2)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint *puVar4;

  if (param_1 == 0) {
    uVar3 = 0xfffffffc;
  }
  else {
    puVar2 = *(uint **)(param_1 + 0x108);
    puVar4 = *(uint **)(param_1 + 0x108);
    while (puVar1 = puVar2, puVar1 != (uint *)0x0) {
      if (((param_2 == 0) || ((0x28 < *puVar1 && (*puVar1 < 0x37)))) ||
         ((0x41 < *puVar1 && (*puVar1 < 0x46)))) {
        if (puVar1 == *(uint **)(param_1 + 0x108)) {
          *(uint *)(param_1 + 0x108) = puVar1[4];
          FUN_80559be4();
          puVar4 = *(uint **)(param_1 + 0x108);
          puVar2 = puVar4;
        }
        else {
          puVar4[4] = puVar1[4];
          FUN_80559be4();
          puVar2 = (uint *)puVar4[4];
        }
      }
      else {
        puVar2 = (uint *)puVar1[4];
        puVar4 = puVar1;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}


/* 0x804a0228 */

int FUN_804a0228(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 uVar3;
  char *pcVar4;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_24;

  local_24 = (undefined4 *)0x0;
  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    uVar1 = FUN_8048d9a4(param_3);
    (*(code *)PTR_FUN_808714d8)
              (s_FP__bcm_field_action_add_unit__d_8087c818,param_1,param_2,uVar1,param_4,param_5);
  }
  if (param_1 < 0) {
    return -3;
  }
  if ((DAT_80889b40 <= param_1) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0)) {
    return -3;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
    return -0x10;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x11;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x11;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087c860,param_1);
    return -0x11;
  }
  iVar2 = FUN_8048b060(param_1,param_2,2,&local_30);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_804a0c14(param_1,local_30,param_3);
  if (iVar2 != 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x10;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x10;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__action__d_not_supporte_8087c884,param_3,param_1);
    return -0x10;
  }
  for (local_24 = (undefined4 *)local_30[0x42]; local_24 != (undefined4 *)0x0;
      local_24 = (undefined4 *)local_24[4]) {
    iVar2 = FUN_804a0cb8(param_1,param_3,*local_24,param_4);
    if (iVar2 != 0) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -0xf;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -0xf;
      }
      uVar1 = FUN_8048d9a4(param_3);
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__action__s_conflicts_wi_8087c8b4,uVar1,param_2);
      return -0xf;
    }
  }
  if ((param_3 == 0x16) && (0x1c < (param_5 & 0xffffffdf))) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -4;
    }
    if ((code *)PTR_FUN_808714d8 == (code *)0x0) {
      return -4;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_ERROR__param1__d_out_of_range_8087c8f4,param_5);
    return -4;
  }
  if (param_3 == 0x37) {
    iVar2 = FUN_804a29dc(param_1,*local_30,&local_2c);
    if (iVar2 == 0) {
      if ((param_4 & 0xfffffef8) != 0) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -4;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -4;
        }
        pcVar4 = s_FP_Error__invalid_counter_mode___8087c948;
        goto LAB_804a0640;
      }
      local_2c[0x44] = param_4;
      local_30 = local_2c;
      goto LAB_804a0590;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0xe;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0xe;
    }
    pcVar4 = s_FP_Error__No_counter_in_entry__d_8087c924;
LAB_804a05e4:
    (*(code *)PTR_FUN_808714d8)(pcVar4,param_2);
    iVar2 = -0xe;
  }
  else {
LAB_804a0590:
    if (param_3 == 0x38) {
      iVar2 = FUN_804a3868(param_1,*local_30,&local_28);
      if (iVar2 != 0) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -0xe;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -0xe;
        }
        pcVar4 = s_FP_Error__No_meter_in_entry__d_8087c96c;
        goto LAB_804a05e4;
      }
      if (param_4 - 4 < 2 || 7 < param_4) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -4;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -4;
        }
        pcVar4 = s_FP_Error__invalid_meter_mode__d_8087c98c;
LAB_804a0640:
        (*(code *)PTR_FUN_808714d8)(pcVar4,param_4);
        return -4;
      }
      local_28[0x46] = param_4;
      uVar3 = 3;
      if (param_4 == 1) {
        if (param_5 < 2) {
          *(undefined1 *)(local_28 + 0x47) = 1;
          iVar2 = local_28[0x45];
          uVar3 = 2;
        }
        else {
          if (param_5 != 2) {
            return -4;
          }
          *(undefined1 *)(local_28 + 0x47) = 2;
          iVar2 = local_28[0x45];
          uVar3 = 1;
        }
      }
      else {
        *(undefined1 *)(local_28 + 0x47) = 3;
        iVar2 = local_28[0x45];
      }
      *(undefined1 *)(iVar2 + 0x16) = uVar3;
    }
    else {
      if ((param_3 == 0x1b) && ((*(byte *)(local_30[0x49] + 0x30) & 1) == 0)) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -0xf;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -0xf;
        }
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__Chaining_is_not_compat_8087c9b0);
        return -0xf;
      }
      if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) &&
         (param_3 == 0x1b && 0xff < param_4)) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -4;
        }
        if (PTR_FUN_808714d8 != (undefined *)0x0) {
          (*(code *)PTR_FUN_808714d8)(s_FP_Error__invalid_chain_index____8087c9e8,param_4,0xff);
        }
        return -4;
      }
      if (param_3 == 0x39) {
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000000) == 0) {
          if ((DAT_808713d0 & 0x100002) != 0x100002) {
            return -0x10;
          }
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            return -0x10;
          }
          (*(code *)PTR_FUN_808714d8)(s_FP_Error__Action_not_available_o_8087ca14);
          return -0x10;
        }
        *(bool *)(local_30 + 3) = param_4 != 0;
        local_28 = local_30;
      }
      else {
        if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000000) == 0) &&
           (param_3 < 2)) {
          if ((DAT_808713d0 & 0x100002) != 0x100002) {
            return -0x10;
          }
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            return -0x10;
          }
          (*(code *)PTR_FUN_808714d8)(s_FP_Error__Action_not_available_o_8087ca40);
          return -0x10;
        }
        iVar2 = FUN_804a0064(param_3,param_4,param_5,&local_24);
        if (iVar2 < 0) {
          if ((DAT_808713d0 & 0x100002) != 0x100002) {
            return iVar2;
          }
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            return iVar2;
          }
          (*(code *)PTR_FUN_808714d8)(s_FP_Error__failure_in__field_acti_8087ca6c);
          return iVar2;
        }
        if (local_24 == (undefined4 *)0x0) {
          FUN_800ee044(s_Assertion_failed__fa____NULL__fi_8087ca98);
        }
        *(undefined1 *)(local_24 + 3) = 1;
        local_24[4] = local_30[0x42];
        local_30[0x42] = local_24;
        local_28 = local_30;
      }
    }
    iVar2 = 0;
    *(ushort *)((int)local_28 + 10) = *(ushort *)((int)local_28 + 10) | 1;
  }
  return iVar2;
}


/* 0x804a0988 */

int FUN_804a0988(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int local_20 [2];

  if (param_3 - 0x19U < 2) {
    iVar1 = -3;
    if (-1 < param_1) {
      if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
        iVar1 = -0x10;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
          if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
            iVar1 = -0x11;
            if ((DAT_808713d0 & 0x100002) == 0x100002) {
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                iVar1 = -0x11;
              }
              else {
                (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087caec,param_1);
                iVar1 = -0x11;
              }
            }
          }
          else {
            iVar1 = FUN_8048b060(param_1,param_2,2,local_20);
            if (-1 < iVar1) {
              for (puVar3 = *(undefined4 **)(local_20[0] + 0x108); puVar3 != (undefined4 *)0x0;
                  puVar3 = (undefined4 *)puVar3[4]) {
                iVar1 = FUN_804a0cb8(param_1,param_3,*puVar3,0);
                if (iVar1 != 0) {
                  if ((DAT_808713d0 & 0x100002) != 0x100002) {
                    return -0xf;
                  }
                  if (PTR_FUN_808714d8 != (undefined *)0x0) {
                    (*(code *)PTR_FUN_808714d8)
                              (s_FP_Error__action__d_conflicts_wi_8087cb10,param_3,param_2);
                  }
                  return -0xf;
                }
              }
              piVar2 = (int *)FUN_80559af0(0x14,s_field_action_8087cb50);
              if (piVar2 == (int *)0x0) {
                iVar1 = -2;
                if ((DAT_808713d0 & 0x100002) == 0x100002) {
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    iVar1 = -2;
                  }
                  else {
                    (*(code *)PTR_FUN_808714d8)(s_FP_Error__allocation_failure_for_8087cb60);
                    iVar1 = -2;
                  }
                }
              }
              else {
                FUN_805e5050(piVar2,0,0x14);
                *piVar2 = param_3;
                piVar2[1] = param_4;
                piVar2[2] = 0;
                *(undefined1 *)(piVar2 + 3) = 1;
                piVar2[4] = *(int *)(local_20[0] + 0x108);
                *(int **)(local_20[0] + 0x108) = piVar2;
                iVar1 = 0;
                *(ushort *)(local_20[0] + 10) = *(ushort *)(local_20[0] + 10) | 1;
              }
            }
          }
        }
      }
      else {
        iVar1 = -3;
      }
    }
  }
  else {
    iVar1 = -4;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        iVar1 = -4;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_Incorrect_action_parameter_8087cad0);
        iVar1 = -4;
      }
    }
  }
  return iVar1;
}


/* 0x804a0c14 */

uint FUN_804a0c14(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;

  if (param_2 == 0) {
    return 0xfffffffc;
  }
  if (*(int *)(param_2 + 0x124) == 0) {
    return 0xfffffffc;
  }
  switch(param_3) {
  case 0:
  case 1:
  case 0x39:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) >> 0x1b;
    break;
  default:
    return 0;
  case 0x1e:
    uVar1 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) >> 0x15;
    break;
  case 0x2f:
  case 0x36:
  case 0x3a:
  case 0x3b:
  case 0x3c:
  case 0x3d:
  case 0x3e:
  case 0x3f:
  case 0x40:
  case 0x41:
  case 0x42:
  case 0x43:
  case 0x44:
  case 0x45:
    return 1;
  }
  return (uVar1 ^ 1) & 1;
}


/* 0x804a0cb8 */

byte FUN_804a0cb8(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;

  bVar1 = 1;
  if ((((((0xd < param_2 || 0xd < param_3) &&
         ((4 < param_2 - 0xe || (bVar1 = 2, 4 < param_3 - 0xe)))) &&
        ((2 < param_2 - 0x13 || (bVar1 = 3, 2 < param_3 - 0x13)))) &&
       ((((4 < param_2 - 0x16 || (bVar1 = 4, 4 < param_3 - 0x16)) &&
         ((1 < param_2 - 0x1c || (bVar1 = 5, 1 < param_3 - 0x1c)))) &&
        ((5 < param_2 - 0x21 || (bVar1 = 6, 5 < param_3 - 0x21)))))) &&
      ((1 < param_2 - 0x29 || (bVar1 = 7, 1 < param_3 - 0x29)))) &&
     ((((1 < param_2 - 0x2c || (bVar1 = 8, 1 < param_3 - 0x2c)) &&
       ((1 < param_2 - 0x29 || (bVar1 = 9, 1 < param_3 - 0x29)))) &&
      ((((1 < param_2 - 0x2c || (bVar1 = 10, 1 < param_3 - 0x2c)) &&
        ((2 < param_2 - 0x1e || (bVar1 = 0xb, 2 < param_3 - 0x1e)))) &&
       (((2 < param_2 - 0x13 || param_4 == 0 || (bVar1 = 0xc, 5 < param_3 - 0x21)) &&
        (bVar1 = 0, param_2 == 0x1b)))))))) {
    bVar1 = -(param_3 - 0x19 < 2) & 0xe;
  }
  return bVar1;
}


/* 0x804a0e2c */

byte FUN_804a0e2c(int param_1)

{
  if (param_1 == 0) {
    FUN_800ee044(s_Assertion_failed__f_ent____NULL__8087cb90);
  }
  return **(byte **)(param_1 + 0x120) & 1;
}


/* 0x804a0e70 */

int FUN_804a0e70(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087cbcc,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = -4;
        if (((param_2 != 0 && param_3 != (uint *)0x0) &&
            (iVar1 = -4, *(int *)(param_2 + 0x124) != 0)) &&
           ((iVar1 = -4, *(int *)(param_2 + 0x120) != 0 &&
            (iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(*(int *)(param_2 + 0x124) + 0x150),
                                  local_18), -1 < iVar1)))) {
          iVar1 = -1;
          if ((int)(uint)*(ushort *)(param_2 + 8) < *(int *)(local_18[0] + 0xc)) {
            if ((*(byte *)(*(int *)(param_2 + 0x124) + 0x30) & 0x10) == 0) {
              uVar2 = (uint)*(ushort *)(param_2 + 8) +
                      (uint)**(byte **)(param_2 + 0x120) * *(int *)(local_18[0] + 0xc);
            }
            else {
              uVar2 = (uint)*(ushort *)(param_2 + 8);
            }
            *param_3 = uVar2;
            iVar1 = 0;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a1000 */

int FUN_804a1000(int param_1,int param_2,int param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_28 [4];

  iVar3 = 0;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087cbf0,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = -4;
        if ((param_2 != 0 && param_4 != (int *)0x0) &&
           (iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_2 + 600),local_28), -1 < iVar1)) {
          if ((*(byte *)(param_3 + 0x30) & 8) == 0) {
            iVar1 = *(int *)(local_28[0] + 0xc);
          }
          else {
            iVar1 = *(int *)(local_28[0] + 0xc) / 2;
          }
          iVar2 = 0;
          if (0 < iVar1) {
            do {
              iVar2 = iVar2 + 1;
              iVar3 = iVar3 + (uint)(*(int *)(param_2 + 0x25c) != 0);
              param_2 = param_2 + 4;
            } while (iVar2 < iVar1);
          }
          *param_4 = iVar1 - iVar3;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a118c */

int FUN_804a118c(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x10)) {
    do {
      uVar1 = uVar2;
      if ((int)uVar2 < 0) {
        uVar1 = uVar2 + 0x1f;
      }
      uVar3 = uVar2 + 1;
      iVar4 = iVar4 + (uint)((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(param_2 + 4)) &
                             1 << (uVar2 & 0x1f)) != 0);
      uVar2 = uVar3;
    } while ((int)uVar3 < *(int *)(param_1 + 0x10));
  }
  return *(int *)(param_1 + 0x10) - iVar4;
}


/* 0x804a1204 */

int FUN_804a1204(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;

  uVar2 = 0;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x14)) {
    do {
      uVar1 = uVar2;
      if ((int)uVar2 < 0) {
        uVar1 = uVar2 + 0x1f;
      }
      uVar3 = uVar2 + 1;
      iVar4 = iVar4 + (uint)((*(uint *)(((int)uVar1 >> 5) * 4 + *(int *)(param_2 + 8)) &
                             1 << (uVar2 & 0x1f)) != 0);
      uVar2 = uVar3;
    } while ((int)uVar3 < *(int *)(param_1 + 0x14));
  }
  return *(int *)(param_1 + 0x14) - iVar4;
}


/* 0x804a127c */

int FUN_804a127c(int param_1,undefined4 param_2,int param_3,int *param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int local_20 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087cc14,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048b060(param_1,param_2,2,local_20);
        if (-1 < iVar1) {
          piVar2 = *(int **)(local_20[0] + 0x108);
          if (piVar2 != (int *)0x0) {
            do {
              if (*piVar2 == param_3) break;
              piVar2 = (int *)piVar2[4];
            } while (piVar2 != (int *)0x0);
            if (piVar2 != (int *)0x0) {
              if (param_4 != (int *)0x0 && param_5 != (int *)0x0) {
                *param_4 = piVar2[1];
                *param_5 = piVar2[2];
                return 0;
              }
              if ((DAT_808713d0 & 0x100002) != 0x100002) {
                return -4;
              }
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                return -4;
              }
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__param0____NULL____para_8087cc5c);
              return -4;
            }
          }
          iVar1 = -7;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar1 = -7;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__action_not_in_entry__d_8087cc38,param_2);
              iVar1 = -7;
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a146c */

int FUN_804a146c(int param_1,undefined4 param_2,int param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  int local_18 [2];

  if (param_3 - 0x19U < 2) {
    if (param_1 < 0) {
      return -3;
    }
    if ((DAT_80889b40 <= param_1) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0)) {
      return -3;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
      return -0x10;
    }
    if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -0x11;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -0x11;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087cca4,param_1);
      return -0x11;
    }
    iVar1 = FUN_8048b060(param_1,param_2,2,local_18);
    if (iVar1 < 0) {
      return iVar1;
    }
    piVar2 = *(int **)(local_18[0] + 0x108);
    if (piVar2 != (int *)0x0) {
      do {
        if (*piVar2 == param_3) break;
        piVar2 = (int *)piVar2[4];
      } while (piVar2 != (int *)0x0);
      if (piVar2 != (int *)0x0) {
        if (param_4 != (int *)0x0) {
          param_4[1] = 0;
          *param_4 = param_4[1];
          *param_4 = piVar2[1];
          return 0;
        }
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -4;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -4;
        }
        pcVar3 = s_FP_Error__pbmp____NULL_8087ccec;
        goto LAB_804a1658;
      }
    }
    iVar1 = -7;
    if ((DAT_808713d0 & 0x100002) == 0x100002) {
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        iVar1 = -7;
      }
      else {
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__action_not_in_entry__d_8087ccc8,param_2);
        iVar1 = -7;
      }
    }
  }
  else {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -4;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -4;
    }
    pcVar3 = s_Incorrect_action_parameter_8087cc88;
LAB_804a1658:
    (*(code *)PTR_FUN_808714d8)(pcVar3);
    iVar1 = -4;
  }
  return iVar1;
}


/* 0x804a169c */

int FUN_804a169c(int param_1,undefined4 param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int local_28;
  int local_24;
  undefined4 local_20 [2];

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    uVar3 = FUN_8048d9a4(param_3);
    (*(code *)PTR_FUN_808714d8)(s_FP__bcm_field_action_remove_unit_8087cd04,param_1,param_2,uVar3);
  }
  iVar4 = -3;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      iVar4 = -0x10;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          iVar4 = -0x11;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar4 = -0x11;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087cd40,param_1);
              iVar4 = -0x11;
            }
          }
        }
        else {
          iVar4 = FUN_8048acc0(param_1,&local_28);
          if ((-1 < iVar4) && (iVar4 = FUN_8048b060(param_1,param_2,2,&local_24), -1 < iVar4)) {
            if (param_3 < 0x46) {
              puVar1 = (uint *)0x0;
              for (puVar2 = *(uint **)(local_24 + 0x108); puVar2 != (uint *)0x0;
                  puVar2 = (uint *)puVar2[4]) {
                if (*puVar2 == param_3) {
                  iVar4 = FUN_804a0e70(param_1,local_24,local_20);
                  if (iVar4 < 0) {
                    return iVar4;
                  }
                  iVar4 = (**(code **)(local_28 + 0xd0))(param_1,local_24,puVar2,local_20[0]);
                  if (iVar4 < 0) {
                    return iVar4;
                  }
                  if (puVar1 == (uint *)0x0) {
                    *(uint *)(local_24 + 0x108) = puVar2[4];
                  }
                  else {
                    puVar1[4] = puVar2[4];
                  }
                  FUN_80559be4(puVar2);
                  *(ushort *)(local_24 + 10) = *(ushort *)(local_24 + 10) | 1;
                  return 0;
                }
                puVar1 = puVar2;
              }
              iVar4 = -7;
              if ((DAT_808713d0 & 0x100002) == 0x100002) {
                if (PTR_FUN_808714d8 == (undefined *)0x0) {
                  iVar4 = -7;
                }
                else {
                  (*(code *)PTR_FUN_808714d8)(s_FP_Error__no_matching_action__d_f_8087cd84);
                  iVar4 = -7;
                }
              }
            }
            else {
              iVar4 = -4;
              if ((DAT_808713d0 & 0x100002) == 0x100002) {
                if (PTR_FUN_808714d8 == (undefined *)0x0) {
                  iVar4 = -4;
                }
                else {
                  (*(code *)PTR_FUN_808714d8)(s_FP_Error__unknown_action__d_8087cd64);
                  iVar4 = -4;
                }
              }
            }
          }
        }
      }
    }
    else {
      iVar4 = -3;
    }
  }
  return iVar4;
}


/* 0x804a194c */

int FUN_804a194c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int local_10 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087cdac,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048b060(param_1,param_2,2,local_10);
        if (-1 < iVar1) {
          iVar2 = *(int *)(local_10[0] + 0x108);
          while (iVar1 = 0, iVar2 != 0) {
            *(undefined4 *)(local_10[0] + 0x108) =
                 *(undefined4 *)(*(int *)(local_10[0] + 0x108) + 0x10);
            FUN_80559be4();
            *(ushort *)(local_10[0] + 10) = *(ushort *)(local_10[0] + 10) | 1;
            iVar2 = *(int *)(local_10[0] + 0x108);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a1a70 */

int FUN_804a1a70(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int local_28;
  undefined4 local_24;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar2 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar2 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087cdd0,param_1);
            iVar2 = -0x11;
          }
        }
      }
      else {
        if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_BEGIN_bcm_esw_field_counter_crea_8087cdf4,param_1,param_2);
        }
        iVar2 = FUN_804a29dc(param_1,param_2,&local_28);
        if (iVar2 < 0) {
          iVar2 = FUN_8048b060(param_1,param_2,2,&local_28);
          if (-1 < iVar2) {
            iVar2 = *(int *)(local_28 + 0x124);
            if (iVar2 == 0) {
              iVar2 = -1;
            }
            else {
              iVar3 = FUN_8048cb44(param_1,*(undefined4 *)(local_28 + 0x120),&local_24);
              if (iVar3 < 0) {
                if (((*(byte *)(iVar2 + 0x30) & 2) == 0) && ((*(byte *)(iVar2 + 0x30) & 4) == 0)) {
                  if ((DAT_808713d0 & 0x100002) != 0x100002) {
                    return iVar3;
                  }
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    return iVar3;
                  }
                  (*(code *)PTR_FUN_808714d8)
                            (s_FP_Error__No_Counters_available_i_8087ce90,
                             **(undefined1 **)(local_28 + 0x120));
                  return iVar3;
                }
                uVar1 = **(undefined1 **)(local_28 + 0x120);
                iVar2 = FUN_8048b060(param_1,param_2,4,&local_28);
                if (iVar2 < 0) {
                  return iVar2;
                }
                iVar2 = FUN_8048cb44(param_1,*(undefined4 *)(local_28 + 0x120),&local_24);
                if (iVar2 < 0) {
                  if ((DAT_808713d0 & 0x100002) != 0x100002) {
                    return iVar2;
                  }
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    return iVar2;
                  }
                  (*(code *)PTR_FUN_808714d8)
                            (s_FP_Error__No_Counters_available_i_8087ce5c,uVar1,
                             **(undefined1 **)(local_28 + 0x120));
                  return iVar2;
                }
              }
              puVar4 = (undefined4 *)FUN_80559af0(8,s_field_counter_8087cec0);
              if (puVar4 == (undefined4 *)0x0) {
                iVar2 = -2;
                if ((DAT_808713d0 & 0x100002) == 0x100002) {
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    iVar2 = -2;
                  }
                  else {
                    (*(code *)PTR_FUN_808714d8)(s_FP_Error__allocation_failure_for_8087ced0);
                    iVar2 = -2;
                  }
                }
              }
              else {
                *puVar4 = local_24;
                *(undefined2 *)(puVar4 + 1) = 1;
                *(undefined4 **)(local_28 + 0x10c) = puVar4;
                *(undefined4 *)(local_28 + 0x110) = 1;
                *(ushort *)(local_28 + 10) = *(ushort *)(local_28 + 10) | 1;
                iVar2 = FUN_804a23f8(param_1,param_2,0,0,0);
              }
            }
          }
        }
        else {
          iVar2 = -8;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar2 = -8;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__Counter_already_exists_8087ce2c,param_2);
              iVar2 = -8;
            }
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x804a1e00 */

int FUN_804a1e00(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  int local_1c [3];

  local_1c[1] = 0;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087cf00,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_804a29dc(param_1,param_2,&local_20);
        if (-1 < iVar1) {
          uVar2 = 4;
          if ((*(ushort *)(local_20 + 10) & 2) != 0) {
            uVar2 = 2;
          }
          iVar1 = FUN_8048b060(param_1,param_3,uVar2,local_1c);
          if (-1 < iVar1) {
            if (**(char **)(local_1c[0] + 0x120) == **(char **)(local_20 + 0x120)) {
              iVar1 = FUN_804a29dc(param_1,param_3,local_1c + 1);
              if (iVar1 == -5) {
                if (*(int *)(local_20 + 0x10c) == 0) {
                  iVar1 = -5;
                  if ((DAT_808713d0 & 0x100002) == 0x100002) {
                    if (PTR_FUN_808714d8 == (undefined *)0x0) {
                      iVar1 = -5;
                    }
                    else {
                      (*(code *)PTR_FUN_808714d8)(s_FP_Error__no_source_counter_exis_8087cf94);
                      iVar1 = -5;
                    }
                  }
                }
                else {
                  *(undefined4 *)(local_1c[0] + 0x10c) = *(undefined4 *)(local_20 + 0x10c);
                  *(undefined4 *)(local_1c[0] + 0x110) = *(undefined4 *)(local_20 + 0x110);
                  *(ushort *)(local_1c[0] + 10) = *(ushort *)(local_1c[0] + 10) | 1;
                  iVar1 = 0;
                  *(short *)(*(int *)(local_20 + 0x10c) + 4) =
                       *(short *)(*(int *)(local_20 + 0x10c) + 4) + 1;
                }
              }
              else {
                iVar1 = -8;
                if ((DAT_808713d0 & 0x100002) == 0x100002) {
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    iVar1 = -8;
                  }
                  else {
                    (*(code *)PTR_FUN_808714d8)(s_FP_Error__destination_counter_al_8087cf64);
                    iVar1 = -8;
                  }
                }
              }
            }
            else {
              iVar1 = -4;
              if ((DAT_808713d0 & 0x100002) == 0x100002) {
                if (PTR_FUN_808714d8 == (undefined *)0x0) {
                  iVar1 = -4;
                }
                else {
                  (*(code *)PTR_FUN_808714d8)(s_FP_Error__source_and_destination_8087cf24);
                  iVar1 = -4;
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a206c */

int FUN_804a206c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18 [2];

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP__bcm_field_counter_destroy_un_8087cfbc,param_1,param_2);
  }
  iVar1 = -3;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      iVar1 = -0x10;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          iVar1 = -0x11;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar1 = -0x11;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087cff0,param_1);
              iVar1 = -0x11;
            }
          }
        }
        else {
          iVar1 = FUN_804a29dc(param_1,param_2,local_18);
          if (-1 < iVar1) {
            iVar1 = FUN_804a21ac(local_18[0]);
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


/* 0x804a21ac */

undefined4 FUN_804a21ac(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;

  if (param_1 == 0) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = 0xffffffff;
    if (*(int *)(param_1 + 0x10c) != 0) {
      iVar3 = *(int *)(param_1 + 0x10c);
      if (*(short *)(iVar3 + 4) != 0) {
        *(short *)(iVar3 + 4) = *(short *)(iVar3 + 4) + -1;
      }
      puVar4 = *(uint **)(param_1 + 0x10c);
      if (*(short *)(puVar4 + 1) == 0) {
        uVar2 = *puVar4;
        if ((int)uVar2 < 0) {
          uVar2 = uVar2 + 0x1f;
        }
        puVar5 = (uint *)(((int)uVar2 >> 5) * 4 + *(int *)(*(int *)(param_1 + 0x120) + 4));
        *puVar5 = *puVar5 & ~(1 << (*puVar4 & 0x1f));
        FUN_80559be4(*(undefined4 *)(param_1 + 0x10c));
      }
      *(undefined4 *)(param_1 + 0x10c) = 0;
      uVar1 = 0;
      *(ushort *)(param_1 + 10) = *(ushort *)(param_1 + 10) | 1;
    }
  }
  return uVar1;
}


/* 0x804a228c */

undefined4
FUN_804a228c(int param_1,undefined4 param_2,int *param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 uVar1;

  uVar1 = 0xfffffffc;
  if (param_3 != (int *)0x0 && param_4 != (undefined4 *)0x0) {
    if (param_5 == (undefined4 *)0x0) {
      uVar1 = 0xfffffffc;
    }
    else {
      *param_4 = 0xffffffff;
      *param_5 = 0xffffffff;
      uVar1 = 0xffffffff;
      if (*param_3 == 0) {
        uVar1 = 0xfffffff0;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x10) == 0) {
            *param_4 = 0x4b;
            uVar1 = 0;
          }
          else {
            *param_4 = 0x4c;
            *param_5 = 0x4d;
            uVar1 = 0;
          }
        }
      }
    }
  }
  return uVar1;
}


/* 0x804a2338 */

undefined4 FUN_804a2338(undefined4 param_1,int *param_2,int param_3,uint param_4,int *param_5)

{
  if ((param_2 != (int *)0x0 && param_3 != 0) && (param_5 != (int *)0x0)) {
    if (param_4 < 2) {
      if (*param_2 == 0) {
        *param_5 = (uint)**(byte **)(param_3 + 0x120) * param_2[3] + **(int **)(param_3 + 0x10c) * 2
                   + param_4;
        return 0;
      }
      return 0xffffffff;
    }
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return 0xfffffffc;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return 0xfffffffc;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__counter_num____0____co_8087d014);
  }
  return 0xfffffffc;
}


/* 0x804a23f8 */

int FUN_804a23f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_resc;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 *local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;

  if (((param_1 < 0) || (iVar3 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + iVar3), *piVar2 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*piVar2 + 0x1134c) & 0x20000) != 0) {
      local_resc = param_4;
      if (*(int *)(iVar3 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087d044,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,&local_38);
        if (((((-1 < iVar1) && (iVar1 = FUN_804a29dc(param_1,param_2,&local_34), -1 < iVar1)) &&
             ((iVar1 = -1, *(int *)(local_34 + 0x124) != 0 &&
              ((iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(*(int *)(local_34 + 0x124) + 0x150),
                                     &local_30), -1 < iVar1 &&
               (iVar1 = FUN_804a2338(param_1,local_30,local_34,param_3,&local_2c), -1 < iVar1))))))
            && (iVar1 = FUN_804a228c(param_1,local_38,local_30,&local_28,&local_24), -1 < iVar1)) &&
           ((iVar1 = -1,
            *(int *)(*(int *)(local_28 * 4 + *(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c)) + 0xc) <=
            local_2c &&
            (iVar1 = -1,
            local_2c <= *(int *)(*(int *)(&DAT_80ae85f0 + iVar3) + local_28 * 0x40 + 0xa48))))) {
          FUN_8055a284(*local_38,0xffffffff);
          iVar1 = FUN_804a3b74(param_1,local_30,local_34,local_2c,local_resc,param_5);
          if (-1 < iVar1) {
            local_3c = 0;
            if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x11350) & 0x10) != 0) {
              FUN_805e4eb0(&local_resc,local_2c * 8 + *(int *)(local_30 + 0x530),8);
              local_3c = local_resc;
            }
            local_40 = param_5;
            FUN_80572cb8(param_1,local_28,auStack_48,0x304,&local_40);
            iVar1 = FUN_80598b78(param_1,local_28,0xffffffff,local_2c,auStack_48);
            if (-1 < iVar1) {
              if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar3) + 0x11350) & 0x10) != 0) {
                local_40 = *(undefined4 *)(local_2c * 8 + *(int *)(local_30 + 0x534) + 4);
                local_3c = *(undefined4 *)(local_2c * 8 + *(int *)(local_30 + 0x534));
                FUN_80572cb8(param_1,local_24,auStack_48,0x304,&local_40);
                iVar1 = FUN_80598b78(param_1,local_24,0xffffffff,local_2c,auStack_48);
              }
              FUN_8055a324(*local_38);
              *(ushort *)(local_34 + 10) = *(ushort *)(local_34 + 10) | 1;
              return iVar1;
            }
          }
          FUN_8055a324(*local_38);
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a277c */

void FUN_804a277c(void)

{
  FUN_804a23f8();
  return;
}


/* 0x804a27ac */

int FUN_804a27ac(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *local_28;
  int local_24;
  undefined4 local_20;
  undefined4 local_1c;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087d068,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else if (param_4 == 0) {
        iVar1 = -4;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -4;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__valp____NULL__8087d08c);
            iVar1 = -4;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,&local_28);
        if (((-1 < iVar1) && (iVar1 = FUN_804a29dc(param_1,param_2,&local_24), -1 < iVar1)) &&
           (iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(*(int *)(local_24 + 0x124) + 0x150),
                                 &local_20), -1 < iVar1)) {
          iVar1 = FUN_804a2338(param_1,local_20,local_24,param_3,&local_1c);
          if (-1 < iVar1) {
            FUN_8055a284(*local_28,0xffffffff);
            iVar1 = FUN_804a3df8(param_1,local_28,local_20,local_24,local_1c,param_4);
            FUN_8055a324(*local_28);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a2998 */

int FUN_804a2998(void)

{
  int iVar1;
  undefined4 *in_a3;
  undefined4 local_c;

  iVar1 = FUN_804a27ac();
  if (-1 < iVar1) {
    *in_a3 = local_c;
  }
  return iVar1;
}


/* 0x804a29dc */

int FUN_804a29dc(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int local_20 [2];

  if (param_3 == (int *)0x0) {
    iVar1 = -4;
  }
  else {
    *param_3 = 0;
    iVar1 = FUN_8048b060(param_1,param_2,2,local_20);
    if (-1 < iVar1) {
      iVar1 = *(int *)(local_20[0] + 0x124);
      if (iVar1 == 0) {
        FUN_800ee044(s_Assertion_failed__fg____NULL__fi_8087d0a8);
      }
      if ((*(int *)(local_20[0] + 0x10c) != 0) ||
         (((((*(byte *)(iVar1 + 0x30) & 2) == 0 && ((*(byte *)(iVar1 + 0x30) & 4) == 0)) ||
           (iVar1 = FUN_8048b060(param_1,param_2,4,local_20), -1 < iVar1)) &&
          (iVar1 = -5, *(int *)(local_20[0] + 0x10c) != 0)))) {
        iVar1 = 0;
        *param_3 = local_20[0];
      }
    }
  }
  return iVar1;
}


/* 0x804a2ad0 */

int FUN_804a2ad0(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int local_30;
  undefined4 local_2c;
  int local_28 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar2 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar2 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087d0e0,param_1);
            iVar2 = -0x11;
          }
        }
      }
      else {
        iVar2 = FUN_804a3868(param_1,param_2,&local_30);
        if (iVar2 < 0) {
          iVar2 = FUN_8048b060(param_1,param_2,2,&local_30);
          if (-1 < iVar2) {
            iVar2 = *(int *)(local_30 + 0x124);
            if (iVar2 == 0) {
              iVar2 = -1;
              if ((DAT_808713d0 & 0x100002) == 0x100002) {
                if (PTR_FUN_808714d8 == (undefined *)0x0) {
                  iVar2 = -1;
                }
                else {
                  (*(code *)PTR_FUN_808714d8)(s_FP_Error__bcm_field_meter_create_8087d12c,param_2);
                  iVar2 = -1;
                }
              }
            }
            else {
              iVar3 = FUN_804a3a30(param_1,*(undefined4 *)(local_30 + 0x120),&local_2c,local_28);
              if (iVar3 < 0) {
                if (((*(byte *)(iVar2 + 0x30) & 2) == 0) && ((*(byte *)(iVar2 + 0x30) & 4) == 0)) {
                  if ((DAT_808713d0 & 0x100002) != 0x100002) {
                    return iVar3;
                  }
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    return iVar3;
                  }
                  (*(code *)PTR_FUN_808714d8)
                            (s_FP_Error__no_meters_free_in_slic_8087d198,
                             **(undefined1 **)(local_30 + 0x120));
                  return iVar3;
                }
                uVar1 = **(undefined1 **)(local_30 + 0x120);
                iVar2 = FUN_8048b060(param_1,param_2,4,&local_30);
                if (iVar2 < 0) {
                  return iVar2;
                }
                iVar2 = FUN_804a3a30(param_1,*(undefined4 *)(local_30 + 0x120),&local_2c,local_28);
                if (iVar2 < 0) {
                  if ((DAT_808713d0 & 0x100002) != 0x100002) {
                    return iVar2;
                  }
                  if (PTR_FUN_808714d8 == (undefined *)0x0) {
                    return iVar2;
                  }
                  (*(code *)PTR_FUN_808714d8)
                            (s_FP_Error__no_meters_free_in_slic_8087d168,uVar1,
                             **(undefined1 **)(local_30 + 0x120));
                  return iVar2;
                }
              }
              *(undefined4 *)(local_28[0] + 0x10) = local_2c;
              *(undefined2 *)(local_28[0] + 0x14) = 1;
              *(undefined1 *)(local_28[0] + 0x16) = 3;
              *(undefined4 *)(local_30 + 0x118) = 0;
              *(undefined1 *)(local_30 + 0x11c) = 3;
              iVar2 = 0;
              *(int *)(local_30 + 0x114) = local_28[0];
            }
          }
        }
        else {
          iVar2 = -8;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar2 = -8;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__entry__d_already_has_a_8087d104,param_2);
              iVar2 = -8;
            }
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x804a2df8 */

int FUN_804a2df8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int local_20;
  int local_1c [3];

  local_1c[1] = 0;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087d1c0,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_804a3868(param_1,param_2,&local_20);
        if (-1 < iVar1) {
          uVar3 = 4;
          if ((*(ushort *)(local_20 + 10) & 2) != 0) {
            uVar3 = 2;
          }
          iVar1 = FUN_8048b060(param_1,param_3,uVar3,local_1c);
          if (-1 < iVar1) {
            if (*(int *)(*(int *)(local_20 + 0x124) + 0x150) ==
                *(int *)(*(int *)(local_1c[0] + 0x124) + 0x150)) {
              if (**(char **)(local_20 + 0x120) == **(char **)(local_1c[0] + 0x120)) {
                iVar1 = FUN_804a3868(param_1,param_3,local_1c + 1);
                if (iVar1 == -5) {
                  *(undefined4 *)(local_1c[0] + 0x114) = *(undefined4 *)(local_20 + 0x114);
                  *(undefined4 *)(local_1c[0] + 0x118) = *(undefined4 *)(local_20 + 0x118);
                  *(undefined1 *)(local_1c[0] + 0x11c) = *(undefined1 *)(local_20 + 0x11c);
                  *(short *)(*(int *)(local_1c[0] + 0x114) + 0x14) =
                       *(short *)(*(int *)(local_1c[0] + 0x114) + 0x14) + 1;
                  *(ushort *)(local_1c[0] + 10) = *(ushort *)(local_1c[0] + 10) | 1;
                  return 0;
                }
                if ((DAT_808713d0 & 0x100002) != 0x100002) {
                  return -8;
                }
                if (PTR_FUN_808714d8 == (undefined *)0x0) {
                  return -8;
                }
                (*(code *)PTR_FUN_808714d8)(s_FP_Error__destination_meter_exis_8087d254);
                return -8;
              }
              if ((DAT_808713d0 & 0x100002) != 0x100002) {
                return -4;
              }
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                return -4;
              }
              pcVar2 = s_FP_Error__src_and_dst_entries_fr_8087d21c;
            }
            else {
              if ((DAT_808713d0 & 0x100002) != 0x100002) {
                return -4;
              }
              if (PTR_FUN_808714d8 == (undefined *)0x0) {
                return -4;
              }
              pcVar2 = s_FP_Error__src_and_dst_entries_fr_8087d1e4;
            }
            (*(code *)PTR_FUN_808714d8)(pcVar2);
            iVar1 = -4;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a3074 */

int FUN_804a3074(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_18 [2];

  if (((DAT_808713d0 & 0x100010) == 0x100010) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_FP__bcm_field_meter_destroy_unit_8087d27c,param_1,param_2);
  }
  iVar1 = -3;
  if (-1 < param_1) {
    if ((param_1 < DAT_80889b40) && (*(int *)(&DAT_80ae8600 + param_1 * 4) != 0)) {
      iVar1 = -0x10;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
        if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
          iVar1 = -0x11;
          if ((DAT_808713d0 & 0x100002) == 0x100002) {
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              iVar1 = -0x11;
            }
            else {
              (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087d2ac,param_1);
              iVar1 = -0x11;
            }
          }
        }
        else {
          iVar1 = FUN_804a3868(param_1,param_2,local_18);
          if (-1 < iVar1) {
            iVar1 = FUN_804a31b4(local_18[0]);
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


/* 0x804a31b4 */

undefined4 FUN_804a31b4(undefined4 *param_1)

{
  undefined4 uVar1;
  uint *puVar2;
  int iVar3;

  if (param_1 == (undefined4 *)0x0) {
    FUN_800ee044(s_Assertion_failed__f_ent____NULL__8087d2d0);
  }
  uVar1 = 0xffffffff;
  if (param_1[0x45] != 0) {
    *(short *)(param_1[0x45] + 0x14) = *(short *)(param_1[0x45] + 0x14) + -1;
    iVar3 = param_1[0x45];
    if (*(short *)(iVar3 + 0x14) == 0) {
      if (param_1[0x49] == 0) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return 0xffffffff;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return 0xffffffff;
        }
        (*(code *)PTR_FUN_808714d8)(s_FP_Error__bcm_field_meter_destro_8087d30c,*param_1);
        return 0xffffffff;
      }
      puVar2 = (uint *)((*(uint *)(iVar3 + 0x10) >> 5) * 4 + *(int *)(param_1[0x48] + 8));
      *puVar2 = *puVar2 & ~(1 << (*(uint *)(iVar3 + 0x10) & 0x1f));
      if (param_1[0x45] == 0) {
        FUN_800ee044(s_Assertion_failed__f_ent_>meter___8087d34c);
      }
      FUN_80559be4(param_1[0x45]);
    }
    param_1[0x45] = 0;
    uVar1 = 0;
    *(ushort *)((int)param_1 + 10) = *(ushort *)((int)param_1 + 10) | 1;
  }
  return uVar1;
}


/* 0x804a32e0 */

int FUN_804a32e0(int param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint *puVar2;
  char *pcVar3;
  int local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087d390,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_804a3868(param_1,param_2,local_18);
        if (-1 < iVar1) {
          if (0x1ffffff < param_4) {
            if (((DAT_808713d0 & 0x100004) == 0x100004) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
              (*(code *)PTR_FUN_808714d8)
                        (s_FP_Warning__excess_rate___x_>_ra_8087d3b4,param_4,0x1ffffff);
            }
            param_4 = 0x1ffffff;
          }
          if (0x4000 < param_5) {
            if (((DAT_808713d0 & 0x100004) == 0x100004) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
              (*(code *)PTR_FUN_808714d8)
                        (s_FP_Warning__excess_burst___x_>_b_8087d3e4,param_5,0x4000);
            }
            param_5 = 0x4000;
          }
          if ((((param_3 & 3) == 0) && ((DAT_808713d0 & 0x100002) == 0x100002)) &&
             (PTR_FUN_808714d8 != (undefined *)0x0)) {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__invalid_meter_num___d__8087d414,param_3);
          }
          if ((*(int *)(local_18[0] + 0x118) == 1) && (*(byte *)(local_18[0] + 0x11c) != param_3)) {
            if ((DAT_808713d0 & 0x100002) != 0x100002) {
              return -4;
            }
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              return -4;
            }
            pcVar3 = s_FP_Error__Meter_in_Flow_mode__in_8087d438;
          }
          else {
            puVar2 = *(uint **)(local_18[0] + 0x114);
            if (param_3 == 1) {
              *(byte *)((int)puVar2 + 0x16) = *(byte *)((int)puVar2 + 0x16) | 2;
              *puVar2 = param_4;
              puVar2[1] = param_5;
            }
            else if (param_3 == 2) {
              *(byte *)((int)puVar2 + 0x16) = *(byte *)((int)puVar2 + 0x16) | 1;
              puVar2[2] = param_4;
              puVar2[3] = param_5;
            }
            if ((*(byte *)((int)puVar2 + 0x16) & 3) != 0) {
              *(ushort *)(local_18[0] + 10) = *(ushort *)(local_18[0] + 10) | 1;
              return 0;
            }
            if ((DAT_808713d0 & 0x100002) != 0x100002) {
              return -4;
            }
            if (PTR_FUN_808714d8 == (undefined *)0x0) {
              return -4;
            }
            pcVar3 = s_FP_Error__bad_meter_num__d__8087d470;
          }
          (*(code *)PTR_FUN_808714d8)(pcVar3,param_3);
          iVar1 = -4;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a35d8 */

int FUN_804a35d8(int param_1,undefined4 param_2,uint param_3,undefined4 *param_4,undefined4 *param_5
                )

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    return -3;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0) {
    return -0x10;
  }
  if (*(int *)(param_1 * 4 + -0x7f6aced8) == 0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -0x11;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -0x11;
    }
    (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087d490,param_1);
    return -0x11;
  }
  iVar1 = FUN_804a3868(param_1,param_2,local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_4 == (undefined4 *)0x0 || param_5 == (undefined4 *)0x0) {
    if ((DAT_808713d0 & 0x100002) != 0x100002) {
      return -4;
    }
    if (PTR_FUN_808714d8 == (undefined *)0x0) {
      return -4;
    }
    pcVar3 = s_kbits_sec____NULL____kbits_burst_8087d4b4;
LAB_804a3840:
    (*(code *)PTR_FUN_808714d8)(pcVar3);
    iVar1 = -4;
  }
  else {
    if ((((param_3 & 3) == 0) && ((DAT_808713d0 & 0x100002) == 0x100002)) &&
       (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__invalid_meter_num___d__8087d4e0,param_3);
    }
    if ((*(int *)(local_18[0] + 0x118) == 1) && (*(byte *)(local_18[0] + 0x11c) != param_3)) {
      if ((DAT_808713d0 & 0x100002) != 0x100002) {
        return -4;
      }
      if (PTR_FUN_808714d8 == (undefined *)0x0) {
        return -4;
      }
      (*(code *)PTR_FUN_808714d8)(s_FP_Error__Meter_in_Flow_mode__in_8087d504,param_3);
      return -4;
    }
    if (param_3 == 1) {
      *param_4 = **(undefined4 **)(local_18[0] + 0x114);
      uVar2 = *(undefined4 *)(*(int *)(local_18[0] + 0x114) + 4);
    }
    else {
      if (param_3 != 2) {
        if ((DAT_808713d0 & 0x100002) != 0x100002) {
          return -4;
        }
        if (PTR_FUN_808714d8 == (undefined *)0x0) {
          return -4;
        }
        pcVar3 = s_FP_Error__bad_meter_num__8087d53c;
        goto LAB_804a3840;
      }
      *param_4 = *(undefined4 *)(*(int *)(local_18[0] + 0x114) + 8);
      uVar2 = *(undefined4 *)(*(int *)(local_18[0] + 0x114) + 0xc);
    }
    iVar1 = 0;
    *param_5 = uVar2;
  }
  return iVar1;
}


/* 0x804a3868 */

int FUN_804a3868(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int local_18 [2];

  if (param_3 == (int *)0x0) {
    FUN_800ee044(s_Assertion_failed__f_ent_p____NUL_8087d558);
  }
  *param_3 = 0;
  iVar1 = FUN_8048b060(param_1,param_2,2,local_18);
  if ((-1 < iVar1) &&
     ((*(int *)(local_18[0] + 0x114) != 0 ||
      (((((*(byte *)(*(int *)(local_18[0] + 0x124) + 0x30) & 2) == 0 &&
         ((*(byte *)(*(int *)(local_18[0] + 0x124) + 0x30) & 4) == 0)) ||
        (iVar1 = FUN_8048b060(param_1,param_2,4,local_18), -1 < iVar1)) &&
       (iVar1 = -5, *(int *)(local_18[0] + 0x114) != 0)))))) {
    iVar1 = 0;
    *param_3 = local_18[0];
  }
  return iVar1;
}


/* 0x804a3940 */

int FUN_804a3940(undefined4 param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int local_20 [4];

  if (param_2 == 0 || param_3 == (uint *)0x0) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_2 + 600),local_20);
    if (-1 < iVar1) {
      *param_3 = 0xffffffff;
      uVar4 = 0;
      if (0 < *(int *)(local_20[0] + 0x14)) {
        do {
          uVar2 = uVar4;
          if ((int)uVar4 < 0) {
            uVar2 = uVar4 + 0x1f;
          }
          iVar1 = ((int)uVar2 >> 5) * 4;
          uVar2 = 1 << (uVar4 & 0x1f);
          if ((*(uint *)(iVar1 + *(int *)(param_2 + 8)) & uVar2) == 0) {
            puVar3 = (uint *)(iVar1 + *(int *)(param_2 + 8));
            *puVar3 = *puVar3 | uVar2;
            *param_3 = uVar4;
            return 0;
          }
          uVar4 = uVar4 + 1;
        } while ((int)uVar4 < *(int *)(local_20[0] + 0x14));
      }
      iVar1 = -0xe;
    }
  }
  return iVar1;
}


/* 0x804a3a30 */

int FUN_804a3a30(undefined4 param_1,int param_2,uint *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int local_28 [4];

  if ((param_2 == 0 || param_3 == (uint *)0x0) || (param_4 == (int *)0x0)) {
    iVar1 = -4;
  }
  else {
    iVar1 = FUN_8048ad24(param_1,*(undefined4 *)(param_2 + 600),local_28);
    if (-1 < iVar1) {
      *param_3 = 0xffffffff;
      uVar5 = 0;
      if (0 < *(int *)(local_28[0] + 0x14)) {
        do {
          uVar3 = uVar5;
          if ((int)uVar5 < 0) {
            uVar3 = uVar5 + 0x1f;
          }
          iVar1 = ((int)uVar3 >> 5) * 4;
          uVar3 = 1 << (uVar5 & 0x1f);
          if ((*(uint *)(iVar1 + *(int *)(param_2 + 8)) & uVar3) == 0) {
            *param_3 = uVar5;
            iVar2 = FUN_80559af0(0x18,s_field_meter_8087d598);
            *param_4 = iVar2;
            if (*param_4 == 0) {
              return -2;
            }
            FUN_805e5050(*param_4,0,0x18);
            puVar4 = (uint *)(iVar1 + *(int *)(param_2 + 8));
            *puVar4 = *puVar4 | uVar3;
            return 0;
          }
          uVar5 = uVar5 + 1;
        } while ((int)uVar5 < *(int *)(local_28[0] + 0x14));
      }
      iVar1 = -0xe;
    }
  }
  return iVar1;
}


/* 0x804a3b74 */

undefined4
FUN_804a3b74(int param_1,int param_2,undefined4 param_3,int param_4,uint param_5,uint param_6)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_20;
  uint local_1c;
  int local_18;
  uint local_14;

  if (param_2 == 0) {
    uVar1 = 0xfffffffc;
  }
  else if (*(int *)(param_2 + 0x52c) == 0) {
    uVar1 = 0xffffffef;
  }
  else {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x10) == 0) {
      piVar5 = (int *)&param_5;
      iVar4 = param_4 * 8 + *(int *)(param_2 + 0x52c);
    }
    else {
      *(uint *)(param_4 * 8 + *(int *)(param_2 + 0x52c)) = param_5 & 0xfffffff0;
      *(undefined4 *)(param_4 * 8 + *(int *)(param_2 + 0x52c) + 4) = 0;
      uVar3 = param_5 & 0xf;
      local_1c = param_6 >> 1 | param_5 << 0x1f;
      local_20 = uVar3 >> 1;
      local_14 = param_6 - local_1c;
      if (param_6 < local_14) {
        uVar2 = uVar3 - 1;
      }
      else {
        uVar2 = uVar3;
      }
      local_18 = uVar2 - local_20;
      FUN_805e4eb0(param_4 * 8 + *(int *)(param_2 + 0x530),&local_20,8,param_4,param_6,uVar3);
      piVar5 = &local_18;
      iVar4 = param_4 * 8 + *(int *)(param_2 + 0x534);
    }
    FUN_805e4eb0(iVar4,piVar5,8);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x804a3cd4 */

undefined4 FUN_804a3cd4(undefined4 param_1,uint *param_2,uint *param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;

  if (param_2 == (uint *)0x0 || param_4 == (int *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    local_18 = param_2[1];
    local_14 = *param_2;
    if ((local_18 < *param_3) || ((local_18 == *param_3 && (local_14 < param_3[1])))) {
      local_10 = 0x10;
      local_c = 0;
      uVar3 = param_4[1];
      param_4[1] = param_4[1];
      if ((uint)param_4[1] < uVar3) {
        iVar2 = *param_4 + 1;
      }
      else {
        iVar2 = *param_4;
      }
      *param_4 = iVar2 + 0x10;
    }
    FUN_805e4eb0(param_3,&local_18,8);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x804a3d98 */

undefined4 FUN_804a3d98(undefined4 param_1,uint *param_2,int *param_3)

{
  undefined4 uVar1;
  int local_4;

  if (param_2 == (uint *)0x0 || param_3 == (int *)0x0) {
    uVar1 = 0xfffffffc;
  }
  else {
    local_4 = *param_3;
    if (*param_2 < (uint)param_3[1]) {
      local_4 = *param_3 + 1;
    }
    *param_3 = local_4;
    param_3[1] = *param_2;
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x804a3df8 */

int FUN_804a3df8(int param_1,undefined4 param_2,int param_3,int param_4,int param_5,int *param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  undefined1 auStack_48 [8];
  undefined4 local_40;
  undefined4 local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined4 local_2c;

  if ((param_6 == (int *)0x0 || param_3 == 0) || (param_4 == 0)) {
    iVar1 = -4;
  }
  else if (*(int *)(param_3 + 0x52c) == 0) {
    iVar1 = -0x11;
  }
  else {
    iVar1 = FUN_804a228c(param_1,param_2,param_3,&local_30,&local_2c);
    if (-1 < iVar1) {
      iVar3 = *(int *)(param_3 + 0x52c);
      iVar1 = -1;
      if ((*(int *)(*(int *)(local_30 * 4 +
                            *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c)) + 0xc) <= param_5) &&
         (iVar1 = -1,
         param_5 <= *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + local_30 * 0x40 + 0xa48))) {
        local_3c = 0;
        local_40 = 0;
        iVar1 = FUN_80598374(param_1,local_30,0xffffffff,param_5,auStack_48);
        if (-1 < iVar1) {
          FUN_80572574(param_1,local_30,auStack_48,0x304,&local_40);
          FUN_805e4eb0(param_6,param_5 * 8 + iVar3,8);
          if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x10) == 0) {
            FUN_804a3d98(param_1,&local_40,param_6);
            iVar1 = 0;
          }
          else {
            FUN_805e4eb0(&local_38,param_5 * 8 + *(int *)(param_3 + 0x530),8);
            FUN_804a3cd4(param_1,&local_40,&local_38,param_6);
            uVar2 = param_6[1];
            param_6[1] = param_6[1] + local_34;
            if ((uint)param_6[1] < uVar2) {
              iVar1 = *param_6 + 1;
            }
            else {
              iVar1 = *param_6;
            }
            *param_6 = iVar1 + local_38;
            local_3c = 0;
            local_40 = 0;
            iVar1 = FUN_80598374(param_1,local_2c,0xffffffff,param_5,auStack_48);
            if (-1 < iVar1) {
              FUN_80572574(param_1,local_2c,auStack_48,0x304,&local_40);
              FUN_805e4eb0(&local_38,param_5 * 8 + *(int *)(param_3 + 0x534),8);
              FUN_804a3cd4(param_1,&local_40,&local_38,param_6);
              uVar2 = param_6[1];
              param_6[1] = param_6[1] + local_34;
              if ((uint)param_6[1] < uVar2) {
                iVar1 = *param_6 + 1;
              }
              else {
                iVar1 = *param_6;
              }
              *param_6 = iVar1 + local_38;
              iVar1 = 0;
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a40e4 */

/* WARNING: Removing unreachable block (ram,0x804a4174) */

undefined4
FUN_804a40e4(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6,uint param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_30 [8];

  iVar3 = 0;
  if (param_4 <= param_5) {
    iVar2 = param_4 << 3;
    do {
      FUN_80572574(param_1,param_3,
                   param_6 + ((int)(*(ushort *)
                                     (*(int *)(param_3 * 4 +
                                              *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4
                                                                        ) + 0x1132c) + 0x1c)) + 0x24
                                     ) + 3) >> 2) * iVar3 * 4,0x304,auStack_30);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x10) == 0) {
        FUN_804a3d98(param_1,auStack_30,*(int *)(param_2 + 0x52c) + iVar2);
      }
      else {
        if ((param_7 & 1) == 0) {
          iVar1 = *(int *)(param_2 + 0x534);
        }
        else {
          iVar1 = *(int *)(param_2 + 0x530);
        }
        FUN_804a3cd4(param_1,auStack_30,iVar1 + iVar2,*(int *)(param_2 + 0x52c) + iVar2);
      }
      iVar2 = iVar2 + 8;
      param_4 = param_4 + 1;
      iVar3 = iVar3 + 1;
    } while (param_4 <= param_5);
  }
  return 0;
}


/* 0x804a4268 */

int FUN_804a4268(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  if (param_2 == 0) {
    iVar1 = -4;
  }
  else if (param_3 == -1) {
    iVar1 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)(param_3 * 4 +
                             *(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                     0x1c)) + 0xc);
    iVar5 = *(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_3 * 0x40 + 0xa48);
    iVar2 = FUN_8055d698(param_1,0x1000,s_fp_64_bit_counter_8087d5a4);
    iVar1 = -2;
    if (iVar2 != 0) {
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 0x7c + 0x13f8),
                   0xffffffff);
      iVar1 = 0;
      if (iVar3 <= iVar5) {
        while( true ) {
          iVar4 = iVar5;
          if (iVar3 + 0x1ff < iVar5) {
            iVar4 = iVar3 + 0x1ff;
          }
          iVar1 = FUN_80598810(param_1,param_3,0xffffffff,iVar3,iVar4,iVar2);
          if (iVar1 < 0) break;
          iVar1 = FUN_804a40e4(param_1,param_2,param_3,iVar3,iVar4,iVar2,param_4);
          if ((iVar1 < 0) || (iVar3 = iVar3 + 0x200, iVar5 < iVar3)) break;
        }
      }
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + param_3 * 0x7c + 0x13f8))
      ;
      FUN_8055d6e0(param_1,iVar2);
    }
  }
  return iVar1;
}


/* 0x804a444c */

int FUN_804a444c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int local_18;
  int local_14;

  if (param_3 == 0) {
    iVar1 = -4;
  }
  else if (*(int *)(param_3 + 0x52c) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = FUN_804a228c(param_1,param_2,param_3,&local_18,&local_14);
    if (-1 < iVar1) {
      if (local_18 == -1) {
        if (local_14 == -1) {
          return 0;
        }
      }
      else {
        iVar1 = FUN_804a4268(param_1,param_3,local_18,1);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      if ((local_14 == -1) || (iVar1 = FUN_804a4268(param_1,param_3,local_14,2), -1 < iVar1)) {
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804a4518 */

void FUN_804a4518(undefined4 param_1)

{
  int iVar1;
  undefined4 *local_18 [2];

  iVar1 = FUN_8048acc0(param_1,local_18);
  if (-1 < iVar1) {
    FUN_8055a284(*local_18[0],0xffffffff);
    for (iVar1 = local_18[0][0x29]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x538)) {
      FUN_804a444c(param_1,local_18[0],iVar1);
    }
    FUN_8055a324(*local_18[0]);
  }
  return;
}


/* 0x804a45a0 */

/* WARNING: Removing unreachable block (ram,0x804a49e4) */
/* WARNING: Removing unreachable block (ram,0x804a49ec) */
/* WARNING: Removing unreachable block (ram,0x804a49d4) */
/* WARNING: Removing unreachable block (ram,0x804a47e4) */
/* WARNING: Removing unreachable block (ram,0x804a48e4) */
/* WARNING: Removing unreachable block (ram,0x804a47f4) */
/* WARNING: Removing unreachable block (ram,0x804a47fc) */
/* WARNING: Removing unreachable block (ram,0x804a48f4) */
/* WARNING: Removing unreachable block (ram,0x804a48fc) */
/* WARNING: Removing unreachable block (ram,0x804a4a18) */
/* WARNING: Removing unreachable block (ram,0x804a4a28) */
/* WARNING: Removing unreachable block (ram,0x804a4a30) */

int FUN_804a45a0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined1 auStack_90 [80];
  undefined4 *local_40 [6];

  iVar8 = -1;
  if (((param_1 < 0) || (iVar6 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar5 = (int *)(&DAT_80ae8600 + iVar6), *piVar5 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*piVar5 + 0x1134c) & 0x20000) != 0) {
      if (*(int *)(iVar6 + -0x7f6aced8) == 0) {
        iVar1 = -0x11;
        if ((DAT_808713d0 & 0x100002) == 0x100002) {
          if (PTR_FUN_808714d8 == (undefined *)0x0) {
            iVar1 = -0x11;
          }
          else {
            (*(code *)PTR_FUN_808714d8)(s_FP_Error__unit__d_not_initialize_8087d5b8,param_1);
            iVar1 = -0x11;
          }
        }
      }
      else {
        iVar1 = FUN_8048acc0(param_1,local_40);
        if (-1 < iVar1) {
          piVar7 = (int *)local_40[0][0x29];
          iVar1 = -0x10;
          if (*piVar7 == 0) {
            if ((*(uint *)(*piVar5 + 0xc) & 0x1ff200) != 0) {
              iVar8 = 0x60;
            }
            iVar1 = -0x10;
            if (iVar8 != -1) {
              FUN_8055a284(*local_40[0],0xffffffff);
              iVar1 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar6) + iVar8 * 0x40 + 0xa48) -
                      *(int *)(*(int *)(iVar8 * 4 + *(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c)) +
                              0xc)) + 1;
              iVar6 = 0;
              if (0 < iVar1) {
                do {
                  FUN_805e5050(auStack_90,0,0x50);
                  iVar2 = FUN_80598374(param_1,iVar8,0xffffffff,iVar6,auStack_90);
                  if (iVar2 < 0) {
LAB_804a46dc:
                    FUN_8055a324(*local_40[0]);
                    return iVar2;
                  }
                  iVar2 = FUN_80572dbc(param_1,iVar8,auStack_90,0x14cf);
                  if (iVar2 != 0) {
                    iVar2 = piVar7[3];
                    if (iVar2 == 0) {
                      trap(0x1c00);
                    }
                    if ((iVar2 == -1) && (iVar6 == -0x80000000)) {
                      trap(0x1800);
                    }
                    iVar4 = 0;
                    iVar2 = piVar7[6] + (iVar6 / iVar2) * 0x664;
                    if (0 < iVar1 / 0x10) {
                      do {
                        if (*(int *)(iVar2 + 0x25c) != 0) {
                          if ((*(byte *)(*(int *)(*(int *)(iVar2 + 0x25c) + 0x124) + 0x30) & 8) == 0
                             ) {
                            iVar3 = piVar7[3];
                            if (iVar3 == 0) {
                              trap(0x1c00);
                            }
                            if ((iVar3 == -1) && (iVar6 == -0x80000000)) {
                              trap(0x1800);
                            }
                            if ((uint)*(ushort *)(*(int *)(iVar2 + 0x25c) + 8) == iVar6 % iVar3)
                            break;
                          }
                          if ((*(byte *)(*(int *)(*(int *)(iVar2 + 0x25c) + 0x124) + 0x30) & 8) != 0
                             ) {
                            if ((*(ushort *)(*(int *)(iVar2 + 0x25c) + 10) & 0x40) != 0) {
                              iVar3 = piVar7[3];
                              if (iVar3 == 0) {
                                trap(0x1c00);
                              }
                              if ((iVar3 == -1) && (iVar6 == -0x80000000)) {
                                trap(0x1800);
                              }
                              if ((uint)*(ushort *)(*(int *)(iVar2 + 0x25c) + 8) ==
                                  iVar6 % iVar3 - iVar1 / 0x20) break;
                            }
                            if ((*(ushort *)(*(int *)(iVar2 + 0x25c) + 10) & 0x40) == 0) {
                              iVar3 = piVar7[3];
                              if (iVar3 == 0) {
                                trap(0x1c00);
                              }
                              if ((iVar3 == -1) && (iVar6 == -0x80000000)) {
                                trap(0x1800);
                              }
                              if ((uint)*(ushort *)(*(int *)(iVar2 + 0x25c) + 8) == iVar6 % iVar3)
                              break;
                            }
                          }
                        }
                        iVar4 = iVar4 + 1;
                        iVar2 = iVar2 + 4;
                      } while (iVar4 < iVar1 / 0x10);
                    }
                    if (iVar4 == iVar1 / 0x10) {
                      FUN_80572de4(param_1,iVar8,auStack_90,0x14cf,0);
                      iVar2 = FUN_80598b78(param_1,iVar8,0xffffffff,iVar6,auStack_90);
                      if (iVar2 < 0) goto LAB_804a46dc;
                    }
                  }
                  iVar6 = iVar6 + 1;
                } while (iVar6 < iVar1);
              }
              FUN_8055a324(*local_40[0]);
              iVar1 = 0;
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a4ad4 */

int FUN_804a4ad4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  int local_20 [2];

  iVar1 = FUN_8048acc0(param_1,local_20);
  if (-1 < iVar1) {
    piVar5 = *(int **)(local_20[0] + 0xa4);
    FUN_8055d8c4(s__s__unit__d__8087d5dc,param_2,param_1);
    FUN_8055d8c4(s_field_status__group_total__d__gr_8087d5ec,*(undefined4 *)(local_20[0] + 4),
                 *(undefined4 *)(local_20[0] + 8));
    for (; iVar1 = 0, piVar5 != (int *)0x0; piVar5 = (int *)piVar5[0x14e]) {
      if (*piVar5 == 0) {
        FUN_8055d8c4(s_PIPELINE_STAGE_INGRESS_8087d61c);
      }
      FUN_8055d8c4(s__s___tcam_sz__d___x___8087d634,param_2,piVar5[1],piVar5[1]);
      FUN_8055d8c4(s_tcam_slices__d__8087d650,piVar5[2]);
      FUN_8055d8c4(s_tcam_slice_sz__d___x___8087d664,piVar5[3],piVar5[3]);
      FUN_8055d8c4(s_tcam_ext_numb__d__8087d67c,*(undefined4 *)(local_20[0] + 0x1c));
      FUN_8055d8c4(&DAT_8087d690);
      if (*piVar5 == 0) {
        for (iVar1 = piVar5[7]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
          FUN_804a5398(param_2,iVar1);
        }
      }
    }
    do {
      iVar3 = local_20[0] + iVar1 * 0x10;
      if (*(char *)(iVar3 + 0x20) != '\0') {
        uVar2 = FUN_8048d908(*(undefined4 *)(iVar3 + 0x28));
        iVar3 = local_20[0] + iVar1 * 0x10;
        FUN_8055d8c4(s__s__udf__d__use_count__d__udf_nu_8087d694,param_2,iVar1,
                     *(undefined4 *)(iVar3 + 0x24),uVar2,*(undefined1 *)(iVar3 + 0x2c));
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < 8);
    for (puVar4 = *(undefined4 **)(local_20[0] + 0xa0); iVar1 = 0, puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[0x5d]) {
      FUN_80465514(param_1,*puVar4);
    }
  }
  return iVar1;
}


/* 0x804a4cac */

int FUN_804a4cac(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 **ppuVar2;
  int iVar3;
  undefined4 *local_30 [4];
  undefined4 *local_20 [2];

  iVar1 = FUN_8048b2f4(param_1,param_2,local_30);
  if (-1 < iVar1) {
    iVar1 = 0;
    ppuVar2 = local_30;
    local_20[0] = local_30[0];
    FUN_8055d8c4(s_EID__3d__gid__d__8087d6c8,*local_30[0],*(undefined4 *)local_30[0][0x49]);
    do {
      if (*ppuVar2 != (undefined4 *)0x0) {
        FUN_804a5420(param_1,*ppuVar2);
      }
      iVar1 = iVar1 + 1;
      ppuVar2 = ppuVar2 + 1;
    } while (iVar1 < 4);
    FUN_804a530c(param_1,param_2);
    iVar1 = 0;
    ppuVar2 = local_30;
    do {
      if (*ppuVar2 != (undefined4 *)0x0) {
        for (iVar3 = (*ppuVar2)[0x42]; iVar3 != 0; iVar3 = *(int *)(iVar3 + 0x10)) {
          FUN_8055d8c4(s_action__8087d6dc);
          FUN_804a646c(iVar3);
          FUN_8055d8c4(&DAT_8087d6f0);
        }
      }
      iVar1 = iVar1 + 1;
      ppuVar2 = ppuVar2 + 1;
    } while (iVar1 < 4);
    FUN_804a3868(param_1,param_2,local_20);
    FUN_8055d8c4(s_meter__8087d6f4);
    FUN_804a637c(local_20[0]);
    FUN_8055d8c4(&DAT_8087d704);
    FUN_804a29dc(param_1,param_2,local_20);
    FUN_8055d8c4(s_counter__8087d708);
    FUN_804a631c(local_20[0]);
    FUN_8055d8c4(&DAT_8087d71c);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804a4e4c */

int FUN_804a4e4c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int local_88 [24];

  iVar2 = FUN_8048bf3c(param_2,local_88 + 0xc);
  if (-1 < iVar2) {
    for (puVar7 = *(undefined4 **)(local_88[0xc] * 4 + *(int *)(param_2 + 0x124) + 0x90);
        puVar7 != (undefined4 *)0x0; puVar7 = (undefined4 *)puVar7[4]) {
      local_88[7] = 0;
      local_88[1] = 0;
      local_88[6] = 0;
      local_88[0] = 0;
      local_88[9] = 0;
      local_88[3] = 0;
      local_88[8] = 0;
      local_88[2] = 0;
      local_88[0xb] = 0;
      local_88[5] = 0;
      local_88[10] = 0;
      local_88[4] = 0;
      if (puVar7[1] == 0x8eb) {
        FUN_8048c804(puVar7,param_2,local_88,local_88 + 6);
        bVar1 = false;
        iVar2 = 0;
        if (-1 < (int)puVar7[3]) {
          do {
            iVar3 = iVar2;
            if (iVar2 < 0) {
              iVar3 = iVar2 + 0x1f;
            }
            if (local_88[(iVar3 >> 5) + 6] != 0) {
              bVar1 = true;
              break;
            }
            iVar2 = iVar2 + 0x20;
          } while (iVar2 <= (int)puVar7[3]);
        }
        if (bVar1) {
          uVar4 = FUN_8048d908(*puVar7);
          FUN_8055d8c4(s__18s__8087d720,uVar4);
          iVar2 = 0;
          if (0 < (int)puVar7[3]) {
            do {
              if ((int)puVar7[3] < 0x21) {
                if ((int)puVar7[3] < 0x11) {
                  if ((int)puVar7[3] < 9) {
                    iVar3 = iVar2;
                    if (iVar2 < 0) {
                      iVar3 = iVar2 + 0x1f;
                    }
                    iVar3 = local_88[iVar3 >> 5];
                    pcVar5 = s_0x_02x_14s_8087d754;
                    puVar6 = &DAT_8087d760;
                  }
                  else {
                    iVar3 = iVar2;
                    if (iVar2 < 0) {
                      iVar3 = iVar2 + 0x1f;
                    }
                    iVar3 = local_88[iVar3 >> 5];
                    puVar6 = &DAT_8087d750;
                    pcVar5 = s_0x_04x_12s_8087d744;
                  }
                }
                else {
                  iVar3 = iVar2;
                  if (iVar2 < 0) {
                    iVar3 = iVar2 + 0x1f;
                  }
                  iVar3 = local_88[iVar3 >> 5];
                  puVar6 = &DAT_8087d740;
                  pcVar5 = s_0x_08x_8s_8087d734;
                }
                FUN_8055d8c4(pcVar5,iVar3,puVar6);
              }
              else {
                if (iVar2 == 0) {
                  FUN_8055d8c4(&DAT_8087d728);
                }
                iVar3 = puVar7[3] - iVar2;
                if (iVar3 < 0) {
                  iVar3 = iVar3 + 0x1f;
                }
                FUN_8055d8c4(&DAT_8087d72c,local_88[iVar3 >> 5]);
              }
              iVar2 = iVar2 + 0x20;
            } while (iVar2 < (int)puVar7[3]);
          }
          FUN_8055d8c4(s_mask__8087d764);
          iVar2 = 0;
          if (0 < (int)puVar7[3]) {
            do {
              if ((int)puVar7[3] < 0x21) {
                if ((int)puVar7[3] < 0x11) {
                  if ((int)puVar7[3] < 9) {
                    iVar3 = iVar2;
                    if (iVar2 < 0) {
                      iVar3 = iVar2 + 0x1f;
                    }
                    iVar3 = local_88[(iVar3 >> 5) + 6];
                    pcVar5 = s_0x_02x_14s_8087d79c;
                    puVar6 = &DAT_8087d7a8;
                  }
                  else {
                    iVar3 = iVar2;
                    if (iVar2 < 0) {
                      iVar3 = iVar2 + 0x1f;
                    }
                    iVar3 = local_88[(iVar3 >> 5) + 6];
                    puVar6 = &DAT_8087d798;
                    pcVar5 = s_0x_04x_12s_8087d78c;
                  }
                }
                else {
                  iVar3 = iVar2;
                  if (iVar2 < 0) {
                    iVar3 = iVar2 + 0x1f;
                  }
                  iVar3 = local_88[(iVar3 >> 5) + 6];
                  puVar6 = &DAT_8087d788;
                  pcVar5 = s_0x_08x_8s_8087d77c;
                }
                FUN_8055d8c4(pcVar5,iVar3,puVar6);
              }
              else {
                if (iVar2 == 0) {
                  FUN_8055d8c4(&DAT_8087d770);
                }
                iVar3 = puVar7[3] - iVar2;
                if (iVar3 < 0) {
                  iVar3 = iVar3 + 0x1f;
                }
                FUN_8055d8c4(&DAT_8087d774,local_88[(iVar3 >> 5) + 6]);
              }
              iVar2 = iVar2 + 0x20;
            } while (iVar2 < (int)puVar7[3]);
          }
          FUN_8055d8c4(&DAT_8087d7ac);
        }
      }
      else if (puVar7[1] == 0x587) {
        uVar4 = FUN_8048d908(*puVar7);
        FUN_8055d8c4(s__18s___15s0x_01x_mask__0x_01x_8087d7b0,uVar4,&DAT_8087d7d4,
                     *(uint *)(param_2 + 0xb0) >> (puVar7[2] & 0x1f) &
                     (1 << (puVar7[3] & 0x1f)) - 1U,
                     *(uint *)(param_2 + 0xb4) >> (puVar7[2] & 0x1f) &
                     (1 << (puVar7[3] & 0x1f)) - 1U);
      }
    }
    iVar2 = 0;
    if ((*(uint *)(*(int *)(param_2 + 0x124) + 8) & 0x2000000) != 0) {
      uVar4 = FUN_8048d970(*(undefined1 *)(param_2 + 0xb8));
      FUN_8055d8c4(s__18s____18s_8087d7d8,s_IpType_8087d7e8,uVar4);
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x804a530c */

int FUN_804a530c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int local_20 [4];

  iVar1 = FUN_8048b2f4(param_1,param_2,local_20);
  iVar3 = 0;
  if (-1 < iVar1) {
    piVar2 = local_20;
    do {
      if (*piVar2 != 0) {
        FUN_804a4e4c(param_1,*piVar2);
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 4);
    FUN_8055d8c4(&DAT_8087d7f0);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804a5398 */

void FUN_804a5398(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;

  FUN_8055d8c4(s__s__Range_ID__d__flag___x__min___8087d7f4,param_1,param_2[1],*param_2,param_2[2],
               param_2[3],param_2[4],param_2[4]);
  pcVar1 = s_style_BCM56504_8087d844;
  if (*(char *)(param_2 + 5) == '\x02') {
    pcVar1 = s_style_BCM56601_8087d834;
  }
  FUN_8055d8c4(pcVar1);
  return;
}


/* 0x804a5420 */

void FUN_804a5420(int param_1,int param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;

  FUN_8055d8c4(s_slice__d__slice_idx___x__prio____8087d854,**(undefined1 **)(param_2 + 0x120),
               *(undefined2 *)(param_2 + 8),*(undefined4 *)(param_2 + 4),
               *(undefined2 *)(param_2 + 10));
  pcVar2 = s_Installed_8087d89c;
  if ((*(ushort *)(param_2 + 10) & 0x80) == 0) {
    pcVar2 = s_Not_installed_8087d88c;
  }
  FUN_8055d8c4(pcVar2);
  FUN_8055d8c4(s_tcam__color_indep__d__8087d8a8,*(undefined1 *)(param_2 + 0xc));
  if ((*(int *)(*(int *)(param_2 + 0x124) + 0x150) != 0) ||
     ((*(ushort *)(param_2 + 10) & 0x40) == 0)) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff200) != 0) {
      FUN_8055d8c4(s_higig__d__higig_mask__d__8087d8d0,*(undefined1 *)(param_2 + 0xba),
                   *(undefined1 *)(param_2 + 0xbb));
    }
    iVar3 = 6;
    FUN_8055d8c4(s__8087d8f4);
    iVar4 = param_2 + 0x18;
    FUN_8055d8c4(s_KEY_0x_8087d904);
    do {
      puVar1 = (undefined4 *)(iVar4 + 0x10);
      iVar4 = iVar4 + -4;
      iVar3 = iVar3 + -1;
      FUN_8055d8c4(s__08x_8087d90c,*puVar1);
    } while (-1 < iVar3);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 1) != 0) {
      FUN_8055d8c4(s___FPF4_0x_02x_8087d914,*(undefined4 *)(param_2 + 0xb0));
    }
    iVar3 = 6;
    FUN_8055d8c4(s__8087d924);
    iVar4 = param_2 + 0x18;
    FUN_8055d8c4(s_MASK_0x_8087d934);
    do {
      puVar1 = (undefined4 *)(iVar4 + 0x60);
      iVar4 = iVar4 + -4;
      iVar3 = iVar3 + -1;
      FUN_8055d8c4(s__08x_8087d93c,*puVar1);
    } while (-1 < iVar3);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 1) != 0) {
      FUN_8055d8c4(s___0x_02x_8087d944,*(undefined4 *)(param_2 + 0xb4));
    }
  }
  FUN_8055d8c4(&DAT_8087d954);
  return;
}


/* 0x804a5634 */

int FUN_804a5634(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_50 [24];
  int *local_38;
  int local_34;
  int local_30 [4];

  if ((((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
     || (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x20000) == 0 ||
         (*(int *)(param_1 * 4 + -0x7f6aced8) == 0)))) {
    FUN_8055d8c4(s_FP__unit__d_not_initialized_8087d958,param_1);
    return -0x11;
  }
  iVar1 = FUN_8048ae44(param_1,param_2,&local_38);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_8048ad24(param_1,local_38[0x54],&local_34);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (((*(byte *)(local_38 + 0xc) & 8) == 0) || ((*(byte *)(local_38 + 0xc) & 2) == 0)) {
    if (((*(byte *)(local_38 + 0xc) & 8) == 0) || ((*(byte *)(local_38 + 0xc) & 1) == 0))
    goto LAB_804a5774;
    pcVar3 = s_Intra_slice_double_wide_group__8087d9a8;
  }
  else {
    pcVar3 = s_Double_intra_slice_double_wide___8087d978;
  }
  FUN_8055d8c4(pcVar3);
LAB_804a5774:
  uVar2 = FUN_8048d9d8(*(undefined1 *)(local_38 + 0xc));
  FUN_8055d8c4(s_GID__3d__gid__d__mode__s__8087d9c8,param_2,*local_38,uVar2);
  FUN_80493f14(param_1,param_2,local_30);
  pcVar3 = s_lookup_Disabled__8087d9f8;
  if (local_30[0] != 0) {
    pcVar3 = s_lookup_Enabled__8087d9e4;
  }
  FUN_8055d8c4(pcVar3);
  uVar2 = FUN_8055b810(local_38[0xe],local_38[0xf],auStack_50);
  FUN_8055d8c4(s_pbmp___s__8087da0c,uVar2);
  FUN_804a6034(s_qset__8087da18,local_38[1],local_38[2],local_38[3],local_38[4],local_38[5],
               local_38[6],local_38[7],local_38[8],local_38[9],local_38[10],local_38[0xb],
               &DAT_8087da28);
  FUN_804a5e04(param_1,s_selcodes_0___8087da2c,local_38[0x10],local_38[0x11],local_38[0x12],
               local_38[0x13],local_38[0x14],&DAT_8087da44);
  FUN_804a6034(s_qset__8087da48,local_38[0x28],local_38[0x29],local_38[0x2a],local_38[0x2b],
               local_38[0x2c],local_38[0x2d],local_38[0x2e],local_38[0x2f],local_38[0x30],
               local_38[0x31],local_38[0x32],&DAT_8087da50);
  FUN_804a5f68(&DAT_8087da54,local_38[0x24],&DAT_8087da58);
  if ((((*(byte *)(local_38 + 0xc) & 2) != 0) || ((*(byte *)(local_38 + 0xc) & 4) != 0)) ||
     (((*(byte *)(local_38 + 0xc) & 1) != 0 && ((*(byte *)(local_38 + 0xc) & 8) != 0)))) {
    FUN_804a5e04(param_1,s_selcodes_1___8087da5c,local_38[0x15],local_38[0x16],local_38[0x17],
                 local_38[0x18],local_38[0x19],&DAT_8087da74);
    FUN_804a6034(s_qset__8087da78,local_38[0x33],local_38[0x34],local_38[0x35],local_38[0x36],
                 local_38[0x37],local_38[0x38],local_38[0x39],local_38[0x3a],local_38[0x3b],
                 local_38[0x3c],local_38[0x3d],&DAT_8087da80);
    FUN_804a5f68(&DAT_8087da84,local_38[0x25],&DAT_8087da88);
  }
  if (((*(byte *)(local_38 + 0xc) & 4) != 0) ||
     (((*(byte *)(local_38 + 0xc) & 2) != 0 && ((*(byte *)(local_38 + 0xc) & 8) != 0)))) {
    FUN_804a5e04(param_1,s_selcodes_2___8087da8c,local_38[0x1a],local_38[0x1b],local_38[0x1c],
                 local_38[0x1d],local_38[0x1e],&DAT_8087daa4);
    FUN_804a6034(s_qset__8087daa8,local_38[0x3e],local_38[0x3f],local_38[0x40],local_38[0x41],
                 local_38[0x42],local_38[0x43],local_38[0x44],local_38[0x45],local_38[0x46],
                 local_38[0x47],local_38[0x48],&DAT_8087dab0);
    FUN_804a5f68(&DAT_8087dab4,local_38[0x26],&DAT_8087dab8);
  }
  if (((*(byte *)(local_38 + 0xc) & 2) != 0) && ((*(byte *)(local_38 + 0xc) & 8) != 0)) {
    FUN_804a5e04(param_1,s_selcodes_3___8087dabc,local_38[0x1f],local_38[0x20],local_38[0x21],
                 local_38[0x22],local_38[0x23],&DAT_8087dad4);
    FUN_804a6034(s_qset__8087dad8,local_38[0x49],local_38[0x4a],local_38[0x4b],local_38[0x4c],
                 local_38[0x4d],local_38[0x4e],local_38[0x4f],local_38[0x50],local_38[0x51],
                 local_38[0x52],local_38[0x53],&DAT_8087dae0);
    FUN_804a5f68(&DAT_8087dae4,local_38[0x27],&DAT_8087dae8);
  }
  FUN_8055d8c4(&DAT_8087daec);
  FUN_8055d8c4(s_slice_pri__8087daf0);
  FUN_804a5ec4(param_1,s__8087db04,local_38[0xd],&DAT_8087db1c);
  if (((*(byte *)(local_38 + 0xc) & 2) != 0) || ((*(byte *)(local_38 + 0xc) & 4) != 0)) {
    FUN_8055d8c4(s_slice_sec__8087db20);
    FUN_804a5ec4(param_1,s__8087db34,local_38[0xd] + 0x664,&DAT_8087db4c);
  }
  if ((*(byte *)(local_38 + 0xc) & 4) != 0) {
    FUN_8055d8c4(s_slice_ter__8087db50);
    FUN_804a5ec4(param_1,s__8087db64,local_38[0xd] + 0xcc8,&DAT_8087db7c);
  }
  FUN_8055d8c4(s_group_status__8087db80);
  FUN_804922e8(param_1,local_38);
  FUN_804a64e0(local_38 + 0x55);
  FUN_8055d8c4(&DAT_8087db98);
  iVar1 = local_38[0xd];
  if ((*(byte *)(local_38 + 0xc) & 8) == 0) {
    iVar6 = *(int *)(local_34 + 0xc);
  }
  else {
    iVar6 = *(int *)(local_34 + 0xc) / 2;
  }
  for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x65c)) {
    iVar5 = 0;
    if (0 < iVar6) {
      iVar4 = iVar1;
      do {
        if ((*(int *)(iVar4 + 0x25c) != 0) &&
           (local_38 = *(int **)(*(int *)(iVar4 + 0x25c) + 0x124), *local_38 == param_2)) {
          FUN_80464b84(param_1,**(undefined4 **)(iVar4 + 0x25c));
        }
        iVar5 = iVar5 + 1;
        iVar4 = iVar4 + 4;
      } while (iVar5 < iVar6);
    }
  }
  return 0;
}


/* 0x804a5e04 */

void FUN_804a5e04(int param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined *param_8)

{
  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_8087dba0;
  }
  FUN_8055d8c4(&DAT_8087db9c,param_2);
  FUN_8055d8c4(s_FPF1__2d__FPF2__2d__FPF3__2d_8087dba4,param_4,param_5,param_6);
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x200) != 0) {
    FUN_8055d8c4(s___FPF4__d_8087dbc4,param_7);
  }
  if (param_8 == (undefined *)0x0) {
    param_8 = &DAT_8087dbd4;
  }
  FUN_8055d8c4(&DAT_8087dbd0,param_8);
  return;
}


/* 0x804a5ec4 */

void FUN_804a5ec4(undefined4 param_1,undefined *param_2,undefined1 *param_3,undefined *param_4)

{
  undefined4 uVar1;
  undefined1 auStack_28 [24];

  if (param_2 == (undefined *)0x0) {
    param_2 = &DAT_8087dbdc;
  }
  FUN_8055d8c4(&DAT_8087dbd8,param_2);
  FUN_8055d8c4(s_slice_numb__d__8087dbe0,*param_3);
  uVar1 = FUN_8055b810(*(undefined4 *)(param_3 + 0xc),*(undefined4 *)(param_3 + 0x10),auStack_28);
  FUN_8055d8c4(s_pbmp___s__8087dbf0,uVar1);
  if (param_4 == (undefined *)0x0) {
    param_4 = &DAT_8087dc04;
  }
  FUN_8055d8c4(&DAT_8087dbfc,param_4);
  return;
}


/* 0x804a5f68 */

void FUN_804a5f68(undefined *param_1,undefined4 *param_2,undefined *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined *puVar3;

  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_8087dc0c;
  }
  bVar1 = true;
  FUN_8055d8c4(&DAT_8087dc08,param_1);
  for (; param_2 != (undefined4 *)0x0; param_2 = (undefined4 *)param_2[4]) {
    uVar2 = FUN_8048d908(*param_2);
    puVar3 = &DAT_8087dc1c;
    if (bVar1) {
      puVar3 = &DAT_8087dc18;
    }
    FUN_8055d8c4(&DAT_8087dc10,puVar3,uVar2);
    bVar1 = false;
  }
  if (param_3 == (undefined *)0x0) {
    param_3 = &DAT_8087dc24;
  }
  FUN_8055d8c4(&DAT_8087dc20,param_3);
  return;
}


/* 0x804a6034 */

void FUN_804a6034(undefined *param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  char *pcVar7;
  uint uVar8;
  int iVar9;
  undefined1 auStackX_0 [4];
  uint local_res4 [3];
  undefined *in_stack_00000030;

  bVar2 = true;
  bVar3 = true;
  if (param_1 == (undefined *)0x0) {
    param_1 = &DAT_8087dc28;
  }
  if (in_stack_00000030 == (undefined *)0x0) {
    in_stack_00000030 = &DAT_8087dc2c;
  }
  local_res4[0] = param_2;
  local_res4[1] = param_3;
  local_res4[2] = param_4;
  FUN_8055d8c4(&DAT_8087dc30,param_1);
  uVar8 = 0;
  uVar4 = 0;
  do {
    if ((local_res4[uVar4] & 1 << (uVar8 & 0x1f)) != 0) {
      uVar5 = FUN_8048d908(uVar8);
      puVar6 = &DAT_8087dc40;
      if (bVar2) {
        puVar6 = &DAT_8087dc3c;
      }
      FUN_8055d8c4(&DAT_8087dc34,puVar6,uVar5);
      bVar2 = false;
    }
    uVar8 = uVar8 + 1;
    uVar4 = uVar8 >> 5;
  } while (uVar8 < 0x54);
  iVar9 = 0;
  do {
    if (*(int *)((int)register0x00000074 + 0x10) == 0) break;
    pcVar7 = &DAT_8087dc58;
    if (bVar3) {
      pcVar7 = s___udf_id___8087dc4c;
    }
    puVar1 = (undefined4 *)((int)register0x00000074 + 0x10);
    bVar3 = false;
    register0x00000074 = (BADSPACEBASE *)((int)register0x00000074 + 4);
    iVar9 = iVar9 + 1;
    FUN_8055d8c4(&DAT_8087dc44,pcVar7,*puVar1);
  } while (iVar9 < 8);
  if (!bVar3) {
    FUN_8055d8c4(&DAT_8087dc5c);
  }
  FUN_8055d8c4(&DAT_8087dc60,in_stack_00000030);
  return;
}


/* 0x804a61b4 */

void FUN_804a61b4(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  uint local_res0 [4];

  bVar1 = true;
  local_res0[0] = param_1;
  local_res0[1] = param_2;
  local_res0[2] = param_3;
  local_res0[3] = param_4;
  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(&DAT_8087dc64);
  }
  uVar5 = 0;
  uVar2 = 0;
  do {
    if ((local_res0[uVar2] & 1 << (uVar5 & 0x1f)) != 0) {
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        uVar3 = FUN_8048d908(uVar5);
        puVar4 = &DAT_8087dc74;
        if (bVar1) {
          puVar4 = &DAT_8087dc70;
        }
        (*(code *)PTR_FUN_808714d8)(&DAT_8087dc68,puVar4,uVar3);
      }
      bVar1 = false;
    }
    uVar5 = uVar5 + 1;
    uVar2 = uVar5 >> 5;
  } while (uVar5 < 0x54);
  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(&DAT_8087dc78);
  }
  return;
}


/* 0x804a631c */

void FUN_804a631c(int param_1)

{
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10c) == 0)) {
    FUN_8055d8c4(&DAT_8087dc7c);
  }
  else {
    FUN_8055d8c4(s__idx__d__mode___x__entries__d__8087dc84,**(undefined4 **)(param_1 + 0x10c),
                 *(undefined4 *)(param_1 + 0x110),
                 *(undefined2 *)(*(undefined4 **)(param_1 + 0x10c) + 1));
  }
  return;
}


/* 0x804a637c */

void FUN_804a637c(int param_1)

{
  char *pcVar1;
  undefined4 *puVar2;

  if ((param_1 == 0) || (*(int *)(param_1 + 0x114) == 0)) {
    FUN_8055d8c4(s_NULL__8087dca4);
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x114);
    FUN_8055d8c4(&DAT_8087dcac);
    if ((*(byte *)(param_1 + 0x11c) & 1) != 0) {
      FUN_8055d8c4(s_peak_kbits_sec___x__peak_kbits_b_8087dcb0,*puVar2,puVar2[1]);
    }
    if ((*(byte *)(param_1 + 0x11c) & 2) != 0) {
      FUN_8055d8c4(s_commit_kbits_sec___x__commit_kbi_8087dcdc,puVar2[2],puVar2[3]);
    }
    pcVar1 = s_Clean_8087dd30;
    if ((*(byte *)((int)puVar2 + 0x16) & 3) != 0) {
      pcVar1 = s_Dirty_8087dd28;
    }
    FUN_8055d8c4(s_mode___x__entries__d___s__8087dd0c,*(undefined4 *)(param_1 + 0x118),
                 *(undefined2 *)(puVar2 + 5),pcVar1);
  }
  return;
}


/* 0x804a646c */

void FUN_804a646c(undefined4 *param_1)

{
  undefined4 uVar1;

  if (param_1 == (undefined4 *)0x0) {
    FUN_8055d8c4(&DAT_8087dd38);
  }
  else {
    uVar1 = FUN_8048d9a4(*param_1);
    FUN_8055d8c4(s__act__s__param0__d___x___param1__8087dd40,uVar1,param_1[1],param_1[1],param_1[2],
                 param_1[2]);
  }
  return;
}


/* 0x804a64e0 */

void FUN_804a64e0(undefined4 *param_1)

{
  FUN_8055d8c4(s__prio_min__d__8087dd6c,*param_1);
  FUN_8055d8c4(s_prio_max__d__8087dd7c,param_1[1]);
  FUN_8055d8c4(s_entries_total__d__8087dd8c,param_1[2]);
  FUN_8055d8c4(s_entries_free__d__8087dda0,param_1[3]);
  FUN_8055d8c4(s__8087ddb4);
  FUN_8055d8c4(s_counters_total__d__8087ddcc,param_1[4]);
  FUN_8055d8c4(s_counters_free__d__8087dde0,param_1[5]);
  FUN_8055d8c4(s_meters_total__d__8087ddf4,param_1[6]);
  FUN_8055d8c4(s_meters_free__d__8087de08,param_1[7]);
  return;
}


/* 0x804a65b4 */

void FUN_804a65b4(undefined4 *param_1)

{
  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s_FP_Qual_info__qid__d__offset__d__8087de1c,*param_1,param_1[2],param_1[3]);
  }
  return;
}


/* 0x804a6610 */

void FUN_804a6610(uint param_1,int *param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined4 *puVar4;
  uint uVar5;

  uVar5 = 0;
  if (param_1 != 0) {
    do {
      puVar4 = (undefined4 *)*param_2;
      bVar1 = true;
      if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
        (*(code *)PTR_FUN_808714d8)(s__s__d___8087de48,param_3,uVar5);
      }
      for (; puVar4 != (undefined4 *)0x0; puVar4 = (undefined4 *)puVar4[4]) {
        if (((DAT_808713d0 & 0x100008) == 0x100008) && ((code *)PTR_FUN_808714d8 != (code *)0x0)) {
          uVar2 = FUN_8048d908(*puVar4);
          puVar3 = &DAT_8087de5c;
          if (bVar1) {
            puVar3 = &DAT_8087de58;
          }
          (*(code *)PTR_FUN_808714d8)(&DAT_8087de50,puVar3,uVar2);
        }
        bVar1 = false;
      }
      uVar5 = uVar5 + 1;
      if (((DAT_808713d0 & 0x100008) == 0x100008) && ((code *)PTR_FUN_808714d8 != (code *)0x0)) {
        (*(code *)PTR_FUN_808714d8)(&DAT_8087de60);
      }
      param_2 = param_2 + 1;
    } while (uVar5 < param_1);
  }
  if (((DAT_808713d0 & 0x100008) == 0x100008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(&DAT_8087de64);
  }
  return;
}


/* 0x804a68f8 */

undefined4 FUN_804a68f8(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    uVar1 = FUN_80484a94(param_1,0x53,param_2);
  }
  return uVar1;
}


/* 0x804a6948 */

undefined4 FUN_804a6948(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = 0xfffffff0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    uVar1 = FUN_80484ce0(param_1,0x53,param_2);
  }
  return uVar1;
}


/* 0x804a69a0 */

uint FUN_804a69a0(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f518200);
  if (*piVar2 == 0) {
    iVar1 = FUN_8055a1d8(s_bcm_config_lock_8087de70);
    *piVar2 = iVar1;
  }
  return -(uint)(*piVar2 == 0) & 0xfffffffe;
}


/* 0x804a6a04 */

undefined4 FUN_804a6a04(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  byte bVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  undefined4 local_90 [14];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  int local_48 [3];
  undefined4 local_3c;
  int *local_34;
  undefined4 *local_2c;

  local_48[0] = 0;
  local_3c = 0x100;
  puVar1 = &DAT_806b3880;
  puVar2 = local_90;
  do {
    puVar11 = puVar2;
    puVar10 = puVar1;
    uVar5 = puVar10[1];
    uVar8 = puVar10[2];
    uVar9 = puVar10[3];
    *puVar11 = *puVar10;
    puVar11[1] = uVar5;
    puVar11[2] = uVar8;
    puVar11[3] = uVar9;
    puVar1 = puVar10 + 4;
    puVar2 = puVar11 + 4;
  } while (puVar10 + 4 != (undefined4 *)0x806b38b0);
  uVar5 = puVar10[5];
  puVar11[4] = uRam806b38b0;
  puVar11[5] = uVar5;
  local_58 = DAT_806b38b8;
  local_54 = DAT_806b38bc;
  local_50 = DAT_806b38c0;
  local_4c = DAT_806b38c4;
  uVar12 = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x4d0);
  if (-1 < (int)uVar12) {
    piVar16 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    iVar14 = uVar12 * 0x14;
    piVar13 = (int *)(uVar12 * 4 + param_2);
    local_34 = (int *)(&DAT_80ae8600 + param_1 * 4);
    local_2c = local_90;
    do {
      if (*(int *)(*local_34 + 0x4d4) < (int)uVar12) break;
      uVar3 = uVar12;
      if ((int)uVar12 < 0) {
        uVar3 = uVar12 + 0x1f;
      }
      iVar15 = ((int)uVar3 >> 5) * 4;
      if ((*(uint *)(iVar15 + *local_34 + 0x4d8) >> (uVar12 & 0x1f) & 1) != 0) {
        *(char *)(*piVar16 + iVar14 + 0x923c) = (char)*piVar13;
        if (*piVar13 < 0x20) {
          *(uint *)(*piVar13 * 4 + *piVar16 + 0x91b8) = uVar12;
        }
        if ((*(uint *)(*local_34 + 0x1134c) & 0x8000) != 0) {
          uVar3 = uVar12;
          if ((int)uVar12 < 0) {
            uVar3 = uVar12 + 3;
          }
          uVar3 = (int)uVar3 >> 2;
          if (0xd < uVar3) {
            FUN_800ee044(s_Assertion_failed___port___4__<_(_8087de80);
          }
          local_3c = local_2c[uVar3];
          uVar4 = FUN_805a09a8(param_1,local_3c,0xfffffff6,0);
          iVar6 = *(int *)((uVar4 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
          local_48[0] = iVar6;
          FUN_805a0204(param_1,0x100,local_48,local_2c[uVar12 + uVar3 * -4 + 0xe],*piVar13);
          if (iVar6 != local_48[0]) {
            uVar3 = FUN_805a09a8(param_1,local_3c,0xfffffff6,0);
            *(int *)((uVar3 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_48[0];
          }
          if ((*(uint *)(iVar15 + *local_34 + 0x230) >> (uVar12 & 0x1f) & 1) == 0) {
            if (((*(uint *)(iVar15 + *local_34 + 0x1a8) >> (uVar12 & 0x1f) & 1) == 0) &&
               ((int)uVar12 < 0x1e)) goto LAB_804a6d28;
            iVar15 = *piVar16;
            bVar7 = *(byte *)(*piVar16 + iVar14 + 0x923c) | 0x40;
          }
          else {
            iVar15 = *piVar16;
            bVar7 = (char)uVar12 - 0x40;
          }
          *(byte *)(iVar15 + iVar14 + 0x923c) = bVar7;
        }
      }
LAB_804a6d28:
      iVar14 = iVar14 + 0x14;
      uVar12 = uVar12 + 1;
      piVar13 = piVar13 + 1;
    } while (-1 < (int)uVar12);
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x8000) != 0) {
    uVar12 = FUN_805a09a8(param_1,0xa6,0xfffffff6,0);
    iVar14 = *(int *)((uVar12 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4));
    local_48[0] = iVar14;
    FUN_805a0204(param_1,0xa6,local_48,0xa9b,1);
    if (iVar14 != local_48[0]) {
      uVar12 = FUN_805a09a8(param_1,0xa6,0xfffffff6,0);
      *(undefined4 *)((uVar12 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_3c;
    }
  }
  return 0;
}


/* 0x804a6e38 */

int FUN_804a6e38(int param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;

  uVar7 = 0x1fffff;
  bVar4 = true;
  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar8 == 0)) {
    iVar5 = -3;
  }
  else {
    iVar5 = FUN_804a69a0(param_1);
    if (-1 < iVar5) {
      if ((*(uint *)(*piVar8 + 0x11340) & 0x10000000) == 0) {
        uVar7 = 0x1ffeff;
        bVar4 = true;
      }
      else if ((*(uint *)(*piVar8 + 0x11344) & 1) == 0) {
        uVar7 = 0x1ffdff;
        bVar4 = false;
      }
      piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar8 + 0x1134c) & 0x20000) == 0) {
        uVar7 = uVar7 & 0xfff7ffff;
      }
      bVar1 = (uVar7 & 0x80100) == 0;
      if (bVar1) {
        uVar7 = uVar7 & 0xfffdfdff;
        bVar4 = false;
      }
      bVar2 = (*(uint *)(*piVar8 + 0x11344) & 0x80) == 0;
      if (bVar2) {
        uVar7 = uVar7 & 0xfffff7ff;
      }
      bVar3 = (*(uint *)(*piVar8 + 0x11344) & 0x200) == 0;
      if (bVar3) {
        uVar7 = uVar7 & 0xffffdfff;
      }
      if ((*(uint *)(*piVar8 + 0x11348) & 0x40000) == 0) {
        uVar7 = uVar7 & 0xfffeffff;
      }
      uVar6 = FUN_80559fb8();
      if (((uVar6 & 0xb0000) != 0) && (uVar6 = FUN_80559fb8(param_1), (uVar6 & 0x400000) == 0)) {
        if ((uVar7 & 0x100) != 0) {
          FUN_8055d8c4(s_SIMULATION__skipped_init_filter_8087ded8);
          uVar7 = uVar7 & 0xfffffeff;
        }
        if ((uVar7 & 0x80000) != 0) {
          FUN_8055d8c4(s_SIMULATION__skipped_init_field_8087defc);
        }
        if (bVar4) {
          FUN_8055d8c4(s_SIMULATION__skipped_init_diffser_8087df1c);
        }
        if (!bVar1) {
          FUN_8055d8c4(s_SIMULATION__skipped_init_auth_8087df40);
        }
        if (!bVar2) {
          FUN_8055d8c4(s_SIMULATION__skipped_init_l3_8087df60);
        }
        if (!bVar3) {
          FUN_8055d8c4(s_SIMULATION__skipped_init_ipmc_8087df80);
        }
        FUN_8055d8c4(s_SIMULATION__skipped_init_trunk_8087dfa0);
        FUN_8055d8c4(s_SIMULATION__skipped_init_mcast_8087dfc0);
      }
      FUN_804750ec(param_1,0);
      iVar5 = 0;
    }
  }
  return iVar5;
}


/* 0x804a7138 */

int FUN_804a7138(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = FUN_804a69a0(param_1);
    if ((-1 < iVar1) && (iVar1 = FUN_804b6380(param_1), -1 < iVar1)) {
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 1) != 0) {
        iVar2 = FUN_8047b4a0(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 1;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087dfe0,&DAT_8087dffc,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 2) != 0) {
        iVar2 = FUN_804707d8(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 2;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e004,&DAT_8087e020,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x4000) != 0) {
        iVar2 = FUN_804828b8(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x4000;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e024,&DAT_8087e040,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 4) != 0) {
        iVar2 = FUN_804873e0(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 4;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e044,&DAT_8087e060,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 8) != 0) {
        iVar2 = FUN_80485590(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 8;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e068,s_TRUNK_8087e084,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x10) != 0) {
        iVar2 = FUN_804610a8(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x10;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e08c,&DAT_8087e0a8,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x20) != 0) {
        iVar2 = FUN_80475de8(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x20;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e0b0,s_MCAST_8087e0cc,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x40) != 0) {
        iVar2 = FUN_804751a8(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x40;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e0d4,s_LINKSCAN_8087e0f0,iVar2 - iVar1)
        ;
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x80) != 0) {
        iVar2 = FUN_8048227c(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x80;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e0fc,&DAT_8087e118,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x1000) != 0) {
        iVar2 = FUN_8048333c(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x1000;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e120,s_STACK_8087e13c,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x80000) != 0) {
        iVar2 = FUN_804660d4(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x80000;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e144,s_FIELD_8087e160,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x200) != 0) {
        iVar2 = FUN_80462be0(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x200;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e168,s_DIFFSERV_8087e184,iVar2 - iVar1)
        ;
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x400) != 0) {
        iVar2 = FUN_80476b14(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x400;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e190,s_MIRROR_8087e1ac,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x8000) != 0) {
        iVar2 = FUN_8048637c(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x8000;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e1b4,&DAT_8087e1d0,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x40000) != 0) {
        iVar2 = FUN_80481544(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x40000;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e1d4,&DAT_8087e1f0,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x800) != 0) {
        iVar2 = FUN_804727c4(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x800;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e1f4,&DAT_8087e210,iVar2 - iVar1);
      }
      iVar1 = FUN_8055a9d8();
      if ((param_2 & 0x2000) != 0) {
        iVar2 = FUN_8046e920(param_1);
        if (iVar2 < 0) {
          return iVar2;
        }
        puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
        *puVar3 = *puVar3 | 0x2000;
        iVar2 = FUN_8055a9d8();
        FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e214,&DAT_8087e230,iVar2 - iVar1);
      }
      iVar2 = FUN_8055a9d8();
      iVar1 = 0;
      if ((param_2 & 0x20000) != 0) {
        iVar1 = FUN_804605b0(param_1);
        if (-1 < iVar1) {
          puVar3 = (uint *)(param_1 * 4 + -0x7f6ace90);
          *puVar3 = *puVar3 | 0x20000;
          iVar1 = FUN_8055a9d8();
          FUN_8055d918(0x10000,s_bcm_init___s_took__d_usec_8087e238,&DAT_8087e254,iVar1 - iVar2);
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a78f8 */

uint FUN_804a78f8(undefined4 param_1)

{
  uint uVar1;

  uVar1 = FUN_8047072c();
  if (-1 < (int)uVar1) {
    uVar1 = FUN_80474e2c(param_1);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x804a7a58 */

uint FUN_804a7a58(int param_1)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  char *pcVar4;
  char *pcVar5;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = FUN_80479944(param_1);
    if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
      uVar1 = FUN_804705cc(param_1);
      if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
        uVar1 = FUN_804823d4(param_1);
        if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
          uVar1 = FUN_804873e0(param_1);
          if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
            uVar1 = FUN_80485590(param_1);
            if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
              uVar1 = FUN_804610a8(param_1);
              if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
                uVar1 = FUN_80475de8(param_1);
                if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
                  uVar1 = FUN_804660d4(param_1);
                  if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
                    uVar1 = FUN_80462be0(param_1);
                    if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
                      uVar1 = FUN_80476b14(param_1);
                      if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
                        uVar1 = FUN_804727c4(param_1);
                        if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
                          uVar1 = FUN_8046e920(param_1);
                          if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
                            uVar1 = FUN_804605b0(param_1);
                            if ((uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0) {
                              return 0;
                            }
                            if (uVar1 + 0x12 < 0x13) {
                              ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
                            }
                            else {
                              ppuVar2 = &PTR_s_Unknown_error_8088833c;
                            }
                            pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e434;
                            puVar3 = *ppuVar2;
                            pcVar5 = &DAT_8087e454;
                          }
                          else {
                            if (uVar1 + 0x12 < 0x13) {
                              ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
                            }
                            else {
                              ppuVar2 = &PTR_s_Unknown_error_8088833c;
                            }
                            pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e40c;
                            puVar3 = *ppuVar2;
                            pcVar5 = &DAT_8087e42c;
                          }
                        }
                        else {
                          if (uVar1 + 0x12 < 0x13) {
                            ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
                          }
                          else {
                            ppuVar2 = &PTR_s_Unknown_error_8088833c;
                          }
                          pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e3e8;
                          puVar3 = *ppuVar2;
                          pcVar5 = &DAT_8087e408;
                        }
                      }
                      else {
                        if (uVar1 + 0x12 < 0x13) {
                          ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
                        }
                        else {
                          ppuVar2 = &PTR_s_Unknown_error_8088833c;
                        }
                        pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e3c0;
                        puVar3 = *ppuVar2;
                        pcVar5 = s_mirror_8087e3e0;
                      }
                    }
                    else {
                      if (uVar1 + 0x12 < 0x13) {
                        ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
                      }
                      else {
                        ppuVar2 = &PTR_s_Unknown_error_8088833c;
                      }
                      pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e394;
                      puVar3 = *ppuVar2;
                      pcVar5 = s_diffserv_8087e3b4;
                    }
                  }
                  else {
                    if (uVar1 + 0x12 < 0x13) {
                      ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
                    }
                    else {
                      ppuVar2 = &PTR_s_Unknown_error_8088833c;
                    }
                    pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e36c;
                    puVar3 = *ppuVar2;
                    pcVar5 = s_field_8087e38c;
                  }
                }
                else {
                  if (uVar1 + 0x12 < 0x13) {
                    ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
                  }
                  else {
                    ppuVar2 = &PTR_s_Unknown_error_8088833c;
                  }
                  pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e344;
                  puVar3 = *ppuVar2;
                  pcVar5 = s_MCast_8087e364;
                }
              }
              else {
                if (uVar1 + 0x12 < 0x13) {
                  ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
                }
                else {
                  ppuVar2 = &PTR_s_Unknown_error_8088833c;
                }
                pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e31c;
                puVar3 = *ppuVar2;
                pcVar5 = &DAT_8087e33c;
              }
            }
            else {
              if (uVar1 + 0x12 < 0x13) {
                ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
              }
              else {
                ppuVar2 = &PTR_s_Unknown_error_8088833c;
              }
              pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e2f4;
              puVar3 = *ppuVar2;
              pcVar5 = s_trunk_8087e314;
            }
          }
          else {
            if (uVar1 + 0x12 < 0x13) {
              ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
            }
            else {
              ppuVar2 = &PTR_s_Unknown_error_8088833c;
            }
            pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e2cc;
            puVar3 = *ppuVar2;
            pcVar5 = &DAT_8087e2ec;
          }
        }
        else {
          if (uVar1 + 0x12 < 0x13) {
            ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
          }
          else {
            ppuVar2 = &PTR_s_Unknown_error_8088833c;
          }
          pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e2a8;
          puVar3 = *ppuVar2;
          pcVar5 = &DAT_8087e2c8;
        }
      }
      else {
        if (uVar1 + 0x12 < 0x13) {
          ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
        }
        else {
          ppuVar2 = &PTR_s_Unknown_error_8088833c;
        }
        pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e284;
        puVar3 = *ppuVar2;
        pcVar5 = &DAT_8087e2a4;
      }
    }
    else {
      if (uVar1 + 0x12 < 0x13) {
        ppuVar2 = &PTR_DAT_808882f0 + -uVar1;
      }
      else {
        ppuVar2 = &PTR_s_Unknown_error_8088833c;
      }
      pcVar4 = s_bcm_clear__d___s_failed__d___s_8087e25c;
      puVar3 = *ppuVar2;
      pcVar5 = &DAT_8087e27c;
    }
    FUN_8055d918(0x200000,pcVar4,param_1,pcVar5,uVar1,puVar3);
  }
  return uVar1;
}


/* 0x804a8030 */

int FUN_804a8030(int param_1)

{
  int iVar1;
  int iVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x200) == 0) {
    iVar1 = -0x10;
  }
  else {
    if (((DAT_808713d0 & 0x80000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
      (*(code *)PTR_FUN_808714d8)(s_IPMC__d__Init_8087e460,param_1);
    }
    iVar2 = param_1 * 4;
    iVar1 = (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x1dc))(param_1);
    if (-1 < iVar1) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x11344) & 0x400) != 0) {
        iVar1 = (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x210))(param_1);
      }
      if ((-1 < iVar1) && (iVar1 = FUN_8046e3dc(param_1), -1 < iVar1)) {
        *(undefined4 *)(iVar2 + -0x7f6ace50) = 1;
      }
    }
  }
  return iVar1;
}


/* 0x804a818c */

int FUN_804a818c(int param_1)

{
  int iVar1;
  int iVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x200) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6ace50) == 0) {
        iVar1 = -0x11;
      }
      else {
        if (((DAT_808713d0 & 0x80000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_IPMC__d__Detach_8087e470,param_1);
        }
        iVar2 = param_1 * 4;
        iVar1 = 0;
        if ((*(uint *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x11344) & 0x400) != 0) {
          iVar1 = (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x214))(param_1);
        }
        if ((-1 < iVar1) &&
           (iVar1 = (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x1e0))(param_1), -1 < iVar1)) {
          *(undefined4 *)(iVar2 + -0x7f6ace50) = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804a82fc */

undefined4 FUN_804a82fc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined *puVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x200) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6ace50) == 0) {
        uVar1 = 0xffffffef;
      }
      else {
        if (((DAT_808713d0 & 0x80000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          puVar2 = &DAT_8087e49c;
          if (param_2 != 0) {
            puVar2 = &DAT_8087e498;
          }
          (*(code *)PTR_FUN_808714d8)(s_IPMC__d___sable_8087e484,param_1,puVar2);
        }
        uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1e4))(param_1,param_2);
      }
    }
  }
  return uVar1;
}


/* 0x804a8410 */

undefined4 FUN_804a8410(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 < 0) || (iVar2 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + iVar2) == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x11344) & 0x200) != 0) &&
       (uVar1 = 0xffffffef, *(int *)(iVar2 + -0x7f6ace50) != 0)) {
      uVar1 = (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x1e8))();
    }
  }
  return uVar1;
}


/* 0x804a84b0 */

undefined4 FUN_804a84b0(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 < 0) || (iVar2 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + iVar2) == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x11344) & 0x200) != 0) &&
       (uVar1 = 0xffffffef, *(int *)(iVar2 + -0x7f6ace50) != 0)) {
      uVar1 = (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x1ec))();
    }
  }
  return uVar1;
}


/* 0x804a8550 */

undefined4 FUN_804a8550(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar4 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((((*(uint *)(*piVar4 + 0x11344) & 0x200) != 0) &&
        (uVar1 = 0xffffffef, *(int *)(param_1 * 4 + -0x7f6ace50) != 0)) &&
       (uVar1 = 0xfffffffc, param_2 != (uint *)0x0)) {
      if (((param_2[0x1a] & 0x80) != 0) && ((*(uint *)(*piVar4 + 0xc) & 0x1ff300) == 0)) {
        iVar2 = FUN_804cea30();
        if (iVar2 == 0) {
          return 0xfffffff0;
        }
        param_2[0x1a] = param_2[0x1a] | 0x400;
      }
      uVar1 = 0xfffffffc;
      if (*(ushort *)(param_2 + 10) < 0x1000) {
        if ((param_2[0x1a] & 0x80) == 0) {
          if ((param_2[1] & 0xf0000000) != 0xe0000000) {
            return 0xfffffffc;
          }
          uVar3 = *param_2 & 0xf0000000;
          uVar5 = 0xe0000000;
        }
        else {
          if (*(char *)(param_2 + 6) != -1) {
            return 0xfffffffc;
          }
          uVar3 = (uint)*(byte *)(param_2 + 2);
          uVar5 = 0xff;
        }
        uVar1 = 0;
        if (uVar3 == uVar5) {
          uVar1 = 0xfffffffc;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804a869c */

int FUN_804a869c(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint local_20;
  uint local_1c;
  int local_18 [2];

  iVar1 = FUN_804a8550();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2[0x13] == 0) {
    FUN_80483f94(param_1,local_18);
    if (local_18[0] != param_2[0x18]) goto LAB_804a8770;
    iVar1 = param_2[0x14];
    if (iVar1 < 0) {
      iVar1 = iVar1 + 0x1f;
    }
    if ((*(uint *)((iVar1 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8) >>
         (param_2[0x14] & 0x1f) & 1) == 0) {
      return -4;
    }
    iVar1 = *(int *)(param_2[0x14] * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678);
  }
  else {
    iVar1 = FUN_804e6a38(param_1,param_2[0x14]);
  }
  if (iVar1 == 0) {
    return -4;
  }
LAB_804a8770:
  if ((param_2[0x1a] & 0x200) != 0) {
    if ((int)param_2[0xc] < 0) {
      return -4;
    }
    if (0xff < (int)param_2[0xc]) {
      return -4;
    }
  }
  piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  FUN_805e4eb0(&local_20,*piVar2 + 0x947c,8);
  local_20 = local_20 & ~*(uint *)(*piVar2 + 0x9484);
  local_1c = local_1c & ~*(uint *)(*piVar2 + 0x9488);
  param_2[0xd] = param_2[0xd] | local_20;
  param_2[0xe] = param_2[0xe] | local_1c;
  param_2[0xd] = param_2[0xd] & ~*(uint *)(*piVar2 + 0x9484);
  param_2[0xe] = param_2[0xe] & ~*(uint *)(*piVar2 + 0x9488);
  param_2[0x11] = param_2[0x11] & ~*(uint *)(*piVar2 + 0x947c);
  param_2[0x12] = param_2[0x12] & ~*(uint *)(*piVar2 + 0x9480);
  param_2[0xf] = param_2[0xf] & ~*(uint *)(*piVar2 + 0x947c);
  param_2[0x10] = param_2[0x10] & ~*(uint *)(*piVar2 + 0x9480);
  if ((param_2[0x1a] & 0x400) != 0) {
    param_2[0xd] = param_2[0xd] | param_2[0x11];
    param_2[0xe] = param_2[0xe] | param_2[0x12];
    param_2[0x12] = 0;
    param_2[0x11] = param_2[0x12];
  }
  if (((DAT_808713d0 & 0x80000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    if (param_2[0x13] == 0) {
      pcVar3 = &DAT_8087e4e0;
    }
    else {
      pcVar3 = s_trunk_8087e4d8;
    }
    (*(code *)PTR_FUN_808714d8)
              (s_IPMC__d__Add_mc_0x_x__sip_0x_x__v_8087e4a0,param_1,param_2[1],*param_2,
               *(undefined2 *)(param_2 + 10),param_2[0xc],pcVar3,param_2[0x14]);
  }
  if (((DAT_808713d0 & 0x80008) == 0x80008) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s___Ports_0x_x__UT_0x_x__L3_0x_x_8087e4e8,param_2[0xd],param_2[0xf],param_2[0x11]);
  }
  iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1f0))(param_1,param_2);
  return iVar1;
}


/* 0x804a8a30 */

void FUN_804a8a30(int param_1,int param_2)

{
  int iVar1;

  iVar1 = FUN_804a8550();
  if (-1 < iVar1) {
    if (((*(uint *)(param_2 + 0x68) & 0x80) != 0) &&
       ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0)) {
      *(uint *)(param_2 + 0x34) = *(uint *)(param_2 + 0x34) | *(uint *)(param_2 + 0x44);
      *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) | *(uint *)(param_2 + 0x48);
      *(undefined4 *)(param_2 + 0x48) = 0;
      *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(param_2 + 0x48);
    }
    (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 500))(param_1,param_2);
  }
  return;
}


/* 0x804a8af4 */

void FUN_804a8af4(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined1 auStack_88 [104];
  uint local_20;

  if (((DAT_808713d0 & 0x80000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)
              (s_IPMC__d__Del_mc_0x_x__sip_0x_x__v_8087e510,param_1,param_3,param_2,param_4,param_5)
    ;
  }
  FUN_804890c0(auStack_88,param_2,param_3,param_4);
  iVar1 = FUN_804a8550(param_1,auStack_88);
  if (-1 < iVar1) {
    local_20 = (uint)(param_5 != 0);
    (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 500))(param_1,auStack_88);
  }
  return;
}


/* 0x804a8bdc */

undefined4 FUN_804a8bdc(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x200) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6ace50) == 0) {
        uVar1 = 0xffffffef;
      }
      else {
        if (((DAT_808713d0 & 0x80000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_IPMC__d__Del_all_8087e544,param_1);
        }
        uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1f8))(param_1);
      }
    }
  }
  return uVar1;
}


/* 0x804a8cc8 */

undefined4 FUN_804a8cc8(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x200) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6ace50) == 0) {
        uVar1 = 0xffffffef;
      }
      else {
        if (((DAT_808713d0 & 0x80000) != 0) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
          (*(code *)PTR_FUN_808714d8)(s_IPMC__d__Del_all_8087e558,param_1);
        }
        uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1f8))(param_1);
      }
    }
  }
  return uVar1;
}


/* 0x804a8db4 */

int FUN_804a8db4(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auStack_20 [8];

  if (param_5 == 0) {
    iVar1 = -4;
  }
  else {
    uVar2 = *(undefined4 *)(param_5 + 0x68);
    uVar3 = *(undefined4 *)(param_5 + 0x2c);
    FUN_804890c0(param_5,param_2,param_3,param_4);
    *(undefined4 *)(param_5 + 0x68) = uVar2;
    *(undefined4 *)(param_5 + 0x2c) = uVar3;
    iVar1 = FUN_804a8550(param_1,param_5);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1fc))(param_1,auStack_20,param_5)
      ;
    }
  }
  return iVar1;
}


/* 0x804a8e58 */

undefined4 FUN_804a8e58(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 < 0) || (iVar2 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (*(int *)(&DAT_80ae8600 + iVar2) == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if (((*(uint *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x11344) & 0x200) != 0) &&
       (uVar1 = 0xffffffef, *(int *)(iVar2 + -0x7f6ace50) != 0)) {
      if (param_3 == 0) {
        uVar1 = 0xfffffffc;
      }
      else {
        FUN_805e5050(param_3,0,0x6c);
        uVar1 = (**(code **)(*(int *)(iVar2 + -0x7f517cc0) + 0x200))(param_1,param_2,param_3);
      }
    }
  }
  return uVar1;
}


/* 0x804a8f4c */

void FUN_804a8f4c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];

  iVar1 = FUN_804a8550();
  if (-1 < iVar1) {
    (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1fc))(param_1,auStack_18,param_2);
  }
  return;
}


/* 0x804a8fb0 */

uint FUN_804a8fb0(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_88 [88];
  uint local_30;
  undefined4 local_18 [2];

  FUN_804890c0(auStack_88,param_2,param_3,param_4);
  uVar1 = FUN_804a8550(param_1,auStack_88);
  if (-1 < (int)uVar1) {
    piVar2 = (int *)(param_1 * 4 + -0x7f517cc0);
    uVar1 = (**(code **)(*piVar2 + 0x1fc))(param_1,local_18,auStack_88);
    if (-1 < (int)uVar1) {
      local_30 = (uint)(param_5 != 0);
      uVar1 = (**(code **)(*piVar2 + 0x204))(param_1,local_18[0],auStack_88);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804a9060 */

uint FUN_804a9060(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_88 [88];
  int local_30;
  uint local_2c;
  undefined4 local_18 [2];

  FUN_804890c0(auStack_88,param_2,param_3,param_4);
  uVar1 = FUN_804a8550(param_1,auStack_88);
  if (-1 < (int)uVar1) {
    piVar2 = (int *)(param_1 * 4 + -0x7f517cc0);
    uVar1 = (**(code **)(*piVar2 + 0x1fc))(param_1,local_18,auStack_88);
    if (-1 < (int)uVar1) {
      local_2c = (uint)(param_5 != 0);
      if (local_30 == 0) {
        uVar1 = 0xfffffff9;
      }
      else {
        uVar1 = (**(code **)(*piVar2 + 0x204))(param_1,local_18[0],auStack_88);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x804a9120 */

uint FUN_804a9120(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,int param_5)

{
  uint uVar1;
  undefined1 auStack_88 [48];
  int local_58;
  int local_30;
  uint local_20;
  undefined4 local_18 [2];

  FUN_804890c0(auStack_88,param_2,param_3,param_4);
  uVar1 = FUN_804a8550(param_1,auStack_88);
  if (((-1 < (int)uVar1) &&
      (uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1fc))
                         (param_1,local_18,auStack_88), -1 < (int)uVar1)) &&
     (uVar1 = 0xfffffff9, local_30 != 0)) {
    if (param_5 < 0) {
      local_58 = -1;
      local_20 = local_20 & 0xfffffdff;
    }
    else {
      local_58 = param_5;
      local_20 = local_20 | 0x200;
    }
    uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x204))
                      (param_1,local_18[0],auStack_88);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x804a9208 */

uint FUN_804a9208(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_88 [84];
  undefined4 local_34;
  int local_30;
  undefined4 local_18 [2];

  FUN_804890c0(auStack_88,param_2,param_3,param_4);
  uVar1 = FUN_804a8550(param_1,auStack_88);
  if (-1 < (int)uVar1) {
    piVar2 = (int *)(param_1 * 4 + -0x7f517cc0);
    uVar1 = (**(code **)(*piVar2 + 0x1fc))(param_1,local_18,auStack_88);
    if (-1 < (int)uVar1) {
      if (local_30 == 0) {
        uVar1 = 0xfffffff9;
      }
      else {
        local_34 = param_5;
        uVar1 = (**(code **)(*piVar2 + 0x204))(param_1,local_18[0],auStack_88);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x804a92c4 */

uint FUN_804a92c4(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_90 [76];
  undefined4 local_44;
  undefined4 local_40;
  int local_38;
  undefined4 local_20 [2];

  FUN_804890c0(auStack_90,param_2,param_3,param_4);
  uVar1 = FUN_804a8550(param_1,auStack_90);
  if (-1 < (int)uVar1) {
    piVar2 = (int *)(param_1 * 4 + -0x7f517cc0);
    uVar1 = (**(code **)(*piVar2 + 0x1fc))(param_1,local_20,auStack_90);
    if (-1 < (int)uVar1) {
      if (local_38 == 0) {
        uVar1 = 0xfffffff9;
      }
      else {
        local_44 = param_5;
        local_40 = param_6;
        uVar1 = (**(code **)(*piVar2 + 0x204))(param_1,local_20[0],auStack_90);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x804a9390 */

uint FUN_804a9390(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,
                 undefined4 param_5)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_88 [88];
  int local_30;
  undefined4 local_28;
  undefined4 local_18 [2];

  FUN_804890c0(auStack_88,param_2,param_3,param_4);
  uVar1 = FUN_804a8550(param_1,auStack_88);
  if (-1 < (int)uVar1) {
    piVar2 = (int *)(param_1 * 4 + -0x7f517cc0);
    uVar1 = (**(code **)(*piVar2 + 0x1fc))(param_1,local_18,auStack_88);
    if (-1 < (int)uVar1) {
      if (local_30 == 0) {
        uVar1 = 0xfffffff9;
      }
      else {
        local_28 = param_5;
        uVar1 = (**(code **)(*piVar2 + 0x204))(param_1,local_18[0],auStack_88);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x804a944c */

uint FUN_804a944c(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,uint param_5,
                 uint param_6,uint param_7,uint param_8)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  undefined1 auStack_88 [52];
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  int local_30;
  undefined4 local_18 [2];

  FUN_804890c0(auStack_88,param_2,param_3,param_4);
  uVar1 = FUN_804a8550(param_1,auStack_88);
  if (-1 < (int)uVar1) {
    piVar3 = (int *)(param_1 * 4 + -0x7f517cc0);
    uVar1 = (**(code **)(*piVar3 + 0x1fc))(param_1,local_18,auStack_88);
    if ((-1 < (int)uVar1) && (uVar1 = 0xfffffff9, local_30 != 0)) {
      piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
      param_5 = param_5 & ~*(uint *)(*piVar2 + 0x9484);
      param_6 = param_6 & ~*(uint *)(*piVar2 + 0x9488);
      local_54 = local_54 | param_5;
      local_50 = local_50 | param_6;
      local_4c = local_4c & ~param_5 | param_7 & ~*(uint *)(*piVar2 + 0x947c);
      local_48 = local_48 & ~param_6 | param_8 & ~*(uint *)(*piVar2 + 0x9480);
      uVar1 = (**(code **)(*piVar3 + 0x204))(param_1,local_18[0],auStack_88);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804a95cc */

uint FUN_804a95cc(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_90 [52];
  uint auStack_5c [9];
  int local_38;
  undefined4 local_20 [2];

  uVar1 = param_5;
  if ((int)param_5 < 0) {
    uVar1 = param_5 + 0x1f;
  }
  iVar2 = (int)uVar1 >> 5;
  uVar1 = 0xffffffee;
  if ((*(uint *)(iVar2 * 4 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x947c) >> (param_5 & 0x1f) & 1
      ) == 0) {
    FUN_804890c0(auStack_90,param_2,param_3,param_4);
    uVar1 = FUN_804a8550(param_1,auStack_90);
    if (-1 < (int)uVar1) {
      piVar3 = (int *)(param_1 * 4 + -0x7f517cc0);
      uVar1 = (**(code **)(*piVar3 + 0x1fc))(param_1,local_20,auStack_90);
      if (-1 < (int)uVar1) {
        if (local_38 == 0) {
          uVar1 = 0xfffffff9;
        }
        else {
          uVar1 = ~(1 << (param_5 & 0x1f));
          auStack_5c[iVar2] = auStack_5c[iVar2] & uVar1;
          auStack_5c[iVar2 + 2] = auStack_5c[iVar2 + 2] & uVar1;
          uVar1 = (**(code **)(*piVar3 + 0x204))(param_1,local_20[0]);
          uVar1 = (int)uVar1 >> 0x1f & uVar1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804a9700 */

uint FUN_804a9700(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,uint param_5,
                 uint param_6)

{
  uint uVar1;
  int *piVar2;
  undefined1 auStack_88 [68];
  uint local_44;
  uint local_40;
  int local_30;
  undefined4 local_18 [2];

  FUN_804890c0(auStack_88,param_2,param_3,param_4);
  uVar1 = FUN_804a8550(param_1,auStack_88);
  if (-1 < (int)uVar1) {
    piVar2 = (int *)(param_1 * 4 + -0x7f517cc0);
    uVar1 = (**(code **)(*piVar2 + 0x1fc))(param_1,local_18,auStack_88);
    if ((-1 < (int)uVar1) && (uVar1 = 0xfffffff9, local_30 != 0)) {
      local_44 = local_44 | param_5 & ~*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x947c);
      local_40 = local_40 | param_6 & ~*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x9480);
      uVar1 = (**(code **)(*piVar2 + 0x204))(param_1,local_18[0],auStack_88);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804a9810 */

uint FUN_804a9810(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined1 auStack_90 [68];
  uint auStack_4c [5];
  int local_38;
  undefined4 local_20 [2];

  uVar1 = param_5;
  if ((int)param_5 < 0) {
    uVar1 = param_5 + 0x1f;
  }
  iVar2 = (int)uVar1 >> 5;
  uVar1 = 0xffffffee;
  if ((*(uint *)(iVar2 * 4 + *(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x947c) >> (param_5 & 0x1f) & 1
      ) == 0) {
    FUN_804890c0(auStack_90,param_2,param_3,param_4);
    uVar1 = FUN_804a8550(param_1,auStack_90);
    if (-1 < (int)uVar1) {
      piVar3 = (int *)(param_1 * 4 + -0x7f517cc0);
      uVar1 = (**(code **)(*piVar3 + 0x1fc))(param_1,local_20,auStack_90);
      if (-1 < (int)uVar1) {
        if (local_38 == 0) {
          uVar1 = 0xfffffff9;
        }
        else {
          auStack_4c[iVar2] = auStack_4c[iVar2] & ~(1 << (param_5 & 0x1f));
          uVar1 = (**(code **)(*piVar3 + 0x204))(param_1,local_20[0]);
          uVar1 = (int)uVar1 >> 0x1f & uVar1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804a9938 */

int FUN_804a9938(int param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = 0;
    if ((*(uint *)(*piVar3 + 0x11344) & 0x200) != 0) {
      uVar4 = *(uint *)(*piVar3 + 0x558);
      iVar1 = 0;
      if (-1 < (int)uVar4) {
        do {
          if (*(int *)(*piVar3 + 0x55c) < (int)uVar4) break;
          uVar2 = uVar4;
          if ((int)uVar4 < 0) {
            uVar2 = uVar4 + 0x1f;
          }
          if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x560) >> (uVar4 & 0x1f) & 1) != 0) &&
             (iVar1 = FUN_8046e488(param_1,uVar4,&DAT_806b5940,0,0,0), iVar1 < 0)) {
            return iVar1;
          }
          uVar4 = uVar4 + 1;
        } while (-1 < (int)uVar4);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804a9a50 */

undefined4
FUN_804a9a50(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,ushort param_5)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    return 0xfffffffd;
  }
  if (param_5 < 0x1000) {
    uVar1 = param_2;
    if ((int)param_2 < 0) {
      uVar1 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) == 0) {
      return 0xfffffffc;
    }
    if (*(int *)(param_2 * 4 + *piVar3 + 0x678) != 0) {
      uVar2 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x20c))();
      return uVar2;
    }
  }
  return 0xfffffffc;
}


/* 0x804a9b2c */

undefined4 FUN_804a9b2c(int param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    uVar1 = 0xfffffffc;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
       (uVar1 = 0xfffffffc, *(int *)(param_2 * 4 + *piVar3 + 0x678) != 0)) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x208))();
    }
  }
  return uVar1;
}


/* 0x804a9bf4 */

uint FUN_804a9bf4(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*piVar2 + 0x11344) & 0x200) != 0) {
      if (*(int *)(param_1 * 4 + -0x7f6ace50) == 0) {
        uVar1 = 0xffffffef;
      }
      else {
        if (param_2 < 0x40) {
          uVar1 = param_2;
          if ((int)param_2 < 0) {
            uVar1 = param_2 + 0x1f;
          }
          if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar2 + 0x560) >> (param_2 & 0x1f) & 1) != 0) {
            uVar1 = FUN_804820ec(param_1,param_2,0x3a,param_3);
            if ((int)uVar1 < 0) {
              return uVar1;
            }
            uVar1 = FUN_804820ec(param_1,param_2,0x3e,param_3 + 8);
            if ((int)uVar1 < 0) {
              return uVar1;
            }
            uVar1 = FUN_804820ec(param_1,param_2,0x48,param_3 + 0x10);
            if ((int)uVar1 < 0) {
              return uVar1;
            }
            uVar1 = FUN_804820ec(param_1,param_2,0x49,param_3 + 0x18);
            if ((int)uVar1 < 0) {
              return uVar1;
            }
            uVar1 = FUN_804820ec(param_1,param_2,0x4a,param_3 + 0x20);
            if ((int)uVar1 < 0) {
              return uVar1;
            }
            uVar1 = FUN_804820ec(param_1,param_2,0x4b,param_3 + 0x28);
            return (int)uVar1 >> 0x1f & uVar1;
          }
        }
        uVar1 = 0xfffffff3;
      }
    }
  }
  return uVar1;
}


/* 0x804a9da4 */

undefined4 FUN_804a9da4(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if (((*(uint *)(*piVar3 + 0x11344) & 0x200) != 0) &&
       (uVar1 = 0xffffffef, *(int *)(iVar4 + -0x7f6ace50) != 0)) {
      if ((*(uint *)(*piVar3 + 0x11344) & 0x400) == 0) {
        uVar1 = 0xfffffff0;
      }
      else {
        uVar2 = param_3;
        if ((int)param_3 < 0) {
          uVar2 = param_3 + 0x1f;
        }
        uVar1 = 0xfffffffc;
        if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_3 & 0x1f) & 1) != 0) &&
           (uVar1 = 0xfffffffc, *(int *)(param_3 * 4 + *piVar3 + 0x678) != 0)) {
          uVar1 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x218))();
        }
      }
    }
  }
  return uVar1;
}


/* 0x804a9eb4 */

int FUN_804a9eb4(int param_1,undefined4 param_2,uint param_3,uint param_4,ushort param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint local_res8 [2];
  uint local_20;
  uint local_1c;

  if (((param_1 < 0) || (iVar5 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar5), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if (((*(uint *)(*piVar3 + 0x11344) & 0x200) != 0) &&
       (iVar1 = -0x11, *(int *)(iVar5 + -0x7f6ace50) != 0)) {
      if ((*(uint *)(*piVar3 + 0x11344) & 0x400) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = -4;
        if ((param_5 != 0 && param_5 < 0x1000) &&
           (local_res8[0] = param_3, local_res8[1] = param_4,
           iVar1 = FUN_80487f68(param_1,param_5,&local_20,0), -1 < iVar1)) {
          local_20 = local_20 & local_res8[0];
          local_1c = local_1c & local_res8[1];
          if ((local_20 == local_res8[0]) && (uVar4 = 0, local_1c == local_res8[1])) {
            do {
              uVar2 = uVar4;
              if ((int)uVar4 < 0) {
                uVar2 = uVar4 + 0x1f;
              }
              if (((local_res8[(int)uVar2 >> 5] >> (uVar4 & 0x1f) & 1) != 0) &&
                 (iVar1 = (**(code **)(*(int *)(iVar5 + -0x7f517cc0) + 0x21c))
                                    (param_1,param_2,uVar4,param_5), iVar1 < 0)) {
                return iVar1;
              }
              uVar4 = uVar4 + 1;
              iVar1 = 0;
            } while ((int)uVar4 < 0x40);
          }
          else {
            iVar1 = -4;
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804aa070 */

int FUN_804aa070(int param_1,undefined4 param_2,uint param_3,undefined4 param_4,ushort param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint local_res8 [2];

  local_res8[0] = param_3;
  local_res8[1] = param_4;
  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if (((*(uint *)(*piVar3 + 0x11344) & 0x200) != 0) &&
       (iVar1 = -0x11, *(int *)(iVar4 + -0x7f6ace50) != 0)) {
      if ((*(uint *)(*piVar3 + 0x11344) & 0x400) == 0) {
        iVar1 = -0x10;
      }
      else {
        uVar5 = 0;
        if (param_5 == 0 || 0xfff < param_5) {
          iVar1 = -4;
        }
        else {
          do {
            uVar2 = uVar5;
            if ((int)uVar5 < 0) {
              uVar2 = uVar5 + 0x1f;
            }
            if (((local_res8[(int)uVar2 >> 5] >> (uVar5 & 0x1f) & 1) != 0) &&
               (iVar1 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x220))
                                  (param_1,param_2,uVar5,param_5), iVar1 < 0)) {
              return iVar1;
            }
            uVar5 = uVar5 + 1;
            iVar1 = 0;
          } while ((int)uVar5 < 0x40);
        }
      }
    }
  }
  return iVar1;
}


/* 0x804aa1e8 */

int FUN_804aa1e8(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint local_res8 [2];

  local_res8[0] = param_3;
  local_res8[1] = param_4;
  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if (((*(uint *)(*piVar3 + 0x11344) & 0x200) != 0) &&
       (iVar1 = -0x11, *(int *)(iVar4 + -0x7f6ace50) != 0)) {
      uVar5 = 0;
      if ((*(uint *)(*piVar3 + 0x11344) & 0x400) == 0) {
        iVar1 = -0x10;
      }
      else {
        do {
          uVar2 = uVar5;
          if ((int)uVar5 < 0) {
            uVar2 = uVar5 + 0x1f;
          }
          if (((local_res8[(int)uVar2 >> 5] >> (uVar5 & 0x1f) & 1) != 0) &&
             (iVar1 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x224))(param_1,param_2,uVar5),
             iVar1 < 0)) {
            return iVar1;
          }
          uVar5 = uVar5 + 1;
          iVar1 = 0;
        } while ((int)uVar5 < 0x40);
      }
    }
  }
  return iVar1;
}


/* 0x804aa330 */

undefined4 FUN_804aa330(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((((*(uint *)(*piVar2 + 0x11344) & 0x200) != 0) &&
        (uVar1 = 0xffffffef, *(int *)(param_1 * 4 + -0x7f6ace50) != 0)) &&
       ((uVar1 = 0xfffffff0, (*(uint *)(*piVar2 + 0x11344) & 0x400) != 0 &&
        (uVar1 = 0xfffffff0, (*(uint *)(*piVar2 + 0xc) & 0x1ff200) != 0)))) {
      uVar1 = FUN_8053a518();
    }
  }
  return uVar1;
}


/* 0x804aa3f4 */

undefined4 FUN_804aa3f4(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((((*(uint *)(*piVar2 + 0x11344) & 0x200) != 0) &&
        (uVar1 = 0xffffffef, *(int *)(param_1 * 4 + -0x7f6ace50) != 0)) &&
       ((uVar1 = 0xfffffff0, (*(uint *)(*piVar2 + 0x11344) & 0x400) != 0 &&
        (uVar1 = 0xfffffff0, (*(uint *)(*piVar2 + 0xc) & 0x1ff200) != 0)))) {
      uVar1 = FUN_80539aac();
    }
  }
  return uVar1;
}


/* 0x804aa4bc */

undefined4 FUN_804aa4bc(int param_1)

{
  undefined4 uVar1;
  int *piVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((((*(uint *)(*piVar2 + 0x11344) & 0x200) != 0) &&
        (uVar1 = 0xffffffef, *(int *)(param_1 * 4 + -0x7f6ace50) != 0)) &&
       (uVar1 = 0xfffffff0, (*(uint *)(*piVar2 + 0x11344) & 0x400) != 0)) {
      if ((*(uint *)(*piVar2 + 0xc) & 0x1ff200) == 0) {
        uVar1 = 0xfffffff0;
      }
      else {
        uVar1 = FUN_8053a164();
      }
    }
  }
  return uVar1;
}


/* 0x804aa590 */

uint FUN_804aa590(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint auStack_28 [2];

  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((((*(uint *)(*piVar3 + 0x11344) & 0x200) != 0) &&
        (uVar1 = 0xffffffef, *(int *)(iVar4 + -0x7f6ace50) != 0)) &&
       ((uVar1 = 0xfffffff0, (*(uint *)(*piVar3 + 0x11344) & 0x400) != 0 &&
        ((uVar1 = 0xfffffffc, param_4 != 0 && (uVar1 = 0xfffffffc, *(short *)(param_4 + 0x12) != 0))
        )))) {
      if (*(ushort *)(param_4 + 0x12) < 0x1000) {
        uVar1 = param_3;
        if ((int)param_3 < 0) {
          uVar1 = param_3 + 0x1f;
        }
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_3 & 0x1f) & 1) == 0) {
          return 0xfffffffc;
        }
        if (*(int *)(param_3 * 4 + *piVar3 + 0x678) != 0) {
          uVar2 = FUN_80487f68(param_1,*(undefined2 *)(param_4 + 0x12),auStack_28,0);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          if ((auStack_28[(int)uVar1 >> 5] >> (param_3 & 0x1f) & 1) != 0) {
            uVar1 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x228))
                              (param_1,param_2,param_3,param_4);
            return (int)uVar1 >> 0x1f & uVar1;
          }
        }
      }
      uVar1 = 0xfffffffc;
    }
  }
  return uVar1;
}


/* 0x804aa754 */

uint FUN_804aa754(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;

  if (((param_1 < 0) || (iVar3 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + iVar3), *piVar2 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((((*(uint *)(*piVar2 + 0x11344) & 0x200) != 0) &&
        (uVar1 = 0xffffffef, *(int *)(iVar3 + -0x7f6ace50) != 0)) &&
       (uVar1 = 0xfffffff0, (*(uint *)(*piVar2 + 0x11344) & 0x400) != 0)) {
      if (param_4 != 0) {
        uVar1 = param_3;
        if ((int)param_3 < 0) {
          uVar1 = param_3 + 0x1f;
        }
        if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar2 + 0x5e8) >> (param_3 & 0x1f) & 1) == 0) {
          return 0xfffffffc;
        }
        if (*(int *)(param_3 * 4 + *piVar2 + 0x678) != 0) {
          uVar1 = (**(code **)(*(int *)(iVar3 + -0x7f517cc0) + 0x22c))();
          return (int)uVar1 >> 0x1f & uVar1;
        }
      }
      uVar1 = 0xfffffffc;
    }
  }
  return uVar1;
}


/* 0x804aa874 */

uint FUN_804aa874(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;

  if (((param_1 < 0) || (iVar4 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + iVar4), *piVar3 == 0)) {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if (((*(uint *)(*piVar3 + 0x11344) & 0x200) != 0) &&
       (uVar1 = 0xffffffef, *(int *)(iVar4 + -0x7f6ace50) != 0)) {
      if ((*(uint *)(*piVar3 + 0x11344) & 0x400) == 0) {
        uVar1 = 0xfffffff0;
      }
      else {
        uVar2 = param_3;
        if ((int)param_3 < 0) {
          uVar2 = param_3 + 0x1f;
        }
        uVar1 = 0xfffffffc;
        if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_3 & 0x1f) & 1) != 0) &&
           (uVar1 = 0xfffffffc, *(int *)(param_3 * 4 + *piVar3 + 0x678) != 0)) {
          uVar1 = (**(code **)(*(int *)(iVar4 + -0x7f517cc0) + 0x224))();
          uVar1 = (int)uVar1 >> 0x1f & uVar1;
        }
      }
    }
  }
  return uVar1;
}


/* 0x804aa9a0 */

void FUN_804aa9a0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;

  param_3[1] = 0;
  *param_3 = param_3[1];
  param_4[1] = 0;
  *param_4 = param_4[1];
  uVar1 = FUN_80572dbc(param_1,0xb9,param_2,0x93f);
  *param_4 = uVar1;
  uVar1 = FUN_80572dbc(param_1,0xb9,param_2,0x906);
  *param_3 = uVar1;
  return;
}


/* 0x804aaa34 */

void FUN_804aaa34(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80572de4(param_1,0xb9,param_2,0x93f,param_5);
  FUN_80572de4(param_1,0xb9,param_2,0x906,param_3);
  return;
}


/* 0x804aaaa0 */

int FUN_804aaaa0(int param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_58 [24];
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;

  FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d94),0xffffffff);
  iVar3 = *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c) +
                                    0x1c) + 0x2e4) + 0xc);
  piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  iVar5 = 0;
  iVar4 = 0;
  if (iVar3 <= *(int *)(*piVar2 + 0x3888)) {
    do {
      iVar4 = FUN_80598374(param_1,0xb9,0xffffffff,iVar3,auStack_58);
      if (iVar4 < 0) break;
      iVar1 = FUN_80572dbc(param_1,0xb9,auStack_58,0x14cf);
      if (iVar1 != 0) {
        FUN_804aa9a0(param_1,auStack_58,&local_38,&local_28);
        local_40 = (local_38 | param_2) & ~param_4;
        local_3c = (local_34 | param_3) & ~param_5;
        local_30 = local_28 & ~*(uint *)(*piVar2 + 0x947c);
        local_2c = local_24 & ~*(uint *)(*piVar2 + 0x9480);
        if ((((local_40 != local_38) || (local_3c != local_34)) || (local_30 != local_28)) ||
           (local_2c != local_24)) {
          iVar5 = iVar5 + 1;
          FUN_804aaa34(param_1,auStack_58,local_40,local_3c,local_30,local_2c);
          iVar4 = FUN_80598b78(param_1,0xb9,0xffffffff,iVar3,auStack_58);
          if (iVar4 < 0) break;
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 <= *(int *)(*piVar2 + 0x3888));
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x6d94));
  if (((iVar5 != 0) && ((DAT_808713d0 & 0x80008) == 0x80008)) &&
     (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_IPMC__d__xgs_stk_update_changed___8087e56c,param_1,iVar5);
  }
  return iVar4;
}


/* 0x804aad44 */

undefined4 FUN_804aad44(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;

  uVar1 = 0;
  if (((DAT_808713d0 & 0x90000) == 0x90000) && (PTR_FUN_808714d8 != (undefined *)0x0)) {
    (*(code *)PTR_FUN_808714d8)(s_IPMC__d__stk_update_port__d_flag_8087e598,param_1,param_2,param_3)
    ;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x200) != 0) {
    piVar2 = (int *)(&DAT_80ae85f0 + param_1 * 4);
    FUN_805e4eb0(&local_20,*piVar2 + 0x947c,8);
    local_20 = local_20 & ~*(uint *)(*piVar2 + 0x9484);
    local_1c = local_1c & ~*(uint *)(*piVar2 + 0x9488);
    FUN_805e4eb0(&local_18,*piVar2 + 0x948c,8);
    local_18 = local_18 & ~*(uint *)(*piVar2 + 0x947c) | *(uint *)(*piVar2 + 0x9484);
    local_14 = local_14 & ~*(uint *)(*piVar2 + 0x9480) | *(uint *)(*piVar2 + 0x9488);
    uVar1 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) != 0) {
      uVar1 = FUN_804aaaa0(param_1,local_20,local_1c,local_18,local_14);
    }
  }
  return uVar1;
}


/* 0x804aaf10 */

uint FUN_804aaf10(int param_1)

{
  uint uVar1;
  int iVar2;

  iVar2 = param_1 * 4;
  *(undefined4 *)(iVar2 + -0x7f6ace10) = 0;
  uVar1 = (**(code **)(*(int *)(*(int *)(&DAT_80ae8600 + iVar2) + 0x11330) + 0x10))(param_1,0,0);
  if (-1 < (int)uVar1) {
    FUN_8047072c(param_1);
    uVar1 = (*(code *)**(undefined4 **)(iVar2 + -0x7f517cc0))(param_1);
    if ((((-1 < (int)uVar1) &&
         (uVar1 = FUN_804ac0f0(param_1), (uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0)) &&
        (uVar1 = FUN_804703b8(param_1), (uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0)) &&
       (uVar1 = FUN_804ad3a4(param_1), (uVar1 >> 0x1f & (uint)(uVar1 != 0xfffffff0)) == 0)) {
      *(undefined4 *)(iVar2 + -0x7f6ace10) = 1;
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x804ab034 */

int FUN_804ab034(int param_1)

{
  int iVar1;

  iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 4))();
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 * 4 + -0x7f6ace10) = 0;
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x804ab090 */

uint FUN_804ab090(int param_1,uint *param_2)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)(param_1 * 4 + -0x7f6ace10);
  if ((int)*puVar2 < 0) {
    uVar1 = *puVar2;
  }
  else {
    uVar1 = 0xffffffef;
    if (*puVar2 != 0) {
      if ((*param_2 & 0x200000) != 0) {
        param_2[3] = *(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x620);
        uVar1 = FUN_804835fc(param_1,param_2 + 4);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
      }
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0xc))(param_1,param_2);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804ab160 */

int FUN_804ab160(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar2 < 0) {
    iVar1 = *piVar2;
  }
  else {
    iVar1 = -0x11;
    if (*piVar2 != 0) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x10))(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


/* 0x804ab1c8 */

int FUN_804ab1c8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar3 < 0) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = -0x11;
    if ((*piVar3 != 0) && (iVar1 = FUN_8046faa8(param_1), -1 < iVar1)) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x14))
                        (param_1,param_2,param_3,param_4);
      iVar2 = FUN_8046fcb0(param_1);
      if (iVar1 == 0) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}


/* 0x804ab2b4 */

int FUN_804ab2b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar3 < 0) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = -0x11;
    if ((*piVar3 != 0) && (iVar1 = FUN_8046faa8(param_1), -1 < iVar1)) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x18))(param_1,param_2,param_3);
      iVar2 = FUN_8046fcb0(param_1);
      if (iVar1 == 0) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}


/* 0x804ab390 */

int FUN_804ab390(int param_1,undefined2 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar3 < 0) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = -0x11;
    if ((*piVar3 != 0) && (iVar1 = FUN_8046faa8(param_1), -1 < iVar1)) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x1c))(param_1,param_2,param_3);
      iVar2 = FUN_8046fcb0(param_1);
      if (iVar1 == 0) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}


/* 0x804ab46c */

int FUN_804ab46c(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar3 < 0) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = -0x11;
    if ((*piVar3 != 0) && (iVar1 = FUN_8046faa8(param_1), -1 < iVar1)) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x20))(param_1,param_2,param_3);
      iVar2 = FUN_8046fcb0(param_1);
      if (iVar1 == 0) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}


/* 0x804ab548 */

int FUN_804ab548(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar3 < 0) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = -0x11;
    if ((*piVar3 != 0) && (iVar1 = FUN_8046faa8(param_1), -1 < iVar1)) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x24))
                        (param_1,param_2,param_3,param_4,param_5);
      iVar2 = FUN_8046fcb0(param_1);
      if (iVar1 == 0) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}


/* 0x804ab644 */

int FUN_804ab644(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar3 < 0) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = -0x11;
    if ((*piVar3 != 0) && (iVar1 = FUN_8046faa8(param_1), -1 < iVar1)) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x28))
                        (param_1,param_2,param_3,param_4,param_5);
      iVar2 = FUN_8046fcb0(param_1);
      if (iVar1 == 0) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}


/* 0x804ab740 */

int FUN_804ab740(int param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar3 < 0) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = -0x11;
    if ((*piVar3 != 0) && (iVar1 = FUN_8046faa8(param_1), -1 < iVar1)) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x2c))
                        (param_1,param_2,param_3,param_4);
      iVar2 = FUN_8046fcb0(param_1);
      if (iVar1 == 0) {
        iVar1 = iVar2;
      }
    }
  }
  return iVar1;
}


/* 0x804ab82c */

int FUN_804ab82c(int param_1,undefined4 param_2,undefined2 param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar2 < 0) {
    iVar1 = *piVar2;
  }
  else {
    iVar1 = -0x11;
    if (*piVar2 != 0) {
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 8))(param_1,param_2,param_3);
    }
  }
  return iVar1;
}


/* 0x804ab894 */

uint FUN_804ab894(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  int local_20;
  int local_1c;

  puVar2 = (uint *)(param_1 * 4 + -0x7f6ace10);
  if ((int)*puVar2 < 0) {
    return *puVar2;
  }
  if (*puVar2 == 0) {
    return 0xffffffef;
  }
  iVar1 = FUN_80483550(param_1,&local_20);
  if (iVar1 < 0) {
    pcVar4 = s_p_native_u__d__num_modid_get_fai_8087e5c0;
  }
  else {
    if (local_20 == 0) {
      return 0;
    }
    iVar1 = FUN_804835fc(param_1,&local_1c);
    if (-1 < iVar1) {
      if (param_2 < local_1c) {
        return 0;
      }
      if (local_1c + local_20 <= param_2) {
        return 0;
      }
      uVar5 = param_3 + (param_2 - local_1c) * 0x20;
      uVar3 = uVar5;
      if ((int)uVar5 < 0) {
        uVar3 = uVar5 + 0x1f;
      }
      return *(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x340) >>
             (uVar5 & 0x1f) & 1 ^ 1;
    }
    pcVar4 = s_p_native_u__d__failed_8087e5e8;
  }
  FUN_8055d918(0x8000000,pcVar4,param_1);
  return 0;
}


/* 0x804ab9d8 */

void FUN_804ab9d8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  iVar1 = param_1 * 0x20;
  piVar2 = (int *)(iVar1 + -0x7f6a9b10);
  if (*(int *)(iVar1 + -0x7f6a9af4) != 0) {
    iVar3 = 0;
    FUN_8055a284(*(undefined4 *)(iVar1 + -0x7f6a9af4),0xffffffff);
    do {
      if (*piVar2 != 0) {
        (*(code *)*piVar2)(param_1,param_2,param_3,piVar2[1]);
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 2;
    } while (iVar3 < 3);
    FUN_8055a324(*(undefined4 *)(param_1 * 0x20 + -0x7f6a9af4));
  }
  return;
}


/* 0x804abaa0 */

uint FUN_804abaa0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;

  iVar5 = param_1 * 0x20;
  piVar6 = (int *)(iVar5 + -0x7f6a9b10);
  puVar3 = (uint *)(param_1 * 4 + -0x7f6ace10);
  if ((int)*puVar3 < 0) {
    uVar1 = *puVar3;
  }
  else {
    uVar1 = 0xffffffef;
    if ((*puVar3 != 0) &&
       (uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x30))(param_1,FUN_804ab9d8,0),
       -1 < (int)uVar1)) {
      if (*(int *)(iVar5 + -0x7f6a9af4) == 0) {
        iVar2 = FUN_8055a1d8(s_bcm_l2_lock_8087e600);
        *(int *)(iVar5 + -0x7f6a9af4) = iVar2;
        if (iVar2 == 0) {
          return 0xfffffffe;
        }
      }
      iVar2 = 0;
      FUN_8055a284(*(undefined4 *)(param_1 * 0x20 + -0x7f6a9af4),0xffffffff);
      piVar4 = piVar6;
      do {
        if ((*piVar4 == param_2) && (piVar4[1] == param_3)) {
          FUN_8055a324(*(undefined4 *)(param_1 * 0x20 + -0x7f6a9af4));
          return 0;
        }
        iVar2 = iVar2 + 1;
        piVar4 = piVar4 + 2;
      } while (iVar2 < 3);
      iVar2 = 0;
      do {
        if (*piVar6 == 0) {
          *piVar6 = param_2;
          piVar6[1] = param_3;
          *(int *)(iVar5 + -0x7f6a9af8) = *(int *)(iVar5 + -0x7f6a9af8) + 1;
          break;
        }
        iVar2 = iVar2 + 1;
        piVar6 = piVar6 + 2;
      } while (iVar2 < 3);
      FUN_8055a324(*(undefined4 *)(param_1 * 0x20 + -0x7f6a9af4));
      uVar1 = -(iVar2 < 3 ^ 1) & 0xfffffff2;
    }
  }
  return uVar1;
}


/* 0x804abc68 */

int FUN_804abc68(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_1 * 0x20;
  piVar4 = (int *)(iVar3 + -0x7f6a9b10);
  piVar2 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar2 < 0) {
    iVar1 = *piVar2;
  }
  else {
    iVar1 = -0x11;
    if (*piVar2 != 0) {
      if (*(int *)(iVar3 + -0x7f6a9af4) == 0) {
        iVar1 = FUN_8055a1d8(s_bcm_l2_lock_8087e60c);
        *(int *)(iVar3 + -0x7f6a9af4) = iVar1;
        if (iVar1 == 0) {
          return -2;
        }
      }
      iVar1 = 0;
      FUN_8055a284(*(undefined4 *)(param_1 * 0x20 + -0x7f6a9af4),0xffffffff);
      do {
        if ((*piVar4 == param_2) && (piVar4[1] == param_3)) {
          *piVar4 = 0;
          piVar4[1] = 0;
          *(int *)(iVar3 + -0x7f6a9af8) = *(int *)(iVar3 + -0x7f6a9af8) + -1;
          if (*(int *)(iVar3 + -0x7f6a9af8) == 0) {
            (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x34))(param_1,FUN_804ab9d8,0);
          }
        }
        iVar1 = iVar1 + 1;
        piVar4 = piVar4 + 2;
      } while (iVar1 < 3);
      FUN_8055a324(*(undefined4 *)(param_1 * 0x20 + -0x7f6a9af4));
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804abdf0 */

int FUN_804abdf0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int local_18 [2];

  piVar2 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar2 < 0) {
    iVar1 = *piVar2;
  }
  else {
    iVar1 = -0x11;
    if (*piVar2 != 0) {
      piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
      iVar1 = (**(code **)(*(int *)(*piVar2 + 0x11330) + 0xc))(param_1,local_18);
      if (((-1 < iVar1) && (iVar1 = -4, -1 < param_2)) && (iVar1 = -4, param_2 <= local_18[0])) {
        FUN_8055a284(*(undefined4 *)(*piVar2 + 0x1474),0xffffffff);
        iVar1 = (**(code **)(*(int *)(*piVar2 + 0x11330) + 0x10))(param_1,param_2,param_2 != 0);
        FUN_8055a324(*(undefined4 *)(*piVar2 + 0x1474));
      }
    }
  }
  return iVar1;
}


/* 0x804abef8 */

int FUN_804abef8(int param_1,undefined4 *param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 local_18;
  int local_14;

  piVar2 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar2 < 0) {
    iVar1 = *piVar2;
  }
  else {
    iVar1 = -0x11;
    if ((*piVar2 != 0) && (iVar1 = -4, param_2 != (undefined4 *)0x0)) {
      piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
      FUN_8055a284(*(undefined4 *)(*piVar2 + 0x1474),0xffffffff);
      iVar1 = (**(code **)(*(int *)(*piVar2 + 0x11330) + 8))(param_1,&local_18,&local_14);
      FUN_8055a324(*(undefined4 *)(*piVar2 + 0x1474));
      if (-1 < iVar1) {
        if (local_14 == 0) {
          *param_2 = 0;
          iVar1 = 0;
        }
        else {
          *param_2 = local_18;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804abfe8 */

int FUN_804abfe8(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar2 < 0) {
    iVar1 = *piVar2;
  }
  else {
    iVar1 = -0x11;
    if ((*piVar2 != 0) &&
       (iVar1 = -0x10, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 8) != 0)) {
      iVar1 = FUN_80580cd0();
    }
  }
  return iVar1;
}


/* 0x804ac06c */

int FUN_804ac06c(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar2 < 0) {
    iVar1 = *piVar2;
  }
  else {
    iVar1 = -0x11;
    if ((*piVar2 != 0) &&
       (iVar1 = -0x10, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11340) & 8) != 0)) {
      iVar1 = FUN_80580fa4();
    }
  }
  return iVar1;
}


/* 0x804ac0f0 */

int FUN_804ac0f0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;

  iVar1 = FUN_8046ff70();
  iVar3 = 0;
  local_20 = 1;
  local_1f = 0x80;
  local_1e = 0xc2;
  local_1b = 0;
  local_1c = 0;
  local_1d = 0;
  if (0 < iVar1) {
    do {
      iVar2 = FUN_80570340(param_1,iVar3,&local_20);
      iVar3 = iVar3 + 1;
      if (iVar2 < 0) {
        return iVar2;
      }
    } while (iVar3 < iVar1);
  }
  return 0;
}


/* 0x804ac1b4 */

int FUN_804ac1b4(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar3 < 0) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = -0x11;
    if (*piVar3 != 0) {
      iVar2 = FUN_8046ff70(param_1);
      if (iVar2 == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = -4;
        if (-1 < param_2 && param_2 < iVar2) {
          iVar1 = FUN_80570340(param_1,param_2,param_3);
        }
      }
    }
  }
  return iVar1;
}


/* 0x804ac260 */

int FUN_804ac260(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = (int *)(param_1 * 4 + -0x7f6ace10);
  if (*piVar3 < 0) {
    iVar1 = *piVar3;
  }
  else {
    iVar1 = -0x11;
    if (*piVar3 != 0) {
      iVar2 = FUN_8046ff70(param_1);
      if (iVar2 == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = -4;
        if (-1 < param_2 && param_2 < iVar2) {
          iVar1 = FUN_8057047c(param_1,param_2,param_3);
        }
      }
    }
  }
  return iVar1;
}


/* 0x804ac30c */

undefined4 FUN_804ac30c(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  FUN_8055d8c4(s_l2___sVLAN_0x_03x_MAC_0x_02x_02x_8087e618,param_2,*(undefined2 *)(param_3 + 10),
               *(undefined1 *)(param_3 + 4),*(undefined1 *)(param_3 + 5),
               *(undefined1 *)(param_3 + 6),*(undefined1 *)(param_3 + 7),
               *(undefined1 *)(param_3 + 8),*(undefined1 *)(param_3 + 9),param_4);
  return 0;
}


/* 0x804ac36c */

uint FUN_804ac36c(int param_1)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = (uint *)(param_1 * 4 + -0x7f6ace10);
  if ((int)*puVar2 < 0) {
    uVar1 = *puVar2;
  }
  else {
    uVar1 = 0xffffffef;
    if (*puVar2 != 0) {
      uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x38))();
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804ac3fc */

int FUN_804ac3fc(int param_1)

{
  int iVar1;

  FUN_8047072c();
  iVar1 = (*(code *)**(undefined4 **)(param_1 * 4 + -0x7f517cc0))(param_1);
  if (-1 < iVar1) {
    *(undefined4 *)(param_1 * 0x20 + -0x7f6a9af8) = 0;
    FUN_805e5050(param_1 * 0x20 + -0x7f6a9b10,0,0x18);
    iVar1 = 0;
    *(undefined4 *)(param_1 * 4 + -0x7f6ace10) = 1;
  }
  return iVar1;
}


/* 0x804ac490 */

undefined4 FUN_804ac490(int param_1,int param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = *(uint *)(*piVar2 + 0x5e0);
  if (-1 < (int)uVar3) {
    iVar4 = (uVar3 + param_1 * 0x1d) * 4;
    do {
      if (*(int *)(*piVar2 + 0x5e4) < (int)uVar3) {
        return 0xfffffff9;
      }
      uVar1 = uVar3;
      if ((int)uVar3 < 0) {
        uVar1 = uVar3 + 0x1f;
      }
      if ((((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar2 + 0x5e8) >> (uVar3 & 0x1f) & 1) != 0) &&
          (param_2 == *(short *)(iVar4 + -0x7f6acdd0))) &&
         (param_3 == *(short *)(iVar4 + -0x7f6acdce))) {
        *param_4 = uVar3;
        return 0;
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 4;
    } while (-1 < (int)uVar3);
  }
  return 0xfffffff9;
}


/* 0x804ac558 */

undefined4 FUN_804ac558(int param_1,int param_2)

{
  int iVar1;

  iVar1 = (param_1 * 0x1d + param_2) * 4;
  *(undefined2 *)(iVar1 + -0x7f6acdd0) = 0xffff;
  *(undefined2 *)(iVar1 + -0x7f6acdce) = 0;
  return 0;
}


/* 0x804ac594 */

undefined4 FUN_804ac594(int param_1,uint param_2,int param_3,uint *param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  iVar3 = (param_1 * 0x1d + param_2) * 4;
  if (((int)*(short *)(iVar3 + -0x7f6acdd0) == 0xffffffff) ||
     ((param_2 == (int)*(short *)(iVar3 + -0x7f6acdd0) &&
      (param_3 == *(short *)(iVar3 + -0x7f6acdce))))) {
    *(short *)(iVar3 + -0x7f6acdd0) = (short)param_2;
    *(short *)(iVar3 + -0x7f6acdce) = (short)param_3;
    *param_4 = param_2;
    uVar1 = 0;
  }
  else {
    piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar5 = *(uint *)(*piVar4 + 0x5e0);
    if (-1 < (int)uVar5) {
      iVar3 = (uVar5 + param_1 * 0x1d) * 4;
      do {
        if (*(int *)(*piVar4 + 0x5e4) < (int)uVar5) break;
        uVar2 = uVar5;
        if ((int)uVar5 < 0) {
          uVar2 = uVar5 + 0x1f;
        }
        if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar5 & 0x1f) & 1) != 0) &&
           (((int)*(short *)(iVar3 + -0x7f6acdd0) == 0xffffffff ||
            ((param_2 == (int)*(short *)(iVar3 + -0x7f6acdd0) &&
             (param_3 == *(short *)(iVar3 + -0x7f6acdce))))))) {
          *(short *)(iVar3 + -0x7f6acdd0) = (short)param_2;
          *(short *)(iVar3 + -0x7f6acdce) = (short)param_3;
          *param_4 = uVar5;
          return 0;
        }
        uVar5 = uVar5 + 1;
        iVar3 = iVar3 + 4;
      } while (-1 < (int)uVar5);
    }
    uVar1 = 0xfffffff2;
  }
  return uVar1;
}


/* 0x804ac6f0 */

void FUN_804ac6f0(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;

  if (param_5 == 0) {
    iVar1 = (param_1 * 0x57 + param_2 * 3) * 4;
    *(undefined4 *)(iVar1 + -0x7f6ac68c) = param_3;
    *(undefined4 *)(iVar1 + -0x7f6ac690) = param_4;
  }
  else {
    iVar1 = (param_1 * 0x57 + param_2 * 3) * 4;
    *(undefined4 *)(iVar1 + -0x7f6ab0cc) = param_3;
    *(undefined4 *)(iVar1 + -0x7f6ab0d0) = param_4;
  }
  return;
}


/* 0x804ac784 */

void FUN_804ac784(int param_1,int param_2,int param_3,undefined4 *param_4,undefined4 *param_5)

{
  int iVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    iVar1 = (param_1 * 0x57 + param_2 * 3) * 4;
    *param_4 = *(undefined4 *)(iVar1 + -0x7f6ac68c);
    uVar2 = *(undefined4 *)(iVar1 + -0x7f6ac690);
  }
  else {
    iVar1 = (param_1 * 0x57 + param_2 * 3) * 4;
    *param_4 = *(undefined4 *)(iVar1 + -0x7f6ab0cc);
    uVar2 = *(undefined4 *)(iVar1 + -0x7f6ab0d0);
  }
  *param_5 = uVar2;
  return;
}


/* 0x804ac824 */

uint FUN_804ac824(undefined4 param_1)

{
  uint uVar1;
  undefined4 local_10;

  uVar1 = FUN_804ac490();
  if ((-1 < (int)uVar1) && (uVar1 = FUN_804ace58(param_1,local_10,0,0), -1 < (int)uVar1)) {
    uVar1 = FUN_804ac558(param_1,local_10);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x804ac884 */

int FUN_804ac884(int param_1,int param_2,uint param_3,int param_4,uint param_5,int param_6)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint local_res8 [2];
  undefined4 local_30;
  undefined1 auStack_2c [4];
  undefined4 local_28;
  undefined4 local_24;

  local_res8[0] = param_3;
  local_res8[1] = param_4;
  if ((param_3 == param_5) && (param_4 == param_6)) {
    return 0;
  }
  if (param_5 == 0) {
    if ((param_6 == 0) && ((uVar4 = 0, param_3 != 0 || (param_4 != 0)))) {
      iVar5 = param_1 * 0x15c;
      do {
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        if ((local_res8[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) {
          FUN_804ac824(param_1,uVar4,0);
          *(undefined4 *)(iVar5 + -0x7f6ac688) = 1;
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0xc;
      } while ((int)uVar4 < 0x40);
      iVar5 = (param_1 * 0x57 + param_2 * 3) * 4;
      *(undefined4 *)(iVar5 + -0x7f6ab0c8) = 1;
      iVar5 = FUN_804ae2b4(param_1,param_2,*(undefined4 *)(iVar5 + -0x7f6ab0cc),
                           *(undefined4 *)(iVar5 + -0x7f6ab0d0));
      if (iVar5 < 0) {
        return iVar5;
      }
      iVar5 = FUN_804ac490(param_1,param_2,1,&local_30);
      if (iVar5 < 0) {
        return iVar5;
      }
      uVar4 = 0;
      FUN_8055a284(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x71f0),0xffffffff);
      do {
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        if (((local_res8[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) != 0) &&
           (iVar5 = FUN_80598374(param_1,0xc2,0xffffffff,uVar4,auStack_2c), -1 < iVar5)) {
          FUN_80572de4(param_1,0xc2,auStack_2c,0x805,local_30);
          FUN_80598b78(param_1,0xc2,0xffffffff,uVar4,auStack_2c);
        }
        uVar4 = uVar4 + 1;
      } while ((int)uVar4 < 0x40);
      FUN_8055a324(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x71f0));
      return 0;
    }
    if (param_6 == 0) goto LAB_804acd1c;
  }
  if ((param_3 != 0) || (param_4 != 0)) {
    piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar4 = *(uint *)(*piVar3 + 0x5e0);
    if (-1 < (int)uVar4) {
      iVar5 = (uVar4 * 3 + param_1 * 0x57) * 4;
      while ((int)uVar4 <= *(int *)(*piVar3 + 0x5e4)) {
        uVar1 = uVar4;
        if ((int)uVar4 < 0) {
          uVar1 = uVar4 + 0x1f;
        }
        iVar2 = (int)uVar1 >> 5;
        if ((*(uint *)(iVar2 * 4 + *piVar3 + 0x5e8) >> (uVar4 & 0x1f) & 1) != 0) {
          if (((local_res8[iVar2] >> (uVar4 & 0x1f) & 1) != 0) &&
             ((local_res8[iVar2 + 2] >> (uVar4 & 0x1f) & 1) == 0)) {
            FUN_804ac824(param_1,uVar4,0);
            *(undefined4 *)(iVar5 + -0x7f6ac688) = 1;
            iVar2 = FUN_804ac490(param_1,param_2,1,&local_30);
            if (iVar2 < 0) {
              return iVar2;
            }
            FUN_8055a284(*(undefined4 *)(*piVar3 + 0x71f0),0xffffffff);
            iVar2 = FUN_80598374(param_1,0xc2,0xffffffff,uVar4,auStack_2c);
            if (-1 < iVar2) {
              FUN_80572de4(param_1,0xc2,auStack_2c,0x805,local_30);
              FUN_80598b78(param_1,0xc2,0xffffffff,uVar4,auStack_2c);
            }
            FUN_8055a324(*(undefined4 *)(*piVar3 + 0x71f0));
          }
          uVar1 = uVar4;
          if ((int)uVar4 < 0) {
            uVar1 = uVar4 + 0x1f;
          }
          if (((local_res8[(int)uVar1 >> 5] >> (uVar4 & 0x1f) & 1) == 0) &&
             ((local_res8[((int)uVar1 >> 5) + 2] >> (uVar4 & 0x1f) & 1) != 0)) {
            local_24 = 0;
            local_28 = 0;
            *(undefined4 *)(iVar5 + -0x7f6ac688) = 0;
            FUN_804ac784(param_1,uVar4,0,&local_28,&local_24);
            iVar2 = FUN_804adf70(param_1,uVar4,local_28,local_24);
            if (iVar2 < 0) {
              return iVar2;
            }
          }
        }
        uVar4 = uVar4 + 1;
        iVar5 = iVar5 + 0xc;
        if ((int)uVar4 < 0) {
          return 0;
        }
      }
    }
    return 0;
  }
LAB_804acd1c:
  if ((param_5 == 0) && (param_6 == 0)) {
    return -0xf;
  }
  if (param_3 != 0) {
    return -0xf;
  }
  if (param_4 != 0) {
    return -0xf;
  }
  FUN_804ac824(param_1,param_2,1);
  iVar5 = param_1 * 0x15c;
  *(undefined4 *)(param_2 * 0xc + iVar5 + -0x7f6ab0c8) = 0;
  uVar4 = 0;
  do {
    uVar1 = uVar4;
    if ((int)uVar4 < 0) {
      uVar1 = uVar4 + 0x1f;
    }
    if ((local_res8[((int)uVar1 >> 5) + 2] >> (uVar4 & 0x1f) & 1) != 0) {
      local_24 = 0;
      local_28 = 0;
      *(undefined4 *)(iVar5 + -0x7f6ac688) = 0;
      FUN_804ac784(param_1,uVar4,0,&local_28,&local_24);
      iVar2 = FUN_804adf70(param_1,uVar4,local_28,local_24);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    uVar4 = uVar4 + 1;
    iVar5 = iVar5 + 0xc;
  } while ((int)uVar4 < 0x40);
  return 0;
}


/* 0x804ace58 */

int FUN_804ace58(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_28 [4];
  undefined1 auStack_24 [4];

  iVar2 = param_1 * 4;
  piVar4 = (int *)(&DAT_80ae8600 + iVar2);
  if ((*(uint *)(*piVar4 + 0x11358) & 0x200000) == 0) {
    iVar2 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x2c88) -
            *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x224) + 0xc)) + 1;
  }
  else {
    iVar2 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x2c88) -
            *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x224) + 0xc);
  }
  iVar1 = -4;
  if (param_4 <= iVar2) {
    if (param_4 < 0) {
      iVar2 = param_1 * 4;
      piVar4 = (int *)(&DAT_80ae8600 + iVar2);
      FUN_8055a284(*(undefined4 *)(*piVar4 + 0xf05c),0xffffffff);
      iVar1 = FUN_80598374(param_1,0x1c7,0xffffffff,param_2,auStack_28);
      if (iVar1 == 0) {
        if ((*(uint *)(*piVar4 + 0x11358) & 0x200000) == 0) {
          iVar2 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x2c88) -
                  *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x224) + 0xc)) +
                  1;
        }
        else {
          iVar2 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar2) + 0x2c88) -
                  *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x224) + 0xc);
        }
        FUN_80572de4(param_1,0x1c7,auStack_28,0xde2,iVar2);
        iVar1 = FUN_80598b78(param_1,0x1c7,0xffffffff,param_2,auStack_28);
      }
      uVar3 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xf05c);
    }
    else {
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      FUN_8055a284(*(undefined4 *)(*piVar4 + 0xf05c),0xffffffff);
      iVar2 = FUN_80598374(param_1,0x1c7,0xffffffff,param_2,auStack_28);
      if (iVar2 == 0) {
        FUN_80572de4(param_1,0x1c7,auStack_28,0xde2,param_4);
        iVar2 = FUN_80598b78(param_1,0x1c7,0xffffffff,param_2,auStack_28);
      }
      FUN_8055a324(*(undefined4 *)(*piVar4 + 0xf05c));
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_8055a284(*(undefined4 *)(*piVar4 + 0xef64),0xffffffff);
      iVar1 = FUN_80598374(param_1,0x1c5,0xffffffff,param_2,auStack_24);
      if (iVar1 == 0) {
        if ((param_3 & 0x10) != 0) {
          FUN_80572de4(param_1,0x1c5,auStack_24,0xbcd,1);
        }
        if ((param_3 & 0x20) != 0) {
          FUN_80572de4(param_1,0x1c5,auStack_24,0xbce,1);
        }
        iVar1 = FUN_80598b78(param_1,0x1c5,0xffffffff,param_2,auStack_24);
      }
      uVar3 = *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xef64);
    }
    FUN_8055a324(uVar3);
  }
  return iVar1;
}


/* 0x804ad220 */

int FUN_804ad220(int param_1,undefined4 param_2,uint *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_28;
  undefined1 auStack_24 [4];
  undefined1 auStack_20 [8];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x100000) == 0) {
    iVar1 = -0x10;
  }
  else {
    uVar2 = FUN_805a09a8(param_1,0x665,0xfffffff6,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,&local_28);
    if (-1 < iVar1) {
      iVar1 = FUN_8059fcc4(param_1,0x665,local_28,0x506);
      *param_3 = 0;
      if (iVar1 == 0) {
        *param_4 = 0xffffffff;
        iVar1 = 0;
      }
      else {
        iVar1 = FUN_80598374(param_1,0x1c7,0xffffffff,param_2,auStack_24);
        if (-1 < iVar1) {
          uVar2 = FUN_80572dbc(param_1,0x1c7,auStack_24,0xde2);
          *param_4 = uVar2;
          iVar1 = FUN_80598374(param_1,0x1c5,0xffffffff,param_2,auStack_20);
          if (-1 < iVar1) {
            iVar1 = FUN_80572dbc(param_1,0x1c5,auStack_20,0xbcd);
            if (iVar1 != 0) {
              *param_3 = *param_3 | 0x10;
            }
            iVar3 = FUN_80572dbc(param_1,0x1c5,auStack_20,0xbce);
            iVar1 = 0;
            if (iVar3 != 0) {
              *param_3 = *param_3 | 0x20;
              iVar1 = 0;
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804ad3a4 */

int FUN_804ad3a4(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int local_38;
  undefined4 local_34;
  undefined1 auStack_30 [16];

  iVar4 = param_1 * 4;
  piVar5 = (int *)(&DAT_80ae8600 + iVar4);
  if ((*(uint *)(*piVar5 + 0x11358) & 0x100000) == 0) {
    iVar4 = -0x10;
  }
  else {
    if ((*(uint *)(*piVar5 + 0x11358) & 0x200000) == 0) {
      local_38 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar4) + 0x2c88) -
                 *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224) + 0xc)) + 1
      ;
    }
    else {
      local_38 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar4) + 0x2c88) -
                 *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224) + 0xc);
    }
    local_34 = 0;
    uVar1 = FUN_805a09a8(param_1,0x665,0xfffffff6,0);
    iVar4 = FUN_8059f32c(param_1,uVar1,local_34);
    if (-1 < iVar4) {
      uVar1 = FUN_805a09a8(param_1,0x8ac,0xfffffff6,0);
      iVar4 = FUN_8059f32c(param_1,uVar1,local_38);
      iVar7 = param_1 * 4;
      if (-1 < iVar4) {
        piVar5 = (int *)(&DAT_80ae8600 + iVar7);
        FUN_8055a284(*(undefined4 *)(*piVar5 + 0x71f0),0xffffffff);
        FUN_8055a284(*(undefined4 *)(*piVar5 + 0x726c),0xffffffff);
        FUN_8055a284(*(undefined4 *)(*piVar5 + 0xf05c),0xffffffff);
        FUN_8055a284(*(undefined4 *)(*piVar5 + 0xef64),0xffffffff);
        uVar6 = *(uint *)(*piVar5 + 0x5e0);
        iVar4 = 0;
        if (-1 < (int)uVar6) {
          iVar8 = (uVar6 * 3 + param_1 * 0x57) * 4;
          do {
            if (*(int *)(*piVar5 + 0x5e4) < (int)uVar6) break;
            uVar2 = uVar6;
            if ((int)uVar6 < 0) {
              uVar2 = uVar6 + 0x1f;
            }
            if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar5 + 0x5e8) >> (uVar6 & 0x1f) & 1) != 0) {
              iVar4 = (param_1 * 0x1d + uVar6) * 4;
              *(short *)(iVar4 + -0x7f6acdd0) = (short)uVar6;
              *(undefined2 *)(iVar4 + -0x7f6acdce) = 0;
              *(undefined4 *)(iVar8 + -0x7f6ac68c) = 0;
              if ((*(uint *)(*piVar5 + 0x11358) & 0x200000) == 0) {
                iVar4 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar7) + 0x2c88) -
                        *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224) +
                                0xc)) + 1;
              }
              else {
                iVar4 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar7) + 0x2c88) -
                        *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224) +
                                0xc);
              }
              *(int *)(iVar8 + -0x7f6ac690) = iVar4;
              *(undefined4 *)(iVar8 + -0x7f6ac688) = 0;
              iVar4 = FUN_80598b78(param_1,0x1c7,0xffffffff,uVar6,&local_38);
              if (iVar4 < 0) goto LAB_804ad92c;
              iVar4 = FUN_80598b78(param_1,0x1c5,0xffffffff,uVar6,&local_34);
              if (iVar4 < 0) goto LAB_804ad92c;
              iVar4 = FUN_80598374(param_1,0xc2,0xffffffff,uVar6,auStack_30);
              if (iVar4 < 0) goto LAB_804ad92c;
              FUN_80572de4(param_1,0xc2,auStack_30,0x805,uVar6);
              iVar4 = FUN_80598b78(param_1,0xc2,0xffffffff,uVar6,auStack_30);
              if (iVar4 < 0) goto LAB_804ad92c;
            }
            uVar6 = uVar6 + 1;
            iVar8 = iVar8 + 0xc;
          } while (-1 < (int)uVar6);
        }
        iVar7 = 0;
        if (0 < (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3b08) -
                *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1132c)
                                          + 0x1c) + 0x30c) + 0xc)) + 1) {
          iVar8 = param_1 * 0x15c;
          do {
            iVar4 = param_1 * 4;
            piVar5 = (int *)(&DAT_80ae8600 + iVar4);
            *(undefined4 *)(iVar8 + -0x7f6ab0cc) = 0;
            if ((*(uint *)(*piVar5 + 0x11358) & 0x200000) == 0) {
              iVar4 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar4) + 0x2c88) -
                      *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224) + 0xc)
                      ) + 1;
            }
            else {
              iVar4 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar4) + 0x2c88) -
                      *(int *)(*(int *)(*(int *)(*(int *)(*piVar5 + 0x1132c) + 0x1c) + 0x224) + 0xc)
              ;
            }
            *(int *)(iVar8 + -0x7f6ab0d0) = iVar4;
            *(undefined4 *)(iVar8 + -0x7f6ab0c8) = 0;
            iVar3 = FUN_80598374(param_1,0xc3,0xffffffff,iVar7,auStack_30);
            iVar4 = 0;
            if (iVar3 != 0) {
              FUN_80572de4(param_1,0xc3,auStack_30,0x805,iVar7);
              iVar4 = FUN_80598b78(param_1,0xc3,0xffffffff,iVar7,auStack_30);
              if (iVar4 < 0) break;
            }
            iVar7 = iVar7 + 1;
            iVar8 = iVar8 + 0xc;
          } while (iVar7 < (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x3b08) -
                           *(int *)(*(int *)(*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4)
                                                              + 0x1132c) + 0x1c) + 0x30c) + 0xc)) +
                           1);
        }
LAB_804ad92c:
        piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
        FUN_8055a324(*(undefined4 *)(*piVar5 + 0x71f0));
        FUN_8055a324(*(undefined4 *)(*piVar5 + 0x726c));
        FUN_8055a324(*(undefined4 *)(*piVar5 + 0xf05c));
        FUN_8055a324(*(undefined4 *)(*piVar5 + 0xef64));
      }
    }
  }
  return iVar4;
}


/* 0x804ad9c4 */

uint FUN_804ad9c4(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_14;

  iVar3 = param_1 * 4;
  piVar4 = (int *)(&DAT_80ae8600 + iVar3);
  if ((*(uint *)(*piVar4 + 0x11358) & 0x100000) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    if ((*(uint *)(*piVar4 + 0x11358) & 0x200000) == 0) {
      iVar3 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar3) + 0x2c88) -
              *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x224) + 0xc)) + 1;
    }
    else {
      iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar3) + 0x2c88) -
              *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x224) + 0xc);
    }
    uVar1 = 0xfffffffc;
    if (param_3 <= iVar3) {
      if (param_3 < 0) {
        uVar2 = FUN_805a09a8(param_1,0x8ac,0xfffffff6,0);
        uVar1 = FUN_8059ef3c(param_1,uVar2,&local_18);
        iVar3 = param_1 * 4;
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        piVar4 = (int *)(&DAT_80ae8600 + iVar3);
        if ((*(uint *)(*piVar4 + 0x11358) & 0x200000) == 0) {
          iVar3 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar3) + 0x2c88) -
                  *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x224) + 0xc)) +
                  1;
        }
        else {
          iVar3 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar3) + 0x2c88) -
                  *(int *)(*(int *)(*(int *)(*(int *)(*piVar4 + 0x1132c) + 0x1c) + 0x224) + 0xc);
        }
        FUN_805a0204(param_1,0x8ac,&local_18,0x1323,iVar3);
        uVar2 = FUN_805a09a8(param_1,0x8ac,0xfffffff6,0);
      }
      else {
        uVar2 = FUN_805a09a8(param_1,0x8ac,0xfffffff6,0);
        uVar1 = FUN_8059ef3c(param_1,uVar2,&local_18);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        iVar3 = FUN_8059fcc4(param_1,0x8ac,local_18,0x1323);
        if (iVar3 != param_3) {
          FUN_805a0204(param_1,0x8ac,&local_18,0x1323,param_3);
          uVar2 = FUN_805a09a8(param_1,0x8ac,0xfffffff6,0);
          uVar1 = FUN_8059f32c(param_1,uVar2,local_18);
          if ((int)uVar1 < 0) {
            return uVar1;
          }
        }
        uVar2 = FUN_805a09a8(param_1,0x8aa,0xfffffff6,0);
        uVar1 = FUN_8059ef3c(param_1,uVar2,&local_14);
        if ((int)uVar1 < 0) {
          return uVar1;
        }
        FUN_805a0204(param_1,0x8aa,&local_14,0xbcd,param_2 >> 4 & 1);
        FUN_805a0204(param_1,0x8aa,&local_14,0xbce,param_2 >> 5 & 1);
        FUN_805a0204(param_1,0x8aa,&local_14,0x9fe,param_2 >> 6 & 1);
        uVar2 = FUN_805a09a8(param_1,0x8aa,0xfffffff6,0);
        local_18 = local_14;
      }
      uVar1 = FUN_8059f32c(param_1,uVar2,local_18);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804add1c */

int FUN_804add1c(int param_1,uint *param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_20;
  undefined4 local_1c;

  iVar4 = param_1 * 4;
  piVar3 = (int *)(&DAT_80ae8600 + iVar4);
  if ((*(uint *)(*piVar3 + 0x11358) & 0x100000) == 0) {
    iVar1 = -0x10;
  }
  else {
    uVar2 = FUN_805a09a8(param_1,0x665,0xfffffff6,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,&local_20);
    if (-1 < iVar1) {
      iVar1 = FUN_8059fcc4(param_1,0x665,local_20,0x506);
      *param_2 = 0;
      if (iVar1 != 0) {
        uVar2 = FUN_805a09a8(param_1,0x8ac,0xfffffff6,0);
        iVar1 = FUN_8059ef3c(param_1,uVar2,&local_20);
        if (iVar1 < 0) {
          return iVar1;
        }
        iVar1 = FUN_8059fcc4(param_1,0x8ac,local_20,0x1323);
        *param_3 = iVar1;
        if ((*(uint *)(*piVar3 + 0x11358) & 0x200000) == 0) {
          iVar4 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar4) + 0x2c88) -
                  *(int *)(*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 0x224) + 0xc)) +
                  1;
        }
        else {
          iVar4 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar4) + 0x2c88) -
                  *(int *)(*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 0x224) + 0xc);
        }
        if (*param_3 < iVar4) {
          uVar2 = FUN_805a09a8(param_1,0x8aa,0xfffffff6,0);
          iVar4 = FUN_8059ef3c(param_1,uVar2,&local_1c);
          if (iVar4 < 0) {
            return iVar4;
          }
          iVar4 = FUN_8059fcc4(param_1,0x8aa,local_1c,0xbcd);
          if (iVar4 != 0) {
            *param_2 = *param_2 | 0x10;
          }
          iVar4 = FUN_8059fcc4(param_1,0x8aa,local_1c,0xbce);
          if (iVar4 != 0) {
            *param_2 = *param_2 | 0x20;
          }
          iVar4 = FUN_8059fcc4(param_1,0x8aa,local_1c,0x9fe);
          if (iVar4 == 0) {
            return 0;
          }
          *param_2 = *param_2 | 0x40;
          return 0;
        }
      }
      *param_3 = -1;
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804adf70 */

int FUN_804adf70(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_28;
  undefined1 auStack_24 [4];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *piVar3 + 0x678) != 0)) {
      if ((*(uint *)(*piVar3 + 0x11358) & 0x100000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = -0xf;
        if (((*(int *)(param_1 * 0x15c + param_2 * 0xc + -0x7f6ac688) == 0) &&
            (iVar1 = FUN_804ac594(param_1,param_2,0,&local_28), iVar1 == 0)) &&
           (iVar1 = FUN_804ace58(param_1,local_28,param_3,param_4), iVar1 == 0)) {
          FUN_8055a284(*(undefined4 *)(*piVar3 + 0x71f0),0xffffffff);
          iVar1 = FUN_80598374(param_1,0xc2,0xffffffff,param_2,auStack_24);
          if (iVar1 == 0) {
            FUN_80572de4(param_1,0xc2,auStack_24,0x805,local_28);
            iVar1 = FUN_80598b78(param_1,0xc2,0xffffffff,param_2,auStack_24);
          }
          FUN_8055a324(*(undefined4 *)(*piVar3 + 0x71f0));
        }
      }
    }
  }
  return iVar1;
}


/* 0x804ae168 */

int FUN_804ae168(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  undefined4 local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    iVar1 = -0x12;
    if (((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar3 + 0x5e8) >> (param_2 & 0x1f) & 1) != 0) &&
       (iVar1 = -0x12, *(int *)(param_2 * 4 + *piVar3 + 0x678) != 0)) {
      if ((*(uint *)(*piVar3 + 0x11358) & 0x100000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = -0xf;
        if ((*(int *)(param_1 * 0x15c + param_2 * 0xc + -0x7f6ac688) == 0) &&
           (iVar1 = FUN_804ac490(param_1,param_2,0,local_18), -1 < iVar1)) {
          iVar1 = FUN_804ad220(param_1,local_18[0],param_3,param_4);
        }
      }
    }
  }
  return iVar1;
}


/* 0x804ae2b4 */

int FUN_804ae2b4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 local_28;
  undefined1 auStack_24 [4];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar2 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -4;
    if ((param_2 < (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x7f48) -
                   *(int *)(*(int *)(*(int *)(*(int *)(*piVar2 + 0x1132c) + 0x1c) + 0x750) + 0xc)) +
                   1) && (-1 < param_2)) {
      if ((*(uint *)(*piVar2 + 0x11358) & 0x100000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar1 = 0;
        if (*(int *)(param_1 * 0x15c + param_2 * 0xc + -0x7f6ab0c8) != 0) {
          iVar1 = FUN_804ac594(param_1,param_2,1,&local_28);
          if (iVar1 != 0) {
            return iVar1;
          }
          FUN_804ace58(param_1,local_28,param_3,param_4);
          FUN_8055a284(*(undefined4 *)(*piVar2 + 0x726c),0xffffffff);
          iVar1 = FUN_80598374(param_1,0xc3,0xffffffff,param_2,auStack_24);
          if (iVar1 == 0) {
            FUN_80572de4(param_1,0xc3,auStack_24,0x805,local_28);
            iVar1 = FUN_80598b78(param_1,0xc3,0xffffffff,param_2,auStack_24);
          }
          FUN_8055a324(*(undefined4 *)(*piVar2 + 0x726c));
        }
        FUN_804ac6f0(param_1,param_2,param_3,param_4,1);
      }
    }
  }
  return iVar1;
}


/* 0x804ae4c4 */

int FUN_804ae4c4(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else {
    iVar1 = -4;
    if ((param_2 < (*(int *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + 0x7f48) -
                   *(int *)(*(int *)(*(int *)(*(int *)(*piVar3 + 0x1132c) + 0x1c) + 0x750) + 0xc)) +
                   1) && (-1 < param_2)) {
      if ((*(uint *)(*piVar3 + 0x11358) & 0x100000) == 0) {
        iVar1 = -0x10;
      }
      else {
        iVar2 = (param_1 * 0x57 + param_2 * 3) * 4;
        if (*(int *)(iVar2 + -0x7f6ab0c8) == 0) {
          *param_4 = *(undefined4 *)(iVar2 + -0x7f6ab0d0);
          iVar1 = 0;
          *param_3 = *(undefined4 *)(iVar2 + -0x7f6ab0cc);
        }
        else {
          iVar1 = FUN_804ac490(param_1,param_2,1,local_18);
          if (-1 < iVar1) {
            iVar1 = FUN_804ad220(param_1,local_18[0],param_3,param_4);
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804ae638 */

int FUN_804ae638(int param_1,uint *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 local_18 [2];

  if (((param_1 < 0) || (iVar5 = param_1 * 4, DAT_80889b40 <= param_1)) ||
     (piVar7 = (int *)(&DAT_80ae8600 + iVar5), *piVar7 == 0)) {
    iVar2 = -3;
  }
  else {
    iVar2 = -0x10;
    if (((*(uint *)(*piVar7 + 0x11358) & 0x100000) != 0) && (iVar2 = -4, param_2 != (uint *)0x0)) {
      if ((*(uint *)(*piVar7 + 0x11358) & 0x200000) == 0) {
        iVar5 = (*(int *)(*(int *)(&DAT_80ae85f0 + iVar5) + 0x2c88) -
                *(int *)(*(int *)(*(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c) + 0x224) + 0xc)) + 1;
      }
      else {
        iVar5 = *(int *)(*(int *)(&DAT_80ae85f0 + iVar5) + 0x2c88) -
                *(int *)(*(int *)(*(int *)(*(int *)(*piVar7 + 0x1132c) + 0x1c) + 0x224) + 0xc);
      }
      iVar2 = -4;
      if ((int)param_2[4] <= iVar5) {
        uVar6 = *param_2 & 0xf;
        uVar4 = *param_2 ^ uVar6;
        if ((uVar6 == 1) || (iVar2 = -4, (uVar4 & 0x40) == 0)) {
          switch(uVar6) {
          case 1:
            iVar5 = FUN_804ad9c4(param_1,uVar4,param_2[4]);
            break;
          default:
            iVar5 = -4;
            break;
          case 4:
            iVar5 = FUN_804adf70(param_1,param_2[2],uVar4,param_2[4]);
            break;
          case 8:
            iVar5 = FUN_804ae2b4(param_1,param_2[3],uVar4,param_2[4]);
          }
          if ((int)param_2[4] < 0) {
            uVar1 = FUN_805a09a8(param_1,0x665,0xfffffff6,0);
            iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
            if (-1 < iVar2) {
              FUN_805a0204(param_1,0x665,local_18,0x506,0);
              uVar1 = FUN_805a09a8(param_1,0x665,0xfffffff6,0);
              iVar3 = FUN_8059f32c(param_1,uVar1,local_18[0]);
              iVar2 = iVar5;
              if (iVar3 < 0) {
                iVar2 = iVar3;
              }
            }
          }
          else {
            iVar2 = iVar5;
            if (iVar5 == 0) {
              uVar1 = FUN_805a09a8(param_1,0x665,0xfffffff6,0);
              iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
              if ((-1 < iVar2) &&
                 (iVar3 = FUN_8059fcc4(param_1,0x665,local_18[0],0x506), iVar2 = iVar5, iVar3 == 0))
              {
                FUN_805a0204(param_1,0x665,local_18,0x506,1);
                uVar1 = FUN_805a09a8(param_1,0x665,0xfffffff6,0);
                iVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
                if (-1 < iVar2) {
                  iVar2 = iVar5;
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar2;
}


/* 0x804ae924 */

int FUN_804ae924(int param_1,uint *param_2)

{
  int iVar1;
  uint local_10;
  uint local_c;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    return -3;
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11358) & 0x100000) == 0) {
    return -0x10;
  }
  if (param_2 == (uint *)0x0) {
switchD_804ae9c8_caseD_2:
    iVar1 = -4;
  }
  else {
    local_10 = 0;
    local_c = 0;
    switch(*param_2 & 0xf) {
    case 1:
      iVar1 = FUN_804add1c(param_1,&local_10,&local_c);
      break;
    default:
      goto switchD_804ae9c8_caseD_2;
    case 4:
      iVar1 = FUN_804ae168(param_1,param_2[2],&local_10,&local_c);
      break;
    case 8:
      iVar1 = FUN_804ae4c4(param_1,param_2[3],&local_10,&local_c);
    }
    if (iVar1 == 0) {
      *param_2 = *param_2 | local_10;
      param_2[4] = local_c;
    }
  }
  return iVar1;
}


/* 0x804aea50 */

int FUN_804aea50(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  undefined2 uVar3;
  uint uVar2;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_30 [4];
  ushort local_2c;
  uint local_28;
  uint local_24;

  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar4 = 0;
  uVar6 = 0;
  if ((*(uint *)(*piVar5 + 0x1134c) & 0x400) == 0) {
    iVar4 = -0x10;
  }
  else {
    FUN_805e5050(param_2,0,0x34);
    iVar1 = FUN_80572dbc(param_1,0x97,param_3,0x14cf);
    if (iVar1 == 0) {
      iVar4 = -7;
    }
    else {
      FUN_805730d0(param_1,0x97,param_3,0x9f1,param_2 + 1);
      uVar3 = FUN_80572dbc(param_1,0x97,param_3,0x151c);
      *(undefined2 *)(param_2 + 4) = uVar3;
      uVar2 = FUN_80572dbc(param_1,0x97,param_3,0xdf8);
      param_2[10] = uVar2;
      iVar1 = FUN_80572dbc(param_1,0x97,param_3,0xfc5);
      if (iVar1 != 0) {
        *param_2 = *param_2 | 0x20;
      }
      iVar1 = FUN_80572dbc(param_1,0x97,param_3,0x31e);
      if (iVar1 != 0) {
        *param_2 = *param_2 | 1;
      }
      iVar1 = FUN_80572dbc(param_1,0x97,param_3,0x102);
      if (iVar1 != 0) {
        *param_2 = *param_2 | 0x10;
      }
      iVar1 = FUN_80572dbc(param_1,0x97,param_3,0x465);
      if (iVar1 != 0) {
        *param_2 = *param_2 | 2;
      }
      if ((*(uint *)(*piVar5 + 0x1135c) & 0x10) == 0) {
        iVar4 = FUN_80572dbc(param_1,0x97,param_3,0xafd);
        uVar6 = FUN_80572dbc(param_1,0x97,param_3,0xddc);
        if (((int)uVar6 >> (*(uint *)(*piVar5 + 0x121c) & 0x1f) & 1U) != 0) {
          *param_2 = *param_2 | 0x40;
          param_2[9] = iVar4 << (*(uint *)(*piVar5 + 0x121c) & 0x1f) &
                       3 << (*(uint *)(*piVar5 + 0x121c) & 0x1f) |
                       uVar6 & (1 << (*(uint *)(*piVar5 + 0x121c) & 0x1f)) - 1U;
        }
      }
      else {
        iVar1 = FUN_80572dbc(param_1,0x97,param_3,0x1327);
        if (iVar1 == 0) {
          iVar4 = FUN_80572dbc(param_1,0x97,param_3,0xafd);
          uVar6 = FUN_80572dbc(param_1,0x97,param_3,0xdca);
        }
        else {
          *param_2 = *param_2 | 0x40;
          uVar2 = FUN_80572dbc(param_1,0x97,param_3,0x1361);
          param_2[9] = uVar2;
        }
      }
      if ((*param_2 & 0x40) == 0) {
        if ((iVar4 < 0) || (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218) < iVar4)) {
          return -0xd;
        }
        iVar4 = FUN_804838e8(param_1,2,iVar4,uVar6,&local_28,&local_24);
        if (iVar4 < 0) {
          return iVar4;
        }
        param_2[7] = local_28;
        param_2[8] = local_24;
      }
      iVar4 = FUN_80572dbc(param_1,0x97,param_3,0x929);
      if (iVar4 != 0) {
        *param_2 = *param_2 | 8;
      }
      iVar4 = FUN_80572dbc(param_1,0x97,param_3,0xab1);
      if (iVar4 != 0) {
        *param_2 = *param_2 | 4;
      }
      FUN_805730d0(param_1,0x97,param_3,0xa18,(int)param_2 + 10);
      FUN_80572574(param_1,0x97,param_3,0xa18,auStack_30);
      iVar4 = 0;
      *(ushort *)((int)param_2 + 0x12) = local_2c & 0xfff;
    }
  }
  return iVar4;
}


/* 0x804aee34 */

int FUN_804aee34(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_30 [4];
  uint local_2c;
  int local_28;
  int local_24;

  uVar3 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x400) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -4;
    if (((*(ushort *)(param_3 + 4) < 0x1000) && (iVar1 = -4, -1 < (int)param_3[10])) &&
       (iVar1 = -4, (int)param_3[10] < 8)) {
      FUN_805e5050(param_2,0,0x14);
      FUN_80572de4(param_1,0x97,param_2,0x14cf,1);
      FUN_80573008(param_1,0x97,param_2,0x9f1,param_3 + 1);
      FUN_80572de4(param_1,0x97,param_2,0x151c,*(undefined2 *)(param_3 + 4));
      FUN_80572de4(param_1,0x97,param_2,0xdf8,param_3[10]);
      if ((*param_3 & 0x20) != 0) {
        FUN_80572de4(param_1,0x97,param_2,0xfc5,1);
      }
      if ((*param_3 & 1) != 0) {
        FUN_80572de4(param_1,0x97,param_2,0x31e,1);
      }
      if ((*param_3 & 0x10) != 0) {
        FUN_80572de4(param_1,0x97,param_2,0x102,1);
      }
      if ((*param_3 & 2) != 0) {
        FUN_80572de4(param_1,0x97,param_2,0x465,1);
      }
      piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
      if ((*(uint *)(*piVar2 + 0x1135c) & 0x10) == 0) {
        if ((*param_3 & 0x40) == 0) {
          uVar3 = 0xddc;
        }
        else {
          FUN_80572de4(param_1,0x97,param_2,0xafd,
                       (int)(param_3[9] & 3 << (*(uint *)(*piVar2 + 0x121c) & 0x1f)) >>
                       (*(uint *)(*piVar2 + 0x121c) & 0x1f));
          FUN_80572de4(param_1,0x97,param_2,0xddc,
                       param_3[9] & (1 << (*(uint *)(*piVar2 + 0x121c) & 0x1f)) - 1U |
                       1 << (*(uint *)(*piVar2 + 0x121c) & 0x1f));
        }
      }
      else if ((*param_3 & 0x40) == 0) {
        uVar3 = 0xdca;
      }
      else {
        FUN_80572de4(param_1,0x97,param_2,0x1327,1);
        FUN_80572de4(param_1,0x97,param_2,0x1361,param_3[9]);
      }
      if ((*param_3 & 0x40) == 0) {
        iVar1 = FUN_804838e8(param_1,1,param_3[7],param_3[8],&local_28,&local_24);
        if (iVar1 < 0) {
          return iVar1;
        }
        if ((local_28 < 0) || (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1218) < local_28))
        {
          return -0xd;
        }
        if (local_24 < 0) {
          return -0x12;
        }
        if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1220) < local_24) {
          return -0x12;
        }
        FUN_80572de4(param_1,0x97,param_2,0xafd,local_28);
        FUN_80572de4(param_1,0x97,param_2,uVar3,local_24);
      }
      if ((*param_3 & 8) != 0) {
        FUN_80572de4(param_1,0x97,param_2,0x929,1);
      }
      if ((*param_3 & 4) != 0) {
        FUN_80572de4(param_1,0x97,param_2,0xab1,1);
      }
      FUN_80573008(param_1,0x97,param_2,0xa18,(int)param_3 + 10);
      FUN_80572574(param_1,0x97,param_2,0xa18,auStack_30);
      local_2c = local_2c | (*(ushort *)((int)param_3 + 0x12) & 0xfff) << 0x10;
      FUN_80572cb8(param_1,0x97,param_2,0xa18,auStack_30);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x804af288 */

int FUN_804af288(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 local_68;
  undefined1 auStack_64 [5];
  undefined1 local_5f;
  undefined1 auStack_5e [5];
  undefined1 local_59;
  undefined1 auStack_30 [24];
  int local_18 [2];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x400) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = FUN_8059954c(param_1,0x97,0xffffffff,1);
    if (-1 < iVar1) {
      FUN_80489258(&local_68);
      local_68 = 0x11;
      FUN_805e4eb0(auStack_64,&DAT_806b5930,6);
      FUN_805e4eb0(auStack_5e,&DAT_806b5948,6);
      iVar1 = FUN_804aee34(param_1,auStack_30,&local_68);
      if (-1 < iVar1) {
        local_18[0] = 0;
        do {
          iVar1 = FUN_80580048(param_1,auStack_30,local_18[0],local_18);
          if (iVar1 < 0) {
            return iVar1;
          }
          local_18[0] = local_18[0] + 1;
        } while (local_18[0] < 6);
        uVar2 = FUN_80559fb8();
        iVar1 = 0;
        if ((uVar2 & 0x10000) == 0) {
          local_5f = 0x10;
          iVar1 = FUN_804aee34(param_1,auStack_30,&local_68);
          if (-1 < iVar1) {
            iVar1 = FUN_80580048(param_1,auStack_30,0xffffffff,local_18);
            if (-1 < iVar1) {
              local_5f = 0;
              local_59 = 0xf0;
              iVar1 = FUN_804aee34(param_1,auStack_30,&local_68);
              if ((-1 < iVar1) &&
                 (iVar1 = FUN_80580048(param_1,auStack_30,0xffffffff,local_18), -1 < iVar1)) {
                local_5f = 0x20;
                iVar1 = FUN_804aee34(param_1,auStack_30,&local_68);
                if ((-1 < iVar1) &&
                   (iVar1 = FUN_80580048(param_1,auStack_30,0xffffffff,local_18), -1 < iVar1)) {
                  iVar1 = 0;
                }
              }
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x804af51c */

uint FUN_804af51c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  undefined1 auStack_28 [24];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x400) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_804aee34(param_1,auStack_28);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_80580048(param_1,auStack_28,param_2,param_4);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804af5dc */

uint FUN_804af5dc(int param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  undefined1 auStack_28 [24];

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x400) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_805802f8(param_1,auStack_28,param_2);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_804aea50(param_1,param_3,auStack_28);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x804af694 */

undefined4 FUN_804af694(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStackX_0 [4];
  undefined4 local_res4;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x400) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    local_res4 = param_2;
    uVar1 = FUN_805803d8(param_1,0,param_2,(uint)auStackX_0 | 4);
  }
  return uVar1;
}


/* 0x804af71c */

undefined4 FUN_804af71c(int param_1)

{
  undefined4 uVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    uVar1 = 0xfffffff0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1134c) & 0x400) != 0) {
      uVar1 = FUN_80580784();
    }
  }
  return uVar1;
}


/* 0x804af790 */

undefined4 FUN_804af790(int param_1)

{
  undefined4 uVar1;
  undefined1 *puVar2;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else {
    puVar2 = (undefined1 *)(param_1 * 0x50 + -0x7f5181c0);
    FUN_805e5050(puVar2,0,0x50);
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1e3200) == 0) {
      *puVar2 = 1;
      uVar1 = 0;
    }
    else {
      uVar1 = 0xfffffff0;
    }
  }
  return uVar1;
}


/* 0x804af838 */

int FUN_804af838(int param_1)

{
  int iVar1;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else {
    iVar1 = -0x10;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) != 0) {
      if (DAT_8087e650 == 0) {
        FUN_805e5050(0x80ae7e40,0,0x500);
        DAT_8087e650 = 1;
      }
      iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x124))(param_1);
      if (-1 < iVar1) {
        *(undefined1 *)(param_1 * 0x50 + -0x7f5181c0) = 1;
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x804af934 */

int FUN_804af934(int param_1,uint *param_2)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  uint uVar4;
  uint *puVar5;
  uint local_68;
  uint local_64;
  uint local_60;
  undefined1 auStack_5c [6];
  undefined2 local_56;
  uint local_50;
  uint local_48;
  undefined1 auStack_40 [8];
  uint local_38;
  undefined1 auStack_34 [6];
  undefined2 local_2e;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) ||
     (piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4), *piVar3 == 0)) {
    iVar1 = -3;
  }
  else if ((*(uint *)(*piVar3 + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -0x11;
    if (((((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (iVar1 = -4, param_2 != (uint *)0x0)
          ) && ((iVar1 = -4, (int)param_2[1] <= (int)(uint)*(ushort *)(*piVar3 + 0x11338) &&
                ((iVar1 = -4, -1 < (int)param_2[1] && (iVar1 = -4, (param_2[3] & 0x1000000) == 0))))
               )) && (iVar1 = -4, *(short *)(param_2 + 4) != 0 || param_2[3] != 0)) &&
       (((iVar1 = -4, *(short *)((int)param_2 + 0x12) != 0 &&
         (iVar1 = -4, *(ushort *)((int)param_2 + 0x12) < 0x1000)) &&
        (iVar1 = -4, -1 < (int)param_2[6])))) {
      if ((int)param_2[6] < 0x100) {
        FUN_805e5050(&local_68,0,0x24);
        FUN_805e4eb0(auStack_5c,param_2 + 3,6);
        local_56 = *(undefined2 *)((int)param_2 + 0x12);
        local_68 = *param_2;
        local_64 = param_2[1];
        local_48 = param_2[8];
        local_50 = param_2[6];
        if ((*param_2 & 0x40) == 0) {
          pcVar2 = *(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x138);
        }
        else {
          FUN_804893f4(auStack_40);
          local_38 = param_2[2];
          iVar1 = FUN_804730d4(param_1,auStack_40);
          if (iVar1 == 0) {
            if ((*param_2 & 0x100) == 0) {
              return -8;
            }
            uVar4 = param_2[2];
            if ((int)uVar4 < 0) {
              uVar4 = uVar4 + 0x1f;
            }
            if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181b8)) &
                1 << (param_2[2] & 0x1f)) != 0) {
              iVar1 = FUN_8046f49c(param_1,auStack_34,local_2e);
              if (iVar1 < 0) {
                return iVar1;
              }
              uVar4 = local_38;
              if ((int)local_38 < 0) {
                uVar4 = local_38 + 0x1f;
              }
              puVar5 = (uint *)(((int)uVar4 >> 5) * 4 + *(int *)(param_1 * 0x50 + -0x7f5181b8));
              *puVar5 = *puVar5 & ~(1 << (local_38 & 0x1f));
            }
          }
          else if (iVar1 != -7) {
            return iVar1;
          }
          local_60 = param_2[2];
          pcVar2 = *(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x13c);
        }
        iVar1 = (*pcVar2)(param_1,&local_68);
        if ((-1 < iVar1) && (iVar1 = 0, (*param_2 & 0x40) == 0)) {
          param_2[2] = local_60;
          iVar1 = 0;
        }
      }
      else {
        iVar1 = -4;
      }
    }
  }
  return iVar1;
}


/* 0x804afc4c */

undefined4 FUN_804afc4c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_38 [8];
  undefined4 local_30;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    uVar1 = 0xfffffffd;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = 0xffffffef;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      if (param_2 == 0) {
        uVar1 = 0xfffffffc;
      }
      else {
        FUN_805e5050(auStack_38,0,0x24);
        local_30 = *(undefined4 *)(param_2 + 8);
        uVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x144))(param_1,auStack_38);
      }
    }
  }
  return uVar1;
}


/* 0x804afd40 */

int FUN_804afd40(int param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_38 [8];
  undefined4 local_30;
  undefined1 auStack_2c [6];
  undefined2 local_26;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -0x11;
    if (((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') && (iVar1 = -4, param_2 != 0)) &&
       ((iVar1 = -4, (*(byte *)(param_2 + 0xc) & 1) == 0 &&
        ((iVar1 = -4, *(short *)(param_2 + 0x10) != 0 || *(int *)(param_2 + 0xc) != 0 &&
         (iVar1 = -4, *(short *)(param_2 + 0x12) != 0)))))) {
      if (*(ushort *)(param_2 + 0x12) < 0x1000) {
        FUN_805e5050(auStack_38,0,0x24);
        FUN_805e4eb0(auStack_2c,param_2 + 0xc,6);
        local_26 = *(undefined2 *)(param_2 + 0x12);
        iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x140))(param_1,auStack_38);
        if (-1 < iVar1) {
          iVar1 = 0;
          *(undefined4 *)(param_2 + 8) = local_30;
        }
      }
      else {
        iVar1 = -4;
      }
    }
  }
  return iVar1;
}


/* 0x804afe94 */

int FUN_804afe94(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 auStack_38 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_2c [6];
  undefined2 local_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -0x11;
    if (*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') {
      if (param_2 == (undefined4 *)0x0) {
        iVar1 = -4;
      }
      else {
        FUN_805e5050(auStack_38,0,0x24);
        local_30 = param_2[2];
        iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x130))(param_1,auStack_38);
        if (-1 < iVar1) {
          FUN_805e4eb0(param_2 + 3,auStack_2c,6);
          *(undefined2 *)((int)param_2 + 0x12) = local_26;
          param_2[5] = local_24;
          *param_2 = 0;
          param_2[1] = local_34;
          param_2[6] = local_20;
          param_2[7] = local_1c;
          iVar1 = 0;
          param_2[8] = local_18;
        }
      }
    }
  }
  return iVar1;
}


/* 0x804affd0 */

int FUN_804affd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined1 auStack_2c [6];
  undefined2 local_26;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;

  if (((param_1 < 0) || (DAT_80889b40 <= param_1)) || (*(int *)(&DAT_80ae8600 + param_1 * 4) == 0))
  {
    iVar1 = -3;
  }
  else if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x80) == 0) {
    iVar1 = -0x10;
  }
  else {
    iVar1 = -0x11;
    if (((*(char *)(param_1 * 0x50 + -0x7f5181c0) != '\0') &&
        (iVar1 = -4, param_2 != (undefined4 *)0x0)) &&
       (iVar1 = -4, *(short *)((int)param_2 + 0x12) != 0)) {
      if (*(ushort *)((int)param_2 + 0x12) < 0x1000) {
        FUN_805e5050(&local_38,0,0x24);
        local_26 = *(undefined2 *)((int)param_2 + 0x12);
        iVar1 = (**(code **)(*(int *)(param_1 * 4 + -0x7f517cc0) + 0x134))(param_1,&local_38);
        if (-1 < iVar1) {
          param_2[2] = local_30;
          FUN_805e4eb0(param_2 + 3,auStack_2c,6);
          param_2[5] = local_24;
          *param_2 = local_38;
          param_2[1] = local_34;
          param_2[6] = local_20;
          param_2[7] = local_1c;
          iVar1 = 0;
          param_2[8] = local_18;
        }
      }
      else {
        iVar1 = -4;
      }
    }
  }
  return iVar1;
}

