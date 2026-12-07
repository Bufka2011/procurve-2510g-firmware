/* Ghidra pseudocode, grouped by entry address. */

/* 0x800e0d00 */

undefined4 FUN_800e0d00(void)

{
  return 0;
}


/* 0x800e0d08 */

undefined4 FUN_800e0d08(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x800e0d18 */

undefined4 FUN_800e0d18(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x1c);
  uVar1 = FUN_800c42fc(&DAT_807259b0);
  *(undefined4 *)(iVar2 + 4) = uVar1;
  uVar1 = 0xd;
  if (*(int *)(iVar2 + 4) != 0) {
    uVar1 = FUN_800c9adc(&DAT_807259b4);
    *(undefined4 *)(iVar2 + 8) = uVar1;
    uVar1 = 0xd;
    if (*(int *)(iVar2 + 8) != 0) {
      uVar1 = FUN_800c42fc(&DAT_807259b8);
      *(undefined4 *)(iVar2 + 0x18) = uVar1;
      uVar1 = 0xd;
      if (*(int *)(iVar2 + 0x18) != 0) {
        uVar1 = FUN_800c42fc(&DAT_807259bc);
        *(undefined4 *)(iVar2 + 0x1c) = uVar1;
        uVar1 = 0xd;
        if (*(int *)(iVar2 + 0x1c) != 0) {
          uVar1 = FUN_800c42fc(&DAT_807259c0);
          *(undefined4 *)(iVar2 + 0x20) = uVar1;
          uVar1 = 0xd;
          if (*(int *)(iVar2 + 0x20) != 0) {
            uVar1 = FUN_800c42fc(&DAT_807259c4);
            *(undefined4 *)(iVar2 + 0x24) = uVar1;
            uVar1 = 0xd;
            if (*(int *)(iVar2 + 0x24) != 0) {
              uVar1 = FUN_800c42fc(&DAT_807259c8);
              *(undefined4 *)(iVar2 + 0x28) = uVar1;
              uVar1 = 0xd;
              if (*(int *)(iVar2 + 0x28) != 0) {
                uVar1 = FUN_800c42fc(&DAT_807259cc);
                *(undefined4 *)(iVar2 + 0x2c) = uVar1;
                uVar1 = 0xd;
                if (*(int *)(iVar2 + 0x2c) != 0) {
                  uVar1 = FUN_800c42fc(&DAT_807259d0);
                  *(undefined4 *)(iVar2 + 0x30) = uVar1;
                  uVar1 = 0xd;
                  if (*(int *)(iVar2 + 0x30) != 0) {
                    uVar1 = FUN_800c42fc(&DAT_807259d4);
                    *(undefined4 *)(iVar2 + 0x34) = uVar1;
                    uVar1 = 0xd;
                    if (*(int *)(iVar2 + 0x34) != 0) {
                      uVar1 = FUN_800c42fc(&DAT_807259d8);
                      *(undefined4 *)(iVar2 + 0x38) = uVar1;
                      if (*(int *)(iVar2 + 0x38) == 0) {
                        uVar1 = 0xd;
                      }
                      else {
                        FUN_805e5050(iVar2 + 0x40,0xff,3);
                        uVar1 = 0;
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
  return uVar1;
}


/* 0x800e0eb8 */

undefined4 FUN_800e0eb8(void)

{
  return 0xe;
}


/* 0x800e0ec0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 *
FUN_800e0ec0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 local_28;

  uVar6 = 0xffffffff;
  if ((int)param_5 < 1) {
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
    param_5 = 1;
  }
  uVar4 = 1;
  uVar5 = 0xffffffff;
  do {
    uVar1 = FUN_800ade2c(uVar4 & 0xffff);
    uVar1 = uVar1 & 0xffff;
    if ((uVar1 != 0) &&
       (((uVar1 == param_5 ||
         ((param_4 == 0xa1 && (int)param_5 < (int)uVar1 &&
          (uVar5 == 0xffffffff || (int)uVar1 < (int)uVar5)))) &&
        (uVar5 = uVar1, uVar6 = uVar4, uVar1 == param_5)))) break;
    uVar1 = uVar5;
    uVar4 = uVar4 + 1;
    uVar5 = uVar1;
  } while ((int)uVar4 < 0x41);
  if (uVar1 != 0xffffffff) {
    FUN_800ac80c(uVar6 & 0xffff,0x80928628);
    _DAT_80928608 = 0x80928628;
    _DAT_8092860c = FUN_805e5490();
    iVar2 = FUN_800b8c7c(param_2,5);
    if (iVar2 == 0) {
      return (undefined1 *)0x0;
    }
    if (*(int *)(iVar2 + 4) != 0) {
      DAT_80928639 = 0xa1;
      DAT_80928638 = 0;
      _DAT_80928610 = &DAT_80928634;
      _DAT_80928614 = 6;
      iVar3 = FUN_80230d44(uVar6,0,&local_28,0,0);
      if ((iVar3 != 0) || (local_28 == 0)) {
        FUN_80230d44(1,0,&local_28,0,0);
      }
      _DAT_809285e4 = &DAT_80928608;
      _DAT_809285f0 = &DAT_80928610;
      _DAT_809285f4 = &DAT_806e83a0;
      _DAT_809285e0 = uVar1;
      _DAT_809285e8 = _DAT_8091d474;
      _DAT_809285ec = *(undefined4 *)(iVar2 + 4);
      _DAT_809285f8 = 0x80928618;
      _DAT_809285fc = 0x80928620;
      DAT_80928634 = (char)((uint)local_28 >> 0x18);
      DAT_80928635 = (char)((uint)local_28 >> 0x10);
      DAT_80928636 = (char)((uint)local_28 >> 8);
      DAT_80928637 = (undefined1)local_28;
      _DAT_8092861c = 0;
      _DAT_80928624 = 0;
      return &DAT_809285e0;
    }
  }
  return (undefined1 *)0x0;
}


/* 0x800e1100 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800e1100(void)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint *puVar5;
  uint uVar6;
  int in_a3;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint in_stack_00000010;
  int in_stack_00000014;
  uint local_50 [5];
  int local_3c;
  int local_34;
  uint local_2c;

  uVar8 = 0xffffffff;
  local_34 = -1;
  if ((int)in_stack_00000010 < 1) {
    if (in_a3 != 0xa1) {
      return (undefined1 *)0x0;
    }
    in_stack_00000010 = 1;
    in_stack_00000014 = 0xf;
  }
  if (in_stack_00000014 < 0xf) {
    if (in_a3 != 0xa1) {
      return (undefined1 *)0x0;
    }
    in_stack_00000014 = 0xf;
  }
  uVar9 = 1;
  local_2c = (uint)(in_a3 == 0xa1);
  local_3c = in_a3;
  do {
    uVar2 = FUN_800ade2c(uVar9 & 0xffff);
    uVar2 = uVar2 & 0xffff;
    if (uVar2 != 0) {
      if ((uVar2 == in_stack_00000010) ||
         (((local_2c & (int)in_stack_00000010 < (int)uVar2) != 0 &&
          (uVar8 == 0xffffffff || (int)uVar2 < (int)uVar8)))) {
        uVar7 = 1;
        if (uVar2 == in_stack_00000010) {
          uVar7 = in_stack_00000014 - 0xe;
        }
        uVar6 = 0;
        puVar5 = local_50;
        do {
          *puVar5 = 0;
          uVar6 = uVar6 + 1;
          puVar5 = puVar5 + 1;
        } while (uVar6 < 3);
        FUN_800ac888(uVar9 & 0xffff,local_50);
        FUN_800d7584(local_50);
        uVar6 = 1;
        if (local_3c != 0xa0) {
          if (1 < (int)uVar7) {
            bVar1 = true;
            do {
              if ((bool)(bVar1 & uVar6 < 0x61)) {
                local_50[uVar6 - 1 >> 5] = local_50[uVar6 - 1 >> 5] & ~(1 << (uVar6 - 1 & 0x1f));
              }
              uVar6 = uVar6 + 1;
              bVar1 = uVar6 != 0;
            } while ((int)uVar6 < (int)uVar7);
          }
LAB_800e1300:
          do {
            uVar7 = 0;
            puVar5 = local_50;
            do {
              uVar7 = uVar7 + 1;
              if (*puVar5 != 0) {
                bVar1 = true;
                goto LAB_800e1324;
              }
              puVar5 = puVar5 + 1;
            } while (uVar7 < 3);
            bVar1 = false;
LAB_800e1324:
            if (!bVar1) goto LAB_800e13ec;
            uVar7 = 0;
            puVar5 = local_50;
            do {
              if (*puVar5 != 0) {
                iVar3 = FUN_800eed0c(*puVar5);
                uVar7 = uVar7 * 0x20 + iVar3 + 1;
                if (uVar7 < 0x61) goto LAB_800e1380;
                break;
              }
              uVar7 = uVar7 + 1;
              puVar5 = puVar5 + 1;
            } while (uVar7 < 3);
            uVar7 = 0xffffffff;
LAB_800e1380:
            iVar3 = FUN_800de008(uVar7 & 0xffff);
            if (iVar3 != 0) {
              local_34 = uVar7 + 0xe;
              uVar8 = uVar2;
              goto LAB_800e13ec;
            }
            if (uVar7 == 0 || 0x60 < uVar7) goto LAB_800e1300;
            local_50[uVar7 - 1 >> 5] = local_50[uVar7 - 1 >> 5] & ~(1 << (uVar7 - 1 & 0x1f));
          } while( true );
        }
        if (uVar7 == 0 || 0x60 < uVar7) {
          uVar2 = 0;
        }
        else {
          uVar2 = local_50[uVar7 - 1 >> 5] & 1 << (uVar7 - 1 & 0x1f);
        }
        if ((uVar2 != 0) && (iVar3 = FUN_802dc170(uVar7 & 0xffff), iVar3 != 0)) {
          uVar8 = in_stack_00000010;
          local_34 = in_stack_00000014;
        }
      }
LAB_800e13ec:
      if (uVar8 == in_stack_00000010) break;
    }
    uVar9 = uVar9 + 1;
  } while ((int)uVar9 < 0x41);
  puVar4 = (undefined1 *)0x0;
  if (uVar8 != 0xffffffff) {
    puVar4 = &DAT_80928640;
    _DAT_80928640 = local_34;
    _DAT_80928644 = uVar8;
  }
  return puVar4;
}


/* 0x800e1454 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800e1454(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int in_a3;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int in_stack_00000010;
  int in_stack_00000014;

  if (((in_stack_00000014 == 0) || (in_stack_00000010 = in_stack_00000010 + 1, in_a3 != 0xa0)) &&
     ((0xe < in_stack_00000010 || (in_stack_00000010 = 0xf, in_a3 != 0xa0)))) {
    uVar8 = 0xffffffff;
    uVar7 = in_stack_00000010 - 0xe;
    uVar1 = FUN_802ce6fc(uVar7 & 0xffff);
    uVar1 = uVar1 & 0xff;
    if (uVar1 != 0xff) {
      uVar2 = FUN_802ce764(uVar7 & 0xffff);
      uVar2 = uVar2 & 0xffff;
      uVar6 = uVar1;
      do {
        iVar3 = FUN_802dc130(uVar1);
        if ((iVar3 == 0x1f) || (uVar1 = FUN_802dc150(uVar1), uVar1 < uVar2)) {
          if ((in_a3 != 0xa1) || (uVar1 = FUN_802ce490(), (int)(uVar1 & 0xff) <= (int)uVar6)) break;
          uVar6 = uVar6 + 1;
          uVar2 = 1;
          uVar7 = FUN_802ce79c(uVar6 & 0xff,1);
          uVar7 = uVar7 & 0xffff;
        }
        else {
          uVar8 = uVar7;
        }
        if ((uVar8 != 0xffffffff || in_a3 != 0xa1) ||
           (uVar1 = FUN_802ce490(), (int)(uVar1 & 0xff) < (int)uVar6)) break;
        uVar4 = FUN_802ce5b4();
        uVar1 = uVar6 & 0xff;
        if ((int)(uVar4 & 0xffff) < (int)uVar7) break;
      } while( true );
    }
    puVar5 = (undefined1 *)0x0;
    if (uVar8 != 0xffffffff) {
      FUN_805e4eb0(0x80928668,&DAT_80665954,0x28);
      puVar5 = &DAT_80928650;
      _DAT_80928664 = 0x80928668;
      _DAT_80928660 = 0xb;
      _DAT_80928654 = &DAT_80928660;
      _DAT_80928658 = uVar8 + 0xe;
      _DAT_80928650 = 0;
      _DAT_80928690 = uVar8;
    }
  }
  else {
    puVar5 = (undefined1 *)0x0;
  }
  return puVar5;
}


/* 0x800e1620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800e1620(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char cVar7;
  int iVar5;
  undefined1 *puVar6;
  int in_a3;
  byte bVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint in_stack_00000010;
  int in_stack_00000014;

  uVar11 = 0xffffffff;
  iVar12 = -1;
  iVar2 = FUN_802ca7b8();
  bVar8 = iVar2 != 0;
  iVar2 = FUN_802ca7e4();
  if ((iVar2 != 0) || (cVar7 = FUN_802ce490(), cVar7 != '\0')) {
    bVar8 = bVar8 + 1;
  }
  uVar3 = 0;
  if ((int)in_stack_00000010 < 2) {
    bVar1 = in_stack_00000014 < 3;
    if (0 < (int)in_stack_00000010) {
LAB_800e16b0:
      if (bVar1) {
        if ((in_stack_00000014 < 2) && (in_stack_00000014 = 2, in_a3 == 0xa0)) goto LAB_800e1d4c;
        uVar11 = in_stack_00000010;
        iVar12 = in_stack_00000014;
      }
      uVar3 = ~uVar11;
      if (uVar11 == 0xffffffff && in_stack_00000014 < 4) {
        iVar2 = FUN_802ca7b8();
        if (iVar2 != 0) {
          uVar3 = ~uVar11;
          if (bVar8 < 2) goto LAB_800e1720;
          if ((in_stack_00000014 < 3) && (in_stack_00000014 = 3, in_a3 == 0xa0)) goto LAB_800e1d4c;
          uVar11 = in_stack_00000010;
          iVar12 = in_stack_00000014;
        }
        uVar3 = ~uVar11;
      }
LAB_800e1720:
      uVar4 = ~uVar11;
      if (uVar3 == 0 && in_stack_00000014 < 5) {
        iVar2 = FUN_802ca7e4();
        if ((iVar2 != 0) || (cVar7 = FUN_802ce490(), cVar7 != '\0')) {
          uVar4 = ~uVar11;
          if (bVar8 < 2) goto LAB_800e1780;
          if ((in_stack_00000014 < 4) && (in_stack_00000014 = 4, in_a3 == 0xa0)) goto LAB_800e1d4c;
          uVar11 = in_stack_00000010;
          iVar12 = in_stack_00000014;
        }
        uVar4 = ~uVar11;
      }
LAB_800e1780:
      if (uVar4 == 0 && in_stack_00000014 < 8) {
        if ((in_stack_00000014 < 5) && (in_stack_00000014 = 5, in_a3 == 0xa0)) goto LAB_800e1d4c;
        iVar2 = FUN_802ca83c();
        if (in_stack_00000014 + -4 <= iVar2) {
          uVar11 = in_stack_00000010;
          iVar12 = in_stack_00000014;
        }
      }
      uVar3 = ~uVar11;
      if (uVar11 == 0xffffffff && in_stack_00000014 < 9) {
        iVar2 = FUN_802ca7b8();
        if ((iVar2 != 0) && (bVar8 < 2)) {
          if ((in_stack_00000014 < 8) && (in_stack_00000014 = 8, in_a3 == 0xa0)) goto LAB_800e1d4c;
          iVar2 = FUN_802ca8d8();
          uVar3 = ~uVar11;
          if (iVar2 < in_stack_00000014 + -7) goto LAB_800e1820;
          uVar11 = in_stack_00000010;
          iVar12 = in_stack_00000014;
        }
        uVar3 = ~uVar11;
      }
LAB_800e1820:
      uVar4 = ~uVar11;
      if (uVar3 == 0 && in_stack_00000014 < 0xb) {
        iVar2 = FUN_802ca7b8();
        uVar4 = ~uVar11;
        if (iVar2 == 0) {
          if ((in_stack_00000014 < 9) && (in_stack_00000014 = 9, in_a3 == 0xa0)) goto LAB_800e1d4c;
          iVar2 = FUN_802ca8d8();
          uVar4 = ~uVar11;
          if (in_stack_00000014 + -8 <= iVar2) {
            uVar4 = ~in_stack_00000010;
            uVar11 = in_stack_00000010;
            iVar12 = in_stack_00000014;
          }
        }
      }
      if (uVar4 == 0 && in_stack_00000014 < 0xc) {
        iVar2 = FUN_802ca7e4();
        if ((((iVar2 != 0) && (bVar8 < 2)) &&
            (uVar11 = in_stack_00000010, iVar12 = in_stack_00000014, in_stack_00000014 < 0xb)) &&
           (in_stack_00000014 = 0xb, iVar12 = in_stack_00000014, in_a3 == 0xa0)) goto LAB_800e1d4c;
      }
      if ((uVar11 == 0xffffffff && in_stack_00000014 < 0xd) && (bVar8 < 2)) {
        if ((in_stack_00000014 < 0xc) && (in_stack_00000014 = 0xc, in_a3 == 0xa0))
        goto LAB_800e1d4c;
        uVar4 = FUN_802ce490();
        uVar3 = ~uVar11;
        if ((int)(uVar4 & 0xff) < in_stack_00000014 + -0xb) goto LAB_800e1910;
        uVar11 = in_stack_00000010;
        iVar12 = in_stack_00000014;
      }
      uVar3 = ~uVar11;
      goto LAB_800e1910;
    }
    in_stack_00000010 = 1;
    if (in_a3 != 0xa0) {
      in_stack_00000014 = 1;
      bVar1 = true;
      goto LAB_800e16b0;
    }
LAB_800e1d4c:
    puVar6 = (undefined1 *)0x0;
  }
  else {
LAB_800e1910:
    uVar4 = ~uVar11;
    if (uVar3 == 0 && (int)in_stack_00000010 < 4) {
      iVar2 = FUN_802ca7b8();
      if (iVar2 != 0) {
        uVar4 = ~uVar11;
        if (bVar8 < 2) goto LAB_800e1990;
        if ((int)in_stack_00000010 < 3) {
          in_stack_00000010 = 3;
          if (in_a3 == 0xa0) goto LAB_800e1d4c;
          in_stack_00000014 = 1;
        }
        if (in_stack_00000014 < 9) {
          if ((in_stack_00000014 < 8) && (in_stack_00000014 = 8, in_a3 == 0xa0)) goto LAB_800e1d4c;
          iVar2 = FUN_802ca8d8();
          uVar4 = ~uVar11;
          if (iVar2 < in_stack_00000014 + -7) goto LAB_800e1990;
          uVar11 = in_stack_00000010;
          iVar12 = in_stack_00000014;
        }
      }
      uVar4 = ~uVar11;
    }
LAB_800e1990:
    uVar3 = ~uVar11;
    if (uVar4 == 0 && (int)in_stack_00000010 < 5) {
      iVar2 = FUN_802ca7e4();
      if ((iVar2 != 0) || (cVar7 = FUN_802ce490(), cVar7 != '\0')) {
        uVar3 = ~uVar11;
        if (bVar8 < 2) goto LAB_800e1a68;
        if ((int)in_stack_00000010 < 4) {
          in_stack_00000010 = 4;
          if (in_a3 == 0xa0) goto LAB_800e1d4c;
          in_stack_00000014 = 1;
        }
        if (in_stack_00000014 < 0xc) {
          iVar2 = FUN_802ca7e4();
          if (((iVar2 != 0) &&
              (uVar11 = in_stack_00000010, iVar12 = in_stack_00000014, in_stack_00000014 < 0xb)) &&
             (in_stack_00000014 = 0xb, iVar12 = in_stack_00000014, in_a3 == 0xa0))
          goto LAB_800e1d4c;
        }
        if (uVar11 == 0xffffffff && in_stack_00000014 < 0xd) {
          if ((in_stack_00000014 < 0xc) && (in_stack_00000014 = 0xc, in_a3 == 0xa0))
          goto LAB_800e1d4c;
          uVar4 = FUN_802ce490();
          uVar3 = ~uVar11;
          if ((int)(uVar4 & 0xff) < in_stack_00000014 + -0xb) goto LAB_800e1a68;
          uVar11 = in_stack_00000010;
          iVar12 = in_stack_00000014;
        }
      }
      uVar3 = ~uVar11;
    }
LAB_800e1a68:
    uVar4 = ~uVar11;
    if (uVar3 == 0 && (int)in_stack_00000010 < 9) {
      iVar2 = FUN_802ca7b8();
      if (iVar2 != 0) {
        if ((int)in_stack_00000010 < 8) {
          in_stack_00000010 = 8;
          if (in_a3 == 0xa0) goto LAB_800e1d4c;
          in_stack_00000014 = 1;
        }
        iVar9 = in_stack_00000010 - 7;
        iVar2 = FUN_802ca8d8();
        uVar4 = ~uVar11;
        if (iVar2 < iVar9) goto LAB_800e1b2c;
        iVar2 = in_stack_00000010 + 1;
        do {
          if (((in_stack_00000014 != iVar2) && (in_a3 != 0xa1 || iVar2 <= in_stack_00000014)) ||
             (iVar5 = FUN_802cae00(iVar9 + -1), iVar5 == 0)) {
            if (in_a3 == 0xa1) {
              iVar9 = iVar9 + 1;
              in_stack_00000014 = 1;
            }
          }
          else {
            uVar11 = iVar9 + 7;
            iVar12 = iVar2;
          }
          uVar4 = ~uVar11;
          if (uVar11 != 0xffffffff || in_a3 != 0xa1) goto LAB_800e1b2c;
          iVar5 = FUN_802ca8d8();
          iVar2 = iVar9 + 8;
        } while (iVar9 <= iVar5);
      }
      uVar4 = ~uVar11;
    }
LAB_800e1b2c:
    if (uVar4 == 0 && (int)in_stack_00000010 < 0xc) {
      iVar2 = FUN_802ca7e4();
      if (iVar2 != 0) {
        if ((int)in_stack_00000010 < 0xb) {
          in_stack_00000010 = 0xb;
          if (in_a3 == 0xa0) goto LAB_800e1d4c;
          in_stack_00000014 = 1;
        }
        if (((in_stack_00000014 < 0xe) &&
            (uVar11 = in_stack_00000010, iVar12 = in_stack_00000014, in_stack_00000014 < 0xd)) &&
           (in_stack_00000014 = 0xd, iVar12 = in_stack_00000014, in_a3 == 0xa0)) goto LAB_800e1d4c;
      }
    }
    if (uVar11 == 0xffffffff && (int)in_stack_00000010 < 0xd) {
      if ((int)in_stack_00000010 < 0xc) {
        in_stack_00000010 = 0xc;
        if (in_a3 == 0xa0) goto LAB_800e1d4c;
        in_stack_00000014 = 1;
      }
      uVar10 = in_stack_00000010 - 0xb;
      uVar3 = FUN_802ce490();
      uVar4 = ~uVar11;
      if ((int)uVar10 <= (int)(uVar3 & 0xff)) {
        iVar2 = in_stack_00000010 + 2;
        do {
          if (((in_stack_00000014 != iVar2) && (in_a3 != 0xa1 || iVar2 <= in_stack_00000014)) ||
             (iVar9 = FUN_802dc130(uVar10 & 0xff), iVar9 == 0x1f)) {
            if (in_a3 == 0xa1) {
              uVar10 = uVar10 + 1;
              in_stack_00000014 = 1;
            }
          }
          else {
            uVar11 = uVar10 + 0xb;
            iVar12 = iVar2;
          }
          uVar4 = ~uVar11;
          if (uVar11 != 0xffffffff || in_a3 != 0xa1) goto LAB_800e1c4c;
          uVar3 = FUN_802ce490();
          iVar2 = uVar10 + 0xd;
        } while ((int)uVar10 <= (int)(uVar3 & 0xff));
        goto LAB_800e1c48;
      }
    }
    else {
LAB_800e1c48:
      uVar4 = ~uVar11;
    }
LAB_800e1c4c:
    if (uVar4 == 0 && (int)in_stack_00000010 < 0xf) {
      if ((int)in_stack_00000010 < 0xe) {
        in_stack_00000010 = 0xe;
        if (in_a3 == 0xa0) goto LAB_800e1d4c;
        in_stack_00000014 = 1;
      }
      in_stack_00000010 = in_stack_00000010 - 0xd;
      uVar3 = FUN_802ce490();
      if ((int)in_stack_00000010 <= (int)(uVar3 & 0xff)) {
        do {
          uVar3 = in_stack_00000010 & 0xff;
          iVar2 = FUN_802dc130(uVar3);
          if ((iVar2 == 0x1f) || (iVar2 = FUN_802dc150(uVar3), iVar2 < 1)) {
LAB_800e1d00:
            in_stack_00000010 = in_stack_00000010 + 1;
            in_stack_00000014 = 1;
          }
          else {
            uVar3 = FUN_802ce79c(uVar3,1);
            iVar9 = (uVar3 & 0xffff) + 0xe;
            if ((int)((uVar3 & 0xffff) + iVar2 + 0xd) < in_stack_00000014) goto LAB_800e1d00;
            if ((in_stack_00000014 < iVar9) && (in_stack_00000014 = iVar9, in_a3 == 0xa0))
            goto LAB_800e1d4c;
            uVar11 = in_stack_00000010 + 0xd;
            iVar12 = in_stack_00000014;
          }
        } while ((uVar11 == 0xffffffff && in_a3 == 0xa1) &&
                (uVar3 = FUN_802ce490(), (int)in_stack_00000010 <= (int)(uVar3 & 0xff)));
      }
    }
    puVar6 = (undefined1 *)0x0;
    if (-1 < (int)uVar11) {
      puVar6 = &DAT_80928698;
      _DAT_80928698 = iVar12;
      _DAT_8092869c = uVar11;
    }
  }
  return puVar6;
}


/* 0x800e1d80 */

undefined1 * FUN_800e1d80(void)

{
  return &DAT_8091d4c0;
}


/* 0x800e1d90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e1d90(void)

{
  _DAT_8096bef8 = 600;
  _DAT_8096befc = 0;
  _DAT_8096bef4 = 0;
  _DAT_8096bf00 = FUN_800f1fe0(FUN_800e1e9c,0);
  FUN_800f20e8(_DAT_8096bf00,0x32);
  FUN_800de724(1,FUN_800e1f84,0,0);
  _DAT_8091d49c = FUN_800de9b4(FUN_800e1f48);
  return;
}


/* 0x800e1e18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e1e18(uint param_1)

{
  undefined4 uVar1;

  _DAT_8096bef8 = _DAT_8096c128 * 0x14;
  uVar1 = 0;
  if ((_DAT_8096bef8 < param_1) && (uVar1 = 0, _DAT_8096c134 == 0)) {
    if (_DAT_8096c120 == 0) {
      _DAT_8096c12c = 1;
      FUN_805f2cf0(0x8096c140,s_Watchdog_Timer_Violation_Occured_807259e8);
    }
    uVar1 = 1;
    _DAT_8096c134 = 1;
  }
  return uVar1;
}


/* 0x800e1e9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e1e9c(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  FUN_800e1f48();
  iVar1 = FUN_802cb110();
  if (iVar1 == 0) {
    _DAT_8096c13c = 0;
  }
  if (DAT_807259e4 == 0) {
    _DAT_8096bef4 = _DAT_8096bef4 + 1;
    if (_DAT_8096befc < _DAT_8096bef4) {
      _DAT_8096befc = _DAT_8096bef4;
    }
    iVar2 = FUN_800e1e18();
  }
  else {
    DAT_807259e4 = 0;
    _DAT_8096bef4 = 0;
  }
  if (iVar2 == 0) {
    FUN_800f20e8(_DAT_8096bf00,0x32);
  }
  return;
}


/* 0x800e1f48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e1f48(void)

{
  FUN_802cb1dc(0);
  if (_DAT_8096c120 == 1) {
    FUN_802cb1dc(1);
  }
  return;
}


/* 0x800e1f84 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e1f84(void)

{
  if ((_DAT_8096c12c == 1) && (_DAT_8096c130 == 0)) {
    _DAT_8096c130 = _DAT_8096c12c;
    FUN_800e1fcc(0x8096c140);
  }
  return;
}


/* 0x800e1fcc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e1fcc(undefined4 param_1)

{
  undefined1 auStack_58 [80];

  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_809693c8 + 4),param_1);
  FUN_800cfc80(s_chassis_807253f4,0x22e,2,auStack_58);
  return;
}


/* 0x800e2014 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e2014(void)

{
  int iVar1;

  _DAT_8096c124 = 2;
  _DAT_8096c128 = 0x1e;
  _DAT_8096c120 = 1;
  _DAT_8096c12c = 0;
  _DAT_8096c13c = 0;
  _DAT_8096c134 = 0;
  _DAT_8096c130 = 0;
  FUN_805f2cf0(0x8096c140,s_NO_VALUE_80725a0c);
  _DAT_8096c138 = 1;
  iVar1 = FUN_802cb18c();
  if (iVar1 != 0) {
    FUN_800e2094();
  }
  return;
}


/* 0x800e2094 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e2094(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar2 = FUN_800e3530();
  uVar4 = *(uint *)(iVar2 + 0x348);
  uVar3 = uVar4 & 0xff;
  bVar1 = false;
  if (uVar3 == 0xee) {
    _DAT_8096c120 = 1;
    bVar1 = true;
  }
  else {
    if (uVar3 < 0xef) {
      if (uVar3 == 0xdd) {
        _DAT_8096c120 = 0;
        bVar1 = true;
        goto LAB_800e212c;
      }
    }
    else if (uVar3 == 0xff) {
      _DAT_8096c120 = 1;
      goto LAB_800e212c;
    }
    _DAT_8096c120 = 1;
    bVar1 = false;
  }
LAB_800e212c:
  uVar3 = uVar4 & 0xf00;
  if (uVar3 == 0x100) {
    _DAT_8096c124 = 1;
  }
  else if ((uVar3 < 0x101) || (uVar3 != 0x200)) {
    _DAT_8096c124 = 2;
    bVar1 = false;
  }
  else {
    _DAT_8096c124 = 2;
  }
  if (bVar1) {
    _DAT_8096c128 = uVar4 >> 0x10;
  }
  return;
}


/* 0x800e21ac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e21ac(void)

{
  return _DAT_8096c120;
}


/* 0x800e21bc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e21bc(undefined4 param_1)

{
  _DAT_8096c128 = param_1;
  DAT_807259e4 = 1;
  return;
}


/* 0x800e21d8 */

void FUN_800e21d8(void)

{
  FUN_800e21bc(0x1e);
  return;
}


/* 0x800e21f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e21f8(void)

{
  return _DAT_8096c128;
}


/* 0x800e2210 */

undefined4 FUN_800e2210(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 auStack_358 [828];
  undefined4 local_1c;

  puVar4 = (undefined4 *)(param_3 + 4);
  if (param_2 == 1) {
    FUN_805f2918(s_You_must_enter_the_proper_key_80725bec);
    uVar1 = 0;
  }
  else {
    if (*(char *)*puVar4 == '?') {
      pcVar3 = s_Usage__upgrade_<key>_80725c0c;
    }
    else {
      uVar1 = FUN_800e3530();
      FUN_8061ff7c(uVar1,auStack_358,0x350);
      iVar2 = FUN_800e2444(*puVar4,auStack_358,0);
      if (iVar2 == 0) {
        iVar2 = FUN_800e2444(*puVar4,auStack_358,3);
        if (iVar2 == 0) {
          pcVar3 = s_FAILED_to_upgrade___you_have_ent_80725c90;
        }
        else {
          iVar2 = FUN_800e35e0(auStack_358);
          if (iVar2 == 0) {
            return 0;
          }
          pcVar3 = s_FAILED_to_enable_feature___Could_80725c58;
        }
      }
      else {
        local_1c = FUN_802cb5d0();
        iVar2 = FUN_800e35e0(auStack_358);
        if (iVar2 == 0) {
          FUN_800ee8c8();
          return 0;
        }
        pcVar3 = s_FAILED_to_upgrade___Could_not_sa_80725c24;
      }
    }
    FUN_805f2918(pcVar3);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800e2330 */

undefined4 FUN_800e2330(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  undefined1 auStack_360 [828];
  undefined4 local_24;

  puVar4 = (undefined4 *)(param_3 + 4);
  if (*(char *)*puVar4 == '?') {
    pcVar3 = s_Usage__downgrade_80725cc8;
    goto LAB_800e2420;
  }
  uVar1 = FUN_800e3530();
  FUN_8061ff7c(uVar1,auStack_360,0x350);
  if (1 < param_2) {
    iVar2 = FUN_800e2444(*puVar4,auStack_360,4);
    if (iVar2 != 0) {
      iVar2 = FUN_800e35e0(auStack_360);
      if (iVar2 == 0) {
        return 0;
      }
      pcVar3 = s_FAILED_to_disable_feature___Coul_80725cdc;
      goto LAB_800e2420;
    }
    iVar2 = FUN_800e2444(*puVar4,auStack_360,1);
    if (iVar2 == 0) {
      pcVar3 = s_FAILED_to_downgrade___you_have_e_80725d18;
      goto LAB_800e2420;
    }
  }
  local_24 = FUN_802cb63c();
  iVar2 = FUN_800e35e0(auStack_360);
  if (iVar2 == 0) {
    FUN_800ee8c8();
    return 0;
  }
  pcVar3 = s_FAILED_to_downgrade___Could_not_s_80725d50;
LAB_800e2420:
  FUN_805f2918(pcVar3);
  return 0xffffffff;
}


/* 0x800e2444 */

bool FUN_800e2444(undefined4 param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_b8 [34];
  uint *local_30;
  uint local_2c;

  uVar7 = 0;
  uVar9 = 0;
  local_2c = FUN_805e4b90(param_1,0,0x10);
  switch(param_3) {
  case 0:
  case 1:
    uVar7 = 0;
    uVar9 = 1;
    goto switchD_800e24a8_default;
  case 2:
    uVar7 = 0;
    break;
  case 3:
  case 4:
    uVar7 = 1;
    break;
  default:
    goto switchD_800e24a8_default;
  }
  uVar9 = 0x20;
switchD_800e24a8_default:
  iVar3 = uVar7 * 4;
  if (uVar7 < uVar9) {
    puVar6 = local_b8;
    puVar4 = puVar6 + uVar7;
    do {
      *puVar4 = (uint)*param_2 << 8;
      *puVar4 = (uint)param_2[3] | *puVar4;
      *puVar4 = *puVar4 | (uint)param_2[4] << 0x10;
      *puVar4 = *puVar4 | (param_2[5] + uVar7) * 0x1000000;
      *puVar4 = *puVar4 << 0x18 | (*puVar4 >> 8 & 0xff) << 0x10 | *puVar4 >> 8 & 0xff00 |
                *puVar4 >> 0x18;
      bVar1 = param_2[1];
      bVar2 = param_2[2];
      uVar5 = 0x80001600;
      uVar8 = 0;
      if ((uint)bVar2 + (uint)bVar1 != 0) {
        do {
          local_30 = puVar6;
          uVar5 = FUN_80402950((int)puVar6 + iVar3,4,1);
          uVar8 = uVar8 + 1;
          puVar6 = local_30;
        } while (uVar8 < (uint)bVar2 + (uint)bVar1);
      }
      iVar3 = iVar3 + 4;
      uVar7 = uVar7 + 1;
      *puVar4 = uVar5 ^ *(uint *)(param_2 + 0x340);
      puVar4 = puVar4 + 1;
    } while (uVar7 < uVar9);
  }
  switch(param_3) {
  case 0:
  case 1:
    break;
  case 2:
    local_b8[0] = local_b8[DAT_8091d4bc & 0x1f];
    break;
  case 3:
  case 4:
    uVar7 = 1;
    puVar4 = &DAT_80725b70;
    puVar6 = local_b8;
    do {
      puVar6 = puVar6 + 1;
      if (*puVar6 == local_2c) {
        if (param_3 == 3) {
          (&DAT_8098e8b0)[*puVar4] = 1;
          uVar7 = *(uint *)(param_2 + 0x344) & ~(1 << (*puVar4 & 0x1f));
        }
        else {
          if (param_3 != 4) {
            return true;
          }
          (&DAT_8098e8b0)[*puVar4] = 0;
          uVar7 = *(uint *)(param_2 + 0x344) | 1 << (*puVar4 & 0x1f);
        }
        *(uint *)(param_2 + 0x344) = uVar7;
        return true;
      }
      puVar4 = puVar4 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < 2);
  default:
    return false;
  }
  return local_b8[0] == local_2c;
}


/* 0x800e2708 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800e2708(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = 0;
  if (_DAT_8091d4a0 == 2) {
    if (_DAT_8091d494 != 1) {
      if (_DAT_8091d494 != 2) {
        return 0;
      }
      if (_DAT_8091d498 == 0) {
        return 0;
      }
    }
    uVar1 = FUN_800e3530();
    iVar2 = FUN_800e2444(param_1,uVar1,2);
    if (iVar2 == 0) {
      return 0;
    }
    FUN_801b22a0();
  }
  return iVar2;
}


/* 0x800e27a4 */

undefined4 FUN_800e27a4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_358 [828];
  undefined4 local_1c;
  uint local_14;

  if (**(char **)(param_3 + 4) == '?') {
    FUN_805f2918(s_Usage__labupgrade_80725d84);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_800e3530();
    FUN_8061ff7c(uVar1,auStack_358,0x350);
    if (param_2 == 1) {
      local_1c = FUN_802cb5d0();
    }
    else {
      local_14 = local_14 & ~(1 << (DAT_80725b70 & 0x1f));
    }
    iVar2 = FUN_800e35e0(auStack_358);
    uVar1 = 0xffffffff;
    if (iVar2 == 0) {
      FUN_800ee8c8();
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x800e2860 */

void FUN_800e2860(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (PTR_s_S_CFG_80725a20 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_S_CFG_80725a20;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&PTR_s_WATCHDOG_80725a30 + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0x800e28c0 */

undefined4 FUN_800e28c0(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  char *pcVar7;
  undefined1 auStack_38 [24];
  char local_20 [4];
  char local_1c [4];

  local_20 = (char  [4])s_Unknown_80725d98._0_4_;
  local_1c = (char  [4])s_Unknown_80725d98._4_4_;
  uVar1 = FUN_802cb02c();
  iVar2 = FUN_800e3530();
  FUN_805e5570(auStack_38,iVar2 + 8,0x14);
  FUN_805f2918(&DAT_80725da0);
  iVar2 = FUN_802cb060(uVar1);
  if (iVar2 == 0) {
    pcVar7 = s_Unknown_hardware_ID__80725dfc;
  }
  else {
    uVar3 = FUN_80404cc8();
    uVar4 = FUN_80404d88();
    uVar5 = FUN_80404cec();
    FUN_805f2918(s__s__s___s____s___80725da4,uVar3,uVar4,local_20,uVar5);
    FUN_805f2918(s_SN____s_with__80725db8,auStack_38);
    pcVar7 = s_Slot_hwid_bd_ver_chip_0_ver_Desc_80725dc8;
  }
  FUN_805f2918(pcVar7);
  FUN_805f2918(s__________________________________80725e14);
  uVar3 = FUN_802cb44c();
  uVar6 = FUN_802cac9c(0);
  FUN_805f2918(s____0x_02x__4u__2u_1_CPU_DMA_80725e54,uVar1,uVar3,uVar6);
  return 0;
}


/* 0x800e2a08 */

undefined4 FUN_800e2a08(void)

{
  FUN_805f2918(s_This_command_is_not_implemented_y_80725e90);
  return 0;
}


/* 0x800e2a30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800e2a30(void)

{
  uint uVar1;

  uVar1 = 0xdd;
  if (_DAT_8096c120 != 0) {
    uVar1 = 0xee;
  }
  if (_DAT_8096c124 == 2) {
    uVar1 = uVar1 | 0x200;
  }
  else {
    uVar1 = uVar1 | 0x100;
  }
  return uVar1 | _DAT_8096c128 << 0x10;
}


/* 0x800e2a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e2a70(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  char *pcVar5;
  undefined1 auStack_360 [840];
  undefined4 local_18;

  bVar1 = false;
  if (param_2 < 2) {
LAB_800e2ee4:
    FUN_805f2918(s_watchdog_<0_7>_8072639c);
    FUN_805f2918(s_0__disable_the_watchdog_807263ac);
    FUN_805f2918(s_1__enable_the_watchdog_807263cc);
    FUN_805f2918(s_2__set_NMI_action_to_CRASH_807263ec);
    FUN_805f2918(s_3__set_NMI_action_to_LOG_80726410);
    FUN_805f2918(s_4__input_watchdog_limit__0_9999_s_80726434);
    FUN_805f2918(s_ex__watchdog_4_20_sets_the_watch_80726468);
    FUN_805f2918(s_5__show_watchdog_stats_and_param_807264ac);
    FUN_805f2918(s_6__show_watchdog_help_807264dc);
    FUN_805f2918(s_7__show_watchdogInfo_structure_a_807264fc);
    FUN_805f2918(s_Current_Watchdog_parameters__80726534);
    pcVar5 = s_DISABLED_80726560;
    if (_DAT_8096c120 != 0) {
      pcVar5 = s_ENABLED_80726554;
    }
    FUN_805f2918(pcVar5);
    pcVar5 = s_NMI_action_LOG_80726580;
    if (_DAT_8096c124 == 2) {
      pcVar5 = s_NMI_action_CRASH_8072656c;
    }
    FUN_805f2918(pcVar5);
    FUN_805f2918(s_Watchdog_limit__d_seconds_80726594,_DAT_8096c128);
    if (_DAT_8096c12c == 0) {
      return 1;
    }
    FUN_805f2918(s_WATCHDOG_VIOLATION_OCCURRED__807265b0);
    return 1;
  }
  iVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
  if (iVar2 == 0) {
    bVar1 = _DAT_8096c120 == 1;
    if (bVar1) {
      _DAT_8096c120 = 0;
    }
    FUN_805f2918(s_Watchdog_Disabled_80725eb8);
  }
  else if (iVar2 == 1) {
    bVar1 = _DAT_8096c120 == 0;
    if (bVar1) {
      _DAT_8096c120 = 1;
    }
    FUN_805f2918(s_Watchdog_Enabled_80725ecc);
  }
  else if (iVar2 == 2) {
    bVar1 = _DAT_8096c124 != 2;
    if (bVar1) {
      _DAT_8096c124 = 2;
    }
    FUN_805f2918(s_NMI_action_set_to_crash_80725ee0);
  }
  else if (iVar2 == 3) {
    bVar1 = _DAT_8096c124 != 1;
    if (bVar1) {
      _DAT_8096c124 = 1;
    }
    FUN_805f2918(s_NMI_action_set_to_log_80725efc);
  }
  else {
    if (iVar2 == 4) {
      if ((param_2 != 3) || (uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0), 9999 < uVar3))
      goto LAB_800e2ee4;
      bVar1 = _DAT_8096c128 != uVar3;
      if (bVar1) {
        _DAT_8096c128 = uVar3;
      }
      pcVar5 = s_Watchdog_time_limit_set_to__ld_s_80725f14;
    }
    else if (iVar2 == 5) {
      pcVar5 = s_Longest_time_period_idle_did_not_80725f3c;
      uVar3 = _DAT_8096befc * 0x32;
    }
    else if (iVar2 == 6) {
      FUN_805f2918(s_The_watchdog_mechanism_monitors_t_80725f70);
      FUN_805f2918(s_If_devIdle_did_not_get_to_run_fo_80725fa4,_DAT_8096c128);
      FUN_805f2918(s___a_NMI_interrupt_will_fire__80725fdc);
      FUN_805f2918(s_The_action_taken_upon_the_NMI_is_80725ffc);
      FUN_805f2918(s_by_the_NMI_action_variable__80726028);
      FUN_805f2918(s_Even_if_the_watchdog_is_disabled_80726048);
      FUN_805f2918(s_watchdog_violation_log_80726074);
      FUN_805f2918(s_will_be_created_if_a_violation_o_80726090);
      FUN_805f2918(s_The_watchdog_parameters_are_save_807260b8);
      FUN_805f2918(s_and_they_are_read_at_boot_in_QA_o_807260e4);
      FUN_805f2918(s_The_software_default_for_these_p_80726124);
      FUN_805f2918(s__used_if_no_valid_parameters_are_80726150);
      FUN_805f2918(s_Watchdog_Enabled__always_without_80726184);
      FUN_805f2918(s_NMI_Action_Crash_807261b8);
      pcVar5 = s_Watchdog_reset_limit__d_seconds_807261cc;
      uVar3 = 0x1e;
    }
    else {
      if (iVar2 != 7) goto LAB_800e2e08;
      iVar2 = FUN_800e3530();
      FUN_805f2918(s_WatchdogInfo__807261f0);
      FUN_805f2918(s_hwIntCount___d_80726200,_DAT_8096c13c);
      FUN_805f2918(s_initialized___d_8072621c,_DAT_8096c138);
      FUN_805f2918(s_logstring___s_80726238,0x8096c140);
      FUN_805f2918(s_nmiViolationLogged___d_80726254,_DAT_8096c130);
      FUN_805f2918(s_nmiViolationOccurred___d_80726270,_DAT_8096c12c);
      FUN_805f2918(s_enabled___d_8072628c,_DAT_8096c120);
      FUN_805f2918(s_nmiAcion___d_807262a8,_DAT_8096c124);
      FUN_805f2918(s_nmiTimeLimit___d_807262c4,_DAT_8096c128);
      uVar3 = *(uint *)(iVar2 + 0x348);
      pcVar5 = s_Watchdog_Flash_Info__0x_lx_807262e0;
    }
    FUN_805f2918(pcVar5,uVar3);
  }
LAB_800e2e08:
  FUN_805f2918(s_Current_Watchdog_parameters__80726300);
  pcVar5 = s_DISABLED_8072632c;
  if (_DAT_8096c120 != 0) {
    pcVar5 = s_ENABLED_80726320;
  }
  FUN_805f2918(pcVar5);
  pcVar5 = s_NMI_action_LOG_8072634c;
  if (_DAT_8096c124 == 2) {
    pcVar5 = s_NMI_action_CRASH_80726338;
  }
  FUN_805f2918(pcVar5);
  FUN_805f2918(s_Watchdog_limit__d_seconds_80726360,_DAT_8096c128);
  if (_DAT_8096c12c != 0) {
    FUN_805f2918(s_WATCHDOG_VIOLATION_OCCURRED__8072637c);
  }
  if (bVar1) {
    uVar4 = FUN_800e3530();
    FUN_8061ff7c(uVar4,auStack_360,0x350);
    local_18 = FUN_800e2a30();
    FUN_800e35e0(auStack_360);
  }
  return 1;
}


/* 0x800e3040 */

void FUN_800e3040(void)

{
  int iVar1;
  uint uVar2;

  uVar2 = 0;
  iVar1 = 0;
  while( true ) {
    iVar1 = iVar1 + uVar2;
    uVar2 = uVar2 + 1;
    iVar1 = iVar1 * 4;
    *(uint *)(iVar1 + -0x7f693f30) = uVar2;
    *(undefined4 *)(iVar1 + -0x7f693f2c) = 1;
    *(undefined4 *)(&DAT_8096c0d8 + iVar1) = 4;
    *(undefined4 *)(iVar1 + -0x7f693f24) = 0;
    *(undefined4 *)(&DAT_8096c0e0 + iVar1) = 0;
    if (3 < uVar2) break;
    iVar1 = uVar2 * 4;
  }
  return;
}


/* 0x800e30ac */

bool FUN_800e30ac(int param_1,int *param_2)

{
  bool bVar1;

  bVar1 = false;
  if (param_1 - 0xa0U < 2) {
    bVar1 = *param_2 < 4;
  }
  return bVar1;
}


/* 0x800e30cc */

void FUN_800e30cc(int param_1)

{
  if (DAT_807265d0 != 0) {
    FUN_800c4d50();
  }
  DAT_807265d0 = FUN_800c9adc((&PTR_s_1_3_6_1_4_1_11_2_3_7_8_3_2_80676220)[param_1]);
  return;
}


/* 0x800e3128 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800e3128(int param_1)

{
  _DAT_809286b0 = (&PTR_s_Fan_Sensor_80676234)[param_1];
  _DAT_809286b4 = FUN_805e5490();
  return &DAT_809286b0;
}


/* 0x800e3174 */

undefined4 FUN_800e3174(void)

{
  return 0;
}


/* 0x800e317c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_800e317c(void)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 in_a3;
  int in_stack_00000010;
  int local_10 [2];

  if (in_stack_00000010 < 1) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = in_stack_00000010 + -1;
  }
  iVar1 = FUN_800e30ac(in_a3,local_10);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    _DAT_809286b8 = *(undefined4 *)(local_10[0] * 0x14 + -0x7f693f30);
    _DAT_809286bc = FUN_800e30cc();
    iVar1 = local_10[0] * 0x14;
    _DAT_809286c0 = *(undefined4 *)(iVar1 + -0x7f693f2c);
    _DAT_809286c4 = *(undefined4 *)(&DAT_8096c0d8 + iVar1);
    _DAT_809286c8 = *(undefined4 *)(iVar1 + -0x7f693f24);
    _DAT_809286cc = *(undefined4 *)(&DAT_8096c0e0 + iVar1);
    _DAT_809286d0 = FUN_800e3128();
    FUN_805e5050(0x809286d4,0xff,1);
    puVar2 = &DAT_809286b8;
  }
  return puVar2;
}


/* 0x800e3270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e3270(void)

{
  _DAT_8091d4ac = FUN_80610fb8(0,1);
  if (_DAT_8091d4ac == 0) {
    FUN_800edcbc(s_chassis_cpu_util_c_80726b6c,0x7a,0x102,PTR_s_internal_error_8072c904);
  }
  FUN_800f4ddc(_DAT_8091d4ac,s_CHASSIS_CPU_Util_semId_80726b80,0);
  FUN_800de724(1,FUN_800e32ec,0,0);
  return;
}


/* 0x800e32ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e32ec(void)

{
  uint uVar1;
  int iVar2;

  FUN_80621c94(_DAT_8091d4ac,0xffffffff);
  uVar1 = FUN_801b99cc();
  DAT_80726b68 = DAT_80726b68 + 1;
  if (299 < DAT_80726b68) {
    DAT_80726b68 = 0;
  }
  (&DAT_807266b0)[DAT_80726b68] = uVar1;
  iVar2 = 1;
  if (DAT_80726b64 + uVar1 < DAT_80726b64) {
    DAT_80726b64 = uVar1;
  }
  else {
    iVar2 = DAT_80726b60 + 1;
    DAT_80726b64 = DAT_80726b64 + uVar1;
  }
  DAT_80726b60 = iVar2;
  FUN_80621a38(_DAT_8091d4ac);
  return;
}


/* 0x800e33b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800e33b4(uint param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  FUN_80621c94(_DAT_8091d4ac,0xffffffff);
  uVar3 = 0;
  if (param_1 != 0) {
    piVar1 = &DAT_807266b0 + DAT_80726b68;
    iVar2 = DAT_80726b68;
    do {
      if (*piVar1 == 0) {
        uVar4 = 0;
        break;
      }
      uVar4 = uVar4 + *piVar1;
      if (iVar2 == 0) {
        piVar1 = (int *)0x80726b5c;
        iVar2 = 299;
      }
      else {
        piVar1 = piVar1 + -1;
        iVar2 = iVar2 + -1;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_1);
  }
  if (param_1 == 0) {
    trap(0x1c00);
  }
  FUN_80621a38(_DAT_8091d4ac);
  return uVar4 / param_1;
}


/* 0x800e3488 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800e3488(uint *param_1)

{
  uint uVar1;

  FUN_80621c94(_DAT_8091d4ac,0xffffffff);
  uVar1 = 0;
  if ((DAT_80726b60 != 0) && (uVar1 = DAT_80726b64 / DAT_80726b60, DAT_80726b60 == 0)) {
    trap(0x1c00);
  }
  *param_1 = DAT_80726b60;
  DAT_80726b60 = 0;
  DAT_80726b64 = 0;
  FUN_80621a38(_DAT_8091d4ac);
  return uVar1;
}


/* 0x800e3530 */

undefined4 FUN_800e3530(void)

{
  int iVar1;
  int iVar2;

  if (DAT_80726ba0 == 0) {
    iVar1 = FUN_802ca6ec();
    iVar2 = FUN_802ca75c();
    iVar1 = iVar1 + iVar2;
    FUN_801c5884(iVar1,0x809286e0,0x350);
    DAT_809286fb = 0;
    iVar2 = 0x2f8;
    do {
      *(undefined1 *)(iVar2 + -0x7f6d78dd) = 0;
      iVar2 = iVar2 + -0x28;
    } while (-1 < iVar2);
    FUN_8061ff7c(iVar1,&DAT_80726ba4,6);
    DAT_80726bac = (uint)*(ushort *)(iVar1 + 6);
    DAT_80726ba0 = 1;
  }
  return 0x809286e0;
}


/* 0x800e35e0 */

undefined4 FUN_800e35e0(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;

  uVar1 = FUN_802ca6ec();
  iVar2 = FUN_802ca75c();
  uVar3 = FUN_802ca730();
  iVar4 = FUN_805f84d4(uVar3);
  if (iVar4 != 0) {
    FUN_801c5884(uVar1,iVar4,uVar3);
    FUN_8061ff7c(param_1,iVar4 + iVar2,0x350);
    iVar2 = FUN_801c5770(uVar1,1);
    if ((iVar2 == 1) && (iVar2 = FUN_801c5930(uVar1,iVar4,uVar3), iVar2 == 1)) {
      FUN_805f84f8(iVar4);
      DAT_80726ba0 = 0;
      FUN_800e3530();
      return 0;
    }
    FUN_805f84f8(iVar4);
  }
  return 0xffffffff;
}


/* 0x800e36c8 */

void FUN_800e36c8(void)

{
  FUN_800eec40();
  FUN_800e3530();
  return;
}


/* 0x800e36f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e36f0(undefined1 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;

  uVar3 = 1;
  while( true ) {
    uVar1 = FUN_802dd248(param_1);
    if (uVar1 < uVar3) break;
    iVar2 = uVar3 * 4 + _DAT_8091d4cc;
    if (*(int *)(iVar2 + 0x10) == 0) {
      uVar3 = uVar3 + 1;
    }
    else if (*(int *)(iVar2 + 0x10) == 0xbad0001) {
      uVar3 = uVar3 + 1;
    }
    else if (*(int *)(iVar2 + 0x10) == 0xbad0002) {
      uVar3 = uVar3 + 1;
    }
    else {
      if (*(int *)(iVar2 + 0x10) != 0xbad0003) {
        FUN_802dd15c(param_1,uVar3);
      }
      uVar3 = uVar3 + 1;
    }
  }
  return;
}


/* 0x800e37a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e37a0(void)

{
  bool bVar1;
  int iVar2;
  undefined2 uVar4;
  undefined2 uVar5;
  char *pcVar3;

  DAT_80726bb0 = 1;
  _DAT_8091d4c8 = 1;
  iVar2 = FUN_802dc680();
  if (iVar2 == 0) {
    uVar4 = FUN_800ed14c(1);
    uVar5 = FUN_800ed14c(1);
    _DAT_8091d4d4 = FUN_800f12ac(1,0,uVar4,uVar5,0);
    if (_DAT_8091d4d4 != 0) {
      _DAT_8091d4cc = FUN_802cdd74();
      _DAT_8091d4cc = _DAT_8091d4cc + 0x30;
      _DAT_80928a30 = FUN_80100f8c();
      switch(_DAT_80928a30) {
      default:
        _DAT_8091d4c8 = 3;
        _DAT_8091d4d8 = 0;
        break;
      case 1:
        _DAT_8091d4c8 = 0;
        _DAT_8091d4d8 = 8;
        break;
      case 2:
      case 3:
      case 4:
      case 6:
        _DAT_8091d4c8 = 0;
        _DAT_8091d4d8 = 0;
        FUN_800e3b78(0xabcd);
        break;
      case 5:
        _DAT_8091d4c8 = 1;
        _DAT_8091d4d8 = 1;
        FUN_800e3b78(0xabcd);
      }
      pcVar3 = (char *)FUN_800e3530();
      bVar1 = *pcVar3 == -1;
      if ((((*pcVar3 == '\0') && (pcVar3[1] == '\0')) && (pcVar3[2] == '\0')) &&
         (((pcVar3[3] == '\0' && (pcVar3[4] == '\0')) && (pcVar3[5] == '\0')))) {
        bVar1 = true;
      }
      if (bVar1) {
        if (_DAT_80928a30 == 5) {
          FUN_805f2958(s_ERROR__No_MAC_addresses_in_box_e_80726bb4);
          return 0;
        }
        FUN_805f2958(s_No_MAC_addresses_in_box__reboot_i_80726bf4);
        FUN_800ee468(500);
        FUN_8060862c(0,0);
      }
      return 0;
    }
  }
  FUN_805f24e0(0x1f60310);
  return 0xffffffff;
}


/* 0x800e39b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800e39b0(void)

{
  FUN_800e6530();
  if (_DAT_80928a30 == 5) {
    FUN_802e2a70();
  }
  return _DAT_80928a30;
}


/* 0x800e39f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e39f4(void)

{
  FUN_802dc920();
  if (_DAT_8091d4d4 != 0) {
    FUN_800f154c();
  }
  _DAT_8091d4d4 = 0;
  return;
}


/* 0x800e3a34 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e3a34(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_20 [2];

  if (DAT_80726bb0 == 0) {
    FUN_800edcbc(s_stMain_c_80726c54,0x156,0x102,PTR_s_internal_error_8072c904);
  }
  if ((_DAT_8091d4d8 == 1) || (param_4 != 0)) {
    FUN_802dc650();
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (_DAT_8091d4d8 != 8 || param_3 == 0) {
      FUN_805f2958(&DAT_80726c60);
      uVar2 = FUN_80614f78();
      FUN_806147a0(uVar2,local_20);
      if (param_3 == 0) {
        _DAT_8091d4d8 = 4;
      }
      FUN_800e6d94();
      FUN_800e6e00(param_1,param_2);
      FUN_800e6c20();
      _DAT_8091d4e0 = 0;
      uVar1 = FUN_800e70a8();
      FUN_800e6c58();
      FUN_800e36f0(param_1);
      FUN_800e6d94();
      FUN_80614558(uVar2,local_20[0]);
    }
  }
  return uVar1;
}


/* 0x800e3b78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e3b78(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  ushort uVar4;

  puVar1 = _DAT_8091d4cc;
  uVar4 = 0;
  *_DAT_8091d4cc = param_1;
  puVar1[1] = param_1;
  uVar3 = 0;
  do {
    puVar1[uVar3 + 2] = param_1;
    puVar2 = _DAT_8091d4cc;
    uVar4 = uVar4 + 1;
    uVar3 = (uint)uVar4;
  } while (uVar4 < 2);
  uVar4 = 1;
  uVar3 = 1;
  while( true ) {
    puVar2[uVar3 + 4] = param_1;
    uVar4 = uVar4 + 1;
    if (0x30 < uVar4) break;
    uVar3 = (uint)uVar4;
  }
  return;
}


/* 0x800e3bf0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e3bf0(undefined4 param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if ((param_2 < 0x5ef) && (iVar2 = FUN_800e8c14(1), iVar2 != 0)) {
    *(undefined4 *)(iVar2 + 0xb8) = 0;
    *(undefined2 *)(iVar2 + 0xf2) = 1;
    *(undefined4 *)(iVar2 + 0xdc) = 10;
    *(undefined4 *)(iVar2 + 0xbc) = 0x134;
    FUN_8061fd60(param_1,iVar2 + 0x134,param_2);
    *(uint *)(iVar2 + 0x34) = *(int *)(iVar2 + 0xbc) + param_2;
    if (param_3 != 0) {
      *(int *)(iVar2 + 0xc4) = param_3;
      *(uint *)(iVar2 + 0xdc) = *(uint *)(iVar2 + 0xdc) | 4;
      *(undefined4 *)(iVar2 + 200) = 0;
      *(uint *)(iVar2 + 0xdc) = *(uint *)(iVar2 + 0xdc) | 1;
    }
    iVar3 = FUN_800f1aa8(_DAT_8091d4d4,iVar2);
    if (iVar3 == 0) {
      FUN_80621a38(_DAT_8091d5f0);
      uVar1 = 0;
    }
    else {
      if (1 < _DAT_8091d4c8) {
        FUN_805f2918(s_Error_queueing_packet_to_driver__80726c70);
      }
      FUN_800e8ac4(iVar2);
      uVar1 = 0xffffffff;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800e3d18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e3d18(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;

  *(undefined4 *)(param_1 + 0xb8) = 0;
  *(undefined2 *)(param_1 + 0xf2) = 1;
  *(undefined4 *)(param_1 + 0xdc) = 8;
  iVar1 = FUN_802cec54(param_2);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    uVar2 = FUN_802dcc44(param_2);
    *(undefined4 *)(param_1 + 0xc4) = uVar2;
    uVar2 = _DAT_8091d4d4;
    *(uint *)(param_1 + 0xdc) = *(uint *)(param_1 + 0xdc) | 4;
    iVar1 = FUN_800f1aa8(uVar2,param_1);
    if (iVar1 == 0) {
      FUN_80621a38(_DAT_8091d5f0);
      uVar2 = 0;
    }
    else {
      uVar2 = 0xffffffff;
      if (1 < _DAT_8091d4c8) {
        FUN_805f2918(s_Error_queueing_packet_to_driver__80726ca0);
        uVar2 = 0xffffffff;
      }
    }
  }
  return uVar2;
}


/* 0x800e3de0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e3de0(void)

{
  FUN_80621a38(_DAT_8091d5f4);
  FUN_800f1bbc(_DAT_8091d4d4);
  return;
}


/* 0x800e3e18 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e3e18(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;

  uVar1 = FUN_800eee08(1);
  do {
    iVar2 = FUN_800e3de0();
    FUN_801b9808();
    uVar3 = FUN_800eeed0(uVar1,1);
    if (0x5dc < uVar3) {
      if (_DAT_8091d4c8 < 2) {
        return 0xffffffff;
      }
      FUN_805f2918(s_Unable_to_completely_flush_drive_80726cd0);
      return 0xffffffff;
    }
  } while (iVar2 != 0);
  return 0;
}


/* 0x800e3ea8 */

int FUN_800e3ea8(undefined4 param_1,uint param_2)

{
  int iVar1;

  if ((param_2 < 0x5ef) && (iVar1 = FUN_800e8c14(1), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 0xb8) = 0;
    *(undefined2 *)(iVar1 + 0xf2) = 1;
    *(undefined4 *)(iVar1 + 0xdc) = 10;
    *(undefined4 *)(iVar1 + 0xbc) = 0x134;
    FUN_8061fd60(param_1,iVar1 + 0x134,param_2);
    *(uint *)(iVar1 + 0x34) = *(int *)(iVar1 + 0xbc) + param_2;
  }
  else {
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x800e3f4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e3f4c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800f1aa8();
  if (iVar1 == 0) {
    FUN_80621a38(_DAT_8091d5f0);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
    if (1 < _DAT_8091d4c8) {
      FUN_805f2918(s_Error_queueing_packet_to_driver__80726d00);
      uVar2 = 0xffffffff;
    }
  }
  return uVar2;
}


/* 0x800e3fc0 */

int FUN_800e3fc0(int *param_1)

{
  int iVar1;
  int iVar2;

  if (*(char *)(*(int *)*param_1 + 2) == '\0') {
    *param_1 = *param_1 + 4;
    if (*param_1 == 0) {
      return 1;
    }
    iVar2 = *(int *)*param_1;
  }
  else {
    iVar2 = *(int *)*param_1 + 2;
  }
  iVar1 = FUN_805e4980(iVar2,0,0);
  *param_1 = *param_1 + 4;
  iVar2 = 0x100;
  if ((iVar1 < 0x101) && (iVar2 = 1, 0 < iVar1)) {
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x800e4070 */

byte FUN_800e4070(int *param_1)

{
  byte bVar1;

  bVar1 = *(byte *)(*(int *)*param_1 + 2);
  if (bVar1 == 0) {
    *param_1 = *param_1 + 4;
    if (*param_1 == 0) {
      return 0x62;
    }
    bVar1 = **(byte **)*param_1;
  }
  *param_1 = *param_1 + 4;
  if (bVar1 != 0x68) {
    if (bVar1 < 0x69) {
      if (bVar1 != 0x62) {
        return 0x62;
      }
    }
    else if (bVar1 != 0x77) {
      return 0x62;
    }
  }
  return bVar1;
}


/* 0x800e40fc */

undefined * FUN_800e40fc(int *param_1,undefined4 *param_2)

{
  byte bVar1;
  bool bVar2;
  undefined *puVar3;
  uint uVar4;

  *param_2 = DAT_80726d30;
  param_2[1] = DAT_80726d34;
  *(undefined1 *)(param_2 + 3) = DAT_80726d3c;
  *(undefined1 *)((int)param_2 + 0xd) = DAT_80726d3d;
  param_2[2] = DAT_80726d38;
  bVar2 = false;
  puVar3 = (undefined *)0x0;
  if (*param_1 != 0) {
    while ((puVar3 = (undefined *)0x0, *(int *)*param_1 != 0 &&
           (puVar3 = (undefined *)0x2d, **(char **)*param_1 == '-'))) {
      bVar1 = *(byte *)(*(int *)*param_1 + 1);
      uVar4 = bVar1 - 0x61;
      puVar3 = (undefined *)(uVar4 * 4);
      if (0x16 < uVar4) {
switchD_800e41ac_caseD_65:
        bVar2 = true;
        goto LAB_800e4244;
      }
      puVar3 = (&switchD_800e41ac::switchdataD_80676270)[uVar4];
      switch(bVar1) {
      case 0x61:
        puVar3 = (undefined *)FUN_800e4070(param_1);
        *(char *)((int)param_2 + 0xd) = (char)puVar3;
        goto LAB_800e4244;
      case 0x62:
      case 0x68:
      case 0x77:
        *(byte *)((int)param_2 + 0xd) = bVar1;
        *(byte *)(param_2 + 3) = bVar1;
        break;
      case 99:
        param_2[2] = 1;
        break;
      case 100:
        puVar3 = (undefined *)FUN_800e4070(param_1);
        *(char *)(param_2 + 3) = (char)puVar3;
        goto LAB_800e4244;
      default:
        goto switchD_800e41ac_caseD_65;
      case 0x69:
        param_2[1] = 1;
        break;
      case 0x6c:
        puVar3 = (undefined *)FUN_800e3fc0(param_1);
        *param_2 = puVar3;
        goto LAB_800e4244;
      case 0x6e:
        param_2[1] = 0;
        break;
      case 0x73:
        param_2[2] = 0;
      }
      *param_1 = *param_1 + 4;
      puVar3 = (undefined *)*param_1;
LAB_800e4244:
      if (bVar2) {
        return puVar3;
      }
      if (*param_1 == 0) {
        return (undefined *)0x0;
      }
    }
  }
  return puVar3;
}


/* 0x800e4278 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e4278(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  char *pcVar4;
  int local_res8 [2];
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  undefined4 local_c;

  local_res8[0] = param_3 + 4;
  FUN_800e40fc(local_res8,&local_18);
  DAT_80726d30 = local_18;
  DAT_80726d34 = local_14;
  DAT_80726d38 = local_10;
  _DAT_80726d3c = local_c;
  uVar2 = _DAT_80726d3c;
  DAT_80726d3d = (undefined1)((uint)local_c >> 0x10);
  uVar3 = DAT_80726d3d;
  DAT_80726d3c = (undefined1)((uint)local_c >> 0x18);
  uVar1 = DAT_80726d3c;
  _DAT_80726d3c = uVar2;
  FUN_805f2918(s_access__c__display__c__read_leng_807276a0,uVar3,uVar1,local_18);
  pcVar4 = &DAT_807276e0;
  if (DAT_80726d34 != 0) {
    pcVar4 = s___inc_addr_after_read_807276c8;
  }
  FUN_805f2918(pcVar4);
  return 0;
}


/* 0x800e4318 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e4318(undefined4 param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  byte *pbVar6;
  undefined *puVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int *local_res8 [2];
  int local_148;
  int local_144;
  byte local_13c;
  byte local_13b;
  byte local_138 [280];

  local_res8[0] = (int *)(param_3 + 4);
  FUN_800e40fc(local_res8,&local_148);
  pbVar8 = local_138;
  if (*local_res8[0] != 0) {
    _DAT_8091d4e4 = (byte *)FUN_805e4b90(*local_res8[0],0,0x10);
  }
  if (local_13b == 0x68) {
    iVar4 = 0;
    pbVar6 = _DAT_8091d4e4;
    if (0 < local_148) {
      do {
        uVar2 = *(undefined2 *)pbVar6;
        pbVar6 = pbVar6 + 2;
        *(undefined2 *)pbVar8 = uVar2;
        iVar4 = iVar4 + 2;
        pbVar8 = pbVar8 + 2;
      } while (iVar4 < local_148);
    }
  }
  else if (local_13b < 0x69) {
    iVar4 = 0;
    if ((local_13b == 0x62) && (pbVar6 = _DAT_8091d4e4, 0 < local_148)) {
      do {
        bVar1 = *pbVar6;
        pbVar6 = pbVar6 + 1;
        *pbVar8 = bVar1;
        iVar4 = iVar4 + 1;
        pbVar8 = pbVar8 + 1;
      } while (iVar4 < local_148);
    }
  }
  else {
    iVar4 = 0;
    if ((local_13b == 0x77) && (pbVar6 = _DAT_8091d4e4, 0 < local_148)) {
      do {
        uVar3 = *(undefined4 *)pbVar6;
        pbVar6 = pbVar6 + 4;
        *(undefined4 *)pbVar8 = uVar3;
        iVar4 = iVar4 + 4;
        pbVar8 = pbVar8 + 4;
      } while (iVar4 < local_148);
    }
  }
  if (local_13c == 0x68) {
    if (0 < iVar4) {
      iVar10 = 0;
      piVar11 = &local_148;
      do {
        iVar9 = 0;
        FUN_805f2918(s__08x_8072770c,_DAT_8091d4e4 + iVar10);
        iVar5 = iVar10;
        do {
          if (iVar5 < iVar4) {
            FUN_805f2918(s__04x_80727714,*(undefined2 *)((int)piVar11 + iVar9 + 0x10));
          }
          iVar9 = iVar9 + 2;
          iVar5 = iVar10 + iVar9;
        } while (iVar9 < 0x10);
        iVar10 = iVar10 + 0x10;
        piVar11 = piVar11 + 4;
        FUN_805f2918(&DAT_8072771c);
      } while (iVar10 < iVar4);
    }
  }
  else if (local_13c < 0x69) {
    if ((local_13c == 0x62) && (0 < iVar4)) {
      iVar10 = 0;
      do {
        iVar9 = 0;
        FUN_805f2918(s__08x_807276e4,_DAT_8091d4e4 + iVar10);
        iVar5 = iVar10;
        do {
          if (iVar5 < iVar4) {
            FUN_805f2918(s__02x_807276ec,local_138[iVar5]);
          }
          else {
            FUN_805f2918(&DAT_807276f4);
          }
          iVar9 = iVar9 + 1;
          iVar5 = iVar10 + iVar9;
        } while (iVar9 < 0x10);
        iVar9 = 0;
        FUN_805f2918(&DAT_807276f8);
        iVar5 = iVar10;
        do {
          if (iVar5 < iVar4) {
            if (0x5f < local_138[iVar5] - 0x20) {
              puVar7 = &DAT_80727700;
              goto LAB_800e4578;
            }
            FUN_805f2918(&DAT_807276fc);
          }
          else {
            puVar7 = &DAT_80727704;
LAB_800e4578:
            FUN_805f2918(puVar7);
          }
          iVar9 = iVar9 + 1;
          iVar5 = iVar10 + iVar9;
        } while (iVar9 < 0x10);
        iVar10 = iVar10 + 0x10;
        FUN_805f2918(&DAT_80727708);
      } while (iVar10 < iVar4);
    }
  }
  else if ((local_13c == 0x77) && (0 < iVar4)) {
    iVar10 = 0;
    piVar11 = &local_148;
    do {
      iVar9 = 0;
      FUN_805f2918(s__08x_80727720,_DAT_8091d4e4 + iVar10);
      iVar5 = iVar10;
      do {
        if (iVar5 < iVar4) {
          FUN_805f2918(s__08x_80727728,*(undefined4 *)((int)piVar11 + iVar9 + 0x10));
        }
        iVar9 = iVar9 + 4;
        iVar5 = iVar10 + iVar9;
      } while (iVar9 < 0x10);
      iVar10 = iVar10 + 0x10;
      piVar11 = piVar11 + 4;
      FUN_805f2918(&DAT_80727730);
    } while (iVar10 < iVar4);
  }
  if (local_144 != 0) {
    _DAT_8091d4e4 = _DAT_8091d4e4 + iVar4;
  }
  return 0;
}


/* 0x800e4718 */

undefined4 FUN_800e4718(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *local_res8 [2];
  undefined1 auStack_18 [13];
  byte local_b;

  local_res8[0] = (int *)(param_3 + 4);
  FUN_800e40fc(local_res8,auStack_18);
  piVar1 = local_res8[0];
  if (*local_res8[0] != 0) {
    puVar2 = (undefined4 *)FUN_805e4b90(*local_res8[0],0,0x10);
    piVar1 = local_res8[0] + 1;
    if (local_res8[0][1] != 0) {
      piVar1 = local_res8[0] + 1;
      local_res8[0] = local_res8[0] + 1;
      uVar3 = FUN_805e4b90(*piVar1,0,0x10);
      if (local_b == 0x68) {
        *(short *)puVar2 = (short)uVar3;
        return 0;
      }
      if (local_b < 0x69) {
        if (local_b == 0x62) {
          *(char *)puVar2 = (char)uVar3;
          return 0;
        }
        return 0;
      }
      if (local_b == 0x77) {
        *puVar2 = uVar3;
        return 0;
      }
      return 0;
    }
  }
  local_res8[0] = piVar1;
  FUN_805f2918(s_Usage__w_rite___MOPTS__<ADDRESS>_80727734);
  return 0xffffffff;
}


/* 0x800e480c */

undefined4 FUN_800e480c(undefined4 param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined1 *puVar7;
  int *local_res8 [2];
  undefined1 auStack_80 [8];
  int local_78;
  byte local_73;
  int local_70 [22];

  local_res8[0] = (int *)(param_3 + 4);
  FUN_800e40fc(local_res8,auStack_80);
  piVar1 = local_res8[0];
  if (*local_res8[0] != 0) {
    puVar2 = (undefined4 *)FUN_805e4b90(*local_res8[0],0,0x10);
    piVar1 = local_res8[0] + 1;
    if (local_res8[0][1] != 0) {
      piVar1 = local_res8[0] + 1;
      local_res8[0] = local_res8[0] + 1;
      puVar3 = (undefined4 *)FUN_805e4b90(*piVar1,0,0x10);
      piVar1 = local_res8[0] + 1;
      if (local_res8[0][1] != 0) {
        uVar6 = 0;
        if (local_res8[0][1] != 0) {
          puVar7 = auStack_80;
          local_res8[0] = local_res8[0] + 1;
          do {
            if (0x10 < uVar6) break;
            uVar4 = FUN_805e4b90(*local_res8[0],0,0x10);
            *(undefined4 *)(puVar7 + 0x10) = uVar4;
            piVar1 = local_res8[0] + 1;
            uVar6 = uVar6 + 1;
            puVar7 = puVar7 + 4;
            local_res8[0] = local_res8[0] + 1;
          } while (*piVar1 != 0);
        }
        if (local_73 == 0x68) {
          if (puVar3 < puVar2) {
            return 0;
          }
          do {
            uVar5 = 0;
            if (uVar6 != 0) {
              puVar7 = auStack_80;
              do {
                *(short *)puVar2 = (short)*(undefined4 *)(puVar7 + 0x10);
                puVar2 = (undefined4 *)((int)puVar2 + 2);
                if (local_78 != 0) {
                  *(int *)(puVar7 + 0x10) = *(int *)(puVar7 + 0x10) + 1;
                }
                uVar5 = uVar5 + 1;
                puVar7 = puVar7 + 4;
              } while (uVar5 < uVar6);
            }
          } while (puVar2 <= puVar3);
          return 0;
        }
        if (0x68 < local_73) {
          if (local_73 != 0x77) {
            return 0;
          }
          if (puVar3 < puVar2) {
            return 0;
          }
          do {
            uVar5 = 0;
            if (uVar6 != 0) {
              puVar7 = auStack_80;
              do {
                *puVar2 = *(undefined4 *)(puVar7 + 0x10);
                puVar2 = puVar2 + 1;
                if (local_78 != 0) {
                  *(int *)(puVar7 + 0x10) = *(int *)(puVar7 + 0x10) + 1;
                }
                uVar5 = uVar5 + 1;
                puVar7 = puVar7 + 4;
              } while (uVar5 < uVar6);
            }
          } while (puVar2 <= puVar3);
          return 0;
        }
        if (local_73 != 0x62) {
          return 0;
        }
        if (puVar3 < puVar2) {
          return 0;
        }
        do {
          uVar5 = 0;
          if (uVar6 != 0) {
            puVar7 = auStack_80;
            do {
              *(char *)puVar2 = (char)*(undefined4 *)(puVar7 + 0x10);
              puVar2 = (undefined4 *)((int)puVar2 + 1);
              if (local_78 != 0) {
                *(int *)(puVar7 + 0x10) = *(int *)(puVar7 + 0x10) + 1;
              }
              uVar5 = uVar5 + 1;
              puVar7 = puVar7 + 4;
            } while (uVar5 < uVar6);
          }
        } while (puVar2 <= puVar3);
        return 0;
      }
    }
  }
  local_res8[0] = piVar1;
  FUN_805f2918(s_Usage__fill__MOPTS__<start>_<end_80727760);
  return 0xffffffff;
}


/* 0x800e4a84 */

void FUN_800e4a84(byte *param_1,byte *param_2)

{
  byte bVar1;

  bVar1 = *param_2;
  do {
    if (bVar1 == 0) {
      *param_1 = 0;
      return;
    }
    if (bVar1 == 0x2a) {
      *param_1 = 0x2e;
      param_1[1] = 0x2a;
      param_1 = param_1 + 2;
    }
    else {
      if (bVar1 < 0x2b) {
        if (bVar1 == 0x24) {
LAB_800e4ae4:
          *param_1 = 0x2e;
          param_1 = param_1 + 1;
          goto LAB_800e4afc;
        }
      }
      else if (bVar1 == 0x3f) goto LAB_800e4ae4;
      *param_1 = *param_2;
      param_1 = param_1 + 1;
    }
LAB_800e4afc:
    param_2 = param_2 + 1;
    bVar1 = *param_2;
  } while( true );
}


/* 0x800e4b18 */

undefined4 FUN_800e4b18(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 auStack_38 [8];
  uint auStack_30 [8];

  FUN_805e5050(auStack_38,0,8);
  FUN_80614cc4(1);
  uVar1 = FUN_805f5d54(0,0);
  FUN_80604a5c(auStack_30,0x20);
  uVar2 = uVar1 >> 5;
  uVar1 = 1 << (uVar1 & 0x1f);
  auStack_30[uVar2] = auStack_30[uVar2] | uVar1;
  iVar3 = FUN_805f9c28(0x100,auStack_30,0,0,auStack_38);
  uVar4 = 0;
  if ((iVar3 != -1) && (uVar4 = 0, (auStack_30[uVar2] & uVar1) != 0)) {
    puVar5 = (undefined4 *)FUN_805e2b84();
    if ((*(undefined **)*puVar5 == PTR_DAT_80916c00) ||
       ((puVar5 = (undefined4 *)FUN_805e2b84(), *(int *)*puVar5 != 0 &&
        (puVar5 = (undefined4 *)FUN_805e2b84(), *(int *)*puVar5 == *(int *)(PTR_DAT_80916c00 + 0x24)
        )))) {
      piVar6 = (int *)FUN_805e2b84();
      iVar3 = *piVar6;
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
      if (*(int *)(iVar3 + 8) < 0) {
        puVar5 = (undefined4 *)FUN_805e2b84();
        FUN_805e23e0(*puVar5);
        uVar4 = 1;
      }
      else {
        piVar6 = (int *)FUN_805e2b84();
        *(int *)(*piVar6 + 4) = *(int *)(*piVar6 + 4) + 1;
        uVar4 = 1;
      }
    }
    else {
      puVar5 = (undefined4 *)FUN_805f2470();
      *puVar5 = 0x3d0001;
      uVar4 = 1;
    }
  }
  return uVar4;
}


/* 0x800e4cac */

void FUN_800e4cac(void)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined1 auStack_38 [8];
  uint auStack_30 [8];

  FUN_805e5050(auStack_38,0,8);
  uVar1 = FUN_805f5d54(0,0);
  FUN_80604a5c(auStack_30,0x20);
  uVar2 = uVar1 >> 5;
  uVar1 = 1 << (uVar1 & 0x1f);
  auStack_30[uVar2] = auStack_30[uVar2] | uVar1;
  while ((iVar3 = FUN_805f9c28(0x100,auStack_30,0,0,auStack_38), iVar3 != -1 &&
         ((auStack_30[uVar2] & uVar1) != 0))) {
    puVar4 = (undefined4 *)FUN_805e2b84();
    if ((*(undefined **)*puVar4 == PTR_DAT_80916c00) ||
       ((puVar4 = (undefined4 *)FUN_805e2b84(), *(int *)*puVar4 != 0 &&
        (puVar4 = (undefined4 *)FUN_805e2b84(), *(int *)*puVar4 == *(int *)(PTR_DAT_80916c00 + 0x24)
        )))) {
      piVar5 = (int *)FUN_805e2b84();
      iVar3 = *piVar5;
      *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + -1;
      if (*(int *)(iVar3 + 8) < 0) {
        puVar4 = (undefined4 *)FUN_805e2b84();
        FUN_805e23e0(*puVar4);
      }
      else {
        piVar5 = (int *)FUN_805e2b84();
        *(int *)(*piVar5 + 4) = *(int *)(*piVar5 + 4) + 1;
      }
    }
    else {
      puVar4 = (undefined4 *)FUN_805f2470();
      *puVar4 = 0x3d0001;
    }
  }
  return;
}


/* 0x800e4e4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e4e4c(undefined4 param_1,int param_2,int *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [64];
  undefined1 auStack_30 [8];

  uVar2 = FUN_80614f78();
  FUN_806147a0(uVar2,auStack_30);
  if (param_2 < 2) {
    FUN_805e52d0(auStack_78,&DAT_80727794);
    puVar10 = auStack_78;
  }
  else {
    param_3 = param_3 + 1;
    puVar10 = (undefined1 *)*param_3;
    _DAT_80928a40 = 0;
  }
  if (_DAT_80928a40 == 0) {
    FUN_805e52d0(0x80928a88,puVar10);
    FUN_800e4a84(0x80928ac8,puVar10);
    FUN_800e74f0(0x80928ac8,0x80928a48,0x80928a88,0);
    _DAT_80928a40 = 1;
  }
  FUN_800e5644(auStack_70);
  iVar9 = 1;
  if (param_3[1] != 0) {
    iVar9 = FUN_805e4980(param_3[1],0,0);
  }
  FUN_805f2918(s_Testing__s___d_iterations__80727798,0x80928a88,iVar9);
  iVar8 = 0;
  FUN_800e4cac();
  iVar7 = 0;
  bVar1 = false;
  iVar6 = 0;
  do {
    iVar5 = 0;
    FUN_800e6c20();
    piVar4 = DAT_807282ac;
    do {
      iVar3 = FUN_800e7ce4(piVar4 + 0x10,0x80928a48);
      if (iVar3 != 0) {
        iVar5 = iVar5 + 1;
        piVar4[4] = 0;
        iVar7 = iVar7 + 1;
        iVar3 = (*(code *)piVar4[2])(2,piVar4);
        if ((iVar3 != 0) && (iVar8 = iVar8 + 1, DAT_80726d40 != 0)) {
          bVar1 = true;
          break;
        }
        iVar3 = FUN_800e4b18();
        if (iVar3 != 0) {
          bVar1 = true;
          break;
        }
      }
      piVar4 = (int *)*piVar4;
    } while (piVar4 != DAT_807282ac);
    if (iVar5 == 0) {
      FUN_805f2918(s_ERROR__No_tests_match_descriptio_807277b4,puVar10);
LAB_800e5074:
      FUN_805f2918(s__d_Test_s__run___d_Loop_iteratio_80727818,iVar7,iVar6,iVar8,auStack_70);
      return 0;
    }
    iVar6 = iVar6 + 1;
    if (iVar9 != 0 && iVar9 <= iVar6) {
      bVar1 = true;
    }
    if (bVar1) goto LAB_800e5074;
    if (1 < _DAT_8091d4c8) {
      FUN_805f2918(s__d_Test_s__run___d_Loop_iteratio_807277dc,iVar7,iVar6,iVar8,auStack_70);
    }
  } while( true );
}


/* 0x800e50c8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e50c8(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined1 *puVar3;
  undefined1 auStack_18 [8];

  piVar2 = DAT_807282ac;
  if (param_2 < 2) {
    FUN_805e52d0(auStack_18,&DAT_80727854);
    puVar3 = auStack_18;
  }
  else {
    puVar3 = *(undefined1 **)(param_3 + 4);
    _DAT_80928a40 = 0;
  }
  if (_DAT_80928a40 == 0) {
    FUN_805e52d0(0x80928a88,puVar3);
    FUN_800e4a84(0x80928ac8,puVar3);
    FUN_800e74f0(0x80928ac8,0x80928a48,0x80928a88,0);
    _DAT_80928a40 = 1;
  }
  FUN_805f2918(s_Tests_matching__s__80727858,0x80928a88);
  do {
    if (piVar2 == (int *)0x0) {
      FUN_805f2918(s_There_are_no_tests_in_the_ring__8072786c);
      return 1;
    }
    iVar1 = FUN_800e7ce4(piVar2 + 0x10,0x80928a48);
    if (iVar1 != 0) {
      FUN_805f2918(s_Test_80727890);
      (*(code *)piVar2[2])(1,piVar2);
    }
    piVar2 = (int *)*piVar2;
  } while (piVar2 != DAT_807282ac);
  return 0;
}


/* 0x800e5210 */

void FUN_800e5210(undefined4 param_1)

{
  char *pcVar1;

  pcVar1 = s_ignore_807278a0;
  if (DAT_80726d40 != 0) {
    pcVar1 = &DAT_80727898;
  }
  FUN_805e52d0(param_1,pcVar1);
  return;
}


/* 0x800e524c */

undefined4 FUN_800e524c(void)

{
  undefined1 auStack_48 [64];

  DAT_80726d40 = 1;
  FUN_800e5644(auStack_48);
  FUN_805f2918(&DAT_807278a8,auStack_48);
  return 0;
}


/* 0x800e5288 */

undefined4 FUN_800e5288(void)

{
  undefined1 auStack_48 [64];

  DAT_80726d40 = 0;
  FUN_800e5644(auStack_48);
  FUN_805f2918(&DAT_807278ac,auStack_48);
  return 0;
}


/* 0x800e52c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e52c0(undefined4 param_1)

{
  char *pcVar1;

  switch(_DAT_8091d4c8) {
  case 0:
    pcVar1 = &DAT_807278b0;
    break;
  case 1:
    pcVar1 = &DAT_807278b8;
    break;
  case 2:
    pcVar1 = s_medium_807278bc;
    break;
  case 3:
    pcVar1 = &DAT_807278c4;
    break;
  case 4:
    pcVar1 = &DAT_807278cc;
    break;
  default:
    pcVar1 = (char *)0x0;
  }
  FUN_805e52d0(param_1,pcVar1);
  return;
}


/* 0x800e535c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e535c(undefined4 param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined1 auStack_48 [64];

  if (param_2 < 2) {
    FUN_800e5644(auStack_48);
    puVar2 = &DAT_807278d0;
    goto LAB_800e5408;
  }
  uVar1 = 0;
  if (*(int *)(param_3 + 4) != 0) {
    uVar1 = **(undefined1 **)(param_3 + 4);
  }
  _DAT_8091d4c8 = 1;
  switch(uVar1) {
  case 0x68:
    _DAT_8091d4c8 = 3;
    break;
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
    _DAT_8091d4c8 = 1;
    break;
  case 0x6d:
    _DAT_8091d4c8 = 2;
    break;
  case 0x6e:
    _DAT_8091d4c8 = 0;
    goto LAB_800e53f8;
  case 0x74:
    _DAT_8091d4c8 = 4;
  }
LAB_800e53f8:
  FUN_800e5644(auStack_48);
  puVar2 = &DAT_807278d4;
LAB_800e5408:
  FUN_805f2918(puVar2,auStack_48);
  return 0;
}


/* 0x800e5420 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e5420(undefined4 param_1)

{
  undefined *puVar1;

  if (_DAT_8091d4d8 == 1) {
    puVar1 = &DAT_807278d8;
  }
  else {
    if (_DAT_8091d4d8 < 2) {
      if (_DAT_8091d4d8 == 0) {
        puVar1 = &DAT_807278dc;
        goto LAB_800e549c;
      }
    }
    else if (_DAT_8091d4d8 == 2) {
      puVar1 = &DAT_807278e4;
      goto LAB_800e549c;
    }
    puVar1 = &DAT_807278ec;
  }
LAB_800e549c:
  FUN_805e52d0(param_1,puVar1);
  return;
}


/* 0x800e54b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e54b4(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined4 *puVar3;
  undefined1 auStack_48 [64];

  if (param_2 < 2) {
    FUN_800e5644(auStack_48);
    puVar2 = &DAT_807278f0;
  }
  else {
    puVar3 = (undefined4 *)(param_3 + 4);
    if (2 < param_2) {
      FUN_805f2918(s_Usage__st_mode_<MODE>__st_mode___807278f4);
      return 0;
    }
    iVar1 = thunk_FUN_805e5124(&DAT_8072792c,*puVar3);
    if (iVar1 == 0) {
      _DAT_8091d4d8 = 1;
      FUN_800e6d94();
      FUN_802dd130();
      FUN_800e5644(auStack_48);
      puVar2 = &DAT_80727930;
    }
    else {
      iVar1 = thunk_FUN_805e5124(&DAT_80727934,*puVar3);
      if (iVar1 == 0) {
        _DAT_8091d4d8 = 0;
        FUN_800e6d94();
        FUN_802dd130();
        FUN_800e5644(auStack_48);
        puVar2 = &DAT_8072793c;
      }
      else {
        iVar1 = thunk_FUN_805e5124(&DAT_80727940,*puVar3);
        if (iVar1 == 0) {
          _DAT_8091d4d8 = 2;
          FUN_800e6d94();
          FUN_802dd130();
          FUN_800e5644(auStack_48);
          puVar2 = &DAT_80727948;
        }
        else {
          FUN_805f2918(s_Unrecognized_mode__loading_defau_8072794c);
          _DAT_8091d4d8 = 0;
          FUN_800e6d94();
          FUN_802dd130();
          FUN_800e5644(auStack_48);
          puVar2 = &DAT_80727970;
        }
      }
    }
  }
  FUN_805f2918(puVar2,auStack_48);
  return 0;
}


/* 0x800e5644 */

void FUN_800e5644(undefined4 param_1)

{
  undefined1 auStack_58 [24];
  undefined1 auStack_40 [24];
  undefined1 auStack_28 [24];

  FUN_800e52c0(auStack_58);
  FUN_800e5210(auStack_40);
  FUN_800e5420(auStack_28);
  FUN_805f2cf0(param_1,s_dsp__s___s__mode__s_80727978,auStack_58,auStack_40,auStack_28);
  return;
}


/* 0x800e56b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e56b4(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  char cVar4;

  piVar2 = (int *)(param_3 + 4);
  uVar3 = 1;
  cVar4 = '\0';
  if (*piVar2 != 0) {
    if (*(char *)*piVar2 == '-') {
      cVar4 = *(char *)(*piVar2 + 1);
      if (cVar4 == 'd') {
        DAT_80928b08 = 'd';
      }
      if (cVar4 == 'i') {
        DAT_80928b08 = 'i';
      }
      bVar1 = true;
      if (cVar4 == 's') {
        if (DAT_807282ac == (undefined4 *)0x0) {
          bVar1 = true;
        }
        else {
          _DAT_80928b0c = DAT_807282ac;
          bVar1 = true;
        }
      }
      goto LAB_800e5768;
    }
    uVar3 = FUN_805e4980(*piVar2,0,0);
  }
  bVar1 = uVar3 < 0x101;
LAB_800e5768:
  if (!bVar1) {
    uVar3 = 1;
  }
  if (cVar4 != 's') {
    while (uVar3 != 0) {
      uVar3 = uVar3 - 1;
      if (DAT_80928b08 == 'd') {
        _DAT_80928b0c = (int *)_DAT_80928b0c[1];
      }
      else {
        _DAT_80928b0c = (int *)*_DAT_80928b0c;
      }
    }
  }
  if (_DAT_80928b0c == (undefined4 *)0x0) {
    FUN_805f2918(s_EMPTY_LIST_8072798c);
  }
  else {
    FUN_805f2918(s_Test__0x_X___8072799c);
    (*(code *)_DAT_80928b0c[2])(1);
    FUN_805f2918(s_slot__d__cli__d__critical__x_807279ac,_DAT_80928b0c[8],_DAT_80928b0c[9],
                 _DAT_80928b0c[0xe]);
    FUN_805f2918(s_im_hwid__02x__timeout__d_807279cc,_DAT_80928b0c[0xd],_DAT_80928b0c[0xc]);
    FUN_805f2918(s_funcptr_0x_X__stat__08x__tptr_0x_807279e8,_DAT_80928b0c[2],_DAT_80928b0c[4],
                 *_DAT_80928b0c,_DAT_80928b0c[1]);
  }
  return 0;
}


/* 0x800e58a0 */

undefined4 FUN_800e58a0(void)

{
  FUN_802cb29c();
  return 0;
}


/* 0x800e58c0 */

undefined4 FUN_800e58c0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(param_3 + 4);
  if ((*piVar2 == 0) || (param_2 < 2)) {
    FUN_805f2918(s_Usage__led_<on_blink_off>__80727a78);
  }
  else {
    iVar1 = thunk_FUN_805e5124(*piVar2,&DAT_80727a1c);
    if (iVar1 == 0) {
      FUN_805f2918(s_Turning_on_all_the_LEDs__80727a20);
      FUN_802ccd8c(1);
    }
    else {
      iVar1 = thunk_FUN_805e5124(*piVar2,s_blink_80727a3c);
      if (iVar1 == 0) {
        FUN_805f2918(s_Blinking_all_the_LEDs__80727a44);
        FUN_802ccd8c(2);
      }
      else {
        FUN_805f2918(s_Turning_off_all_the_LEDs__80727a5c);
        FUN_802ccd8c(0);
      }
    }
  }
  return 0;
}


/* 0x800e59a4 */

int FUN_800e59a4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  undefined1 local_360;
  undefined1 local_35f;
  undefined1 local_35e;
  undefined1 local_35d;
  undefined1 local_35c;
  undefined1 local_35b;
  undefined2 local_35a;

  uVar1 = FUN_800e3530();
  FUN_8061ff7c(uVar1,&local_360,0x350);
  if (param_2 == 1) {
    FUN_805f2918(s_Base_MAC_Address__02x_02x_02x__0_80727a94,local_360,local_35f,local_35e,local_35d
                 ,local_35c,local_35b);
    FUN_805f2918(s_Total_Number_of_macs__d_80727ac0,local_35a);
    iVar3 = 0;
  }
  else {
    if ((param_2 < 2) || (**(char **)(param_3 + 4) == '?')) {
      pcVar4 = s_Usage__updMacNum__new_total_numb_80727adc;
    }
    else {
      uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
      if (uVar2 != 0 && uVar2 < 0x401) {
        local_35a = (undefined2)uVar2;
        DAT_80726bac = uVar2 & 0xffff;
        iVar3 = FUN_800e35e0(&local_360);
        return -(uint)(iVar3 != 0);
      }
      pcVar4 = s_Usage__updMacNum__new_total_numb_80727b14;
    }
    FUN_805f2918(pcVar4);
    iVar3 = -1;
  }
  return iVar3;
}


/* 0x800e5acc */

int FUN_800e5acc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined1 local_378;
  undefined1 local_377;
  undefined1 local_376;
  undefined1 local_375;
  undefined1 local_374;
  undefined1 local_373;
  undefined2 local_372;
  undefined4 local_38;
  undefined1 auStack_28 [6];
  char local_22;
  undefined1 auStack_21 [17];

  uVar1 = FUN_800e3530();
  FUN_8061ff7c(uVar1,&local_378,0x350);
  if (param_2 == 1) {
    FUN_805f2918(s_Base_MAC_Address__02x_02x_02x__0_80727b4c,local_378,local_377,local_376,local_375
                 ,local_374,local_373);
    FUN_805f2918(s_Total_Number_of_macs__d_80727b78,local_372);
    iVar2 = 0;
  }
  else {
    if ((param_2 < 2) || (**(char **)(param_3 + 4) == '?')) {
      pcVar5 = s_Usage__updmac__AABBCC_DDEEFF__80727b94;
    }
    else {
      FUN_805e52d0(auStack_28,*(undefined4 *)(param_3 + 4));
      if ((local_22 == '-') && (iVar2 = FUN_805e5490(auStack_28), iVar2 == 0xd)) {
        local_22 = 0;
        uVar3 = FUN_805e4980(auStack_28,0,0x10);
        uVar3 = uVar3 & 0xffffff;
        uVar4 = FUN_805e4980(auStack_21,0,0x10);
        local_378 = (undefined1)(uVar3 >> 0x10);
        uVar4 = uVar4 & 0xffffff;
        local_377 = (undefined1)(uVar3 >> 8);
        local_375 = (undefined1)(uVar4 >> 0x10);
        local_376 = (undefined1)uVar3;
        local_374 = (undefined1)(uVar4 >> 8);
        local_373 = (undefined1)uVar4;
        local_38 = 0x23856726;
        local_372 = DAT_80726bac._2_2_;
        iVar2 = FUN_800e35e0(&local_378);
        return -(uint)(iVar2 != 0);
      }
      pcVar5 = s_Usage__updmac__AABBCC_DDEEFF__80727bb4;
    }
    FUN_805f2918(pcVar5);
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x800e5c60 */

undefined4 FUN_800e5c60(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  undefined4 *puVar6;

  bVar1 = false;
  puVar6 = (undefined4 *)(param_3 + 4);
  if ((param_2 < 2) || (*(char *)*puVar6 == '?')) {
    pcVar5 = s_Usage__button_<clear_mode>_80727bd4;
  }
  else {
    iVar2 = thunk_FUN_805e5124(*puVar6,s_clear_80727bf0);
    if (iVar2 == 0) {
      FUN_805f2918(s_Press_CONFIG_CLEAR_button_now__80727bf8);
      uVar3 = FUN_800eee08(1);
      do {
        iVar2 = FUN_802cb404();
        uVar4 = FUN_800eeed0(uVar3,2);
        if (0x14 < uVar4) {
          bVar1 = true;
        }
      } while (iVar2 == 0 || bVar1);
      if (!bVar1) {
        pcVar5 = &DAT_80727c50;
LAB_800e5d78:
        FUN_805f2918(pcVar5);
        return 0;
      }
      pcVar5 = s_ERROR__Timed_out_waiting_for_but_80727c18;
    }
    else {
      iVar2 = thunk_FUN_805e5124(*puVar6,&DAT_80727c54);
      if (iVar2 == 0) {
        pcVar5 = s_ERROR__Mode_button_test_is_not_a_80727c5c;
        goto LAB_800e5d78;
      }
      pcVar5 = s_Usage__button_<clear_mode>_80727c9c;
    }
  }
  FUN_805f2918(pcVar5);
  return 0xffffffff;
}


/* 0x800e5da0 */

int FUN_800e5da0(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined1 auStack_3b0 [8];
  undefined1 auStack_3a8 [840];
  undefined1 local_60;
  undefined1 auStack_5f [79];

  piVar4 = (int *)(param_3 + 4);
  local_60 = DAT_80727cb8;
  FUN_805e5050(auStack_5f,0,0x4f);
  uVar1 = FUN_800e3530();
  FUN_8061ff7c(uVar1,auStack_3b0,0x350);
  if (param_2 == 1) {
    FUN_805f2918(s_Serial_Number_is__s_80727cbc,auStack_3a8);
    iVar2 = 0;
  }
  else if ((param_2 < 2) || (*(char *)*piVar4 == '?')) {
    FUN_805f2918(s_Usage__updsn__Serial_Num__80727cd4);
    iVar2 = -1;
  }
  else {
    if (*piVar4 != 0) {
      do {
        uVar3 = FUN_805e5490(&local_60);
        if (0x13 < uVar3) break;
        iVar2 = *piVar4;
        piVar4 = piVar4 + 1;
        FUN_805e5090(&local_60,iVar2);
        FUN_805e5090(&local_60,&DAT_80727cf0);
      } while (*piVar4 != 0);
    }
    FUN_805e5570(auStack_3a8,&local_60,0x13);
    iVar2 = FUN_800e35e0(auStack_3b0);
    iVar2 = -(uint)(iVar2 != 0);
  }
  return iVar2;
}


/* 0x800e5ecc */

undefined4 FUN_800e5ecc(void)

{
  int iVar1;

  iVar1 = FUN_8009f730();
  FUN_805f2918(s_Number_of_boots___ld_80727cf4,iVar1 + 1);
  return 0;
}


/* 0x800e5efc */

int FUN_800e5efc(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStack_3b0 [28];
  undefined1 auStack_394 [820];
  undefined1 local_60;
  undefined1 auStack_5f [79];

  local_60 = DAT_80727d0c;
  FUN_805e5050(auStack_5f,0,0x4f);
  uVar1 = FUN_800e3530();
  FUN_8061ff7c(uVar1,auStack_3b0,0x350);
  if (param_2 == 1) {
    iVar6 = 0;
    FUN_805f2918(s_Manufacturing_Area_is__80727d10);
    iVar4 = 0x1c;
    do {
      FUN_805f2918(s__s_80727d28,auStack_3b0 + iVar4);
      iVar6 = iVar6 + 1;
      iVar4 = iVar4 + 0x28;
    } while (iVar6 < 0x14);
    iVar4 = 0;
  }
  else {
    if (**(char **)(param_3 + 4) == '?') {
      pcVar3 = s_Usage__updmfg__Index_1_20___Stri_80727d30;
    }
    else {
      iVar4 = FUN_805e4980(*(undefined4 *)(param_3 + 4),0,0);
      uVar7 = iVar4 - 1;
      if (uVar7 < 0x14) {
        piVar5 = (int *)(param_3 + 8);
        if (param_2 == 2) {
          FUN_805f2918(s_Manufacturing_Area_string__d___s_80727d88,iVar4,auStack_394 + uVar7 * 0x28)
          ;
          return 0;
        }
        if (*piVar5 != 0) {
          do {
            uVar2 = FUN_805e5490(&local_60);
            if (0x27 < uVar2) break;
            iVar4 = *piVar5;
            piVar5 = piVar5 + 1;
            FUN_805e5090(&local_60,iVar4);
            FUN_805e5090(&local_60,&DAT_80727dac);
          } while (*piVar5 != 0);
        }
        FUN_805e5570(auStack_3b0 + uVar7 * 0x28 + 0x1c,&local_60,0x27);
        iVar4 = FUN_800e35e0(auStack_3b0);
        return -(uint)(iVar4 != 0);
      }
      pcVar3 = s_The_index_must_be_a_number_betwe_80727d58;
    }
    FUN_805f2918(pcVar3);
    iVar4 = -1;
  }
  return iVar4;
}


/* 0x800e60c8 */

int FUN_800e60c8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_36c [12];
  undefined1 auStack_360 [28];
  undefined1 local_344 [820];

  puVar6 = (undefined4 *)(param_3 + 4);
  uVar1 = FUN_800e3530();
  FUN_8061ff7c(uVar1,auStack_360,0x350);
  if (param_2 == 1) {
    pcVar4 = s_Index__0___clear_all_lines__1_20_80727db0;
  }
  else if (*(char *)*puVar6 == '?') {
    pcVar4 = s_Usage__clrmfg__Index_0_20__80727df0;
  }
  else {
    if ((0x2f < *(byte *)*puVar6) && (*(byte *)*puVar6 < 0x3a)) {
      iVar2 = FUN_805e4980(*puVar6,0,0);
      if (iVar2 == 0) {
        iVar2 = 0;
        puVar5 = auStack_360;
        do {
          puVar3 = puVar5 + 0x1c;
          do {
            *puVar3 = 0xff;
            puVar3 = puVar3 + 1;
          } while ((int)puVar3 < (int)(puVar5 + 0x44));
          iVar2 = iVar2 + 1;
          puVar5 = puVar5 + 0x28;
        } while (iVar2 < 0x14);
        FUN_805f2918(s_Clearing_the_entire_manufacturin_80727e4c);
      }
      else {
        if (0x13 < iVar2 - 1U) {
          pcVar4 = s_The_index_must_be_a_number_betwe_80727e78;
          goto LAB_800e6220;
        }
        puVar5 = auStack_36c + iVar2 * 0x28;
        do {
          *puVar5 = 0xff;
          puVar5 = puVar5 + 1;
        } while ((int)puVar5 < (int)(local_344 + iVar2 * 0x28));
      }
      iVar2 = FUN_800e35e0(auStack_360);
      return -(uint)(iVar2 != 0);
    }
    pcVar4 = s_Index__0___clear_all_lines__1_20_80727e0c;
  }
LAB_800e6220:
  FUN_805f2918(pcVar4);
  return -1;
}


/* 0x800e6258 */

undefined4 FUN_800e6258(void)

{
  FUN_8015dc88(0,s_Rebooting_to_Benchmode____80727ea8);
  FUN_800ef04c();
  return 0;
}


/* 0x800e6288 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e6288(void)

{
  undefined4 uVar1;

  FUN_800e6c20();
  FUN_800e6d94();
  _DAT_8091d4d8 = 0;
  uVar1 = FUN_806152c8(s_swInitTask_80727ec4);
  FUN_8061400c(uVar1);
  return 0;
}


/* 0x800e62d0 */

undefined4 FUN_800e62d0(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 auStack_108 [256];

  iVar1 = FUN_802cdd74();
  iVar2 = FUN_801c5884(*(undefined4 *)(iVar1 + 4),auStack_108,0xff);
  if (iVar2 == 1) {
    FUN_805f2918(s_ROM_stamp___s_80727ed0,auStack_108);
    FUN_801c5884(*(undefined4 *)(iVar1 + 8),auStack_108,0xff);
    FUN_805f2918(s__s_80727ee4,auStack_108);
    FUN_801c5884(*(undefined4 *)(iVar1 + 0xc),auStack_108,0xff);
    FUN_805f2918(s__s_80727ef4,auStack_108);
    FUN_801c5884(*(undefined4 *)(iVar1 + 0x10),auStack_108,0xff);
    FUN_805f2918(s__s_80727efc,auStack_108);
    FUN_801c5884(*(undefined4 *)(iVar1 + 0x14),auStack_108,0xff);
    pcVar3 = s__s_80727f0c;
    puVar4 = auStack_108;
  }
  else {
    FUN_805f2918(s_ROM_stamp___s_80727f1c,*(undefined4 *)(iVar1 + 4));
    FUN_805f2918(s__s_80727f30,*(undefined4 *)(iVar1 + 8));
    FUN_805f2918(s__s_80727f40,*(undefined4 *)(iVar1 + 0xc));
    FUN_805f2918(s__s_80727f48,*(undefined4 *)(iVar1 + 0x10));
    puVar4 = *(undefined1 **)(iVar1 + 0x14);
    pcVar3 = s__s_80727f58;
  }
  FUN_805f2918(pcVar3,puVar4);
  return 0;
}


/* 0x800e640c */

undefined4 FUN_800e640c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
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
  undefined1 local_ba;
  undefined1 local_b9;
  undefined1 local_b8;
  undefined1 local_b7;
  undefined1 local_b6;
  undefined1 local_b5;
  undefined1 local_b4;
  undefined1 local_b3;
  undefined1 local_b0;
  undefined1 local_af;
  undefined1 local_ae;
  undefined1 local_ad;
  undefined1 auStack_a8 [20];
  undefined1 auStack_94 [64];
  undefined1 auStack_54 [64];
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  undefined1 local_11;

  if (param_2 < 3) {
    FUN_805f2918(s_Usage___s_<ip_addr>_<remote_file_80727f68,*param_3);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_803f64b0(param_3[1]);
    local_c8 = 0;
    local_c7 = 0;
    local_c6 = 0;
    local_c5 = 1;
    local_c4 = 0;
    local_c3 = 0;
    local_c2 = 0;
    local_c1 = 1;
    local_bc = 0;
    local_bb = 0;
    local_ba = 0;
    local_b9 = 1;
    FUN_805e52d0(auStack_a8,s_binary_80727f8c);
    FUN_805e52d0(auStack_54,s__ramfs_os_pri_80727f94);
    FUN_805e52d0(auStack_94,param_3[2]);
    local_14 = 0;
    local_13 = 0;
    local_12 = 0;
    local_11 = 0;
    local_c0 = 0;
    local_bf = 0;
    local_be = 0;
    local_bd = 0;
    local_b0 = 0;
    local_af = 0;
    local_ae = 0;
    local_ad = 0;
    local_b4 = 0;
    local_b3 = 0x45;
    local_b8 = (undefined1)((uint)uVar1 >> 0x18);
    local_b7 = (undefined1)((uint)uVar1 >> 0x10);
    local_b6 = (undefined1)((uint)uVar1 >> 8);
    local_b5 = (undefined1)uVar1;
    FUN_801ba1fc(&local_c8);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800e6530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e6530(void)

{
  int *piVar1;
  undefined **ppuVar2;
  int iVar3;

  if (_DAT_8091d4d8 == 1) {
    FUN_802dd130();
    if (PTR_s_VERsion_80726d44 != (undefined *)0x0) {
      ppuVar2 = &PTR_s_VERsion_80726d44;
      iVar3 = 0;
      do {
        FUN_80162348(ppuVar2);
        piVar1 = (int *)((int)&PTR_s_ROMVERsion_80726d54 + iVar3);
        ppuVar2 = ppuVar2 + 4;
        iVar3 = iVar3 + 0x10;
      } while (*piVar1 != 0);
    }
    if (PTR_DAT_80727390 != (undefined *)0x0) {
      ppuVar2 = &PTR_DAT_80727390;
      iVar3 = 0;
      do {
        FUN_80162348(ppuVar2);
        piVar1 = (int *)((int)&PTR_DAT_807273a0 + iVar3);
        ppuVar2 = ppuVar2 + 4;
        iVar3 = iVar3 + 0x10;
      } while (*piVar1 != 0);
    }
  }
  else if (PTR_s_VERsion_80726d44 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_VERsion_80726d44;
    iVar3 = 0;
    do {
      FUN_80162348(ppuVar2);
      piVar1 = (int *)((int)&PTR_s_ROMVERsion_80726d54 + iVar3);
      ppuVar2 = ppuVar2 + 4;
      iVar3 = iVar3 + 0x10;
    } while (*piVar1 != 0);
  }
  return;
}


/* 0x800e6620 */

undefined4 FUN_800e6620(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 < 2) {
    FUN_805f2918(s_PASS__Asic_passed_the_Arl_Table_t_80727fd0);
    uVar1 = 0;
  }
  else {
    FUN_805f2918(s_Perform_the_arl_table_test__Usag_80727fa4);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800e666c */

undefined4 FUN_800e666c(void)

{
  undefined1 auStack_8f [79];
  undefined1 local_40;
  undefined1 auStack_3f [55];

  FUN_805e5050(auStack_8f,0,0x4f);
  local_40 = DAT_807280c4;
  FUN_805e5050(auStack_3f,0,0x31);
  return 1;
}


/* 0x800e66bc */

undefined4 FUN_800e66bc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;

  if (param_2 == 1 || 2 < param_2) {
    pcVar3 = s_Error__Usage_setterm_<vt100_asci_807280d4;
LAB_800e6778:
    FUN_805f2918(pcVar3);
    uVar2 = 0xffffffff;
  }
  else {
    puVar4 = (undefined4 *)(param_3 + 4);
    uVar2 = FUN_805e5490(*puVar4);
    iVar1 = FUN_80405208(s_vt100_807280f8,*puVar4,uVar2);
    if (iVar1 == 0) {
      FUN_8015fe60(param_1,2,0x18,0x50);
      pcVar3 = s_VT_100_terminal_mode_entered__80728100;
    }
    else {
      uVar2 = FUN_805e5490(*puVar4);
      iVar1 = FUN_80405208(s_ascii_80728120,*puVar4,uVar2);
      if (iVar1 != 0) {
        pcVar3 = s_Error__Usage_setterm_<vt100_asci_8072814c;
        goto LAB_800e6778;
      }
      FUN_8015fe60(param_1,3,0x18,0x50);
      pcVar3 = s_Raw_ASCII_terminal_mode_entered__80728128;
    }
    FUN_805f2918(pcVar3);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x800e67c4 */

undefined4 FUN_800e67c4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar2;
  int iVar1;
  char *pcVar3;

  if (*(int *)(param_3 + 4) == 0) {
    pcVar3 = s_Provide_port_number_sfpwar_<port_80728188;
  }
  else {
    uVar2 = FUN_805e4b90(*(int *)(param_3 + 4),0,0);
    iVar1 = FUN_802cba24(uVar2);
    if (iVar1 == 0) {
      return 1;
    }
    pcVar3 = s_I2c_failure_reported_80728170;
  }
  FUN_805f2918(pcVar3);
  return 1;
}


/* 0x800e682c */

undefined4 FUN_800e682c(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar3;
  int iVar2;
  undefined2 local_18 [4];

  if (*(int *)(param_3 + 4) != 0) {
    uVar1 = FUN_805e4b90(*(int *)(param_3 + 4),0,0);
    if (*(int *)(param_3 + 8) != 0) {
      uVar3 = FUN_805e4b90(*(int *)(param_3 + 8),0,0);
      FUN_805f2918(s_Reading_SFP_port__d_internal_PHY_807281ac,uVar1,uVar3);
      iVar2 = FUN_802cb6a8(uVar1 & 0xffff,uVar3,local_18);
      if (iVar2 != 0) {
        FUN_805f2918(s_I2c_failure_reported_807281d8);
      }
      FUN_805f2918(s_Value____lx_807281f0,local_18[0]);
      return 1;
    }
  }
  FUN_805f2918(s_Syntax_sfprd_<port>_<reg>___80728200);
  return 1;
}


/* 0x800e6904 */

undefined4 FUN_800e6904(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  undefined1 uVar4;
  undefined2 uVar3;
  int iVar2;
  char *pcVar5;

  if (*(int *)(param_3 + 4) != 0) {
    uVar1 = FUN_805e4b90(*(int *)(param_3 + 4),0,0);
    if (*(int *)(param_3 + 8) != 0) {
      uVar4 = FUN_805e4b90(*(int *)(param_3 + 8),0,0);
      if (*(int *)(param_3 + 0xc) != 0) {
        uVar3 = FUN_805e4b90(*(int *)(param_3 + 0xc),0,0x10);
        FUN_805f2918(s_Writing_to_SFP_port__d_reg__d_va_80728220,uVar1,uVar4,uVar3);
        iVar2 = FUN_802cb860(uVar1 & 0xffff,uVar4,uVar3);
        if (iVar2 == 0) {
          return 1;
        }
        pcVar5 = s_Error_I2c_failure_reported_8072824c;
        goto LAB_800e69c8;
      }
    }
  }
  pcVar5 = s_Syntax_sfpwr_<port>_<reg>_<value_8072826c;
LAB_800e69c8:
  FUN_805f2918(pcVar5);
  return 1;
}


/* 0x800e69f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e69f0(undefined4 param_1,int param_2)

{
  if (_DAT_8091d4d0 != 0) {
    FUN_805f2cf0(_DAT_8091d4d0,s__s___s_807282b0,param_2 + 0x40,param_1);
    *(undefined1 *)(_DAT_8091d4d0 + 0x40) = 0;
  }
  if (_DAT_8091d4c8 != 0) {
    FUN_805f2918(s__s___s_807282b8,param_2 + 0x40,param_1);
  }
  return 1;
}


/* 0x800e6a70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e6a70(undefined4 param_1)

{
  if (_DAT_8091d4c8 != 0) {
    FUN_805f2918(s__s_s_807282c4,s_ERROR__807282a4,param_1);
  }
  if (_DAT_8091d4dc != 0) {
    FUN_805f2cf0(_DAT_8091d4dc,&DAT_807282d0,s_ERROR__807282a4,param_1);
    *(undefined1 *)(_DAT_8091d4dc + 0x40) = 0;
    _DAT_8091d4dc = 0;
  }
  return;
}


/* 0x800e6af4 */

void FUN_800e6af4(int param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;

  if (*(int *)(param_1 + 0x20) == -1) {
    uVar3 = 0x6d;
  }
  else {
    uVar3 = *(int *)(param_1 + 0x20) + 0x60;
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0x69) {
    if (iVar1 < 0x6a) {
      if (iVar1 == 0) {
        return;
      }
      if (iVar1 == 0x67) {
        FUN_805f2cf0(param_1 + 0x40,s__c__02ld_807282d8,uVar3 & 0xff,param_2);
        return;
      }
      return;
    }
    if (iVar1 != 0x6e) {
      return;
    }
  }
  switch(*(undefined4 *)(param_1 + 0x38)) {
  default:
    pcVar2 = s__c__02ld_c_d_i_02d_80728308;
    break;
  case 2:
    pcVar2 = s__c__02ld_c_d_807282f8;
    break;
  case 4:
  case 8:
  case 9:
  case 0x10:
  case 0x11:
    pcVar2 = s__c__02ld_c_d_i_02d_807282e4;
  }
  FUN_805f2cf0(param_1 + 0x40,pcVar2,uVar3 & 0xff,param_2,*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 0x800e6c00 */

void FUN_800e6c00(int *param_1,int *param_2)

{
  param_2[1] = (int)param_1;
  *param_2 = *param_1;
  *(int **)(*param_1 + 4) = param_2;
  *param_1 = (int)param_2;
  return;
}


/* 0x800e6c20 */

void FUN_800e6c20(void)

{
  int *piVar1;
  int *piVar2;

  piVar1 = DAT_807282ac;
  piVar2 = DAT_807282ac;
  if (DAT_807282ac != (int *)0x0) {
    do {
      piVar2[4] = 0;
      piVar2[5] = 0;
      piVar2[6] = 0;
      piVar2[7] = 0;
      piVar2 = (int *)*piVar2;
    } while (piVar2 != piVar1);
  }
  return;
}


/* 0x800e6c58 */

void FUN_800e6c58(void)

{
  bool bVar1;
  char *pcVar2;
  int *piVar3;

  bVar1 = true;
  if (DAT_807282ac != (int *)0x0) {
    piVar3 = DAT_807282ac;
    do {
      if (piVar3[4] == 0) goto switchD_800e6ca8_caseD_11;
      switch(piVar3[0xe]) {
      case 1:
        if (bVar1) {
          bVar1 = false;
          FUN_805f2958(s__s_needs_replacement_at_schedule_807283fc,s_Switch_8072842c);
        }
        break;
      case 2:
        pcVar2 = s_SYSTEM_NEEDS_REPLACEMENT__Initia_807283c4;
        goto LAB_800e6cf8;
      default:
        FUN_800edcbc(s_tstRing_c_80728434,0x141,0x102,PTR_s_internal_error_8072c904);
        break;
      case 4:
        FUN_805f2958(s_SYSTEM_NEEDS_REPLACEMENT__Initia_8072838c);
        FUN_802dd268();
        break;
      case 8:
        pcVar2 = s_SYSTEM_NEEDS_REPLACEMENT__Initia_80728354;
        goto LAB_800e6cf8;
      case 9:
        pcVar2 = s_SYSTEM_NEEDS_REPLACEMENT__Initia_8072831c;
LAB_800e6cf8:
        FUN_805f2958(pcVar2);
        FUN_800ee468(0xfa);
        FUN_802dd268();
        FUN_8060862c(0,0);
        break;
      case 0x11:
        break;
      }
switchD_800e6ca8_caseD_11:
      piVar3 = (int *)*piVar3;
    } while (piVar3 != DAT_807282ac);
  }
  return;
}


/* 0x800e6d94 */

void FUN_800e6d94(void)

{
  int *piVar1;
  int *piVar2;

  piVar1 = DAT_807282ac;
  if (DAT_807282ac != (int *)0x0) {
    piVar2 = (int *)*DAT_807282ac;
    while (piVar2 != piVar1) {
      *piVar1 = *piVar2;
      *(int **)(*piVar2 + 4) = piVar1;
      FUN_805f84f8();
      piVar2 = (int *)*piVar1;
    }
    FUN_805f84f8(piVar1);
    DAT_807282ac = (int *)0x0;
  }
  return;
}


/* 0x800e6e00 */

void FUN_800e6e00(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  undefined **ppuVar4;
  int iVar5;
  int iVar6;
  int local_70;
  int local_6c;
  undefined *local_68;
  int local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_50;
  int local_4c;
  int local_48;
  int local_44;
  undefined4 local_3c;
  undefined1 local_30;

  iVar6 = 0;
  if (DAT_807282ac != 0) {
    iVar6 = *(int *)(DAT_807282ac + 4);
  }
  ppuVar4 = &PTR_FUN_806ab210;
  local_30 = 0;
  iVar5 = 0;
  local_50 = param_1;
  local_3c = param_2;
  puVar3 = PTR_FUN_806ab210;
  while( true ) {
    if (puVar3 == (undefined *)0x0) {
      return;
    }
    local_4c = 0;
    local_48 = 0;
    local_64 = (*(code *)*ppuVar4)(0,&local_70,0);
    if (local_64 == 0x69) break;
    if (0x69 < local_64) {
      if (local_64 != 0x6e) {
LAB_800e705c:
        FUN_805f2918(s_buildTstRing____received_illegal_80728470);
        return;
      }
      break;
    }
    iVar2 = iVar6;
    iVar1 = DAT_807282ac;
    if (local_64 != 0) {
      iVar5 = iVar5 + 1;
      if (local_64 != 0x67) goto LAB_800e705c;
      iVar2 = FUN_805f84d4(0x54);
      if (iVar2 == 0) {
        return;
      }
      local_68 = *ppuVar4;
      local_60 = 0;
      local_5c = 0;
      local_58 = 0;
      local_70 = iVar2;
      local_6c = iVar2;
      FUN_800e6af4(&local_70,iVar5);
      FUN_805e4eb0(iVar2,&local_70,0x54);
      iVar1 = iVar2;
      if (DAT_807282ac != 0) {
        FUN_800e6c00(iVar6,iVar2);
        iVar1 = DAT_807282ac;
      }
    }
LAB_800e7078:
    DAT_807282ac = iVar1;
    ppuVar4 = ppuVar4 + 1;
    puVar3 = *ppuVar4;
    iVar6 = iVar2;
  }
  iVar5 = iVar5 + 1;
  local_4c = 0;
  local_44 = 1;
  do {
    local_48 = 0;
    iVar2 = iVar6;
    do {
      iVar6 = (*(code *)*ppuVar4)(0,&local_70,0);
      if (iVar6 != 0x6e) {
        iVar6 = (*(code *)*ppuVar4)(0,&local_70,0);
        iVar1 = DAT_807282ac;
        if (iVar6 != 0x69) goto LAB_800e7078;
      }
      iVar6 = (*(code *)*ppuVar4)(0,&local_70,0);
      if (iVar6 == 0x69) {
        iVar6 = iVar2;
      }
      else {
        iVar6 = FUN_805f84d4(0x54);
        if (iVar6 == 0) {
          FUN_805f2918(s_buildTstRing____unable_to_malloc_80728440);
          return;
        }
        local_68 = *ppuVar4;
        local_60 = 0;
        local_70 = iVar6;
        local_6c = iVar6;
        FUN_800e6af4(&local_70,iVar5);
        FUN_805e4eb0(iVar6,&local_70,0x54);
        if (DAT_807282ac == 0) {
          DAT_807282ac = iVar6;
        }
        else {
          FUN_800e6c00(iVar2,iVar6);
        }
      }
      local_48 = local_48 + 1;
      iVar2 = iVar6;
    } while (local_48 < local_44);
    local_4c = local_4c + 1;
  } while( true );
}


/* 0x800e70a8 */

undefined4 FUN_800e70a8(void)

{
  int iVar1;
  int *piVar2;

  piVar2 = DAT_807282ac;
  if (DAT_807282ac != (int *)0x0) {
    do {
      iVar1 = (*(code *)piVar2[2])(2,piVar2);
      if (iVar1 != 0) {
        if (piVar2[0xe] == 8) {
          return 0;
        }
        if (piVar2[0xe] == 9) {
          return 0;
        }
        if (piVar2[0xe] == 0x10) {
          return 0;
        }
        if (piVar2[0xe] == 4) {
          return 0;
        }
        if (piVar2[0xe] == 2) {
          return 0;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != DAT_807282ac);
  }
  return 0;
}


/* 0x800e7170 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800e7170(int *param_1,int *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 1;
  uVar2 = 0;
  iVar1 = 0;
  if (param_3 != 0) {
    do {
      if (*param_1 != *param_2) {
        if (_DAT_8091d4c8 < 3) {
          return -1;
        }
        FUN_805f2918(s_Word_data_index___ld_8072b3e0,iVar3);
        FUN_805f2918(s_Tx_data_0x_lx__Rx_data__0x_lx_Tx_8072b3f8,*param_1,*param_2,param_1,param_2);
        iVar1 = 1;
      }
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 1;
      uVar2 = uVar2 + 1;
      param_2 = param_2 + 1;
    } while (uVar2 < param_3);
  }
  return -iVar1;
}


/* 0x800e723c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800e723c(short *param_1,short *param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = 1;
  uVar2 = 0;
  iVar1 = 0;
  if ((param_3 & 0x7fffffff) != 0) {
    do {
      if (*param_1 != *param_2) {
        if (_DAT_8091d4c8 < 3) {
          return -1;
        }
        FUN_805f2918(s_Half_word_data_index___ld_8072b430,iVar3);
        FUN_805f2918(s_Tx_data_0x_x__Rx_data__0x_x_Tx_a_8072b44c,*param_1,*param_2,param_1,param_2);
        iVar1 = 1;
      }
      iVar3 = iVar3 + 1;
      param_1 = param_1 + 1;
      uVar2 = uVar2 + 1;
      param_2 = param_2 + 1;
    } while (uVar2 < param_3 << 1);
  }
  return -iVar1;
}


/* 0x800e7310 */

undefined * FUN_800e7310(void)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = DAT_8072b480 + 1;
  switch(DAT_8072b480) {
  case 1:
    puVar2 = &DAT_8072adc0;
    DAT_8072b480 = iVar1;
    break;
  case 2:
    puVar2 = &DAT_80729c20;
    DAT_8072b480 = iVar1;
    break;
  case 3:
    puVar2 = &DAT_8072a200;
    DAT_8072b480 = iVar1;
    break;
  case 4:
    puVar2 = &DAT_8072a7e0;
    DAT_8072b480 = iVar1;
    break;
  case 5:
    puVar2 = &DAT_80728a80;
    DAT_8072b480 = iVar1;
    break;
  case 6:
    puVar2 = &DAT_807284a0;
    DAT_8072b480 = iVar1;
    break;
  default:
    DAT_8072b480 = 0;
    iVar1 = DAT_8072b480;
  case 0:
    DAT_8072b480 = iVar1;
    puVar2 = &DAT_80729060;
  }
  return puVar2;
}


/* 0x800e73c0 */

uint FUN_800e73c0(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar2 = 1;
  uVar1 = param_3 & 1;
  do {
    uVar3 = ~uVar2;
    if (uVar1 != 0) {
      *param_1 = uVar1 | param_4;
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar3;
      }
      uVar1 = *param_1;
      *param_1 = uVar3 & param_3 | param_4;
      if (param_2 != (uint *)0x0) {
        *param_2 = uVar2;
      }
      uVar4 = uVar4 | (uVar1 ^ uVar2) & uVar2 | (*param_1 ^ uVar3) & uVar2;
    }
    uVar2 = uVar2 << 1;
    uVar1 = uVar2 & param_3;
  } while (uVar2 != 0);
  return uVar4;
}


/* 0x800e744c */

ushort FUN_800e744c(ushort *param_1,ushort *param_2,ushort param_3,ushort param_4)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;

  uVar4 = 0;
  uVar2 = 1;
  uVar3 = 0xfffe;
  do {
    if ((uVar2 & param_3) != 0) {
      *param_1 = param_4 | uVar2 & param_3;
      if (param_2 != (ushort *)0x0) {
        *param_2 = uVar3;
      }
      uVar1 = *param_1;
      *param_1 = param_4 | uVar3 & param_3;
      if (param_2 != (ushort *)0x0) {
        *param_2 = uVar2;
      }
      uVar4 = uVar4 | uVar2 & (uVar1 ^ uVar2) | uVar2 & (*param_1 ^ uVar3);
    }
    uVar2 = uVar2 << 1;
    uVar3 = ~uVar2;
  } while (uVar2 != 0);
  return uVar4;
}


/* 0x800e74f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte * FUN_800e74f0(byte *param_1,byte *param_2,byte *param_3,byte param_4)

{
  bool bVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  byte *pbVar7;
  uint uVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  int iVar13;
  byte *pbVar14;
  byte local_58 [20];
  byte *local_44;
  byte local_39;
  byte *local_34;
  int local_2c;

  bVar5 = *param_1;
  pbVar14 = (byte *)0x0;
  pbVar10 = param_1 + 1;
  local_44 = param_3;
  local_39 = param_4;
  if ((bVar5 == param_4) || (local_34 = local_58, bVar5 == 10)) {
    if (bVar5 == 10) {
      _DAT_80928b74 = 1;
    }
    if (*param_2 != 0) {
      return param_2;
    }
    if (_DAT_80928b70 == 0) {
      FUN_805f2918(s_error___d_8072b498,0x29);
      return param_2;
    }
    return param_2;
  }
  local_2c = 0;
  _DAT_80928b60 = 0;
  _DAT_80928b5c = 0;
  _DAT_80928b78 = 0;
  if (bVar5 == 0x5e) {
    _DAT_80928b78 = 1;
  }
  else {
    pbVar10 = param_1;
  }
LAB_800e75d0:
  while( true ) {
    if (local_44 <= param_2) {
      FUN_805f2918(s_error___d_8072b4a4,0x32);
    }
    bVar5 = *pbVar10;
    pbVar11 = pbVar10 + 1;
    if (bVar5 != 0x2a) {
      if (bVar5 == 0x5c) {
        if (*pbVar11 != 0x7b) {
          pbVar14 = param_2;
        }
      }
      else {
        pbVar14 = param_2;
      }
    }
    if (bVar5 == local_39) {
      *param_2 = 0x16;
      return param_2 + 1;
    }
    if (bVar5 != 0x2e) break;
    uVar2 = 8;
    pbVar10 = pbVar11;
LAB_800e7b38:
    *param_2 = (byte)uVar2;
    param_2 = param_2 + 1;
  }
  if (bVar5 < 0x2f) {
    if (bVar5 == 0x24) {
      uVar2 = 0x14;
      pbVar10 = pbVar11;
      if (*pbVar11 != local_39) {
        if (*pbVar11 != 10) goto LAB_800e7bc0;
        uVar2 = 0x14;
      }
      goto LAB_800e7b38;
    }
    if (bVar5 < 0x25) {
      if (bVar5 != 10) goto LAB_800e7bc0;
      if (_DAT_80928b70 == 0) {
        *param_2 = 0x16;
        _DAT_80928b74 = 1;
        return param_2 + 1;
      }
      FUN_805f2918(s_error___d_8072b4b0,0x24);
LAB_800e76e4:
      if (((pbVar14 != (byte *)0x0) && (*pbVar14 != 2)) && (*pbVar14 != 0x18)) {
        *pbVar14 = *pbVar14 | 1;
        pbVar10 = pbVar11;
        goto LAB_800e75d0;
      }
    }
    else if (bVar5 == 0x2a) goto LAB_800e76e4;
  }
  else {
    if (bVar5 == 0x5b) {
      if (local_44 <= param_2 + 0x21) {
        FUN_805f2918(s_error___d_8072b4bc,0x32);
      }
      *param_2 = 0xc;
      pbVar7 = param_2 + 1;
      uVar2 = 0;
      pbVar12 = pbVar7;
      do {
        *pbVar12 = 0;
        pbVar12 = pbVar12 + 1;
      } while ((int)pbVar12 < (int)(param_2 + 0x21));
      uVar8 = (uint)*pbVar11;
      bVar1 = uVar8 == 0x5e;
      pbVar11 = pbVar10 + 2;
      if (bVar1) {
        uVar8 = (uint)*pbVar11;
        pbVar11 = pbVar10 + 3;
      }
      do {
        if (uVar8 == 0 || uVar8 == 10) {
          FUN_805f2918(s_error___d_8072b4c8,0x31);
        }
        if (uVar8 == 0x2d && uVar2 != 0) {
          uVar8 = (uint)*pbVar11;
          pbVar11 = pbVar11 + 1;
          if (uVar8 == 0x5d) {
            param_2[6] = param_2[6] | DAT_8072b495;
            pbVar10 = pbVar11;
            break;
          }
          if (uVar2 < uVar8) {
            do {
              uVar6 = uVar2 >> 3;
              uVar4 = uVar2 & 7;
              uVar2 = uVar2 + 1;
              pbVar7[uVar6] = pbVar7[uVar6] | (&DAT_8072b490)[uVar4];
            } while ((int)uVar2 < (int)uVar8);
          }
        }
        uVar2 = uVar8;
        pbVar7[uVar2 >> 3] = pbVar7[uVar2 >> 3] | (&DAT_8072b490)[uVar2 & 7];
        uVar8 = (uint)*pbVar11;
        pbVar11 = pbVar11 + 1;
        pbVar10 = pbVar11;
      } while (uVar8 != 0x5d);
      if (bVar1) {
        pbVar11 = pbVar7;
        do {
          *pbVar11 = ~*pbVar11;
          pbVar11 = pbVar11 + 1;
        } while ((int)pbVar11 < (int)(param_2 + 0x21));
        *pbVar7 = *pbVar7 & 0xfe;
      }
      param_2 = param_2 + 0x21;
      goto LAB_800e75d0;
    }
    if (bVar5 == 0x5c) {
      bVar5 = *pbVar11;
      pbVar10 = pbVar10 + 2;
      pbVar11 = pbVar10;
      if (bVar5 == 0x6e) {
LAB_800e7b80:
        bVar5 = 10;
        goto LAB_800e7bc0;
      }
      if (bVar5 < 0x6f) {
        if (bVar5 == 0x28) {
          if (8 < _DAT_80928b5c) {
            FUN_805f2918(s_error___d_8072b4d4,0x2b);
          }
          *local_34 = DAT_80928b5f;
          *param_2 = 2;
          local_34 = local_34 + 1;
          bVar5 = (byte)_DAT_80928b5c;
          _DAT_80928b5c = _DAT_80928b5c + 1;
          param_2[1] = bVar5;
          param_2 = param_2 + 2;
          goto LAB_800e75d0;
        }
        if (bVar5 < 0x29) {
          if (bVar5 == 10) {
            FUN_805f2918(s_error___d_8072b528,0x24);
            goto LAB_800e7b80;
          }
          uVar2 = (uint)(byte)(bVar5 - 0x31);
        }
        else {
          if (bVar5 == 0x29) {
            if ((local_34 <= local_58) ||
               (_DAT_80928b60 = _DAT_80928b60 + 1, _DAT_80928b60 != _DAT_80928b5c)) {
              FUN_805f2918(s_error___d_8072b4e0,0x2a);
            }
            local_34 = local_34 + -1;
            *param_2 = 0x18;
            uVar2 = (uint)*local_34;
            param_2 = param_2 + 1;
            local_2c = local_2c + 1;
            goto LAB_800e7b38;
          }
          uVar2 = (uint)(byte)(bVar5 - 0x31);
        }
      }
      else {
        if (bVar5 == 0x7b) {
          if (pbVar14 == (byte *)0x0) goto LAB_800e7bc0;
          iVar13 = 0;
          *pbVar14 = *pbVar14 | 3;
          pbVar11 = param_2;
          while( true ) {
            uVar8 = (uint)*pbVar10;
            uVar2 = 0;
            pbVar12 = pbVar10 + 1;
            do {
              pbVar10 = pbVar12;
              if ((uVar8 - 0x30 & 0xff) < 10) {
                uVar2 = (uVar2 * 10 + uVar8) - 0x30;
              }
              else {
                FUN_805f2918(s_error___d_8072b4ec,0x10);
              }
              uVar8 = (uint)*pbVar10;
              pbVar12 = pbVar10 + 1;
            } while ((uVar8 != 0x5c) && (uVar8 != 0x2c));
            if (0xff < (int)uVar2) {
              FUN_805f2918(s_error___d_8072b4f8,0xb);
            }
            *pbVar11 = (byte)uVar2;
            param_2 = pbVar11 + 1;
            if (uVar8 != 0x2c) goto LAB_800e7b10;
            iVar13 = iVar13 + 1;
            if (iVar13 != 1) {
              FUN_805f2918(s_error___d_8072b504,0x2c);
            }
            bVar5 = *pbVar12;
            pbVar12 = pbVar10 + 2;
            if (bVar5 == 0x5c) break;
            pbVar10 = pbVar10 + 1;
            pbVar11 = param_2;
          }
          *param_2 = 0xff;
          param_2 = pbVar11 + 2;
LAB_800e7b10:
          pbVar10 = pbVar12 + 1;
          if (*pbVar12 != 0x7d) {
            FUN_805f2918(s_error___d_8072b510,0x2d);
          }
          if (iVar13 == 0) goto LAB_800e7b38;
          if (param_2[-1] < param_2[-2]) {
            FUN_805f2918(s_error___d_8072b51c,0x2e);
          }
          goto LAB_800e75d0;
        }
        uVar2 = (uint)(byte)(bVar5 - 0x31);
      }
      bVar9 = bVar5 - 0x31;
      if (8 < uVar2) goto LAB_800e7bc0;
      if (local_2c <= (int)uVar2) {
        FUN_805f2918(s_error___d_8072b534,0x19);
      }
      bVar3 = 0x24;
      goto LAB_800e7bc4;
    }
  }
LAB_800e7bc0:
  bVar3 = 4;
  pbVar10 = pbVar11;
  pbVar14 = param_2;
  bVar9 = bVar5;
LAB_800e7bc4:
  *param_2 = bVar3;
  param_2[1] = bVar9;
  param_2 = param_2 + 2;
  goto LAB_800e75d0;
}


/* 0x800e7c0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e7c0c(char *param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;

  if (_DAT_80928b78 == 0) {
    if (*param_2 == '\x04') {
      cVar1 = param_2[1];
      do {
        if ((*param_1 == cVar1) && (iVar4 = FUN_800e7ce4(param_1,param_2), iVar4 != 0)) {
          _DAT_80928b64 = param_1;
          return 1;
        }
        cVar2 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar2 != '\0');
      uVar3 = 0;
    }
    else {
      do {
        iVar4 = FUN_800e7ce4(param_1,param_2);
        if (iVar4 != 0) {
          _DAT_80928b64 = param_1;
          return 1;
        }
        cVar1 = *param_1;
        param_1 = param_1 + 1;
      } while (cVar1 != '\0');
      uVar3 = 0;
    }
  }
  else {
    _DAT_80928b64 = param_1;
    uVar3 = FUN_800e7ce4();
  }
  return uVar3;
}


/* 0x800e7ce4 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800e7ce4(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;

switchD_800e7d48_caseD_3:
  pbVar6 = param_2;
  pbVar7 = pbVar6 + 1;
  param_2 = pbVar7;
  pbVar4 = param_1;
  switch(*pbVar6) {
  case 2:
    *(byte **)((uint)*pbVar7 * 4 + -0x7f6d74f0) = param_1;
    param_2 = pbVar6 + 2;
  default:
    goto switchD_800e7d48_caseD_3;
  case 4:
    bVar2 = *param_1;
    param_1 = param_1 + 1;
    param_2 = pbVar6 + 2;
    if (*pbVar7 != bVar2) {
      return 0;
    }
    goto switchD_800e7d48_caseD_3;
  case 5:
    goto switchD_800e7d48_caseD_5;
  case 7:
    bVar2 = *pbVar7;
    FUN_800e8204(pbVar6 + 2);
    while (_DAT_80928b7c = _DAT_80928b7c + -1, pbVar4 = param_1, _DAT_80928b7c != -1) {
      bVar1 = *param_1;
      param_1 = param_1 + 1;
      if (bVar1 != bVar2) {
        return 0;
      }
    }
    do {
      _DAT_80928b80 = _DAT_80928b80 + -1;
      if (_DAT_80928b80 == -1) break;
      bVar1 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar1 == bVar2);
    pbVar7 = pbVar6 + 4;
    break;
  case 8:
    bVar2 = *param_1;
    param_1 = param_1 + 1;
    if (bVar2 == 0) {
      return 0;
    }
    goto switchD_800e7d48_caseD_3;
  case 9:
    bVar2 = *param_1;
    while (pbVar4 = pbVar4 + 1, bVar2 != 0) {
      bVar2 = *pbVar4;
    }
    goto LAB_800e81c0;
  case 0xb:
    FUN_800e8204(pbVar7);
    while (_DAT_80928b7c = _DAT_80928b7c + -1, pbVar4 = param_1, _DAT_80928b7c != -1) {
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      if (bVar2 == 0) {
        return 0;
      }
    }
    do {
      _DAT_80928b80 = _DAT_80928b80 + -1;
      if (_DAT_80928b80 == -1) break;
      bVar2 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar2 != 0);
    pbVar7 = pbVar6 + 3;
    break;
  case 0xc:
    bVar2 = *param_1;
    param_1 = param_1 + 1;
    if (((&DAT_8072b490)[bVar2 & 7] & pbVar7[bVar2 >> 3]) == 0) {
      return 0;
    }
    param_2 = pbVar6 + 0x21;
    goto switchD_800e7d48_caseD_3;
  case 0xd:
    do {
      bVar2 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (((&DAT_8072b490)[bVar2 & 7] & pbVar7[bVar2 >> 3]) != 0);
    pbVar7 = pbVar6 + 0x21;
    goto LAB_800e81c0;
  case 0xf:
    FUN_800e8204(pbVar6 + 0x21);
    while (_DAT_80928b7c = _DAT_80928b7c + -1, pbVar4 = param_1, _DAT_80928b7c != -1) {
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      if (((&DAT_8072b490)[bVar2 & 7] & pbVar7[bVar2 >> 3]) == 0) {
        return 0;
      }
    }
    do {
      _DAT_80928b80 = _DAT_80928b80 + -1;
      if (_DAT_80928b80 == -1) break;
      bVar2 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (((&DAT_8072b490)[bVar2 & 7] & pbVar7[bVar2 >> 3]) != 0);
    pbVar7 = pbVar6 + 0x23;
    break;
  case 0x14:
    if (*param_1 != 0) {
      return 0;
    }
    goto switchD_800e7d48_caseD_3;
  case 0x16:
    _DAT_80928b68 = param_1;
    return 1;
  case 0x18:
    *(byte **)((uint)*pbVar7 * 4 + -0x7f6d74c8) = param_1;
    param_2 = pbVar6 + 2;
    goto switchD_800e7d48_caseD_3;
  case 0x24:
    goto switchD_800e7d48_caseD_24;
  case 0x25:
    iVar8 = *(int *)((uint)*pbVar7 * 4 + -0x7f6d74f0);
    uVar5 = *(int *)((uint)*pbVar7 * 4 + -0x7f6d74c8) - iVar8 & 0xff;
    while (iVar3 = FUN_800e8240(iVar8,pbVar4,uVar5), iVar3 != 0) {
      pbVar4 = pbVar4 + uVar5;
    }
    do {
      if (pbVar4 < param_1) {
        return 0;
      }
      iVar8 = FUN_800e7ce4(pbVar4,pbVar6 + 2);
      pbVar4 = pbVar4 + -uVar5;
    } while (iVar8 == 0);
    return 1;
  }
  _DAT_80928b7c = -1;
  pbVar4 = pbVar4 + -(_DAT_80928b80 >> 0x1f);
  goto LAB_800e81c0;
switchD_800e7d48_caseD_24:
  iVar8 = *(int *)((uint)*pbVar7 * 4 + -0x7f6d74f0);
  uVar5 = *(int *)((uint)*pbVar7 * 4 + -0x7f6d74c8) - iVar8 & 0xff;
  iVar8 = FUN_800e8240(iVar8,param_1,uVar5);
  if (iVar8 == 0) {
    return 0;
  }
  param_1 = param_1 + uVar5;
  param_2 = pbVar6 + 2;
  goto switchD_800e7d48_caseD_3;
switchD_800e7d48_caseD_5:
  pbVar4 = param_1 + 1;
  if (*param_1 == *pbVar7) {
    do {
      bVar2 = *pbVar4;
      pbVar4 = pbVar4 + 1;
    } while (bVar2 == *pbVar7);
  }
  pbVar7 = pbVar6 + 2;
LAB_800e81c0:
  while( true ) {
    pbVar4 = pbVar4 + -1;
    if (pbVar4 == _DAT_80928b6c) {
      return 0;
    }
    iVar8 = FUN_800e7ce4(pbVar4,pbVar7);
    if (iVar8 != 0) break;
    if (pbVar4 <= param_1) {
      return 0;
    }
  }
  return 1;
}


/* 0x800e8204 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e8204(byte *param_1)

{
  _DAT_80928b7c = (uint)*param_1;
  if (param_1[1] == 0xff) {
    _DAT_80928b80 = 20000;
  }
  else {
    _DAT_80928b80 = (uint)param_1[1] - (uint)*param_1;
  }
  return;
}


/* 0x800e8240 */

undefined4 FUN_800e8240(char *param_1,char *param_2,int param_3)

{
  char cVar1;
  char cVar2;
  int iVar3;

  iVar3 = param_3 + -1;
  if (param_3 != 0) {
    do {
      cVar1 = *param_1;
      cVar2 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
      if (cVar1 != cVar2) {
        return 0;
      }
      iVar3 = iVar3 + -1;
    } while (iVar3 != -1);
  }
  return 1;
}


/* 0x800e8290 */

uint FUN_800e8290(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar2 = 1;
  do {
    uVar3 = ~uVar2;
    *param_1 = uVar2;
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar3;
    }
    uVar1 = *param_1;
    *param_1 = uVar3;
    uVar1 = uVar1 ^ uVar2;
    if (param_2 != (uint *)0x0) {
      *param_2 = uVar2;
    }
    uVar2 = uVar2 << 1;
    uVar4 = uVar4 | uVar1 | *param_1 ^ uVar3;
  } while (uVar2 != 0);
  return uVar4;
}


/* 0x800e82fc */

int FUN_800e82fc(uint *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = 3;
  if (((uint)param_1 & param_2 - 1) == 0) {
    uVar6 = 0;
    uVar5 = 1;
    uVar2 = param_2 >> 2;
    if (1 < uVar2) {
      do {
        uVar4 = 1;
        if (1 < param_2 >> 2) {
          do {
            if (uVar5 == uVar4) {
              param_1[uVar5] = uVar5;
            }
            else {
              param_1[uVar4] = ~uVar5;
            }
            uVar4 = uVar4 << 1;
          } while (uVar4 < param_2 >> 2);
        }
        *param_1 = ~uVar5;
        uVar4 = 1;
        if (1 < uVar2) {
          do {
            if (uVar5 == uVar4) {
              if (param_1[uVar5] != uVar5) {
                uVar6 = uVar6 | uVar5;
              }
            }
            else if (param_1[uVar4] != ~uVar5) {
              uVar6 = uVar6 | uVar4;
            }
            uVar4 = uVar4 << 1;
          } while (uVar4 < param_2 >> 2);
        }
        uVar4 = 1;
        if (1 < uVar2) {
          uVar3 = 0xfffffffe;
          do {
            uVar3 = uVar3 & (param_2 >> 2) - 1;
            if (uVar5 == uVar4) {
              param_1[uVar3] = uVar5;
            }
            else {
              param_1[uVar3] = ~uVar5;
            }
            uVar4 = uVar4 << 1;
            uVar3 = ~uVar4;
          } while (uVar4 < param_2 >> 2);
        }
        *(uint *)((int)param_1 + (param_2 - 4)) = ~uVar5;
        uVar4 = 1;
        if (1 < uVar2) {
          uVar3 = 0xfffffffe;
          do {
            uVar3 = uVar3 & (param_2 >> 2) - 1;
            if (uVar5 == uVar4) {
              if (param_1[uVar3] != uVar5) {
                uVar6 = uVar6 | uVar5;
              }
            }
            else if (param_1[uVar3] != ~uVar5) {
              uVar6 = uVar6 | uVar4;
            }
            uVar4 = uVar4 << 1;
            uVar3 = ~uVar4;
          } while (uVar4 < param_2 >> 2);
        }
        uVar5 = uVar5 << 1;
      } while (uVar5 < param_2 >> 2);
    }
    iVar1 = uVar6 << 2;
  }
  return iVar1;
}


/* 0x800e84bc */

uint FUN_800e84bc(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;

  param_2 = param_2 >> 1;
  param_1 = param_1 + param_2;
  uVar1 = FUN_800e82fc(param_1,param_2);
  piVar2 = (int *)(param_1 - 4U | param_2);
  *(undefined4 *)(param_1 + -4) = 1;
  *piVar2 = -2;
  if (*(int *)(param_1 + -4) != 1) {
    uVar1 = uVar1 | param_2;
  }
  if (*piVar2 != -2) {
    uVar1 = uVar1 | param_2;
  }
  return uVar1;
}


/* 0x800e8800 */

void FUN_800e8800(void)

{
  FUN_800ede90();
  FUN_800eca0c();
  FUN_800fc028();
  FUN_800ec7f0(0,0x2e0,0x708,0);
  FUN_800f0940();
  FUN_800f27cc();
  FUN_800ec7f0(1,0x2660,0xc00,1);
  FUN_800f1f58();
  FUN_800f42d4();
  FUN_800fa910();
  FUN_800d0920(&DAT_80676460);
  FUN_80100740();
  FUN_800feb78();
  FUN_800f4c38();
  FUN_800eede0();
  return;
}


/* 0x800e88b0 */

void FUN_800e88b0(void)

{
  FUN_800f2f14();
  return;
}


/* 0x800e88d0 */

void FUN_800e88d0(void)

{
  FUN_800f7728(DAT_8072cbf0 == 1);
  return;
}


/* 0x800e8910 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800e8910(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint *puVar5;

  iVar4 = 1;
  if (param_1 == 2) {
    iVar4 = 2;
    param_1 = 1;
  }
  puVar5 = *(uint **)(&DAT_8096dd60 + param_1 * 4);
  if (*(int *)*puVar5 == 0) {
LAB_800e89d4:
    iVar4 = 0;
    puVar5[4] = puVar5[4] + 1;
  }
  else {
    if (iVar4 == 1 && param_1 == 1) {
      uVar1 = FUN_800ed298();
      if (uVar1 < DAT_8072b650) {
        DAT_8072c8d4 = 0;
        FUN_800edcbc(s_alloc_free_c_8072b654,0xa5,0x100,s_ASSERT__No_resources_available__8072b664);
      }
      if (uVar1 <= _DAT_8091d530) goto LAB_800e89d4;
    }
    piVar3 = (int *)*puVar5;
    *puVar5 = (uint)(piVar3 + -1);
    iVar4 = *piVar3;
    if (*puVar5 < puVar5[1]) {
      puVar5[1] = *puVar5;
    }
    *(undefined4 *)(iVar4 + 0x18) = 0;
    *(undefined4 *)(iVar4 + 0x38) = 0;
    **(undefined4 **)(iVar4 + 0x10) = 0x69696969;
    **(undefined4 **)(iVar4 + 0x14) = 0x69696969;
    uVar2 = FUN_80405e80(0);
    *(undefined4 *)(iVar4 + 0x30) = uVar2;
    *(undefined4 *)(iVar4 + 0x24) = param_2;
    *(undefined4 *)(iVar4 + 0x2c) = param_2;
    *(undefined2 *)(iVar4 + 0x3c) = 0;
    *(undefined4 *)(iVar4 + 0x4c) = 0;
    FUN_805e5050(iVar4 + 0x50,0,0x58);
    if (param_1 == 0) {
      uVar2 = 0xb0;
    }
    else {
      FUN_805e5050(iVar4 + 0xb8,0,0x48);
      uVar2 = 0x134;
    }
    *(undefined4 *)(iVar4 + 0x34) = uVar2;
    FUN_800ef498(puVar5 + 10,iVar4 + 8);
  }
  return iVar4;
}


/* 0x800e8ac4 */

int FUN_800e8ac4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 auStack_50 [64];

  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 << 0x10 < 0) {
      if (DAT_8072c8f0 == 1) {
        FUN_805f2cf0(auStack_50,s_buf_already_freed_by_0x_08X__op__8072b6a8,
                     *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x38));
        FUN_8061fd60(param_1,0x8096dd80,500);
        FUN_800edcbc(s_alloc_free_c_8072b6d0,0x1f9,0x102,PTR_s_internal_error_8072c904);
      }
      else {
        *(int *)(*(int *)(param_1 + 0x20) + 0x14) = *(int *)(*(int *)(param_1 + 0x20) + 0x14) + 1;
      }
    }
    else {
      uVar2 = FUN_800f2bec();
      *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
      if (*(int *)(param_1 + 0x18) == -1) {
        *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
        uVar3 = FUN_80405e80(0);
        *(undefined4 *)(param_1 + 0x30) = uVar3;
        uVar3 = FUN_800eedb0();
        *(undefined4 *)(param_1 + 0x28) = uVar3;
        *(undefined4 *)(param_1 + 0x2c) = 0;
        FUN_800ef598(*(int *)(param_1 + 0x20) + 0x28,param_1 + 8);
        piVar4 = *(int **)(param_1 + 0x20);
        *piVar4 = *piVar4 + 4;
        *(int *)*piVar4 = param_1;
      }
      FUN_800f2c24(uVar2);
    }
    iVar1 = (int)(short)iVar1;
  }
  return iVar1;
}


/* 0x800e8c14 */

undefined4 FUN_800e8c14(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800eedb0();
  uVar2 = FUN_800f2bec();
  uVar1 = FUN_800e8910(param_1,uVar1);
  FUN_800f2c24(uVar2);
  return uVar1;
}


/* 0x800e8c6c */

int FUN_800e8c6c(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  do {
    uVar1 = FUN_800eedb0();
    uVar2 = FUN_800f2bec();
    iVar3 = FUN_800e8910(0,uVar1);
    FUN_800f2c24(uVar2);
    if (iVar3 == 0) {
      if (iVar4 == 0) {
        FUN_800e90a4(0);
      }
      if (iVar4 < param_1) {
        FUN_800ee3fc(500);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar3 == 0 && iVar4 <= param_1);
  if (iVar3 == 0 && param_2 == 1) {
    FUN_800edcbc(s_alloc_free_c_8072b688,0x176,0x102,PTR_s_internal_error_8072c904);
  }
  return iVar3;
}


/* 0x800e8d50 */

int FUN_800e8d50(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  do {
    uVar1 = FUN_800eedb0();
    uVar2 = FUN_800f2bec();
    iVar3 = FUN_800e8910(1,uVar1);
    FUN_800f2c24(uVar2);
    if (iVar3 == 0) {
      if (iVar4 == 0) {
        FUN_800e90a4(1);
      }
      if (iVar4 < param_1) {
        FUN_800ee3fc(500);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar3 == 0 && iVar4 <= param_1);
  if (iVar3 == 0 && param_2 == 1) {
    FUN_800edcbc(s_alloc_free_c_8072b698,0x1a7,0x102,PTR_s_internal_error_8072c904);
  }
  return iVar3;
}


/* 0x800e8e34 */

int FUN_800e8e34(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  do {
    uVar1 = FUN_800eedb0();
    uVar2 = FUN_800f2bec();
    iVar3 = FUN_800e8910(0,uVar1);
    FUN_800f2c24(uVar2);
    if (iVar3 == 0) {
      if (iVar4 == 0) {
        FUN_800e90a4(0);
      }
      if (iVar4 < 10) {
        FUN_800ee3fc(500);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar3 == 0 && iVar4 < 0xb);
  if (iVar3 == 0) {
    FUN_800edcbc(s_alloc_free_c_8072b688,0x176,0x102,PTR_s_internal_error_8072c904);
  }
  return iVar3;
}


/* 0x800e8f04 */

int FUN_800e8f04(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_800eedb0();
  uVar2 = FUN_800f2bec();
  iVar3 = FUN_800e8910(1,uVar1);
  FUN_800f2c24(uVar2);
  if (iVar3 == 0) {
    FUN_800e90a4(1);
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x800e8f68 */

int FUN_800e8f68(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  uVar1 = FUN_800eedb0();
  uVar2 = FUN_800f2bec();
  iVar3 = FUN_800e8910(2,uVar1);
  FUN_800f2c24(uVar2);
  if (iVar3 == 0) {
    FUN_800e90a4(1);
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x800e8fcc */

int FUN_800e8fcc(undefined4 param_1)

{
  int iVar1;
  short sVar2;

  sVar2 = 0;
  while (iVar1 = FUN_800ed9e0(param_1), iVar1 != 0) {
    sVar2 = sVar2 + 1;
    *(undefined4 *)(iVar1 + 0x18) = 0;
    FUN_800e8ac4(iVar1);
  }
  FUN_800ed8b4(param_1);
  return (int)sVar2;
}


/* 0x800e9034 */

void FUN_800e9034(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_80614f78();
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = FUN_80405e80(0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


/* 0x800e9070 */

void FUN_800e9070(int param_1,undefined4 param_2)

{
  undefined4 uVar1;

  *(undefined4 *)(param_1 + 0x2c) = param_2;
  uVar1 = FUN_80405e80(0);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  return;
}


/* 0x800e90a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800e90a4(int param_1)

{
  uint uVar1;
  undefined *puVar2;
  int iVar3;
  undefined1 auStack_60 [80];

  iVar3 = *(int *)(&DAT_8096dd60 + param_1 * 4);
  uVar1 = FUN_800eee08(2);
  if ((*(int *)(iVar3 + 0x18) == 0) ||
     ((uint)(*(int *)(iVar3 + 0x18) + *(int *)(iVar3 + 0x1c)) < uVar1)) {
    puVar2 = &DAT_8072b6e4;
    *(uint *)(iVar3 + 0x18) = uVar1;
    if (param_1 == 1) {
      puVar2 = &DAT_8072b6e0;
    }
    FUN_805f2cf0(auStack_60,*(undefined4 *)(_DAT_80968c3c + 4),puVar2,*(undefined4 *)(iVar3 + 0x10))
    ;
    FUN_800cfcf0(0x4b,auStack_60);
  }
  return;
}


/* 0x800e9160 */

undefined4 FUN_800e9160(int param_1)

{
  int iVar1;
  ushort uVar2;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x40) == 0) {
      return 0xffffffff;
    }
    if (*(int *)(param_1 + 8) != 0) {
      return 0xffffffff;
    }
    if (*(uint *)(param_1 + 0x18) <= (uint)*(ushort *)(param_1 + 0x48)) {
      return 0xffffffff;
    }
    iVar1 = FUN_805f84d4(*(undefined4 *)(param_1 + 0x44));
    if (iVar1 != 0) {
      *(short *)(param_1 + 0x48) = *(short *)(param_1 + 0x48) + 1;
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + *(int *)(param_1 + 0x44);
      if (*(uint *)(param_1 + 0x14) < *(uint *)(param_1 + 0x10)) {
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x10);
      }
      FUN_805e5050(iVar1,0,*(undefined4 *)(param_1 + 0x44));
      *(int *)(iVar1 + 8) = param_1;
      FUN_800ef4c4(param_1 + 0x28);
      uVar2 = 0;
      if (*(short *)(param_1 + 0x3e) != 0) {
        do {
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(ushort *)(param_1 + 0x3e));
      }
      *(uint *)(param_1 + 8) = (uint)*(ushort *)(param_1 + 0x3e) + *(int *)(param_1 + 8);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0x800e9288 */

int FUN_800e9288(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  uVar5 = 1;
  if (param_1 != 0) {
    uVar1 = param_2 & 0x1f;
    param_2 = param_2 >> 5;
    if (param_2 < **(uint **)(param_1 + 8)) {
      iVar2 = param_2 * 4 + param_1;
      do {
        if ((*(int *)(iVar2 + 0x10) != -1) && (uVar5 = uVar5 << uVar1, uVar1 < 0x20)) {
          uVar4 = uVar1;
          do {
            if ((*(uint *)(iVar2 + 0x10) & uVar5) == 0) {
              iVar3 = param_2 * 0x20 + uVar4;
              if ((uint)*(ushort *)(*(int *)(param_1 + 8) + 0x3e) < iVar3 + 1U) {
                return 0;
              }
              *(uint *)(iVar2 + 0x10) = *(uint *)(iVar2 + 0x10) | uVar5;
              return param_1 + (**(int **)(param_1 + 8) + -1) * 4 +
                     (*(int **)(param_1 + 8))[0x10] * iVar3 + 0x14;
            }
            uVar4 = uVar4 + 1;
            uVar5 = uVar5 << 1;
          } while (uVar4 < 0x20);
        }
        param_2 = param_2 + 1;
        iVar2 = iVar2 + 4;
      } while (param_2 < **(uint **)(param_1 + 8));
    }
  }
  return 0;
}


/* 0x800e936c */

undefined4 FUN_800e936c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 == 0) {
    return 0;
  }
  FUN_80621c94(*(undefined4 *)(param_1 + 0x38),0xffffffff);
  if ((*(ushort *)(param_1 + 0x3c) & 1) == 0) {
    iVar1 = FUN_800ef550(param_1 + 0x28);
    if (iVar1 == 0) {
      iVar1 = FUN_800e9160(param_1);
      if (iVar1 == -1) {
        *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + 1;
        goto LAB_800e93e4;
      }
      iVar1 = FUN_800ef550(param_1 + 0x28);
    }
    uVar2 = FUN_800e9288(iVar1,0);
    *(short *)(iVar1 + 0xc) = *(short *)(iVar1 + 0xc) + 1;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
    if (*(uint *)(param_1 + 0xc) < *(uint *)(param_1 + 4)) {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 4);
    }
    if (*(short *)(iVar1 + 0xc) == *(short *)(param_1 + 0x3e)) {
      uVar3 = FUN_800ef520(param_1 + 0x28);
      FUN_800ef498(param_1 + 0x30,uVar3);
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
    FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
  }
  else {
LAB_800e93e4:
    FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800e94bc */

undefined4 FUN_800e94bc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_80621c94(*(undefined4 *)(param_1 + 0x38),0xffffffff);
    while (iVar2 = FUN_800ef624(param_1 + 0x28), iVar2 == 0) {
      iVar2 = FUN_800ef550(param_1 + 0x28);
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar2 + 8);
        FUN_800ef598(iVar3 + 0x28,iVar2);
        FUN_805f84f8(iVar2);
        *(short *)(iVar3 + 0x48) = *(short *)(iVar3 + 0x48) + -1;
        *(uint *)(iVar3 + 8) = *(int *)(iVar3 + 8) - (uint)*(ushort *)(iVar3 + 0x3e);
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0x44);
      }
    }
    while (iVar2 = FUN_800ef624(param_1 + 0x30), iVar2 == 0) {
      iVar2 = FUN_800ef550(param_1 + 0x30);
      if (iVar2 != 0) {
        iVar3 = *(int *)(iVar2 + 8);
        FUN_800ef598(iVar3 + 0x28,iVar2);
        FUN_805f84f8(iVar2);
        *(short *)(iVar3 + 0x48) = *(short *)(iVar3 + 0x48) + -1;
        *(uint *)(iVar3 + 8) = *(int *)(iVar3 + 8) - (uint)*(ushort *)(iVar3 + 0x3e);
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0x44);
      }
    }
    FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
    FUN_80611820(*(undefined4 *)(param_1 + 0x38));
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_805f84f8(param_1);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x800e9628 */

void FUN_800e9628(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;

  if (param_1 == 0) {
    return;
  }
  if (param_2 == 0) {
    return;
  }
  FUN_80621c94(*(undefined4 *)(param_2 + 0x38),0xffffffff);
  if ((*(ushort *)(param_2 + 0x3c) & 2) == 0) {
    uVar1 = FUN_800ef550(param_2 + 0x30);
    if (uVar1 != 0) {
      do {
        if ((uVar1 < param_1) && (param_1 < uVar1 + *(int *)(param_2 + 0x44))) goto LAB_800e9724;
        uVar1 = FUN_800ef568(param_2 + 0x30);
      } while (uVar1 != 0);
    }
    uVar1 = FUN_800ef550(param_2 + 0x28);
    while (uVar1 != 0) {
      if ((uVar1 < param_1) && (param_1 < uVar1 + *(int *)(param_2 + 0x44))) goto LAB_800e9724;
      uVar1 = FUN_800ef568(param_2 + 0x28);
    }
    uVar1 = 0;
LAB_800e9724:
    piVar4 = *(int **)(uVar1 + 8);
    iVar2 = uVar1 + *piVar4 * 4 + 0x10;
    uVar8 = (param_1 - iVar2) / (uint)piVar4[0x10];
    if (piVar4[0x10] == 0) {
      trap(0x1c00);
    }
    uVar7 = 0;
    if (uVar8 * piVar4[0x10] + iVar2 == param_1) {
      uVar8 = uVar8 + 1;
      uVar7 = uVar8 & -(*(ushort *)((int)piVar4 + 0x3e) < uVar8 ^ 1);
    }
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + -1;
    *(short *)(uVar1 + 0xc) = *(short *)(uVar1 + 0xc) + -1;
    *(int *)(param_2 + 8) = *(int *)(param_2 + 8) + 1;
    if ((*(int *)(param_2 + 0x24) != 0) &&
       ((uint)*(ushort *)(param_2 + 0x4a) <=
        *(int *)(param_2 + 8) - (uint)*(ushort *)(param_2 + 0x3e))) {
      iVar2 = *(int *)(param_2 + 0x24);
      if (iVar2 != 0) {
        iVar5 = *(int *)(iVar2 + 8);
        FUN_800ef598(iVar5 + 0x28,iVar2);
        FUN_805f84f8(iVar2);
        *(short *)(iVar5 + 0x48) = *(short *)(iVar5 + 0x48) + -1;
        *(uint *)(iVar5 + 8) = *(int *)(iVar5 + 8) - (uint)*(ushort *)(iVar5 + 0x3e);
        *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0x44);
      }
      *(undefined4 *)(param_2 + 0x24) = 0;
    }
    if (uVar7 != 0 && uVar7 <= *(ushort *)(param_2 + 0x3e)) {
      puVar3 = (uint *)((uVar7 - 1 >> 5) * 4 + uVar1 + 0x10);
      *puVar3 = *puVar3 & ~(1 << (uVar7 - 1 & 0x1f));
    }
    if (*(short *)(uVar1 + 0xc) == 0) {
      iVar2 = param_2 + 0x28;
      if (*(int *)(param_2 + 8) - (uint)*(ushort *)(param_2 + 0x3e) <
          (uint)*(ushort *)(param_2 + 0x4a)) {
        *(uint *)(param_2 + 0x24) = uVar1;
        FUN_800ef598(iVar2,uVar1);
        FUN_800ef498(iVar2,uVar1);
        if (((*(ushort *)(param_2 + 0x3c) & 1) == 0) || (*(int *)(param_2 + 4) != 0))
        goto LAB_800e9bb8;
        FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
        if (param_2 == 0) {
          return;
        }
        FUN_80621c94(*(undefined4 *)(param_2 + 0x38),0xffffffff);
        if (*(int *)(param_2 + 4) == 0) {
          while (iVar5 = FUN_800ef624(iVar2), iVar5 == 0) {
            iVar5 = FUN_800ef550(iVar2);
            if (iVar5 != 0) {
              iVar6 = *(int *)(iVar5 + 8);
              FUN_800ef598(iVar6 + 0x28,iVar5);
              FUN_805f84f8(iVar5);
              *(short *)(iVar6 + 0x48) = *(short *)(iVar6 + 0x48) + -1;
              *(uint *)(iVar6 + 8) = *(int *)(iVar6 + 8) - (uint)*(ushort *)(iVar6 + 0x3e);
              *(int *)(iVar6 + 0x10) = *(int *)(iVar6 + 0x10) - *(int *)(iVar6 + 0x44);
            }
          }
          goto LAB_800e9ab4;
        }
      }
      else {
        if (uVar1 != 0) {
          iVar2 = *(int *)(uVar1 + 8);
          FUN_800ef598(iVar2 + 0x28,uVar1);
          FUN_805f84f8(uVar1);
          *(short *)(iVar2 + 0x48) = *(short *)(iVar2 + 0x48) + -1;
          *(uint *)(iVar2 + 8) = *(int *)(iVar2 + 8) - (uint)*(ushort *)(iVar2 + 0x3e);
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0x44);
        }
        if (((*(ushort *)(param_2 + 0x3c) & 1) == 0) || (*(int *)(param_2 + 4) != 0))
        goto LAB_800e9bb8;
        FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
        if (param_2 == 0) {
          return;
        }
        FUN_80621c94(*(undefined4 *)(param_2 + 0x38),0xffffffff);
        if (*(int *)(param_2 + 4) == 0) {
          while (iVar2 = FUN_800ef624(param_2 + 0x28), iVar2 == 0) {
            iVar2 = FUN_800ef550(param_2 + 0x28);
            if (iVar2 != 0) {
              iVar5 = *(int *)(iVar2 + 8);
              FUN_800ef598(iVar5 + 0x28,iVar2);
              FUN_805f84f8(iVar2);
              *(short *)(iVar5 + 0x48) = *(short *)(iVar5 + 0x48) + -1;
              *(uint *)(iVar5 + 8) = *(int *)(iVar5 + 8) - (uint)*(ushort *)(iVar5 + 0x3e);
              *(int *)(iVar5 + 0x10) = *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0x44);
            }
          }
LAB_800e9ab4:
          FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
          FUN_80611820(*(undefined4 *)(param_2 + 0x38));
          *(undefined4 *)(param_2 + 0x38) = 0;
          FUN_805f84f8();
          return;
        }
      }
      *(ushort *)(param_2 + 0x3c) = *(ushort *)(param_2 + 0x3c) | 1;
    }
    else if ((uint)*(ushort *)(uVar1 + 0xc) == *(ushort *)(param_2 + 0x3e) - 1) {
      iVar2 = FUN_800ef598(param_2 + 0x30,uVar1);
      if ((iVar2 == 0) && (iVar2 = FUN_800ef598(param_2 + 0x28,uVar1), iVar2 == 0)) {
        FUN_800edcbc(s_struct_mem_mgr_c_8072b710,0x473,0x102,PTR_s_internal_error_8072c904);
      }
      FUN_800ef4c4(param_2 + 0x28,uVar1);
    }
    else {
      uVar8 = uVar1;
      do {
        uVar8 = FUN_800ef568(param_2 + 0x28,uVar8);
        if (uVar8 == 0) break;
      } while (*(ushort *)(uVar1 + 0xc) < *(ushort *)(uVar8 + 0xc));
      iVar2 = param_2 + 0x28;
      FUN_800ef598(iVar2,uVar1);
      if (uVar8 == 0) {
        FUN_800ef498(iVar2,uVar1);
      }
      else {
        FUN_800ef5fc(iVar2,uVar8,uVar1);
      }
    }
  }
  else {
    FUN_800eab2c(param_1,param_2);
  }
LAB_800e9bb8:
  FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
  return;
}


/* 0x800e9be8 */

int FUN_800e9be8(uint param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int local_38;

  if (param_2 == 0) {
    return 0;
  }
  FUN_80621c94(*(undefined4 *)(param_2 + 0x38),0xffffffff);
  if (param_1 == 0) {
    iVar1 = FUN_800ef550(param_2 + 0x30);
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(param_2 + 0x38);
      iVar1 = iVar1 + (**(int **)(iVar1 + 8) + -1) * 4 + 0x14;
      goto LAB_800ea0e8;
    }
    iVar1 = FUN_800ef550(param_2 + 0x28);
    uVar2 = 1;
    if (iVar1 != 0) {
      if (*(short *)(iVar1 + 0xc) == 0) {
        iVar1 = 0;
        goto joined_r0x800ea0dc;
      }
      uVar8 = 0;
      if (**(uint **)(iVar1 + 8) != 0) {
        iVar4 = iVar1;
        do {
          if (*(int *)(iVar4 + 0x10) != 0) {
            uVar5 = 0;
            do {
              if ((*(uint *)(iVar4 + 0x10) & uVar2) != 0) {
                iVar1 = iVar1 + (**(int **)(iVar1 + 8) + -1) * 4 +
                        (*(int **)(iVar1 + 8))[0x10] * (uVar8 * 0x20 + uVar5) + 0x14;
                goto joined_r0x800ea0dc;
              }
              uVar5 = uVar5 + 1;
              uVar2 = uVar2 << 1;
            } while (uVar5 < 0x20);
          }
          uVar8 = uVar8 + 1;
          iVar4 = iVar4 + 4;
        } while (uVar8 < **(uint **)(iVar1 + 8));
      }
    }
    iVar1 = 0;
    goto joined_r0x800ea0dc;
  }
  uVar2 = FUN_800ef550(param_2 + 0x30);
  if (uVar2 != 0) {
    do {
      if ((uVar2 < param_1) && (param_1 < uVar2 + *(int *)(param_2 + 0x44))) {
        local_38 = 2;
        goto LAB_800e9dec;
      }
      uVar2 = FUN_800ef568(param_2 + 0x30);
    } while (uVar2 != 0);
  }
  uVar2 = FUN_800ef550(param_2 + 0x28);
  while (uVar2 != 0) {
    if ((uVar2 < param_1) && (param_1 < uVar2 + *(int *)(param_2 + 0x44))) {
      local_38 = 1;
      goto LAB_800e9dec;
    }
    uVar2 = FUN_800ef568(param_2 + 0x28);
  }
  local_38 = 0;
  uVar2 = 0;
LAB_800e9dec:
  piVar6 = *(int **)(uVar2 + 8);
  iVar1 = uVar2 + *piVar6 * 4 + 0x10;
  uVar8 = (param_1 - iVar1) / (uint)piVar6[0x10];
  if (piVar6[0x10] == 0) {
    trap(0x1c00);
  }
  uVar5 = 0;
  if (uVar8 * piVar6[0x10] + iVar1 == param_1) {
    uVar8 = uVar8 + 1;
    uVar5 = uVar8 & -(*(ushort *)((int)piVar6 + 0x3e) < uVar8 ^ 1);
  }
  uVar8 = 1;
  if (uVar2 == 0) {
LAB_800e9f24:
    iVar1 = 0;
  }
  else {
    iVar1 = 0;
    if (*(short *)(uVar2 + 0xc) != 0) {
      uVar9 = uVar5 >> 5;
      if (uVar9 < **(uint **)(uVar2 + 8)) {
        iVar1 = uVar9 * 4 + uVar2;
        do {
          if (*(int *)(iVar1 + 0x10) != 0) {
            uVar8 = uVar8 << (uVar5 & 0x1f);
            for (uVar7 = uVar5 & 0x1f; uVar7 < 0x20; uVar7 = uVar7 + 1) {
              if ((*(uint *)(iVar1 + 0x10) & uVar8) != 0) {
                iVar1 = uVar2 + (**(int **)(uVar2 + 8) + -1) * 4 +
                        (*(int **)(uVar2 + 8))[0x10] * (uVar9 * 0x20 + uVar7) + 0x14;
                goto LAB_800e9f28;
              }
              uVar8 = uVar8 << 1;
            }
          }
          uVar9 = uVar9 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar9 < **(uint **)(uVar2 + 8));
      }
      goto LAB_800e9f24;
    }
  }
LAB_800e9f28:
  if (iVar1 == 0) {
    if (local_38 == 1) {
      iVar4 = FUN_800ef568(param_2 + 0x28);
      uVar2 = 1;
      if ((iVar4 != 0) && (*(short *)(iVar4 + 0xc) != 0)) {
        uVar8 = 0;
        if (**(uint **)(iVar4 + 8) != 0) {
          iVar1 = iVar4;
          do {
            if (*(int *)(iVar1 + 0x10) != 0) {
              uVar5 = 0;
              do {
                if ((*(uint *)(iVar1 + 0x10) & uVar2) != 0) goto LAB_800ea014;
                uVar5 = uVar5 + 1;
                uVar2 = uVar2 << 1;
              } while (uVar5 < 0x20);
            }
            uVar8 = uVar8 + 1;
            iVar1 = iVar1 + 4;
          } while (uVar8 < **(uint **)(iVar4 + 8));
        }
LAB_800ea0d8:
        iVar1 = 0;
      }
    }
    else {
      if (local_38 == 0) goto LAB_800e9d2c;
      if (local_38 != 2) {
        return 0;
      }
      iVar4 = FUN_800ef568(param_2 + 0x30);
      if (iVar4 != 0) {
        uVar3 = *(undefined4 *)(param_2 + 0x38);
        iVar1 = iVar4 + (**(int **)(iVar4 + 8) + -1) * 4 + 0x14;
        goto LAB_800ea0e8;
      }
      iVar4 = FUN_800ef550(param_2 + 0x28);
      uVar2 = 1;
      if ((iVar4 != 0) && (*(short *)(iVar4 + 0xc) != 0)) {
        uVar8 = 0;
        if (**(uint **)(iVar4 + 8) == 0) goto LAB_800ea0d8;
        iVar1 = iVar4;
        do {
          if (*(int *)(iVar1 + 0x10) != 0) {
            uVar5 = 0;
            do {
              if ((*(uint *)(iVar1 + 0x10) & uVar2) != 0) goto LAB_800ea014;
              uVar5 = uVar5 + 1;
              uVar2 = uVar2 << 1;
            } while (uVar5 < 0x20);
          }
          uVar8 = uVar8 + 1;
          iVar1 = iVar1 + 4;
        } while (uVar8 < **(uint **)(iVar4 + 8));
        iVar1 = 0;
      }
    }
    goto joined_r0x800ea0dc;
  }
LAB_800ea0e4:
  uVar3 = *(undefined4 *)(param_2 + 0x38);
LAB_800ea0e8:
  FUN_80621a38(uVar3);
  return iVar1;
LAB_800ea014:
  iVar1 = iVar4 + (**(int **)(iVar4 + 8) + -1) * 4 +
          (*(int **)(iVar4 + 8))[0x10] * (uVar8 * 0x20 + uVar5) + 0x14;
joined_r0x800ea0dc:
  if (iVar1 == 0) {
LAB_800e9d2c:
    FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
    return 0;
  }
  goto LAB_800ea0e4;
}


/* 0x800ea118 */

undefined4 FUN_800ea118(undefined4 *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;

  if (param_1 == (undefined4 *)0x0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_805e5050(param_1,0,0x3c);
    FUN_80621c94(*(undefined4 *)(param_2 + 0x38),0xffffffff);
    if ((*(ushort *)(param_2 + 0x3c) & 1) == 0) {
      param_1[0xd] = 0;
    }
    else {
      param_1[0xd] = 1;
    }
    if ((*(ushort *)(param_2 + 0x3c) & 2) == 0) {
      param_1[0xe] = 0;
    }
    else {
      param_1[0xe] = 1;
    }
    *(undefined2 *)(param_1 + 9) = *(undefined2 *)(param_2 + 0x3e);
    param_1[0xb] = *(undefined4 *)(param_2 + 0x40);
    param_1[0xc] = *(undefined4 *)(param_2 + 0x44);
    param_1[7] = *(undefined4 *)(param_2 + 0x1c);
    *param_1 = *(undefined4 *)(param_2 + 4);
    param_1[1] = *(undefined4 *)(param_2 + 8);
    param_1[2] = *(undefined4 *)(param_2 + 0xc);
    *(undefined2 *)((int)param_1 + 0x26) = *(undefined2 *)(param_2 + 0x48);
    param_1[3] = *(undefined4 *)(param_2 + 0x10);
    param_1[4] = *(undefined4 *)(param_2 + 0x14);
    *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 0x4a);
    for (piVar3 = *(int **)(param_2 + 0x20); piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
      *(short *)(param_1 + 10) = *(short *)(param_1 + 10) + 1;
    }
    iVar2 = FUN_800ef550(param_2 + 0x30);
    while (iVar2 != 0) {
      *(short *)((int)param_1 + 0x22) = *(short *)((int)param_1 + 0x22) + 1;
      iVar2 = FUN_800ef568(param_2 + 0x30);
    }
    if (*(int *)(param_2 + 0x18) == -1) {
      param_1[5] = 0xffffffff;
      param_1[6] = 0xffffffff;
    }
    else {
      param_1[6] = (uint)*(ushort *)(param_2 + 0x3e) * *(int *)(param_2 + 0x18);
      param_1[5] = *(int *)(param_2 + 0x18) * *(int *)(param_2 + 0x44);
    }
    if ((uint)param_1[5] < *(uint *)(param_2 + 0x18)) {
      param_1[5] = 0xffffffff;
    }
    FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x800ea2f8 */

undefined4 FUN_800ea2f8(uint param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;

  if ((param_2 == 0) || (param_1 == 0)) {
    uVar1 = 0xfffffffb;
  }
  else {
    FUN_80621c94(*(undefined4 *)(param_2 + 0x38),0xffffffff);
    uVar2 = FUN_800ef550(param_2 + 0x30);
    if (uVar2 != 0) {
      do {
        if ((uVar2 < param_1) && (param_1 < uVar2 + *(int *)(param_2 + 0x44))) goto LAB_800ea3e8;
        uVar2 = FUN_800ef568(param_2 + 0x30);
      } while (uVar2 != 0);
    }
    uVar2 = FUN_800ef550(param_2 + 0x28);
    while (uVar2 != 0) {
      if ((uVar2 < param_1) && (param_1 < uVar2 + *(int *)(param_2 + 0x44))) goto LAB_800ea3e8;
      uVar2 = FUN_800ef568(param_2 + 0x28);
    }
    uVar2 = 0;
LAB_800ea3e8:
    if (uVar2 == 0) {
      FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
      uVar1 = 0xfffffffd;
    }
    else {
      piVar4 = *(int **)(uVar2 + 8);
      iVar3 = uVar2 + *piVar4 * 4 + 0x10;
      uVar5 = (param_1 - iVar3) / (uint)piVar4[0x10];
      if (piVar4[0x10] == 0) {
        trap(0x1c00);
      }
      if (uVar5 * piVar4[0x10] + iVar3 == param_1) {
        uVar5 = uVar5 + 1;
        uVar5 = uVar5 & -(*(ushort *)((int)piVar4 + 0x3e) < uVar5 ^ 1);
      }
      else {
        uVar5 = 0;
      }
      if (uVar5 == 0) {
        FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
        uVar1 = 0xfffffffc;
      }
      else {
        if ((uVar2 + 0x10 == 0) || (uVar5 == 0 || *(ushort *)(param_2 + 0x3e) < uVar5)) {
          uVar2 = 0;
        }
        else {
          uVar2 = *(uint *)((uVar5 - 1 >> 5) * 4 + uVar2 + 0x10) & 1 << (uVar5 - 1 & 0x1f);
        }
        if (uVar2 == 0) {
          FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
          uVar1 = 0xffffffff;
        }
        else {
          for (piVar4 = *(int **)(param_2 + 0x20); piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
            if (piVar4 == (int *)param_1) {
              FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
              return 0xfffffffe;
            }
          }
          FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
          uVar1 = 0;
        }
      }
    }
  }
  return uVar1;
}


/* 0x800ea57c */

undefined4 FUN_800ea57c(undefined4 param_1)

{
  int iVar1;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined2 local_28;
  undefined2 local_26;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;

  iVar1 = FUN_800ea118(&local_48,param_1);
  if (iVar1 == 0) {
    FUN_805f2918(s_no_memory_stats_available_8072b724);
    local_3c = 0;
  }
  else {
    FUN_805f2918(s_Max_limit_on_struct_____7lu__Mem_8072b744,local_30,local_34);
    FUN_805f2918(s_Min_free_structs________7u__Free_8072b784,local_28,local_44);
    FUN_805f2918(s_Alloc_structs___________7lu__Max_8072b7c0,local_48,local_40);
    FUN_805f2918(s_Chunk_size______________7u__Stru_8072b7fc,local_18,local_1c);
    FUN_805f2918(s_Num_structs_malloc______7u__Fail_8072b838,local_24,local_2c);
    FUN_805f2918(s_Num_chunks_full_________7u__Mem_c_8072b874,local_26,local_22);
    FUN_805f2918(s_Total_Bytes_alloc_______7lu__Max_8072b8b0,local_3c,local_38);
    FUN_805f2918(s_Delayed_free_list_len___7u_8072b8ec,local_20);
    if (local_14 != 0) {
      FUN_805f2918(s_Delete_pending_on_the_structure_8072b908);
    }
    if (local_10 != 0) {
      FUN_805f2918(s_Force_Free_Delay_flag_set_8072b92c);
    }
  }
  return local_3c;
}


/* 0x800ea6b8 */

undefined4 FUN_800ea6b8(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_2 != 0) {
    FUN_80621c94(*(undefined4 *)(param_2 + 0x38),0xffffffff);
    if ((param_1 + 3U & 0xfffc) == *(uint *)(param_2 + 0x40)) {
      uVar1 = FUN_800e936c(param_2);
      FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
      return uVar1;
    }
    FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
  }
  return 0;
}


/* 0x800ea738 */

int * FUN_800ea738(int param_1,ushort param_2,int param_3,short param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 auStack_68 [80];

  if ((param_1 != 0) && (piVar1 = (int *)FUN_805f84d4(0x4c), piVar1 != (int *)0x0)) {
    FUN_805e5050(piVar1,0,0x4c);
    iVar2 = FUN_80611ff8(0xd);
    piVar1[0xe] = iVar2;
    if (piVar1[0xe] != 0) {
      FUN_805f2cf0(auStack_68,s_struct_mem_semaphore_size__u_8072b6f0,param_1);
      FUN_800f4ddc(piVar1[0xe],auStack_68,0);
      piVar1[0x10] = param_1 + 3U & 0xfffc;
      if (param_2 < 5) {
        param_2 = 5;
      }
      if (param_4 == 0) {
        param_4 = (param_2 >> 1) + 1;
      }
      *(short *)((int)piVar1 + 0x4a) = param_4;
      if (param_2 < *(ushort *)((int)piVar1 + 0x4a)) {
        param_2 = *(ushort *)((int)piVar1 + 0x4a);
      }
      *(ushort *)((int)piVar1 + 0x3e) = param_2;
      uVar4 = (uint)param_2;
      if (param_3 == 0) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = ((param_3 + uVar4) - 1) / uVar4;
        if (uVar4 == 0) {
          trap(0x1c00);
        }
      }
      piVar1[6] = uVar3;
      iVar2 = (int)(*(ushort *)((int)piVar1 + 0x3e) + 0x1f) >> 5;
      *piVar1 = iVar2;
      piVar1[0x11] = piVar1[0x10] * (uint)param_2;
      piVar1[0x11] = piVar1[0x11] + 0x14 + (iVar2 + -1) * 4;
      FUN_800ef0e0(piVar1 + 10);
      FUN_800ef0e0(piVar1 + 0xc);
      return piVar1;
    }
    FUN_805f84f8(piVar1);
  }
  return (int *)0x0;
}


/* 0x800ea8d8 */

undefined4 FUN_800ea8d8(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_80621c94(*(undefined4 *)(param_1 + 0x38),0xffffffff);
    if (*(int *)(param_1 + 4) == 0) {
      while (iVar2 = FUN_800ef624(param_1 + 0x28), iVar2 == 0) {
        iVar2 = FUN_800ef550(param_1 + 0x28);
        if (iVar2 != 0) {
          iVar3 = *(int *)(iVar2 + 8);
          FUN_800ef598(iVar3 + 0x28,iVar2);
          FUN_805f84f8(iVar2);
          *(short *)(iVar3 + 0x48) = *(short *)(iVar3 + 0x48) + -1;
          *(uint *)(iVar3 + 8) = *(int *)(iVar3 + 8) - (uint)*(ushort *)(iVar3 + 0x3e);
          *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) - *(int *)(iVar3 + 0x44);
        }
      }
      FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
      FUN_80611820(*(undefined4 *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
      FUN_805f84f8(param_1);
      uVar1 = 0;
    }
    else {
      *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) | 1;
      FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x800ea9f8 */

void FUN_800ea9f8(int param_1)

{
  if (param_1 != 0) {
    FUN_80621c94(*(undefined4 *)(param_1 + 0x38),0xffffffff);
  }
  return;
}


/* 0x800eaa20 */

void FUN_800eaa20(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x38) != 0)) {
    FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
  }
  return;
}


/* 0x800eaa54 */

bool FUN_800eaa54(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0 && param_2 != 0) {
    FUN_80621c94(*(undefined4 *)(param_2 + 0x38),0xffffffff);
    *param_1 = *(undefined4 *)(param_2 + 4);
    FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
  }
  return param_1 != (undefined4 *)0x0 && param_2 != 0;
}


/* 0x800eaac0 */

bool FUN_800eaac0(undefined4 *param_1,int param_2)

{
  if (param_1 != (undefined4 *)0x0 && param_2 != 0) {
    FUN_80621c94(*(undefined4 *)(param_2 + 0x38),0xffffffff);
    *param_1 = *(undefined4 *)(param_2 + 0x10);
    FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
  }
  return param_1 != (undefined4 *)0x0 && param_2 != 0;
}


/* 0x800eab2c */

void FUN_800eab2c(undefined4 *param_1,int param_2)

{
  if ((param_1 != (undefined4 *)0x0) && (param_2 != 0)) {
    FUN_80621c94(*(undefined4 *)(param_2 + 0x38),0xffffffff);
    *param_1 = *(undefined4 *)(param_2 + 0x20);
    *(undefined4 **)(param_2 + 0x20) = param_1;
    FUN_80621a38(*(undefined4 *)(param_2 + 0x38));
  }
  return;
}


/* 0x800eab8c */

void FUN_800eab8c(int param_1)

{
  int *piVar1;
  int iVar2;

  if (param_1 != 0) {
    FUN_80621c94(*(undefined4 *)(param_1 + 0x38),0xffffffff);
    *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) & 0xfffd;
    piVar1 = (int *)*(int *)(param_1 + 0x20);
    while (piVar1 != (int *)0x0) {
      iVar2 = *piVar1;
      FUN_800e9628(piVar1,param_1);
      *(int *)(param_1 + 0x20) = iVar2;
      piVar1 = (int *)iVar2;
    }
    FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
  }
  return;
}


/* 0x800eac08 */

void FUN_800eac08(int param_1)

{
  if (param_1 != 0) {
    FUN_80621c94(*(undefined4 *)(param_1 + 0x38),0xffffffff);
    *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) | 2;
    FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
  }
  return;
}


/* 0x800eac8c */

int FUN_800eac8c(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar2 = 1;
  if (param_1 != 0) {
    if (*(short *)(param_1 + 0xc) == 0) {
      return 0;
    }
    uVar3 = param_2 >> 5;
    if (uVar3 < **(uint **)(param_1 + 8)) {
      iVar1 = uVar3 * 4 + param_1;
      do {
        if (*(int *)(iVar1 + 0x10) != 0) {
          uVar2 = uVar2 << (param_2 & 0x1f);
          for (uVar4 = param_2 & 0x1f; uVar4 < 0x20; uVar4 = uVar4 + 1) {
            if ((*(uint *)(iVar1 + 0x10) & uVar2) != 0) {
              return param_1 + (**(int **)(param_1 + 8) + -1) * 4 +
                     (*(int **)(param_1 + 8))[0x10] * (uVar3 * 0x20 + uVar4) + 0x14;
            }
            uVar2 = uVar2 << 1;
          }
        }
        uVar3 = uVar3 + 1;
        iVar1 = iVar1 + 4;
      } while (uVar3 < **(uint **)(param_1 + 8));
    }
  }
  return 0;
}


/* 0x800ead6c */

void FUN_800ead6c(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 8);
    FUN_800ef598(iVar1 + 0x28,param_1);
    FUN_805f84f8(param_1);
    *(short *)(iVar1 + 0x48) = *(short *)(iVar1 + 0x48) + -1;
    *(uint *)(iVar1 + 8) = *(int *)(iVar1 + 8) - (uint)*(ushort *)(iVar1 + 0x3e);
    *(int *)(iVar1 + 0x10) = *(int *)(iVar1 + 0x10) - *(int *)(iVar1 + 0x44);
  }
  return;
}


/* 0x800eade4 */

void FUN_800eade4(int param_1)

{
  int iVar1;
  int iVar2;

  if (((*(ushort *)(param_1 + 0x3c) & 1) != 0) && (*(int *)(param_1 + 4) == 0)) {
    FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
    if (param_1 == 0) {
      return;
    }
    FUN_80621c94(*(undefined4 *)(param_1 + 0x38),0xffffffff);
    if (*(int *)(param_1 + 4) == 0) {
      while (iVar1 = FUN_800ef624(param_1 + 0x28), iVar1 == 0) {
        iVar1 = FUN_800ef550(param_1 + 0x28);
        if (iVar1 != 0) {
          iVar2 = *(int *)(iVar1 + 8);
          FUN_800ef598(iVar2 + 0x28,iVar1);
          FUN_805f84f8(iVar1);
          *(short *)(iVar2 + 0x48) = *(short *)(iVar2 + 0x48) + -1;
          *(uint *)(iVar2 + 8) = *(int *)(iVar2 + 8) - (uint)*(ushort *)(iVar2 + 0x3e);
          *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) - *(int *)(iVar2 + 0x44);
        }
      }
      FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
      FUN_80611820(*(undefined4 *)(param_1 + 0x38));
      *(undefined4 *)(param_1 + 0x38) = 0;
      FUN_805f84f8(param_1);
      return;
    }
    *(ushort *)(param_1 + 0x3c) = *(ushort *)(param_1 + 0x3c) | 1;
  }
  FUN_80621a38(*(undefined4 *)(param_1 + 0x38));
  return;
}


/* 0x800eafa4 */

uint FUN_800eafa4(uint param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800ef550(param_2 + 0x30);
  if (uVar1 != 0) {
    uVar2 = 2;
    do {
      if ((uVar1 < param_1) && (param_1 < uVar1 + *(int *)(param_2 + 0x44))) goto LAB_800eb044;
      uVar1 = FUN_800ef568(param_2 + 0x30);
    } while (uVar1 != 0);
  }
  uVar1 = FUN_800ef550(param_2 + 0x28);
  if (uVar1 != 0) {
    uVar2 = 1;
    do {
      if ((uVar1 < param_1) && (param_1 < uVar1 + *(int *)(param_2 + 0x44))) {
LAB_800eb044:
        *param_3 = uVar2;
        return uVar1;
      }
      uVar1 = FUN_800ef568(param_2 + 0x28);
    } while (uVar1 != 0);
  }
  *param_3 = 0;
  return 0;
}


/* 0x800eb090 */

int FUN_800eb090(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 uVar7;

  iVar4 = 0;
  uVar7 = 0;
  if (param_1 == 0) {
    FUN_805f2918(s_Checking_buffer_pool_structures__8072b974);
  }
  else {
    uVar7 = FUN_800f2bec();
  }
  iVar3 = 0;
  piVar6 = (int *)&DAT_8096dd60;
  do {
    if (*piVar6 != 0) {
      puVar5 = (uint *)*piVar6;
      piVar2 = (int *)puVar5[2];
      if (*piVar2 != 0) {
        FUN_805f2958(s_Msg__Stack_Corruption_in_buffer_p_8072b998,iVar3);
        iVar4 = -1;
      }
      while (piVar2 = piVar2 + 1, piVar2 <= (int *)*puVar5) {
        iVar1 = *piVar2;
        if (**(int **)(iVar1 + 0x10) != 0x69696969) {
          FUN_805f2958(s_Guard_Word_Corruption_in_free_bu_8072b9c4,iVar3,iVar1);
          iVar4 = -1;
        }
        if (**(int **)(iVar1 + 0x14) != 0x69696969) {
          FUN_805f2958(s_Guard_Parm_Word_Corruption_in_fr_8072b9fc,iVar3,iVar1);
          iVar4 = -1;
        }
        if (*(int *)(iVar1 + 0x18) != -1) {
          FUN_805f2958(s_Message_Corruption_in_free_buffe_8072ba3c,iVar3,iVar1);
          iVar4 = -1;
        }
        if (*(int *)(iVar1 + 8) != 0) {
          FUN_805f2958(s_Message_Flink_corruption_in_free_8072ba74,iVar3,iVar1);
          iVar4 = -1;
        }
      }
    }
    iVar3 = iVar3 + 1;
    piVar6 = piVar6 + 1;
  } while (iVar3 < 4);
  if (iVar4 == 0) {
    if (param_1 != 0) goto LAB_800eb248;
    FUN_805f2918(s_PASSED_8072bab0);
  }
  else {
    FUN_805f2918(s_FAILED_8072babc);
    if (param_1 == 0) {
      return iVar4;
    }
    FUN_800edcbc(s_buffers_c_8072bac8,0x21a,0x102,PTR_s_internal_error_8072c904);
  }
  if (param_1 == 0) {
    return iVar4;
  }
LAB_800eb248:
  FUN_800f2c24(uVar7);
  return iVar4;
}


/* 0x800eb288 */

void FUN_800eb288(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;

  FUN_800eb090(0);
  uVar6 = 0;
  FUN_805f2918(s_total_free_allocated_min_free_mi_8072bad4);
  FUN_805f2918(s__________________________________8072bb18);
  piVar5 = (int *)&DAT_8096dd60;
  do {
    if (*piVar5 != 0) {
      if (uVar6 == 0) {
        FUN_805f2918(s_MSG_BUF_8072bb5c);
      }
      else if (uVar6 == 1) {
        FUN_805f2918(s_PKT_BUF_8072bb6c);
      }
      else {
        FUN_805f2918(s__4d_8072bb7c,uVar6);
      }
      uVar9 = 0xffffffff;
      if ((uVar6 < 4) && (uVar9 = 0xffffffff, *piVar5 != 0)) {
        uVar9 = *(undefined4 *)(*piVar5 + 0xc);
      }
      uVar8 = 0xffffffff;
      if ((uVar6 < 4) && (uVar8 = 0xffffffff, *piVar5 != 0)) {
        uVar1 = FUN_800f2bec();
        uVar8 = (uint)(*(int *)*piVar5 - *(int *)(*piVar5 + 8)) >> 2;
        FUN_800f2c24(uVar1);
      }
      iVar7 = -1;
      if ((uVar6 < 4) && (iVar7 = -1, *piVar5 != 0)) {
        iVar7 = *(int *)(*piVar5 + 0xc);
      }
      uVar3 = 0xffffffff;
      if (uVar6 < 4) {
        if (*piVar5 == 0) {
          uVar3 = 0xffffffff;
        }
        else {
          uVar1 = FUN_800f2bec();
          uVar3 = (uint)(*(int *)*piVar5 - *(int *)(*piVar5 + 8)) >> 2;
          FUN_800f2c24(uVar1);
        }
      }
      if ((uVar6 < 4) && (*piVar5 != 0)) {
        uVar1 = FUN_800f2bec();
        uVar4 = (uint)(*(int *)(*piVar5 + 4) - *(int *)(*piVar5 + 8)) >> 2;
        FUN_800f2c24(uVar1);
      }
      else {
        uVar4 = 0xffffffff;
      }
      uVar1 = 0xffffffff;
      if ((uVar6 < 4) && (uVar1 = 0xffffffff, *piVar5 != 0)) {
        uVar1 = *(undefined4 *)(*piVar5 + 0x10);
      }
      uVar2 = 0xffffffff;
      if ((uVar6 < 4) && (uVar2 = 0xffffffff, *piVar5 != 0)) {
        uVar2 = *(undefined4 *)(*piVar5 + 0x14);
      }
      FUN_805f2918(s__5d__5d__5d__5d__5d__5d_8072bb8c,uVar9,uVar8,iVar7 - uVar3,uVar4,uVar1,uVar2);
    }
    uVar6 = uVar6 + 1;
    piVar5 = piVar5 + 1;
  } while ((int)uVar6 < 4);
  FUN_805f2918(&DAT_8072bbb4);
  return;
}


/* 0x800eb500 */

void FUN_800eb500(uint param_1,int *param_2,uint *param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  uVar5 = 0;
  if (param_4 != 0) {
    piVar3 = param_2;
    puVar4 = param_3;
    do {
      *piVar3 = 0;
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
      uVar5 = uVar5 + 1;
      piVar3 = piVar3 + 1;
    } while (uVar5 < param_4);
  }
  if (*(int *)(&DAT_8096dd60 + (param_1 & -(uint)(param_1 < 4)) * 4) != 0) {
    iVar9 = *(int *)(&DAT_8096dd60 + (param_1 & -(uint)(param_1 < 4)) * 4);
    iVar1 = FUN_800ef24c(iVar9 + 0x28);
    iVar8 = 0;
    for (; iVar1 != 0; iVar1 = FUN_800ef290(iVar9 + 0x28,iVar1)) {
      if (*(int *)(iVar1 + 0x24) != iVar8) {
        iVar8 = *(int *)(iVar1 + 0x24);
        iVar2 = FUN_800ef2e4(iVar9 + 0x28,iVar1);
        if (iVar2 != 0) {
          do {
            iVar2 = FUN_800ef2e4(iVar9 + 0x28);
            if (iVar2 == 0) goto LAB_800eb608;
          } while (*(int *)(iVar2 + 0x24) != iVar8);
          if (iVar2 != 0) goto LAB_800eb6dc;
        }
LAB_800eb608:
        uVar5 = 0;
        iVar2 = iVar1;
        do {
          if ((*(int *)(iVar2 + 0x24) == iVar8) && (**(int **)(iVar2 + 0xc) == 0x69696969)) {
            uVar5 = uVar5 + (*(int *)(iVar2 + 0x10) != -1);
          }
          iVar2 = FUN_800ef290(iVar9 + 0x28);
        } while (iVar2 != 0);
        uVar6 = 0;
        if (param_4 != 0) {
          iVar2 = 4;
          puVar4 = param_3;
          piVar3 = param_2;
          do {
            if (*puVar4 < uVar5) {
              if (1 < param_4 - uVar6) {
                iVar7 = ((param_4 - uVar6) - 1) * 4;
                FUN_805e4eb0((int)param_2 + iVar2,piVar3,iVar7);
                FUN_805e4eb0((int)param_3 + iVar2,puVar4,iVar7);
              }
              *piVar3 = iVar8;
              *puVar4 = uVar5;
              break;
            }
            puVar4 = puVar4 + 1;
            piVar3 = piVar3 + 1;
            uVar6 = uVar6 + 1;
            iVar2 = iVar2 + 4;
          } while (uVar6 < param_4);
        }
      }
LAB_800eb6dc:
    }
  }
  return;
}


/* 0x800eb724 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800eb724(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  undefined1 auStack_e0 [32];
  undefined1 auStack_c0 [32];
  char local_a0;
  undefined1 auStack_9f [79];
  undefined4 local_50;
  uint local_4c [2];
  int local_44;
  int local_3c;
  int local_34;
  int local_2c;

  local_44 = 0;
  local_a0 = DAT_8072bbb8;
  FUN_805e5050(auStack_9f,0,0x4f);
  param_1 = param_1 & -(uint)(param_1 < 4);
  FUN_800eb090(0);
  local_34 = 0;
  local_2c = 0;
  if (*(int *)(&DAT_8096dd60 + param_1 * 4) != 0) {
    iVar8 = *(int *)(&DAT_8096dd60 + param_1 * 4);
    if (param_1 == 0) {
      FUN_805f2cf0(auStack_c0,&DAT_8072bbbc);
    }
    else if (param_1 == 1) {
      FUN_805f2cf0(auStack_c0,&DAT_8072bbc0);
    }
    else {
      FUN_805f2cf0(auStack_c0,s_Index__ld_8072bbc4,param_1);
    }
    piVar1 = (int *)FUN_800ef24c(iVar8 + 0x28);
    iVar7 = 0;
    if (piVar1 == (int *)0x0) {
      FUN_805f2918(s_All_buffers_for_the__s_buffer_po_8072be04,auStack_c0);
    }
    else {
      FUN_805f2918(s_Allocation_statistics_for__s_buf_8072bbd0,auStack_c0);
      if ((param_1 < 4) && (*(int *)(&DAT_8096dd60 + param_1 * 4) != 0)) {
        local_3c = *(int *)(*(int *)(&DAT_8096dd60 + param_1 * 4) + 0xc);
      }
      else {
        local_3c = -1;
      }
      local_50 = FUN_80405e80(0);
      FUN_80406340(&local_50,auStack_e0);
      FUN_805f2918(s_Current_system_time___s_8072bbfc,auStack_e0);
      FUN_805f2918(s_OwnerName_OwnerID__Owned_Oldest_8072bc18);
      FUN_805f2918(s__________________________________8072bc4c);
      do {
        uVar2 = FUN_800f2bec();
        if (*piVar1 == 0) {
          FUN_800f2c24(uVar2);
          piVar1 = (int *)0x0;
        }
        else {
          if (piVar1[9] == iVar7) {
            FUN_800f2c24(uVar2);
          }
          else {
            iVar7 = piVar1[9];
            iVar3 = FUN_800ef2e4(iVar8 + 0x28,piVar1);
            iVar4 = 0;
            if (iVar3 != 0) {
              do {
                iVar4 = FUN_800ef2e4(iVar8 + 0x28,iVar3);
                if (iVar4 == 0) break;
                iVar3 = iVar4;
              } while (*(int *)(iVar4 + 0x24) != iVar7);
            }
            FUN_800f2c24(uVar2);
            if (iVar4 != 0) goto LAB_800ebb88;
            local_4c[0] = 0xffffffff;
            iVar3 = 0;
            iVar4 = 0;
            piVar6 = piVar1;
            do {
              uVar2 = FUN_800f2bec();
              if (*piVar6 == 0) {
                FUN_800f2c24(uVar2);
                piVar6 = (int *)0x0;
              }
              else {
                if (piVar6[9] == iVar7) {
                  if (*(int *)piVar6[2] == 0x69696969) {
                    if (*(int *)piVar6[3] != 0x69696969) {
                      pcVar5 = s_Guard_Parm_Word_Corruption_in_al_8072bcb8;
                      goto LAB_800eba28;
                    }
                    if (piVar6[4] == -1) {
                      pcVar5 = s_Allocated_message_Corrupted_at_0_8072bcf4;
                      goto LAB_800eba28;
                    }
                    iVar3 = iVar3 + 1;
                    if ((uint)piVar6[10] < local_4c[0]) {
                      local_4c[0] = piVar6[10];
                    }
                  }
                  else {
                    pcVar5 = s_Guard_Word_Corruption_in_allocat_8072bc84;
LAB_800eba28:
                    FUN_805f2cf0(&local_a0,pcVar5,piVar6 + -2);
                  }
                  if (param_1 == 1) {
                    local_34 = local_34 + (uint)((piVar6[0x32] & 0x1000U) != 0);
                    local_2c = local_2c + (uint)((piVar6[0x35] & 0x100U) != 0);
                  }
                }
                piVar6 = (int *)FUN_800ef290(iVar8 + 0x28,piVar6);
                FUN_800f2c24(uVar2);
                if (local_a0 != '\0') {
                  FUN_805f2958(&local_a0);
                  local_a0 = '\0';
                }
                iVar4 = iVar4 + 1;
                if (local_3c + 10 < iVar4) {
                  FUN_805f2918(s_List_changed_while_scanning_8072bd1c);
                  _DAT_8091d53c = _DAT_8091d53c + 1;
                  break;
                }
              }
            } while (piVar6 != (int *)0x0);
            FUN_80406340(local_4c,auStack_e0);
            if (iVar7 == 0) {
              pcVar5 = s_INTERRUPT_8072bd3c;
            }
            else {
              pcVar5 = (char *)FUN_80615288(iVar7);
            }
            FUN_805f2918(s__10s__8x__4d__s_8072bd48,pcVar5,iVar7,iVar3,auStack_e0);
          }
          uVar2 = FUN_800f2bec();
          if (*piVar1 == 0) {
            piVar1 = (int *)0x0;
          }
          else {
            piVar1 = (int *)FUN_800ef290(iVar8 + 0x28,piVar1);
          }
          FUN_800f2c24(uVar2);
          local_44 = local_44 + 1;
          if (local_3c + 10 < local_44) {
            FUN_805f2918(s_List_changed_while_scanning_8072bd64);
            _DAT_8091d53c = _DAT_8091d53c + 1;
            break;
          }
        }
LAB_800ebb88:
      } while (piVar1 != (int *)0x0);
      FUN_805f2918(s_Note___null__indicates_buffer_al_8072bd84);
      if (param_1 == 1) {
        FUN_805f2918(s_PKTs_on_hardware_rings__RxRing___8072bdd0,local_34,local_2c);
      }
    }
  }
  return;
}


/* 0x800ebc10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ebc10(uint param_1)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  undefined1 auStack_48 [32];
  undefined4 local_28 [2];

  FUN_800eb288();
  param_1 = param_1 & -(uint)(param_1 < 4);
  iVar3 = 0;
  if (*(int *)(&DAT_8096dd60 + param_1 * 4) != 0) {
    iVar5 = *(int *)(&DAT_8096dd60 + param_1 * 4);
    iVar1 = FUN_800ef24c(iVar5 + 0x28);
    if (iVar1 == 0) {
      if (param_1 == 0) {
        FUN_805f2918(s_All_buffers_for_the_MSG_buffer_p_8072c030);
      }
      else if (param_1 == 1) {
        FUN_805f2918(s_All_buffers_for_the_PKT_buffer_p_8072c064);
      }
      else {
        FUN_805f2918(s_All_buffers_for_Buffer_pool_inde_8072c098,param_1);
      }
    }
    else {
      if (param_1 == 0) {
        FUN_805f2918(s_MSG_buffer_pool__8072be34);
      }
      else if (param_1 == 1) {
        FUN_805f2918(s_PKT_buffer_pool__8072be48);
      }
      else {
        FUN_805f2918(s_Buffer_pool_index___d_8072be5c,param_1);
      }
      if ((param_1 < 4) && (*(int *)(&DAT_8096dd60 + param_1 * 4) != 0)) {
        iVar4 = *(int *)(*(int *)(&DAT_8096dd60 + param_1 * 4) + 0xc);
      }
      else {
        iVar4 = -1;
      }
      local_28[0] = FUN_80405e80(0);
      FUN_80406340(local_28,auStack_48);
      FUN_805f2918(s_Current_system_time___s_8072be74,auStack_48);
      FUN_805f2918(s_Buffer_addr_OwnerName_OwnerID_Wh_8072be90);
      FUN_805f2918(s___________________________________8072bee4);
      do {
        FUN_80406340(iVar1 + 0x28,auStack_48);
        if (*(int *)(iVar1 + 0x24) == 0) {
          pcVar2 = s_INTERRUPT_8072bf38;
        }
        else {
          pcVar2 = (char *)FUN_80615288(*(undefined4 *)(iVar1 + 0x24));
        }
        if ((*(ushort *)(iVar1 + 0x16) & 1) == 0) {
          puVar6 = &DAT_8072bf78;
        }
        else {
          puVar6 = &DAT_8072bf74;
        }
        iVar3 = iVar3 + 1;
        FUN_805f2918(s_0x_08x__10s__08lx__s__2d__08x__s_8072bf44,iVar1 + -8,pcVar2,
                     *(undefined4 *)(iVar1 + 0x24),auStack_48,*(undefined4 *)(iVar1 + 0x10),
                     *(undefined4 *)(iVar1 + 0x30),puVar6);
        if (iVar4 + 10 < iVar3) {
          FUN_805f2918(s_List_changed_while_scanning_8072bf7c);
          _DAT_8091d53c = _DAT_8091d53c + 1;
          break;
        }
        iVar1 = FUN_800ef290(iVar5 + 0x28,iVar1);
      } while (iVar1 != 0);
      FUN_805f2918(s_Note___null__indicates_buffer_al_8072bf9c);
      FUN_805f2918(s_Use_bufShow_pkt_addr_or_msg_addr_8072bfe8);
    }
  }
  return;
}


/* 0x800ebedc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ebedc(undefined4 *param_1)

{
  undefined1 uVar1;
  ushort uVar2;
  bool bVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_78 [88];

  bVar3 = false;
  uVar9 = 0;
  puVar4 = (uint *)&DAT_8096dd60;
  do {
    if (((*puVar4 != 0) && ((undefined4 *)*puVar4 <= param_1)) &&
       (param_1 <= (undefined4 *)(*puVar4 + *(int *)(*puVar4 + 0x30)))) {
      bVar3 = true;
      break;
    }
    uVar9 = uVar9 + 1;
    puVar4 = puVar4 + 1;
  } while (uVar9 < 4);
  if (!bVar3) {
    FUN_805f2918(s_Invalid_address_0x_08lx_8072c120,param_1);
    FUN_805f2918(s_MSG_BUF_memory_is_0x_08lx_throug_8072c13c,_DAT_8096dd60,
                 _DAT_8096dd60 + *(int *)(_DAT_8096dd60 + 0x30));
    FUN_805f2918(s_PKT_BUF_memory_is_0x_08lx_throug_8072c168,_DAT_8096dd64,
                 _DAT_8096dd64 + *(int *)(_DAT_8096dd64 + 0x30));
    return;
  }
  uVar2 = *(ushort *)(param_1 + 7);
  if (uVar2 == 1) {
    FUN_805e52d0(auStack_78,s_PKT_BUF_8072c19c);
LAB_800ec068:
    FUN_805f2918(s__s__0x_08lx_8072c1d0,auStack_78,param_1);
    FUN_805f2918(s_usrThread__f_link_0x_08lx_b_link_8072c1e0,*param_1,param_1[1]);
    FUN_805f2918(s_usedListQ__f_link_0x_08lx_b_link_8072c210,*param_1,param_1[1]);
    FUN_805f2918(s_guard_word_ptr__0x_08lx_guard_wo_8072c240,param_1[4],*(undefined4 *)param_1[4]);
    FUN_805f2918(s_guard_parm_ptr__0x_08lx_guard_pa_8072c274,param_1[5],*(undefined4 *)param_1[5]);
    FUN_805f2918(s_buf_state___d_8072c2a8,param_1[6]);
    FUN_805f2918(s_buf_type___d_8072c2bc,*(undefined2 *)(param_1 + 7));
    FUN_805f2918(s_buf_flags__0x_x_8072c2cc,*(undefined2 *)((int)param_1 + 0x1e));
    FUN_805f2918(s_frees_ptr__0x_08lx_8072c2e0,param_1[8]);
    FUN_805f2918(s_allocaller__0x_08lx_8072c2f8,param_1[9]);
    FUN_805f2918(s_freecaller__0x_08lx_8072c310,param_1[10]);
    FUN_805f2918(s_currentOwner__0x_08lx_8072c328,param_1[0xb]);
    FUN_805f2918(s_timestamp__0x_08lx_8072c344,param_1[0xc]);
    FUN_805f2918(s_next_offset__0x_08lx_8072c35c,param_1[0xd]);
    FUN_805f2918(s_operation__0x_08x_8072c374,param_1[0xe]);
    FUN_805f2918(s_num_params__0x_08x_8072c38c,*(undefined2 *)(param_1 + 0xf));
    FUN_805f2918(s_transactionID__0x_08x_8072c3a4,(int)*(short *)((int)param_1 + 0x3e));
    FUN_805f2918(s_connectionID__0x_08lx_8072c3c0,param_1[0x10]);
    FUN_805f2918(s_serverID__0x_08lx_8072c3dc,param_1[0x11]);
    FUN_805f2918(s_serverMap__0x_08lx_8072c3f4,param_1[0x12]);
    FUN_805f2918(s_msgError___s___ld__8072c40c,(&PTR_DAT_8072c0cc)[param_1[0x13]],param_1[0x13]);
    if (*(ushort *)(param_1 + 7) == 0) {
      uVar9 = (uint)*(ushort *)(param_1 + 0xf);
      if (0xc < uVar9) {
        uVar9 = 0xc;
      }
      uVar10 = 0;
      puVar7 = param_1;
      do {
        FUN_805f2918(s_param_list__ld___offset_0x_08lx_s_8072c424,uVar10,puVar7[0x14],puVar7[0x15],
                     puVar7[0x15]);
        if (((puVar7[0x14] != 0) && ((uint)puVar7[0x14] < 0x2e0)) &&
           ((uint)(puVar7[0x14] + puVar7[0x15]) < 0x2e0)) {
          FUN_805f2918(s_param_list__ld___8072c458,uVar10);
          uVar5 = 0;
          if (puVar7[0x15] != 0) {
            do {
              FUN_805f2918(s__02x_8072c46c,*(undefined1 *)((int)param_1 + uVar5 + puVar7[0x14]));
              uVar5 = uVar5 + 1;
            } while (uVar5 < (uint)puVar7[0x15]);
          }
          FUN_805f2918(&DAT_8072c474);
        }
        uVar10 = uVar10 + 1;
        puVar7 = puVar7 + 2;
      } while (uVar10 <= uVar9);
    }
    else if (*(ushort *)(param_1 + 7) < 3) {
      FUN_805f2918(s_port_desc__0x_08lx_8072c478,param_1[0x2e]);
      FUN_805f2918(s_start_offset__0x_08lx_8072c490,param_1[0x2f]);
      FUN_805f2918(s_rcv_start_offset__0x_08lx_8072c4ac,param_1[0x30]);
      FUN_805f2918(s_timeStamp__0x_04x_8072c4cc,*(undefined2 *)((int)param_1 + 0xee));
      FUN_805f2918(s_port_number___d_8072c4e4,*(undefined2 *)((int)param_1 + 0xce));
      FUN_805f2918(s_vlan_number___d_8072c4f8,*(undefined2 *)(param_1 + 0x3c));
      FUN_805f2918(s_QTag__0x_08lx_8072c50c,*(undefined2 *)(param_1 + 0x3b));
      FUN_805f2918(s_L3_protocol__0x_02x_8072c520,param_1[0x39]);
      puVar7 = param_1 + 0x4d;
      FUN_805f2918(s_pkt_flags_rx__0x_08lx_8072c538,param_1[0x34]);
      iVar8 = 0;
      FUN_805f2918(s_pkt_flags_tx__0x_08lx_8072c554,param_1[0x37]);
      FUN_805f2918(s_Data_starting_from_frame_at_addr_8072c570,puVar7);
      do {
        iVar6 = 0;
        FUN_805f2918(&DAT_8072c5a0);
        do {
          uVar1 = *(undefined1 *)puVar7;
          puVar7 = (undefined4 *)((int)puVar7 + 1);
          iVar6 = iVar6 + 1;
          FUN_805f2918(s__02x_8072c5a8,uVar1);
        } while (iVar6 < 0x10);
        iVar8 = iVar8 + 1;
        FUN_805f2918(&DAT_8072c5b0);
      } while (iVar8 < 8);
    }
  }
  else {
    if (uVar2 < 2) {
      if (uVar2 == 0) {
        FUN_805e52d0(auStack_78,s_MSG_BUF_8072c194);
        goto LAB_800ec068;
      }
    }
    else if (uVar2 == 2) {
      FUN_805e52d0(auStack_78,s_PKT_BUF_HIPRI_8072c1a4);
      goto LAB_800ec068;
    }
    FUN_805f2918(s_Unknown_Type__d___0x_08lx_8072c1b4,*(undefined2 *)(param_1 + 7),param_1);
  }
  return;
}


/* 0x800ec4a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ec4a4(void)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_48 [32];
  uint local_28 [2];

  FUN_800eb288();
  iVar1 = _DAT_8096dd64;
  iVar7 = 0;
  iVar6 = 0;
  iVar2 = FUN_800ef24c(_DAT_8096dd64 + 0x28);
  if (iVar2 == 0) {
    pcVar3 = s_All_buffers_for_the_PKT_buffer_p_8072c848;
  }
  else {
    FUN_805f2918(s_PKT_buffer_pool__8072c658);
    local_28[0] = FUN_80405e80(0);
    FUN_80406340(local_28,auStack_48);
    FUN_805f2918(s_Current_system_time___s_8072c66c,auStack_48);
    FUN_805f2918(s_Age_RX_TX_8072c688);
    FUN_805f2918(s_Pkt_addr_OwnerName__secs__Dest_M_8072c6d8);
    FUN_805f2918(s__________________________________8072c72c);
    do {
      iVar5 = 0;
      if (*(uint *)(iVar2 + 0x28) < local_28[0]) {
        iVar5 = local_28[0] - *(int *)(iVar2 + 0x28);
      }
      if (*(int *)(iVar2 + 0x24) == 0) {
        pcVar3 = s_INTERRUPT_8072c780;
      }
      else {
        pcVar3 = (char *)FUN_80615288(*(undefined4 *)(iVar2 + 0x24));
      }
      FUN_805f2918(s__08x__10s__8d_8072c78c,iVar2 + -8,pcVar3,iVar5);
      puVar4 = (undefined1 *)(iVar2 + -8 + *(int *)(iVar2 + 0xb4));
      FUN_805f2918(s__02x_02x_02x__02x_02x_02x__02x_0_8072c7a0,*puVar4,puVar4[1],puVar4[2],puVar4[3]
                   ,puVar4[4],puVar4[5],puVar4[6],puVar4[7],puVar4[8],puVar4[9],puVar4[10],
                   puVar4[0xb],*(undefined2 *)(puVar4 + 0xc),*(undefined4 *)(iVar2 + 200),
                   *(undefined4 *)(iVar2 + 0xd4));
      iVar6 = iVar6 + (uint)((*(uint *)(iVar2 + 200) & 0x1000) != 0);
      iVar7 = iVar7 + (uint)((*(uint *)(iVar2 + 0xd4) & 0x100) != 0);
      iVar2 = FUN_800ef290(iVar1 + 0x28,iVar2);
    } while (iVar2 != 0);
    FUN_805f2918(s_RxRing__ld_TxRing__ld_8072c7e8,iVar6,iVar7);
    pcVar3 = s_Use_bufShow_pkt_addr_or_msg_addr_8072c804;
  }
  FUN_805f2918(pcVar3);
  return;
}


/* 0x800ec6c8 */

bool FUN_800ec6c8(uint param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  bool bVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;

  piVar4 = (int *)(&DAT_8096dd60 + param_1 * 4);
  iVar6 = 0;
  if (*piVar4 == 0) {
    bVar3 = true;
  }
  else {
    uVar1 = FUN_800f2bec();
    uVar7 = 0xffffffff;
    if ((param_1 < 4) && (uVar7 = 0xffffffff, *piVar4 != 0)) {
      uVar7 = *(uint *)(*piVar4 + 0xc);
    }
    if ((param_1 < 4) && (piVar4 = (int *)(&DAT_8096dd60 + param_1 * 4), *piVar4 != 0)) {
      uVar2 = FUN_800f2bec();
      uVar5 = (uint)(*(int *)*piVar4 - *(int *)(*piVar4 + 8)) >> 2;
      FUN_800f2c24(uVar2);
    }
    else {
      uVar5 = 0xffffffff;
    }
    bVar3 = uVar7 == uVar5;
    if (bVar3) {
      iVar6 = *(int *)(&DAT_8096dd60 + param_1 * 4);
      *(int *)(&DAT_8096dd60 + param_1 * 4) = 0;
    }
    FUN_800f2c24(uVar1);
    if (iVar6 != 0) {
      FUN_805f84f8(iVar6);
    }
  }
  return bVar3;
}


/* 0x800ec7f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800ec7f0(int param_1,int param_2,uint param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  ushort local_40;
  ushort local_3e;
  ushort local_3c;
  int local_38;

  uVar5 = 0;
  FUN_80621c94(_DAT_8091d4f8,0xffffffff);
  if (param_1 == 1) {
    FUN_800ed54c(param_2,0xc00,param_3,&local_40);
    piVar1 = (int *)FUN_800ed2f8();
    FUN_80604a5c(piVar1,local_38);
  }
  else {
    FUN_800ed54c(param_2,param_3,param_3,&local_40);
    piVar1 = (int *)FUN_800ee708(local_38,1);
  }
  if (piVar1 != (int *)0x0) {
    piVar1[0xc] = local_38;
    piVar1[9] = param_2;
    piVar1[8] = param_4;
    piVar1[3] = param_3;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0xe10;
    piVar1[2] = (int)piVar1 + (uint)local_40;
    *piVar1 = piVar1[2];
    piVar1[1] = *piVar1;
    *(undefined4 *)piVar1[2] = 0;
    uVar4 = 0;
    FUN_800ef0e0(piVar1 + 10);
    uVar2 = (uint)local_3c;
    if (param_3 != 0) {
      iVar6 = (int)piVar1 + (uint)local_3e + 0x34;
      iVar3 = (int)piVar1 + (uint)local_3e;
      do {
        *(uint *)(iVar3 + 0x10) = iVar3 + -4 + uVar2;
        *(undefined4 *)(iVar3 + 0x14) = *(undefined4 *)(iVar3 + 0x10);
        **(undefined4 **)(iVar6 + -0x24) = 0x69696969;
        *(undefined4 *)(iVar3 + 0x18) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x24) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x28) = 0xffffffff;
        *(short *)(iVar3 + 0x1c) = (short)piVar1[8];
        *(int **)(iVar3 + 0x20) = piVar1;
        uVar5 = 0x134;
        if (param_4 == 0) {
          uVar5 = 0xb0;
        }
        *(undefined4 *)(iVar3 + 0x34) = uVar5;
        *piVar1 = *piVar1 + 4;
        iVar6 = iVar6 + uVar2;
        uVar4 = uVar4 + 1;
        *(int *)*piVar1 = iVar3;
        FUN_802d172c(iVar3,param_4,uVar2);
        iVar3 = iVar3 + uVar2;
      } while (uVar4 < param_3);
    }
    uVar5 = 1;
    piVar1[1] = *piVar1;
    *(int **)(&DAT_8096dd60 + param_1 * 4) = piVar1;
  }
  FUN_80621a38(_DAT_8091d4f8);
  return uVar5;
}


/* 0x800eca0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800eca0c(void)

{
  ushort uVar2;
  char cVar3;
  uint uVar1;
  undefined4 *puVar4;
  int iVar5;

  uVar2 = FUN_802ce5b4();
  if (uVar2 < 0x33) {
    _DAT_8091d530 = 0x32;
  }
  else {
    _DAT_8091d530 = FUN_802ce5b4();
    _DAT_8091d530 = _DAT_8091d530 & 0xffff;
  }
  cVar3 = FUN_8015b840(2,0);
  if (cVar3 != '\0') {
    uVar2 = FUN_802ce5b4();
    if (uVar2 < 0x33) {
      uVar1 = FUN_802ce5b4();
      _DAT_8091d530 = _DAT_8091d530 + (uVar1 & 0xffff);
    }
    else {
      _DAT_8091d530 = _DAT_8091d530 + 0x32;
    }
  }
  _DAT_8091d4f8 = FUN_80611ff8(0xd);
  FUN_800f4ddc(_DAT_8091d4f8,s_SVC_Buffer_freesSemaphore_8072c87c,0);
  iVar5 = 0;
  puVar4 = (undefined4 *)&DAT_8096dd60;
  do {
    *puVar4 = 0;
    iVar5 = iVar5 + 1;
    puVar4 = puVar4 + 1;
  } while (iVar5 < 4);
  FUN_800f4d4c(s_buf_checkFreesShow_806764d0,s_Scan_the_FREES_structure_for_pro_806764e4);
  FUN_800f4d4c(s_buf_generalStatsShow_80676510,s_General_statistics_on_all_alloca_80676528);
  FUN_800f4d4c(s_buf_poolStatsShow_8067655c,s_Stats_on_specified_buffer_pool_a_80676570);
  FUN_800f4d4c(s_PKTpoolStatsShow_806765a4,s_Show_the_PKT_pool_allocation_sta_806765b8);
  FUN_800f4d4c(s_MSGpoolStatsShow_806765f4,s_Show_the_MSG_pool_allocation_sta_80676608);
  FUN_800f4d4c(s_MSGpoolShow_80676644,s_Dumps_the_MSG_pool_80676650);
  FUN_800f4d4c(s_PKTpoolShow_80676670,s_Dumps_the_PKT_pool_8067667c);
  FUN_800f4d4c(s_bufShow_806766b8,s_Dumps_a_MSG_or_PKT_buffer_8067669c);
  FUN_80162440(s_MSGpoolShow_80676644,s_Dumps_the_MSG_pool_80676650,s_MSGPoolshow_80676664,
               FUN_800ebc10);
  FUN_80162440(s_PKTpoolShow_80676670,s_Dumps_the_PKT_pool_8067667c,s_PKTPoolshow_80676690,
               FUN_800ed5b4);
  FUN_80162440(s_bufShow_806766b8,s_Dumps_a_MSG_or_PKT_buffer_8067669c,s_BUFSHOW_806766c0,
               FUN_800ed5d4);
  FUN_80162440(s_PKTpoolStatsShow_806765a4,s_Show_the_PKT_pool_allocation_sta_806765b8,
               s_PKTpoolStatsShow_806765e0,FUN_800ecfa0);
  FUN_80162440(s_MSGpoolStatsShow_806765f4,s_Show_the_MSG_pool_allocation_sta_80676608,
               s_MSGpoolStatsShow_80676630,FUN_800ecfc0);
  FUN_800f4d4c(s_PKTpoolDataShow_806766c8,s_Dumps_the_PKT_pool_data_806766d8);
  FUN_80162440(s_PKTpoolDataShow_806766c8,s_Dumps_the_PKT_pool_data_806766d8,
               s_PKTPoolDatashow_806766f0,FUN_800ec4a4);
  FUN_80162440(s_PKTpoolcrashifless_80676700,s_Crash_if_pkt_pool_goes_below_thi_80676714,
               s_PKTpoolcrashifless_80676700,FUN_800ed618);
  return;
}


/* 0x800eccf0 */

undefined4 FUN_800eccf0(void)

{
  return 0;
}


/* 0x800ecd04 */

void FUN_800ecd04(int param_1,undefined2 param_2)

{
  undefined4 uVar1;

  *(undefined2 *)(param_1 + 0x3c) = param_2;
  uVar1 = 0x134;
  if (*(short *)(param_1 + 0x1c) == 0) {
    uVar1 = 0xb0;
  }
  *(undefined4 *)(param_1 + 0x34) = uVar1;
  return;
}


/* 0x800ecd24 */

int FUN_800ecd24(int param_1,uint param_2,int param_3)

{
  int iVar1;

  if (*(ushort *)(param_1 + 0x3c) < param_2) {
    *(short *)(param_1 + 0x3c) = (short)param_2;
  }
  iVar1 = param_1 + param_2 * 8;
  *(undefined4 *)(iVar1 + 0x50) = *(undefined4 *)(param_1 + 0x34);
  *(int *)(iVar1 + 0x54) = param_3;
  *(uint *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + param_3 + 3U & 0xfffffffc;
  if ((uint)(*(int *)(param_1 + 0x14) - param_1) < *(uint *)(param_1 + 0x34)) {
    FUN_800edcbc(s_buffers_c_8072c898,0x866,0x101,s_ASSERT0__failed_8072c8a4);
  }
  return param_1 + *(int *)(iVar1 + 0x50);
}


/* 0x800ecdc4 */

int FUN_800ecdc4(int param_1)

{
  int iVar1;
  int iVar2;

  if (**(int **)(param_1 + 0x10) != 0x69696969) {
    FUN_800edcbc(s_buffers_c_8072b950,0xa5,0x102,PTR_s_internal_error_8072c904);
  }
  if (**(int **)(param_1 + 0x14) != 0x69696969) {
    FUN_800edcbc(s_buffers_c_8072b95c,0xa8,0x102,PTR_s_internal_error_8072c904);
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x20) + 0x24);
  iVar1 = iVar2 + -0x20;
  if (*(short *)(param_1 + 0x1c) != 0) {
    iVar1 = iVar2 + -0x140;
  }
  return iVar1 - *(int *)(param_1 + 0x34);
}


/* 0x800ece68 */

void FUN_800ece68(int param_1,int param_2)

{
  *(undefined4 *)(param_1 + param_2 * 8 + 0x54) = 0;
  return;
}


/* 0x800ece90 */

int FUN_800ece90(int param_1,int param_2)

{
  return param_1 + *(int *)(param_1 + param_2 * 8 + 0x50);
}


/* 0x800ecea4 */

int FUN_800ecea4(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800f2bec();
  iVar2 = *(int *)(param_1 + 0x18);
  *(int *)(param_1 + 0x18) = iVar2 + 1;
  FUN_800f2c24(uVar1);
  return iVar2;
}


/* 0x800ecef0 */

int FUN_800ecef0(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800f2bec();
  iVar2 = *(int *)(param_1 + 0x18);
  if (-1 < iVar2) {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  FUN_800f2c24(uVar1);
  return iVar2;
}


/* 0x800ecf48 */

undefined4 FUN_800ecf48(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ecf80 */

void FUN_800ecf80(void)

{
  FUN_800eb090(0);
  return;
}


/* 0x800ecfa0 */

void FUN_800ecfa0(void)

{
  FUN_800eb724(1);
  return;
}


/* 0x800ecfc0 */

void FUN_800ecfc0(void)

{
  FUN_800eb724(0);
  return;
}


/* 0x800ecfe0 */

undefined4 FUN_800ecfe0(uint param_1)

{
  if ((3 < param_1) || (*(int *)(&DAT_8096dd60 + param_1 * 4) == 0)) {
    FUN_800edcbc(s_buffers_c_8072b968,200,0x102,PTR_s_internal_error_8072c904);
  }
  return *(undefined4 *)(*(int *)(&DAT_8096dd60 + param_1 * 4) + 0x24);
}


/* 0x800ed05c */

uint FUN_800ed05c(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;

  if ((param_1 < 4) && (piVar3 = (int *)(&DAT_8096dd60 + param_1 * 4), *piVar3 != 0)) {
    uVar2 = FUN_800f2bec();
    uVar1 = (uint)(*(int *)*piVar3 - *(int *)(*piVar3 + 8)) >> 2;
    FUN_800f2c24(uVar2);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800ed0d4 */

uint FUN_800ed0d4(uint param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;

  if ((param_1 < 4) && (piVar3 = (int *)(&DAT_8096dd60 + param_1 * 4), *piVar3 != 0)) {
    uVar2 = FUN_800f2bec();
    uVar1 = (uint)(*(int *)(*piVar3 + 4) - *(int *)(*piVar3 + 8)) >> 2;
    FUN_800f2c24(uVar2);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800ed14c */

undefined4 FUN_800ed14c(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 4) && (*(int *)(&DAT_8096dd60 + param_1 * 4) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(&DAT_8096dd60 + param_1 * 4) + 0xc);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800ed188 */

undefined4 FUN_800ed188(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 4) && (*(int *)(&DAT_8096dd60 + param_1 * 4) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(&DAT_8096dd60 + param_1 * 4) + 0x10);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800ed1c4 */

undefined4 FUN_800ed1c4(uint param_1)

{
  undefined4 uVar1;

  if ((param_1 < 4) && (*(int *)(&DAT_8096dd60 + param_1 * 4) != 0)) {
    uVar1 = *(undefined4 *)(*(int *)(&DAT_8096dd60 + param_1 * 4) + 0x14);
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800ed238 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800ed238(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = 0xffffffff;
  if (_DAT_8096dd60 != (int *)0x0) {
    uVar2 = FUN_800f2bec();
    uVar1 = (uint)(*_DAT_8096dd60 - _DAT_8096dd60[2]) >> 2;
    FUN_800f2c24(uVar2);
  }
  return uVar1;
}


/* 0x800ed298 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800ed298(void)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = 0xffffffff;
  if (_DAT_8096dd64 != (int *)0x0) {
    uVar2 = FUN_800f2bec();
    uVar1 = (uint)(*_DAT_8096dd64 - _DAT_8096dd64[2]) >> 2;
    FUN_800f2c24(uVar2);
  }
  return uVar1;
}


/* 0x800ed2f8 */

int FUN_800ed2f8(void)

{
  int iVar1;
  int iVar2;

  if (DAT_8072c8b8 == 0) {
    iVar1 = FUN_80101bd0();
    iVar2 = FUN_800ed350();
    DAT_8072c8b8 = (iVar1 - iVar2) - (iVar1 - iVar2 & 0xfU);
  }
  return DAT_8072c8b8;
}


/* 0x800ed350 */

int FUN_800ed350(void)

{
  if (DAT_8072c8bc == 0) {
    DAT_8072c8bc = 0x1cd7040;
  }
  return DAT_8072c8bc;
}


/* 0x800ed3a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800ed3a4(void)

{
  int iVar1;

  if (_DAT_8096dd64 == 0) {
    iVar1 = -1;
  }
  else {
    iVar1 = *(int *)(_DAT_8096dd64 + 0xc);
  }
  return iVar1 - _DAT_8091d530;
}


/* 0x800ed3d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800ed3d8(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if (_DAT_8096dd64 == (int *)0x0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = FUN_800f2bec();
    uVar2 = (uint)(*_DAT_8096dd64 - _DAT_8096dd64[2]) >> 2;
    FUN_800f2c24(uVar1);
  }
  iVar3 = uVar2 - _DAT_8091d530;
  if (uVar2 <= _DAT_8091d530) {
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x800ed458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_800ed458(void)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if (_DAT_8096dd64 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = FUN_800f2bec();
    uVar2 = (uint)(*(int *)(_DAT_8096dd64 + 4) - *(int *)(_DAT_8096dd64 + 8)) >> 2;
    FUN_800f2c24(uVar1);
  }
  iVar3 = uVar2 - _DAT_8091d530;
  if (uVar2 <= _DAT_8091d530) {
    iVar3 = 0;
  }
  return iVar3;
}


/* 0x800ed4d8 */

bool FUN_800ed4d8(int param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;

  bVar1 = *(int *)(&DAT_8096dd60 + param_1 * 4) != 0;
  if (bVar1) {
    uVar2 = FUN_800f2bec();
    FUN_8061fd60(param_2,*(int *)(&DAT_8096dd60 + param_1 * 4),0x34);
    FUN_800f2c24(uVar2);
  }
  return bVar1;
}


/* 0x800ed54c */

void FUN_800ed54c(int param_1,int param_2,int param_3,undefined2 *param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = (param_2 + 1) * 4;
  iVar2 = (iVar1 - (iVar1 + 0x43U & 0xf)) + 0x43;
  *param_4 = 0x34;
  iVar1 = (param_1 - (param_1 + 0x13U & 0xf)) + 0x13;
  param_4[1] = (short)iVar2;
  param_4[2] = (short)iVar1;
  iVar2 = iVar1 * param_3 + iVar2;
  *(uint *)(param_4 + 4) = iVar2 - ((iVar2 + 0xfU & 0xf) - 0xf);
  return;
}


/* 0x800ed5b4 */

void FUN_800ed5b4(void)

{
  FUN_800ebc10(1);
  return;
}


/* 0x800ed5d4 */

undefined4 FUN_800ed5d4(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;

  if (param_2 == 2) {
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0x10);
    FUN_800ebedc(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x800ed618 */

undefined4 FUN_800ed618(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  if (*(int *)(param_3 + 4) != 0) {
    uVar1 = FUN_805e4980(*(int *)(param_3 + 4),0,0);
    if (uVar1 != 0 && uVar1 < 0xc00) {
      FUN_805f2918(s_Setting_the_min_packet_buffer_li_8072c5b4,uVar1);
      DAT_8072b650 = uVar1;
      return 1;
    }
    FUN_805f2918(s__lu_is_not_a_valid_buffer_limit__8072c5e4,uVar1,0xc00);
  }
  FUN_805f2918(s__lu_is_the_current_pkt_buffer_li_8072c610,DAT_8072b650);
  return 1;
}


/* 0x800ed6f0 */

int FUN_800ed6f0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = (param_1 + 1) * 4;
  iVar1 = FUN_800ee708(iVar3 + 0x10,1);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = iVar1 + iVar3 + 0xc;
    FUN_800ed8b4(iVar1);
    if ((param_2 != 0) && (iVar3 = (uint)DAT_8072c8c0 * 0x10, DAT_8072c8c0 < 100)) {
      *(int *)(iVar3 + -0x7f68dd70) = iVar1;
      FUN_805e5570(iVar3 + -0x7f68dd6c,param_2,8);
      *(undefined1 *)((uint)DAT_8072c8c0 * 0x10 + -0x7f68dd65) = 0;
      uVar2 = (uint)DAT_8072c8c0;
      DAT_8072c8c0 = DAT_8072c8c0 + 1;
      *(undefined4 *)(uVar2 * 0x10 + -0x7f68dd64) = param_3;
    }
  }
  return iVar1;
}


/* 0x800ed7e0 */

void FUN_800ed7e0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = 0;
  if (DAT_8072c8c0 != 0) {
    iVar2 = -0x7f68dd70;
    iVar3 = 0;
    do {
      if (*(int *)(iVar3 + -0x7f68dd70) == param_1) {
        if (iVar1 != DAT_8072c8c0 - 1) {
          FUN_8061fd60(iVar2,(uint)DAT_8072c8c0 * 0x10 + -0x7f68dd80,0x10);
        }
        FUN_80604a5c((uint)DAT_8072c8c0 * 0x10 + -0x7f68dd80,0x10);
        DAT_8072c8c0 = DAT_8072c8c0 - 1;
        break;
      }
      iVar2 = iVar2 + 0x10;
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + 0x10;
    } while (iVar1 < (int)(uint)DAT_8072c8c0);
  }
  FUN_805f84f8(param_1);
  return;
}


/* 0x800ed8b4 */

void FUN_800ed8b4(int *param_1)

{
  *param_1 = (int)(param_1 + 3);
  param_1[1] = *param_1;
  return;
}


/* 0x800ed8cc */

bool FUN_800ed8cc(int *param_1)

{
  return param_1[1] != *param_1;
}


/* 0x800ed928 */

bool FUN_800ed928(int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;

  bVar1 = *param_1 + 4U < (uint)param_1[2];
  if (bVar1) {
    puVar2 = (undefined4 *)*param_1;
    *param_1 = (int)(puVar2 + 1);
    *puVar2 = param_2;
  }
  return bVar1;
}


/* 0x800ed960 */

undefined4 FUN_800ed960(uint *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if ((*param_1 + 4 == param_1[1]) ||
     ((bVar1 = false, param_1[2] <= *param_1 + 4 &&
      (bVar1 = false, param_1 + 3 == (uint *)param_1[1])))) {
    bVar1 = true;
  }
  if (!bVar1) {
    puVar2 = (undefined4 *)*param_1;
    *param_1 = (uint)(puVar2 + 1);
    *puVar2 = param_2;
    uVar3 = 1;
    if (param_1[2] <= *param_1) {
      *param_1 = (uint)(param_1 + 3);
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x800ed9e0 */

undefined4 FUN_800ed9e0(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_1[1] != *param_1) {
    puVar1 = (undefined4 *)param_1[1];
    param_1[1] = (int)(puVar1 + 1);
    uVar2 = *puVar1;
    if ((uint)param_1[2] <= (uint)param_1[1]) {
      param_1[1] = (int)(param_1 + 3);
    }
  }
  return uVar2;
}


/* 0x800eda50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800eda50(undefined4 param_1,undefined4 param_2)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;

  iVar5 = DAT_8072c8d4;
  FUN_802db13c(2);
  FUN_802cb1dc(0);
  bVar1 = 0;
  if (DAT_8072c8ec == 0) {
    DAT_8072c8ec = 1;
    FUN_80100608(param_1,param_2);
    FUN_805e8bc0();
    uVar2 = FUN_800ff860();
    uVar3 = FUN_800ff890();
    FUN_805e8b24(1,uVar2,uVar3);
    iVar4 = FUN_805f501c();
    if (iVar4 == 0) {
      _DAT_80928b90 = FUN_80614f78();
    }
    else {
      _DAT_80928b90 = _DAT_8091ddf8;
    }
    iVar4 = FUN_805f501c();
    if (((iVar4 != 0) && (DAT_8072c8d4 != 0)) &&
       ((DAT_8072c8f0 == 0 || (iVar4 = FUN_802cb18c(), iVar4 != 0)))) {
      FUN_80101134();
      FUN_805e8bc0();
      uVar2 = FUN_80101030();
      uVar3 = FUN_80101060();
      FUN_805e8b24(1,uVar2,uVar3);
      FUN_8060862c(0,0);
    }
    DAT_8072c8d4 = 1;
    if (DAT_8072c8d0 == 0) {
      FUN_800ede90();
    }
    FUN_80621a38(_DAT_8091d51c);
    if (DAT_8072c8d8 == 0) {
      iVar4 = FUN_805f501c();
      if (iVar4 == 0) {
        FUN_80613e10(_DAT_80928b90);
      }
      else {
        bVar1 = 1;
      }
    }
    DAT_8072c8dc = 1;
    DAT_8072c8d8 = 0;
    if (!(bool)(bVar1 & iVar5 != 0)) {
      DAT_8072c8d8 = 0;
      DAT_8072c8dc = 1;
      return;
    }
    FUN_80101134();
    FUN_805e8bc0();
    uVar2 = FUN_80101030();
    uVar3 = FUN_80101060();
    FUN_805e8b24(1,uVar2,uVar3);
  }
  if ((DAT_8072c8f0 == 1) && (iVar5 = FUN_802cb18c(), iVar5 == 0)) {
    FUN_800ee8c8();
  }
  else {
    if (DAT_8072c8d4 != 0) {
      FUN_8060862c(0,0);
    }
    DAT_8072c8d4 = 1;
  }
  return;
}


/* 0x800edcbc */

void FUN_800edcbc(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  iVar4 = DAT_8072c8e4;
  while( true ) {
    if (iVar4 == 0) {
      iVar4 = FUN_805f501c();
      if (iVar4 == 0) {
        uVar2 = FUN_80614f78();
        FUN_805f24f0(uVar2,param_3);
        uVar3 = FUN_80615288(uVar2);
        FUN_805f2cf0(0x8096c1f0,s_Software_exception_at__s__d____i_8072c908,param_1,param_2,uVar3,
                     uVar2,param_4);
      }
      else {
        FUN_805f2cf0(0x8096c1f0,s_Software_exception_in_ISR_at__s__8072c948,param_1,param_2,param_4)
        ;
      }
      FUN_800eda50(0x8096c1f0,0);
      return;
    }
    iVar1 = thunk_FUN_805e5124(iVar4,param_1);
    if ((iVar1 == 0) && (*(int *)(iVar4 + 0x50) == param_2)) break;
    iVar4 = *(int *)(iVar4 + 0x54);
  }
  return;
}


/* 0x800eddd8 */

void FUN_800eddd8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_80614f78();
  FUN_802cb1dc(0);
  if (param_1 == 0 || param_1 == -1) {
    uVar2 = FUN_80615288(uVar1);
    FUN_805f2cf0(0x8096c1f0,s_Watchdog__Task___s__Task_ID_0x_l_8072c9d8,uVar2,uVar1);
  }
  else {
    uVar2 = FUN_80615288(uVar1);
    FUN_805f2cf0(0x8096c1f0,s_Watchdog__IP_0x_08lx_Task___s__T_8072c9a8,param_1,uVar2,uVar1);
  }
  FUN_800eda50(0x8096c1f0,0);
  return;
}


/* 0x800ede90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ede90(void)

{
  _DAT_8091d54c = 1;
  _DAT_8091d51c = FUN_80610fb8(0,0);
  DAT_8072c8d0 = FUN_80612d20(s_CrashMon_8072c9fc,5,0,0x800,FUN_800ee088,0,0,0,0,0,0,0,0,0,0);
  return;
}


/* 0x800edf1c */

void FUN_800edf1c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 auStack_88 [120];

  FUN_805f2cf0(auStack_88,s_Memory_system_error_at_0x_x____s_8072c974,param_2,param_3);
  puVar1 = PTR_s_internal_error_8072c904;
  iVar5 = DAT_8072c8e4;
  while( true ) {
    if (iVar5 == 0) {
      iVar5 = FUN_805f501c();
      if (iVar5 == 0) {
        uVar3 = FUN_80614f78();
        FUN_805f24f0(uVar3,0x102);
        uVar4 = FUN_80615288(uVar3);
        FUN_805f2cf0(0x8096c1f0,s_Software_exception_at__s__d____i_8072c908,s_exception_c_8072c998,
                     0x176,uVar4,uVar3,puVar1);
      }
      else {
        FUN_805f2cf0(0x8096c1f0,s_Software_exception_in_ISR_at__s__8072c948,s_exception_c_8072c998,
                     0x176,puVar1);
      }
      FUN_800eda50(0x8096c1f0,0);
      return;
    }
    iVar2 = thunk_FUN_805e5124(iVar5,s_exception_c_8072c998);
    if ((iVar2 == 0) && (*(int *)(iVar5 + 0x50) == 0x176)) break;
    iVar5 = *(int *)(iVar5 + 0x54);
  }
  return;
}


/* 0x800ee044 */

void FUN_800ee044(undefined4 param_1)

{
  FUN_805f2cb4(2,&DAT_8072c9a4,param_1);
  FUN_800eda50(param_1,0);
  return;
}


/* 0x800ee088 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ee088(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  do {
    FUN_80621c94(_DAT_8091d51c,0xffffffff);
    FUN_802cb1dc(0);
    FUN_80613e10(_DAT_80928b90);
    DAT_8072c8d8 = 1;
    FUN_80101134();
    FUN_805e8bc0();
    uVar1 = FUN_80101030();
    uVar2 = FUN_80101060();
    FUN_805e8b24(1,uVar1,uVar2);
    if ((DAT_8072c8f0 == 1) && (iVar3 = FUN_802cb18c(), iVar3 == 0)) {
      FUN_800ee8c8();
    }
    while (_DAT_8091d54c != 0) {
      iVar3 = FUN_802cb404();
      if (iVar3 != 0) {
        _DAT_8091d54c = 0;
        DAT_8072c8ec = 0;
      }
    }
    _DAT_8091d54c = 1;
  } while( true );
}


/* 0x800ee194 */

undefined4 FUN_800ee194(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;

  if (param_1 != 0) {
    uVar1 = FUN_805e5490();
    if (0x4f < uVar1) {
      return 0;
    }
    if (param_2 < 0) {
      return 0;
    }
    iVar2 = FUN_805f84d4(0x58);
    if (iVar2 != 0) {
      FUN_805e5570(iVar2,param_1,0x50);
      *(int *)(iVar2 + 0x50) = param_2;
      *(int *)(iVar2 + 0x54) = DAT_8072c8e4;
      DAT_8072c8e4 = iVar2;
      return 1;
    }
  }
  return 0;
}


/* 0x800ee234 */

undefined4 FUN_800ee234(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar4 = 0;
  if (param_1 != 0) {
    uVar1 = FUN_805e5490();
    if (0x4f < uVar1) {
      return 0;
    }
    if (param_2 < 0) {
      return 0;
    }
    iVar2 = DAT_8072c8e4;
    if (DAT_8072c8e4 == 0) {
      return 0;
    }
    do {
      iVar3 = iVar2;
      iVar2 = thunk_FUN_805e5124(iVar3,param_1);
      if ((iVar2 == 0) && (*(int *)(iVar3 + 0x50) == param_2)) {
        if (iVar4 == 0) {
          DAT_8072c8e4 = *(int *)(iVar3 + 0x54);
        }
        else {
          *(undefined4 *)(iVar4 + 0x54) = *(undefined4 *)(iVar3 + 0x54);
        }
        FUN_805f84f8(iVar3);
        return 1;
      }
      iVar2 = *(int *)(iVar3 + 0x54);
      iVar4 = iVar3;
    } while (*(int *)(iVar3 + 0x54) != 0);
  }
  return 0;
}


/* 0x800ee30c */

void FUN_800ee30c(void)

{
  int iVar1;

  for (iVar1 = DAT_8072c8e4; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x54)) {
    FUN_805f2918(s__s__i_8072ca08,iVar1,*(undefined4 *)(iVar1 + 0x50));
  }
  return;
}


/* 0x800ee360 */

uint FUN_800ee360(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = 0xffffffff;
  if (param_1 != -1) {
    uVar2 = FUN_80004770();
    uVar1 = (param_1 + -1 + uVar2) / uVar2;
    if (uVar2 == 0) {
      trap(0x1c00);
    }
  }
  return uVar1;
}


/* 0x800ee3b8 */

undefined4 FUN_800ee3b8(int param_1)

{
  int iVar1;

  iVar1 = FUN_80003e5c();
  FUN_80614cc4(param_1 * iVar1);
  return 0;
}


/* 0x800ee3fc */

void FUN_800ee3fc(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (param_1 == -1) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar1 = FUN_80004770();
    uVar2 = (param_1 + -1 + uVar1) / uVar1;
    if (uVar1 == 0) {
      trap(0x1c00);
    }
  }
  FUN_80614cc4(uVar2);
  return;
}


/* 0x800ee468 */

void FUN_800ee468(int param_1)

{
  uint uVar1;
  uint uVar2;

  uVar1 = FUN_800eee08(1);
  uVar2 = uVar1;
  if (uVar1 + param_1 < uVar1) {
    do {
      uVar2 = FUN_800eee08(1);
    } while (uVar1 <= uVar2);
  }
  while (uVar2 < uVar1 + param_1) {
    uVar2 = FUN_800eee08(1);
  }
  return;
}


/* 0x800ee4e8 */

undefined4 FUN_800ee4e8(uint *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = FUN_800eee08(1);
  if ((*param_1 & param_2) != param_2) {
    do {
      uVar2 = FUN_800eeed0(uVar1,1);
      if (param_3 + 1U < uVar2) {
        return 0;
      }
    } while ((*param_1 & param_2) != param_2);
  }
  return 1;
}


/* 0x800ee574 */

undefined4 FUN_800ee574(uint *param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar1 = FUN_800eee08(1);
  if ((*param_1 & param_2) != 0) {
    do {
      uVar2 = FUN_800eeed0(uVar1,1);
      if (param_3 + 1U < uVar2) {
        return 0;
      }
    } while ((*param_1 & param_2) != 0);
  }
  return 1;
}


/* 0x800ee600 */

undefined4 FUN_800ee600(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800f4164(param_2);
  uVar2 = 0;
  if (iVar1 == 1) {
    uVar2 = FUN_805f84d4(param_1);
  }
  return uVar2;
}


/* 0x800ee654 */

undefined4 FUN_800ee654(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800f4164(param_3);
  uVar2 = 0;
  if (iVar1 == 1) {
    uVar2 = FUN_805f7610(param_1,param_2);
  }
  return uVar2;
}


/* 0x800ee6b8 */

int FUN_800ee6b8(void)

{
  int iVar1;

  iVar1 = FUN_805f84d4();
  if (iVar1 == 0) {
    FUN_800edcbc(s_svc_misc_c_8072caf8,0x1e7,0x102,PTR_s_internal_error_8072c904);
  }
  return iVar1;
}


/* 0x800ee708 */

int FUN_800ee708(void)

{
  int iVar1;

  iVar1 = FUN_805f7610();
  if (iVar1 == 0) {
    FUN_800edcbc(s_svc_misc_c_8072cb04,0x202,0x102,PTR_s_internal_error_8072c904);
  }
  return iVar1;
}


/* 0x800ee758 */

void FUN_800ee758(void)

{
  int iVar1;

  if (DAT_806dffcc == 0) {
    FUN_800ee8c8();
  }
  FUN_800f2bec();
  FUN_802cb1dc(0);
  iVar1 = FUN_80097f50();
  if (iVar1 != 0) {
    iVar1 = FUN_80003e5c();
    FUN_80614cc4(iVar1 << 1);
  }
  FUN_80100fc0(1);
  FUN_800ffe70();
  FUN_802ccd8c(1);
  FUN_802cd4d0(1);
  FUN_802cdf70();
  iVar1 = FUN_802cdd74();
  if ((iVar1 == 0) ||
     (*(ushort *)(iVar1 + 0x2e) = *(ushort *)(iVar1 + 0x2e) & 0xfe7f, *(int *)(iVar1 + 0x1c) == 0))
  {
    FUN_802cb29c();
  }
  else {
    (**(code **)(iVar1 + 0x1c))();
  }
  return;
}


/* 0x800ee824 */

void FUN_800ee824(void)

{
  int iVar1;

  if (DAT_806dffcc == 0) {
    FUN_800ee8c8();
  }
  FUN_800f2bec();
  FUN_802cb1dc(0);
  FUN_80100fc0(2);
  FUN_802ccd8c(1);
  FUN_802cd4d0(1);
  FUN_802cdf70();
  iVar1 = FUN_802cdd74();
  if ((iVar1 == 0) ||
     (*(ushort *)(iVar1 + 0x2e) = *(ushort *)(iVar1 + 0x2e) & 0xfe7f, *(int *)(iVar1 + 0x18) == 0))
  {
    FUN_802cb29c();
  }
  else {
    (**(code **)(iVar1 + 0x18))();
  }
  return;
}


/* 0x800ee8c8 */

void FUN_800ee8c8(void)

{
  FUN_800f2bec();
  FUN_802cb1dc(0);
  FUN_80100fc0(3);
  FUN_802ccd8c(1);
  FUN_802cd50c(1);
  FUN_80100fc0(3);
  FUN_802cb29c();
  return;
}


/* 0x800ee918 */

void FUN_800ee918(void)

{
  int iVar1;

  FUN_800f2bec();
  FUN_802cb1dc(0);
  FUN_80100fc0(4);
  FUN_802ccd8c(1);
  FUN_802cd4d0(1);
  FUN_802cdf70();
  iVar1 = FUN_802cdd74();
  if ((iVar1 == 0) ||
     (*(ushort *)(iVar1 + 0x2e) = *(ushort *)(iVar1 + 0x2e) & 0xfe7f, *(int *)(iVar1 + 0x20) == 0))
  {
    FUN_802cb29c();
  }
  else {
    (**(code **)(iVar1 + 0x20))();
  }
  return;
}


/* 0x800ee9a8 */

void FUN_800ee9a8(void)

{
  char *pcVar1;

  if (-1 < DAT_8072cb10) {
    FUN_805f53c4();
    DAT_8072cb10 = -1;
  }
  DAT_8072cb10 = FUN_805f5214(s__vio_1_8072cb14,1,0);
  if (DAT_8072cb10 == -1) {
    FUN_800eeab4();
    pcVar1 = s_Unable_to_change_logging_to_shel_8072cb34;
  }
  else {
    FUN_800f5538();
    pcVar1 = s_Logging_set_to_shell__8072cb1c;
  }
  FUN_800f5450(pcVar1,0,0,0,0,0,0);
  return;
}


/* 0x800eea50 */

void FUN_800eea50(void)

{
  if (-1 < DAT_8072cb10) {
    FUN_805f53c4();
    DAT_8072cb10 = -1;
  }
  FUN_800f5538(1);
  FUN_800f5450(s_Logging_set_to_stdout__8072cb58,0,0,0,0,0,0);
  return;
}


/* 0x800eeab4 */

void FUN_800eeab4(void)

{
  if (-1 < DAT_8072cb10) {
    FUN_805f53c4();
    DAT_8072cb10 = -1;
  }
  FUN_800f5538(2);
  FUN_800f5450(s_Logging_set_to_stderr__8072cb70,0,0,0,0,0,0);
  return;
}


/* 0x800eeb18 */

void FUN_800eeb18(void)

{
  if (-1 < DAT_8072cb10) {
    FUN_805f53c4();
    DAT_8072cb10 = -1;
  }
  DAT_8072cb10 = FUN_805f5214(s__null_8072cb88,1,0);
  if (DAT_8072cb10 == -1) {
    FUN_800f5538(2);
    FUN_800f5450(s_Logging_set_to_stderr__8072cb70,0,0,0,0,0,0);
    FUN_800f5450(s_Unable_to_change_logging_to__dev_8072cb90,0,0,0,0,0,0);
  }
  else {
    FUN_800f5538();
  }
  return;
}


/* 0x800eebdc */

bool FUN_800eebdc(void)

{
  int iVar1;
  bool bVar2;

  iVar1 = FUN_802cdd74();
  if (iVar1 == 0) {
    bVar2 = true;
  }
  else {
    bVar2 = *(short *)(iVar1 + 0x2e) != 0;
  }
  return bVar2;
}


/* 0x800eec0c */

undefined4 FUN_800eec0c(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802cdd74();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x230);
  }
  return uVar2;
}


/* 0x800eec40 */

undefined * FUN_800eec40(void)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;

  iVar1 = FUN_802cdd74();
  if ((iVar1 == 0) || (*(int *)(iVar1 + 0x10) == 0)) {
    puVar3 = PTR_s_SW2tbd_0_0_80676740;
  }
  else {
    if (DAT_8072cbc4 == 0) {
      iVar2 = FUN_805e5490(*(undefined4 *)(iVar1 + 0x10));
      DAT_8072cbc8 = (undefined *)FUN_805f84d4(iVar2 + 1);
      if (DAT_8072cbc8 == (undefined *)0x0) {
        FUN_800edcbc(s_svc_misc_c_8072cbcc,0x535,0x102,PTR_s_internal_error_8072c904);
      }
      FUN_801c5884(*(undefined4 *)(iVar1 + 0x10),DAT_8072cbc8,iVar2 + 1);
      DAT_8072cbc4 = 1;
    }
    puVar3 = DAT_8072cbc8;
  }
  return puVar3;
}


/* 0x800eed0c */

int FUN_800eed0c(uint param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 1;
  iVar1 = 0;
  do {
    if ((param_1 & uVar2) != 0) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    uVar2 = uVar2 << 1;
  } while (iVar1 < 0x20);
  return -1;
}


/* 0x800eed40 */

int FUN_800eed40(uint param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 1;
  iVar1 = 0;
  do {
    if ((param_1 & uVar2) == 0) {
      return iVar1;
    }
    iVar1 = iVar1 + 1;
    uVar2 = uVar2 << 1;
  } while (iVar1 < 0x20);
  return -1;
}


/* 0x800eedb0 */

undefined4 FUN_800eedb0(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805f501c();
  uVar2 = 0;
  if (iVar1 == 0) {
    uVar2 = FUN_80614f78();
  }
  return uVar2;
}


/* 0x800eede0 */

void FUN_800eede0(void)

{
  FUN_80162348(&PTR_s_TicksSinceBoot_8072ca10);
  return;
}


/* 0x800eee08 */

uint FUN_800eee08(int param_1)

{
  uint uVar1;
  uint uVar2;

  if (param_1 == 1) {
    uVar2 = FUN_800047b0();
  }
  else if (param_1 == 0) {
    uVar2 = FUN_806161f4();
  }
  else if (param_1 == 2) {
    uVar2 = FUN_806161f4();
    uVar1 = FUN_80003e5c();
    uVar2 = uVar2 / uVar1;
    if (uVar1 == 0) {
      trap(0x1c00);
    }
  }
  else if (param_1 == 3) {
    uVar2 = FUN_800047ec(3,0x17d);
  }
  else {
    FUN_800edcbc(s_svc_misc_c_8072ca94,0x17d,0x102,PTR_s_internal_error_8072c904);
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0x800eeed0 */

int FUN_800eeed0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;

  if (param_2 == 1) {
    iVar3 = FUN_800047b0();
  }
  else if (param_2 == 0) {
    iVar3 = FUN_806161f4();
  }
  else {
    if (param_2 == 2) {
      uVar1 = FUN_806161f4();
      uVar2 = FUN_80003e5c();
      if (uVar2 == 0) {
        trap(0x1c00);
      }
      return uVar1 / uVar2 - param_1;
    }
    if (param_2 == 3) {
      iVar3 = FUN_800047ec(param_1,0x17d);
    }
    else {
      FUN_800edcbc(s_svc_misc_c_8072ca94,0x17d,0x102,PTR_s_internal_error_8072c904);
      iVar3 = -1;
    }
  }
  return iVar3 - param_1;
}


/* 0x800eefa8 */

void FUN_800eefa8(void)

{
  FUN_80003e5c();
  return;
}


/* 0x800eefc8 */

void FUN_800eefc8(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  char *pcVar3;

  if (param_2 == 1) {
    uVar1 = FUN_806161f4();
    pcVar3 = s_Ticks_since_boot__lu_8072caa0;
  }
  else {
    uVar2 = FUN_805e34d0(*(undefined4 *)(param_3 + 4));
    uVar1 = FUN_806161f4();
    FUN_805f2918(s_Ticks_since_boot__before___lu_8072cab8,uVar1);
    FUN_806161e8(~uVar2);
    uVar1 = FUN_806161f4();
    pcVar3 = s_Ticks_since_boot__after___lu_8072cad8;
  }
  FUN_805f2918(pcVar3,uVar1);
  return;
}


/* 0x800ef04c */

void FUN_800ef04c(void)

{
  int iVar1;

  FUN_800f2bec();
  FUN_802cb1dc(0);
  FUN_80100fc0(5);
  FUN_802ccd8c(1);
  FUN_802cd4d0(1);
  FUN_802cdf70();
  iVar1 = FUN_802cdd74();
  if ((iVar1 == 0) ||
     (*(ushort *)(iVar1 + 0x2e) = *(ushort *)(iVar1 + 0x2e) & 0xfe7f, *(int *)(iVar1 + 0x1c) == 0))
  {
    FUN_802cb29c();
  }
  else {
    (**(code **)(iVar1 + 0x1c))();
  }
  return;
}


/* 0x800ef0e0 */

void FUN_800ef0e0(int param_1)

{
  undefined4 uVar1;

  uVar1 = FUN_800f2bec();
  *(int *)param_1 = param_1;
  *(int *)(param_1 + 4) = param_1;
  FUN_800f2c24(uVar1);
  return;
}


/* 0x800ef11c */

undefined4 FUN_800ef11c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = FUN_800ef498(param_1,param_2);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ef170 */

undefined4 FUN_800ef170(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = FUN_800ef4c4(param_1,param_2);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ef1c4 */

undefined4 FUN_800ef1c4(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = FUN_800ef4f0(param_1);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ef208 */

undefined4 FUN_800ef208(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = FUN_800ef520(param_1);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ef24c */

undefined4 FUN_800ef24c(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = FUN_800ef550(param_1);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ef290 */

undefined4 FUN_800ef290(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = FUN_800ef568(param_1,param_2);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ef2e4 */

undefined4 FUN_800ef2e4(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = FUN_800ef580(param_1,param_2);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ef338 */

undefined4 FUN_800ef338(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = FUN_800ef598(param_1,param_2);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ef38c */

undefined4 FUN_800ef38c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = FUN_800ef5d4(param_1,param_2,param_3);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ef3f0 */

undefined4 FUN_800ef3f0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800f2bec();
  uVar2 = FUN_800ef5fc(param_1,param_2,param_3);
  FUN_800f2c24(uVar1);
  return uVar2;
}


/* 0x800ef454 */

bool FUN_800ef454(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800f2bec();
  iVar2 = FUN_800ef550(param_1);
  FUN_800f2c24(uVar1);
  return iVar2 == 0;
}


/* 0x800ef498 */

bool FUN_800ef498(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  *param_2 = param_1;
  param_2[1] = *(int *)(param_1 + 4);
  **(undefined4 **)(param_1 + 4) = param_2;
  *(int **)(param_1 + 4) = param_2;
  return iVar1 != param_1;
}


/* 0x800ef4c4 */

bool FUN_800ef4c4(int *param_1,int *param_2)

{
  int *piVar1;

  piVar1 = (int *)param_1[1];
  param_2[1] = (int)param_1;
  *param_2 = *param_1;
  *(int **)(*param_1 + 4) = param_2;
  *param_1 = (int)param_2;
  return piVar1 != param_1;
}


/* 0x800ef4f0 */

undefined4 * FUN_800ef4f0(undefined4 *param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)param_1[1];
  if (puVar1 == param_1) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    param_1[1] = puVar1[1];
    *(undefined4 **)puVar1[1] = param_1;
    *puVar1 = 0;
  }
  return puVar1;
}


/* 0x800ef520 */

int * FUN_800ef520(int *param_1)

{
  int *piVar1;

  piVar1 = (int *)*param_1;
  if (piVar1 == param_1) {
    piVar1 = (int *)0x0;
  }
  else {
    *param_1 = *piVar1;
    *(int **)(*piVar1 + 4) = param_1;
    *piVar1 = 0;
  }
  return piVar1;
}


/* 0x800ef550 */

uint FUN_800ef550(uint *param_1)

{
  return *param_1 & -(uint)((uint *)*param_1 != param_1);
}


/* 0x800ef568 */

int FUN_800ef568(int param_1,int *param_2)

{
  int iVar1;

  iVar1 = 0;
  if (*param_2 != param_1) {
    iVar1 = *param_2;
  }
  return iVar1;
}


/* 0x800ef580 */

undefined4 FUN_800ef580(int param_1,int param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_2 + 4) != param_1) {
    uVar1 = *(undefined4 *)(param_2 + 4);
  }
  return uVar1;
}


/* 0x800ef598 */

undefined4 FUN_800ef598(int *param_1,int *param_2)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_2 != param_1) && (*param_2 != 0)) {
    *(int *)param_2[1] = *param_2;
    uVar1 = 1;
    *(int *)(*param_2 + 4) = param_2[1];
    *param_2 = 0;
  }
  return uVar1;
}


/* 0x800ef5d4 */

bool FUN_800ef5d4(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = *(int *)(param_1 + 4);
  iVar2 = *param_2;
  *param_2 = (int)param_3;
  *(int **)(iVar2 + 4) = param_3;
  param_3[1] = (int)param_2;
  *param_3 = iVar2;
  return iVar1 != param_1;
}


/* 0x800ef5fc */

bool FUN_800ef5fc(int param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = *(int *)(param_1 + 4);
  puVar2 = *(undefined4 **)(param_2 + 4);
  *(int **)(param_2 + 4) = param_3;
  *puVar2 = param_3;
  *param_3 = param_2;
  param_3[1] = (int)puVar2;
  return iVar1 != param_1;
}


/* 0x800ef624 */

bool FUN_800ef624(uint *param_1)

{
  return (*param_1 & -(uint)((uint *)*param_1 != param_1)) == 0;
}


/* 0x800ef640 */

void FUN_800ef640(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 local_38 [4];
  undefined4 local_28 [2];
  undefined4 local_20 [4];

  iVar1 = FUN_800f72fc(param_1 + 0x21,3,local_38,0xc,local_28);
  if (iVar1 == 0) {
    uVar5 = 0;
    puVar4 = local_20;
    puVar3 = local_38;
    DAT_8072cbe0 = DAT_8072cbe0 + 1;
    do {
      uVar2 = *puVar3;
      puVar3 = puVar3 + 1;
      uVar5 = uVar5 + 1;
      *puVar4 = uVar2;
      puVar4 = puVar4 + 1;
    } while (uVar5 < 3);
    *(undefined4 *)(param_1 + 0x38) = local_20[0];
    *(undefined4 *)(param_1 + 0x40) = local_20[1];
    *(undefined4 *)(param_1 + 0x3c) = local_28[0];
    FUN_800f0b88();
  }
  else {
    if (iVar1 != 100) {
      if (iVar1 == 0x68 || iVar1 == 100) {
        FUN_800f0b88(param_1);
        return;
      }
      return;
    }
    FUN_800f0b88(param_1);
  }
  FUN_800f5fc8(param_1 + 0x21,3,FUN_800f0e58,param_1);
  return;
}


/* 0x800ef750 */

void FUN_800ef750(void)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;

  FUN_805f2918(s_____Messages_____8072cc70);
  FUN_805f2918(s_srvrName_taskName_serverID_queue_8072ccb4);
  FUN_805f2918(s__________________________________8072ccfc);
  if (DAT_80676808 != 0) {
    piVar2 = &DAT_80676808;
    do {
      iVar1 = *(int *)(&DAT_8096da60 + *piVar2 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0x24) == 1)) {
        if (*(int *)(iVar1 + 0x38) == 0) {
          puVar3 = &DAT_8072cd74;
        }
        else {
          puVar3 = &DAT_8072cd78;
        }
        FUN_805f2918(s__3d__10s__10s__8x__8x__3d__3d__6_8072cd44,*(undefined4 *)(iVar1 + 0x2c),
                     iVar1 + 4,iVar1 + 0x19,*(undefined4 *)(iVar1 + 0x40),
                     *(undefined4 *)(iVar1 + 0x44),*(undefined2 *)(iVar1 + 0x58),
                     *(undefined2 *)(iVar1 + 0x5a),*(undefined4 *)(iVar1 + 0x54),puVar3);
      }
      piVar2 = piVar2 + 7;
    } while (*piVar2 != 0);
  }
  return;
}


/* 0x800ef86c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_800ef86c(void)

{
  undefined4 uVar1;
  undefined *puVar2;
  char *pcVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;

  FUN_805f2918(&DAT_8072cebc);
  iVar6 = 0;
  FUN_805f2918(s_Conn_Server_Reply_Message_Counte_8072cec0);
  FUN_805f2918(s_Idx_Pointer_Cpu_Client_C___>Serv_8072cf10);
  FUN_805f2918(s__________________________________8072cf64);
  FUN_80621c94(_DAT_80928ba0,0xffffffff);
  do {
    if (*(int *)(&DAT_809711c0 + iVar6 * 4) != 0) {
      iVar5 = *(int *)(&DAT_809711c0 + iVar6 * 4);
      FUN_805f2918(s__3d__08lx__2ld_8072cfb8,iVar6,iVar5,DAT_8072cbf0);
      if ((*(int *)(iVar5 + 8) == _DAT_80928ba4) || (*(int *)(iVar5 + 8) == -1)) {
        FUN_805f2918(s_<init>_8072cfc8);
      }
      else if (*(int *)(iVar5 + 8) == 0) {
        FUN_805f2918(s_<ISR>_8072cfd4);
      }
      else {
        uVar1 = FUN_80615288(*(undefined4 *)(iVar5 + 8));
        FUN_805f2918(s__10s_8072cfe0,uVar1);
      }
      FUN_805f2918(s__10s_8072cfe8,iVar5 + 0x21);
      FUN_805f2918(s__4ld_0x_04lx_8072cff0,*(undefined4 *)(iVar5 + 0x38),
                   *(undefined4 *)(iVar5 + 0x3c));
      if (*(int *)(iVar5 + 0x10) == 0) {
        FUN_805f2918(s__6d_8072d010,*(undefined4 *)(iVar5 + 0x44));
      }
      else {
        FUN_805f2918(s__08x__6d__6d_8072d000,*(undefined4 *)(iVar5 + 0x10),
                     *(undefined4 *)(iVar5 + 0x44),*(undefined4 *)(iVar5 + 0x48));
      }
      if (*(short *)(iVar5 + 0x4c) != 0) {
        FUN_805f2918(&DAT_8072d024);
        if (*(ushort *)(iVar5 + 0x4c) < 10) {
          uVar4 = *(undefined2 *)(iVar5 + 0x4c);
          puVar2 = &DAT_8072d028;
        }
        else if (*(ushort *)(iVar5 + 0x4c) < 100) {
          uVar4 = *(undefined2 *)(iVar5 + 0x4c);
          puVar2 = &DAT_8072d030;
        }
        else {
          uVar4 = *(undefined2 *)(iVar5 + 0x4c);
          puVar2 = &DAT_8072d038;
        }
        FUN_805f2918(puVar2,uVar4);
      }
      if (*(short *)(iVar5 + 0x4e) != 0) {
        FUN_805f2918(&DAT_8072d040);
        if (*(ushort *)(iVar5 + 0x4e) < 10) {
          uVar4 = *(undefined2 *)(iVar5 + 0x4e);
          pcVar3 = s__1d_1_8072d044;
        }
        else if (*(ushort *)(iVar5 + 0x4e) < 100) {
          uVar4 = *(undefined2 *)(iVar5 + 0x4e);
          pcVar3 = s__2d_1_8072d04c;
        }
        else {
          uVar4 = *(undefined2 *)(iVar5 + 0x4e);
          pcVar3 = s__3d_1_8072d054;
        }
        FUN_805f2918(pcVar3,uVar4);
      }
      FUN_805f2918(&DAT_8072d05c);
    }
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x400);
  FUN_80621a38(_DAT_80928ba0);
  return;
}


/* 0x800efb20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_800efb20(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined2 uVar1;
  undefined2 uVar2;
  bool bVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  char *pcVar10;
  int *piVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 local_50 [16];
  int local_40;
  undefined2 local_3c;
  undefined2 uStack_3a;
  undefined4 local_38;
  undefined1 auStack_30 [8];

  uVar14 = 0;
  bVar3 = true;
  uVar4 = FUN_800f04cc();
  FUN_80621c94(_DAT_80928ba0,0xffffffff);
  piVar11 = &local_40;
  local_40 = 0;
  FUN_800f72fc(param_1,3,piVar11,0xc,auStack_30);
  iVar9 = 0;
  do {
    iVar9 = iVar9 + 1;
    *piVar11 = *piVar11;
    piVar11 = piVar11 + 1;
  } while (iVar9 < 3);
  if ((local_40 != 0) && (*(int *)(&DAT_8096da60 + *param_3 * 4) != 0)) {
    bVar3 = false;
    FUN_80621a38(_DAT_80928ba0);
    FUN_800edcbc(s_svc_clntsrvr_c_8072d060,0x511,0x102,PTR_s_internal_error_8072c904);
  }
  iVar9 = *param_3;
  iVar13 = param_3[4];
  puVar5 = (undefined4 *)FUN_800ee708(0x60,1);
  if (puVar5 == (undefined4 *)0x0) {
    FUN_800edcbc(s_svc_clntsrvr_c_8072cc60,0x411,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    FUN_805e5570(puVar5 + 1,param_1,0x14);
    *(undefined1 *)(puVar5 + 6) = 0;
    *puVar5 = 0x53727672;
    puVar5[9] = 0;
    puVar5[0xb] = iVar9;
    puVar5[0xf] = iVar13;
  }
  if (bVar3) {
    FUN_8061fd60(param_3,puVar5 + 0xb,0x14);
    puVar5[10] = param_2;
    bVar3 = true;
    if (puVar5[0xe] == 0) {
      if (*(ushort *)(puVar5 + 0xc) < 0x400) {
        *(undefined2 *)(puVar5 + 0xc) = 0x400;
      }
      if (puVar5[0xd] == 0) {
        uVar6 = FUN_8060f790(4,4,0);
        puVar5[0x11] = uVar6;
        if (puVar5[0x11] == 0) {
          FUN_80621a38(_DAT_80928ba0);
          pcVar10 = s_svc_clntsrvr_c_8072d070;
          uVar4 = 0x558;
LAB_800efee0:
          bVar3 = false;
          FUN_800edcbc(pcVar10,uVar4,0x102,PTR_s_internal_error_8072c904);
          goto LAB_800efef4;
        }
        FUN_800ef0e0(puVar5 + 0x13);
        puVar12 = puVar5 + 1;
        FUN_805e5570(&local_40,puVar12,9);
        local_38._1_3_ = (uint3)local_38._2_2_;
        uVar7 = FUN_805e5490(puVar12);
        if (uVar7 < 10) {
          FUN_805e52d0(local_50,&DAT_8072cc38);
          FUN_805e5090(local_50,puVar12);
        }
        else {
          uStack_3a = (ushort)(byte)uStack_3a;
          DAT_8072cbe8 = DAT_8072cbe8 + 1;
          FUN_805f2cf0(local_50,s__s_s_03d_8072cc28,&DAT_8072cc34,&local_40,DAT_8072cbe8);
        }
        uVar1 = *(undefined2 *)((int)puVar5 + 0x32);
        uVar2 = *(undefined2 *)(puVar5 + 0xc);
        pcVar8 = FUN_800f0a04;
      }
      else {
        uVar6 = FUN_80610fb8(0,0);
        puVar5[0x12] = uVar6;
        if (puVar5[0x12] == 0) {
          FUN_80621a38(_DAT_80928ba0);
          pcVar10 = s_svc_clntsrvr_c_8072d0a4;
          uVar4 = 0x587;
          goto LAB_800efee0;
        }
        FUN_800f4ddc(puVar5[0x12],s_SVC_Client_Server_semSyncID_0x_x_8072d080,puVar5);
        puVar12 = puVar5 + 1;
        FUN_805e5570(&local_40,puVar12,9);
        local_38._1_3_ = (uint3)local_38._2_2_;
        uVar7 = FUN_805e5490(puVar12);
        if (uVar7 < 10) {
          FUN_805e52d0(local_50,&DAT_8072cc4c);
          FUN_805e5090(local_50,puVar12);
        }
        else {
          uStack_3a = (ushort)(byte)uStack_3a;
          DAT_8072cbec = DAT_8072cbec + 1;
          FUN_805f2cf0(local_50,s__s_s_03d_8072cc3c,&DAT_8072cc48,&local_40,DAT_8072cbec);
        }
        uVar1 = *(undefined2 *)((int)puVar5 + 0x32);
        uVar2 = *(undefined2 *)(puVar5 + 0xc);
        pcVar8 = FUN_800f0b34;
      }
      uVar14 = FUN_80612d20(local_50,uVar1,0,uVar2,pcVar8,puVar5,uVar4,0,0,0,0,0,0,0,0);
    }
    else {
      uVar14 = 0;
      local_50[0] = 0;
    }
LAB_800efef4:
    if (bVar3) {
      puVar5[0x10] = uVar14;
      FUN_805e52d0((int)puVar5 + 0x19,local_50);
      puVar5[9] = 1;
      iVar9 = 0;
      local_40 = puVar5[0xb];
      piVar11 = &local_40;
      local_38 = 0;
      _local_3c = puVar5[0xe];
      *(undefined4 **)(&DAT_8096da60 + puVar5[0xb] * 4) = puVar5;
      do {
        iVar9 = iVar9 + 1;
        *piVar11 = *piVar11;
        piVar11 = piVar11 + 1;
      } while (iVar9 < 3);
      FUN_800f7180(puVar5 + 1,3,&local_40,0xc,puVar5[0xf]);
      goto LAB_800effa0;
    }
  }
  uVar14 = 0xffffffff;
  FUN_800edcbc(s_svc_clntsrvr_c_8072d0b4,0x5a7,0x102,PTR_s_internal_error_8072c904);
LAB_800effa0:
  FUN_80621a38(_DAT_80928ba0);
  return uVar14;
}


/* 0x800effe8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_800effe8(undefined4 param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;

  FUN_80621c94(_DAT_80928ba0,0xffffffff);
  puVar2 = (undefined4 *)FUN_800ee708(0x54,1);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
    FUN_80621a38(_DAT_80928ba0);
    FUN_800edcbc(s_svc_clntsrvr_c_8072d0f8,0x64f,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    FUN_805e5570((int)puVar2 + 0x21,param_1,0x14);
    *(undefined1 *)((int)puVar2 + 0x35) = 0;
    puVar2[0xe] = 0;
    puVar2[0xf] = 0;
    puVar2[0x10] = 0;
    puVar2[6] = 0;
    puVar2[7] = 0;
    *(undefined1 *)(puVar2 + 8) = 0;
    *puVar2 = 0x436e6374;
    uVar3 = FUN_80610fb8(1,1);
    puVar2[3] = uVar3;
    FUN_800f4ddc(puVar2[3],s_SVC_Client_Server_connection_0x__8072d0c4,puVar2);
    *(undefined2 *)(puVar2 + 5) = 1;
    uVar3 = FUN_8060f790(*(undefined2 *)(puVar2 + 5),4,0);
    puVar2[4] = uVar3;
    if (puVar2[4] == 0) {
      FUN_800edcbc(s_svc_clntsrvr_c_8072d0e8,0x638,0x102,PTR_s_internal_error_8072c904);
    }
    uVar1 = DAT_8072cbe4;
    puVar2[2] = 0xffffffff;
    piVar4 = (int *)(&DAT_809711c0 + uVar1 * 4);
    *piVar4 = (int)puVar2;
    puVar2[1] = uVar1;
    for (uVar6 = uVar1; uVar6 < 0x400; uVar6 = uVar6 + 1) {
      if (*piVar4 == 0) goto LAB_800f0178;
      piVar4 = piVar4 + 1;
    }
    uVar5 = 0x400;
    if (uVar1 < 0x401) {
      uVar5 = uVar1;
    }
    uVar6 = 0;
    if (uVar5 != 0) {
      piVar4 = (int *)&DAT_809711c0;
      do {
        if (*piVar4 == 0) goto LAB_800f0178;
        uVar6 = uVar6 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar6 < uVar5);
    }
    FUN_800edcbc(s_svc_clntsrvr_c_8072cbf4,0xf1,0x102,PTR_s_internal_error_8072c904);
    uVar6 = 0;
LAB_800f0178:
    DAT_8072cbe4 = uVar6;
    FUN_800ef640(puVar2);
  }
  FUN_80621a38(_DAT_80928ba0);
  return puVar2;
}

