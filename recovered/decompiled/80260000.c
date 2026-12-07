/* Ghidra pseudocode, grouped by entry address. */

/* 0x8026033c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026033c(ushort param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  ushort uVar7;
  int *piVar8;
  ushort uVar9;
  uint uVar10;
  ushort uVar11;

  uVar9 = 0x32;
  uVar11 = 0xffff;
  uVar10 = (uint)param_1;
  bVar1 = 0x17 < (ushort)(param_1 - 0x31);
  bVar2 = (ushort)(param_1 - 0x49) < 0x18;
  do {
    uVar7 = 1;
    uVar4 = 1;
    do {
      puVar6 = *(ushort **)(uVar4 * 4 + _DAT_8091d868);
      if (((((puVar6 != (ushort *)0x0) && ((uint)*puVar6 == **(uint **)(puVar6 + 0xd6))) &&
           (1 < (*(uint **)(puVar6 + 0xd6))[0x50])) &&
          ((puVar6[6] < uVar11 || ((puVar6[6] == uVar11 && (*puVar6 < uVar9)))))) &&
         ((*(ushort *)(_DAT_8091d87c + 0x1c) < puVar6[6] ||
          ((puVar6[6] == *(ushort *)(_DAT_8091d87c + 0x1c) &&
           (*(ushort *)(_DAT_8091d87c + 0x1e) < *puVar6)))))) {
        uVar11 = puVar6[6];
        uVar9 = *puVar6;
      }
      uVar7 = uVar7 + 1;
      uVar4 = (uint)uVar7;
    } while (uVar7 < 0x31);
    if (uVar9 < 0x31) {
      if (((*(int *)(uVar10 * 4 + _DAT_8091d878) != 0) && (bVar1)) && (bVar2)) {
        FUN_80265300(uVar10);
        FUN_80262120(uVar10);
      }
      FUN_80265504(**(uint **)((uint)uVar9 * 4 + _DAT_8091d878) & 0xffff);
      uVar5 = FUN_802618b0();
      iVar3 = _DAT_8091d87c;
      piVar8 = (int *)((uint)uVar9 * 4 + _DAT_8091d868);
      *(undefined4 *)(_DAT_8091d87c + 0x18) = uVar5;
      *(undefined2 *)(iVar3 + 0x1c) = *(undefined2 *)(*piVar8 + 0xc);
      *(undefined2 *)(iVar3 + 0x1e) = *(undefined2 *)*piVar8;
    }
    else {
      piVar8 = (int *)(uVar10 * 4 + _DAT_8091d878);
      if ((((*piVar8 != 0) && (bVar1)) && (bVar2)) && (*(int *)(*piVar8 + 0x140) == 1)) {
        FUN_80265300(uVar10);
        FUN_80262120(uVar10);
      }
      iVar3 = _DAT_8091d87c;
      *(undefined4 *)(_DAT_8091d87c + 0x18) = 0;
      *(undefined2 *)(iVar3 + 0x1e) = 0;
    }
    uVar9 = uVar9 - 1;
  } while (uVar9 == 0x31);
  return;
}


/* 0x802605a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802605a0(ushort param_1,ushort param_2)

{
  char cVar3;
  uint uVar1;
  uint uVar2;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ushort uVar10;
  ushort local_a0;
  undefined1 auStack_9e [6];
  ushort local_98;
  ushort local_96;
  ushort local_90;
  undefined1 auStack_8e [6];
  ushort local_88;
  ushort local_86;
  ushort local_80;
  undefined1 auStack_7e [6];
  ushort local_78;
  ushort local_76;
  ushort local_70;
  undefined1 auStack_6e [6];
  ushort local_68;
  ushort local_66;
  ushort local_58;
  ushort local_56;
  ushort local_48;
  ushort local_46;
  ushort local_3a;
  ushort local_32;
  ushort local_2a;

  iVar6 = (uint)param_2 * 4;
  iVar9 = *(int *)(iVar6 + _DAT_8091d878);
  local_2a = 0;
  local_3a = param_1;
  local_32 = param_2;
  cVar3 = FUN_80261698(iVar9);
  if (cVar3 == '\x01') {
    local_90 = *(ushort *)(*(int *)(iVar6 + _DAT_8091d878) + 0x110);
    FUN_805e4eb0(auStack_8e,*(int *)(iVar6 + _DAT_8091d878) + 0x10a,6);
    local_88 = *(ushort *)(*(int *)((uint)local_3a * 4 + _DAT_8091d868) + 0xc);
    local_86 = local_3a;
    piVar4 = (int *)(iVar6 + _DAT_8091d878);
    if ((*(ushort *)(*(int *)(*piVar4 + 0x148) + 0xc) < local_88) ||
       ((local_88 == *(ushort *)(*(int *)(*piVar4 + 0x148) + 0xc) &&
        ((uint)**(ushort **)(*piVar4 + 0x148) < (uint)local_3a)))) {
      local_88 = *(ushort *)(*(int *)(*piVar4 + 0x148) + 0xc);
      local_86 = **(ushort **)(*piVar4 + 0x148);
      local_90 = *(ushort *)(*piVar4 + 0x110);
      FUN_805e4eb0(auStack_8e,*piVar4 + 0x10a,6);
    }
    local_98 = local_88;
    local_96 = local_86;
    local_a0 = local_90;
    FUN_805e4eb0(auStack_9e,auStack_8e,6);
  }
  if (cVar3 == '\x02') {
    uVar7 = (uint)local_32;
    piVar4 = (int *)(uVar7 * 4 + _DAT_8091d878);
    local_80 = *(ushort *)(*piVar4 + 0x122);
    FUN_805e4eb0(auStack_7e,*piVar4 + 0x11c,6);
    piVar4 = (int *)((uint)local_3a * 4 + _DAT_8091d868);
    local_78 = *(ushort *)(*piVar4 + 0x1c);
    local_76 = *(ushort *)(*piVar4 + 0x10);
    piVar4 = (int *)(uVar7 * 4 + _DAT_8091d878);
    if ((*(ushort *)(*(int *)(*piVar4 + 0x148) + 0x1c) < local_78) ||
       ((local_78 == *(ushort *)(*(int *)(*piVar4 + 0x148) + 0x1c) &&
        (*(ushort *)(*(int *)(*piVar4 + 0x148) + 0x10) < local_76)))) {
      local_78 = *(ushort *)(*(int *)(*piVar4 + 0x148) + 0x1c);
      local_76 = *(ushort *)(*(int *)(*piVar4 + 0x148) + 0x10);
      local_80 = *(ushort *)(*piVar4 + 0x122);
      FUN_805e4eb0(auStack_7e,*piVar4 + 0x11c,6);
    }
    local_98 = local_78;
    local_96 = local_76;
    local_a0 = local_80;
    FUN_805e4eb0(auStack_9e,auStack_7e,6);
  }
  uVar10 = 0x49;
  do {
    iVar6 = (uint)uVar10 * 4;
    if (*(int *)(iVar6 + _DAT_8091d878) != 0) {
      cVar3 = FUN_80261698(*(int *)(iVar6 + _DAT_8091d878));
      local_66 = 0x31;
      local_68 = 0xffff;
      local_70 = 0xffff;
      FUN_805e4eb0(auStack_6e,&DAT_806b1858,6);
      local_56 = 0x31;
      local_58 = 0xffff;
      local_46 = 0x31;
      local_48 = 0xffff;
      uVar7 = 0;
      if (*(int *)(*(int *)(iVar6 + _DAT_8091d878) + 0x144) != 0) {
        do {
          if (cVar3 == '\x01') {
            piVar4 = (int *)(iVar6 + _DAT_8091d878);
            iVar8 = (uVar7 & 0xffff) * 4;
            if ((*(ushort *)(*(int *)(iVar8 + *piVar4 + 0x148) + 0xc) < local_58) ||
               ((local_58 == *(ushort *)(*(int *)(iVar8 + *piVar4 + 0x148) + 0xc) &&
                (**(ushort **)(iVar8 + *piVar4 + 0x148) < local_56)))) {
              local_58 = *(ushort *)(*(int *)(iVar8 + *piVar4 + 0x148) + 0xc);
              local_56 = **(ushort **)(iVar8 + *piVar4 + 0x148);
              local_70 = *(ushort *)(*piVar4 + 0x110);
              FUN_805e4eb0(auStack_6e,*piVar4 + 0x10a,6);
              local_68 = *(ushort *)
                          (*(int *)(iVar8 + *(int *)(iVar6 + _DAT_8091d878) + 0x148) + 0xc);
              local_66 = **(ushort **)(iVar8 + *(int *)(iVar6 + _DAT_8091d878) + 0x148);
            }
          }
          if (cVar3 == '\x02') {
            piVar4 = (int *)(iVar6 + _DAT_8091d878);
            iVar8 = (uVar7 & 0xffff) * 4;
            if ((*(ushort *)(*(int *)(iVar8 + *piVar4 + 0x148) + 0x1c) < local_48) ||
               ((local_48 == *(ushort *)(*(int *)(iVar8 + *piVar4 + 0x148) + 0x1c) &&
                (*(ushort *)(*(int *)(iVar8 + *piVar4 + 0x148) + 0x10) < local_46)))) {
              local_48 = *(ushort *)(*(int *)(iVar8 + *piVar4 + 0x148) + 0x1c);
              local_46 = *(ushort *)(*(int *)(iVar8 + *piVar4 + 0x148) + 0x10);
              local_58 = *(ushort *)(*(int *)(iVar8 + *piVar4 + 0x148) + 0xc);
              local_56 = **(ushort **)(iVar8 + *piVar4 + 0x148);
              local_70 = *(ushort *)(*piVar4 + 0x122);
              FUN_805e4eb0(auStack_6e,*piVar4 + 0x11c,6);
              local_68 = *(ushort *)
                          (*(int *)(iVar8 + *(int *)(iVar6 + _DAT_8091d878) + 0x148) + 0x1c);
              local_66 = *(ushort *)
                          (*(int *)(iVar8 + *(int *)(iVar6 + _DAT_8091d878) + 0x148) + 0x10);
            }
          }
          uVar7 = uVar7 + 1;
        } while ((uVar7 & 0xffff) < *(uint *)(*(int *)(iVar6 + _DAT_8091d878) + 0x144));
      }
      if ((local_a0 < local_70) ||
         ((local_a0 == local_70 &&
          ((iVar6 = FUN_805e4e60(auStack_9e,auStack_6e,6), iVar6 < 0 ||
           ((local_a0 == local_70 &&
            (((iVar6 = FUN_805e4e60(auStack_9e,auStack_6e,6), iVar6 == 0 && (local_98 < local_68))
             || ((local_a0 == local_70 &&
                 (((iVar6 = FUN_805e4e60(auStack_9e,auStack_6e,6), iVar6 == 0 &&
                   (local_98 == local_68)) && (local_96 < local_66)))))))))))))) {
        local_a0 = local_70;
        FUN_805e4eb0(auStack_9e,auStack_6e,6);
        local_2a = local_56;
        local_98 = local_68;
        local_96 = local_66;
      }
    }
    uVar10 = uVar10 + 1;
  } while (uVar10 < 0x61);
  uVar7 = (uint)local_32;
  cVar3 = FUN_80261698(*(undefined4 *)(uVar7 * 4 + _DAT_8091d878));
  if (cVar3 == '\x01') {
    piVar4 = (int *)(uVar7 * 4 + _DAT_8091d878);
    if (((local_a0 == *(ushort *)(*piVar4 + 0x110)) &&
        (iVar6 = FUN_805e4e60(*piVar4 + 0x10a,auStack_9e,6), iVar6 == 0)) &&
       (((local_98 == *(ushort *)(*(int *)((uint)local_3a * 4 + _DAT_8091d868) + 0xc) ||
         (local_98 == local_88)) &&
        (((uint)local_96 == (uint)local_3a || ((uint)local_96 == (uint)local_86)))))) {
      local_56 = 0x31;
      local_58 = 0xffff;
      uVar7 = 0;
      if (*(int *)(iVar9 + 0x140) != 0) {
        uVar1 = 0;
        do {
          iVar6 = uVar1 * 4 + iVar9;
          if ((*(ushort *)(*(int *)(iVar6 + 0x148) + 0xc) < local_58) ||
             ((local_58 == *(ushort *)(*(int *)(iVar6 + 0x148) + 0xc) &&
              (**(ushort **)(iVar6 + 0x148) < local_56)))) {
            local_58 = *(ushort *)(*(int *)(iVar6 + 0x148) + 0xc);
            local_56 = **(ushort **)(iVar6 + 0x148);
          }
          uVar7 = uVar7 + 1;
          uVar1 = uVar7 & 0xffff;
        } while ((uVar7 & 0xffff) < *(uint *)(iVar9 + 0x140));
      }
      if ((local_98 < local_58) || ((local_98 == local_58 && (local_96 < local_56)))) {
        FUN_80265504(local_32);
        uVar7 = (uint)local_3a;
        iVar6 = uVar7 * 4;
        *(undefined1 *)(*(int *)(iVar6 + _DAT_8091d868) + 0x1a6) = 0;
        piVar4 = (int *)(iVar6 + _DAT_8091d878);
        piVar5 = (int *)(iVar6 + _DAT_8091d868);
        *(uint *)(*piVar4 + 0x118) = (uint)*(ushort *)(*piVar5 + 10);
        FUN_805e4eb0(*piVar4 + 0x11c,*piVar5 + 0x14,6);
        piVar4 = (int *)(iVar6 + _DAT_8091d878);
        piVar5 = (int *)(iVar6 + _DAT_8091d868);
        *(undefined2 *)(*piVar4 + 0x122) = *(undefined2 *)(*piVar5 + 0x12);
        *(uint *)(*piVar4 + 0x124) = (uint)*(ushort *)(*piVar5 + 0x1a);
        FUN_802618f8(uVar7);
        piVar4 = (int *)(iVar6 + _DAT_8091d868);
        *(int *)(*(int *)(iVar6 + _DAT_8091d878) + 0x144) =
             *(int *)(*(int *)(iVar6 + _DAT_8091d878) + 0x144) + 1;
        *(undefined4 *)(*piVar4 + 0x18c) = 1;
        iVar6 = *piVar4;
        *(byte *)(iVar6 + 0xe) = *(byte *)(iVar6 + 0xe) | 8;
        FUN_802630f8(uVar7,0xb);
      }
      else {
        uVar7 = (uint)local_3a;
        FUN_80261a78(uVar7);
        FUN_802647e0(local_32,uVar7);
        piVar4 = (int *)(uVar7 * 4 + _DAT_8091d868);
        *(undefined4 *)(*piVar4 + 0x18c) = 3;
        *(undefined1 *)(*piVar4 + 0x69) = 2;
      }
    }
    else {
      iVar6 = FUN_805e4e60(auStack_9e,iVar9 + 0x10a,6);
      if (iVar6 != 0) {
        local_96 = local_2a;
      }
      uVar1 = **(uint **)(*(int *)((uint)local_96 * 4 + _DAT_8091d868) + 0x1ac);
      for (uVar7 = *(uint *)(iVar9 + 0x140); 1 < (uVar7 & 0xffff); uVar7 = uVar7 - 1) {
        uVar2 = (uint)**(ushort **)(iVar9 + (uVar7 & 0xffff) * 4 + 0x144);
        FUN_802647e0(uVar2,uVar2);
        iVar6 = uVar2 * 4;
        FUN_8025d628(*(undefined4 *)(iVar6 + _DAT_8091d868));
        piVar4 = (int *)(iVar6 + _DAT_8091d868);
        *(undefined4 *)(*piVar4 + 0x18c) = 2;
        *(undefined1 *)(*piVar4 + 0x60) = 2;
        FUN_805e4eb0(iVar9 + 0x11c,&DAT_806b1850,6);
        *(byte *)(*(int *)(iVar6 + _DAT_8091d868) + 0xe) =
             *(byte *)(*(int *)(iVar6 + _DAT_8091d868) + 0xe) & 0xf7;
        FUN_802630f8(uVar2,10);
      }
      uVar1 = uVar1 & 0xffff;
      FUN_80265300(uVar1);
      FUN_80262120(uVar1);
      FUN_8025ef7c(local_32,local_3a);
    }
  }
  if (cVar3 == '\x02') {
    piVar4 = (int *)((uint)local_32 * 4 + _DAT_8091d878);
    if ((((local_a0 == *(ushort *)(*piVar4 + 0x122)) &&
         (iVar6 = FUN_805e4e60(*piVar4 + 0x11c,auStack_9e,6), iVar6 == 0)) &&
        ((piVar4 = (int *)((uint)local_3a * 4 + _DAT_8091d868),
         local_98 == *(ushort *)(*piVar4 + 0x1c) || (local_98 == local_78)))) &&
       ((local_96 == *(ushort *)(*piVar4 + 0x10) || (local_96 == local_76)))) {
      local_56 = 0x31;
      local_46 = 0x31;
      local_48 = 0xffff;
      uVar7 = 0;
      if (*(int *)(iVar9 + 0x140) != 0) {
        uVar1 = 0;
        do {
          iVar6 = uVar1 * 4 + iVar9;
          if ((*(ushort *)(*(int *)(iVar6 + 0x148) + 0x1c) < local_48) ||
             ((local_48 == *(ushort *)(*(int *)(iVar6 + 0x148) + 0x1c) &&
              (*(ushort *)(*(int *)(iVar6 + 0x148) + 0x10) < local_46)))) {
            local_48 = *(ushort *)(*(int *)(iVar6 + 0x148) + 0x1c);
            local_46 = *(ushort *)(*(int *)(iVar6 + 0x148) + 0x10);
            local_56 = **(undefined2 **)(iVar6 + 0x148);
          }
          uVar7 = uVar7 + 1;
          uVar1 = uVar7 & 0xffff;
        } while ((uVar7 & 0xffff) < *(uint *)(iVar9 + 0x140));
      }
      if ((local_98 < local_48) || ((local_98 == local_48 && (local_96 < local_46)))) {
        FUN_80265504(local_32);
        uVar7 = (uint)local_3a;
        iVar6 = uVar7 * 4;
        *(undefined1 *)(*(int *)(iVar6 + _DAT_8091d868) + 0x1a6) = 0;
        piVar4 = (int *)(iVar6 + _DAT_8091d878);
        piVar5 = (int *)(iVar6 + _DAT_8091d868);
        *(uint *)(*piVar4 + 0x118) = (uint)*(ushort *)(*piVar5 + 10);
        FUN_805e4eb0(*piVar4 + 0x11c,*piVar5 + 0x14,6);
        piVar4 = (int *)(iVar6 + _DAT_8091d878);
        piVar5 = (int *)(iVar6 + _DAT_8091d868);
        *(undefined2 *)(*piVar4 + 0x122) = *(undefined2 *)(*piVar5 + 0x12);
        *(uint *)(*piVar4 + 0x124) = (uint)*(ushort *)(*piVar5 + 0x1a);
        FUN_802618f8(uVar7);
        piVar4 = (int *)(iVar6 + _DAT_8091d868);
        *(int *)(*(int *)(iVar6 + _DAT_8091d878) + 0x144) =
             *(int *)(*(int *)(iVar6 + _DAT_8091d878) + 0x144) + 1;
        *(undefined4 *)(*piVar4 + 0x18c) = 1;
        iVar6 = *piVar4;
        *(byte *)(iVar6 + 0xe) = *(byte *)(iVar6 + 0xe) | 8;
        FUN_802630f8(uVar7,0xb);
      }
      else {
        uVar7 = (uint)local_3a;
        FUN_80261a78(uVar7);
        FUN_802647e0(local_32,uVar7);
        *(undefined4 *)(*(int *)(uVar7 * 4 + _DAT_8091d868) + 0x18c) = 3;
      }
    }
    else {
      uVar1 = **(uint **)(*(int *)((uint)local_2a * 4 + _DAT_8091d868) + 0x1ac);
      for (uVar7 = *(uint *)(iVar9 + 0x140); 1 < (uVar7 & 0xffff); uVar7 = uVar7 - 1) {
        uVar2 = (uint)**(ushort **)(iVar9 + (uVar7 & 0xffff) * 4 + 0x144);
        FUN_802647e0(uVar2,uVar2);
        iVar6 = uVar2 * 4;
        FUN_8025d628(*(undefined4 *)(iVar6 + _DAT_8091d868));
        piVar4 = (int *)(iVar6 + _DAT_8091d868);
        *(undefined4 *)(*piVar4 + 0x18c) = 2;
        *(undefined1 *)(*piVar4 + 0x60) = 2;
        FUN_805e4eb0(iVar9 + 0x11c,&DAT_806b1850,6);
        *(byte *)(*(int *)(iVar6 + _DAT_8091d868) + 0xe) =
             *(byte *)(*(int *)(iVar6 + _DAT_8091d868) + 0xe) & 0xf7;
        FUN_802630f8(uVar2,10);
      }
      uVar1 = uVar1 & 0xffff;
      FUN_80265300(uVar1);
      FUN_80262120(uVar1);
      FUN_8025ef7c(local_32,local_3a);
    }
  }
  return;
}


/* 0x80261458 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_80261458(uint param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)((param_1 & 0xffff) * 4 + _DAT_8091d868);
  if (iVar3 == 0) {
    return (undefined4 *)0x0;
  }
  uVar1 = 2;
  if ((*(char *)(iVar3 + 0x186) == '\0') || (uVar1 = 1, (*(byte *)(iVar3 + 0xe) & 1) == 0)) {
    *param_2 = uVar1;
  }
  else {
    *param_2 = 0;
  }
  param_1 = param_1 & 0xffff;
  if (**(uint **)(iVar3 + 0x1ac) != 0) {
    param_1 = **(uint **)(iVar3 + 0x1ac);
  }
  param_2[1] = param_1;
  uVar1 = 1;
  if ((*(char *)(iVar3 + 0x185) != '\0') &&
     ((*(char *)(iVar3 + 0x1a6) == '\0' || (uVar1 = 1, *(char *)(iVar3 + 0x1a6) == -1)))) {
    if (*(char *)(iVar3 + 0x1a7) == '\0') {
      param_2[2] = 0;
      goto LAB_80261530;
    }
    uVar1 = 4;
    if (*(int *)(iVar3 + 0x18c) == 3) {
      param_2[2] = 3;
      goto LAB_80261530;
    }
  }
  param_2[2] = uVar1;
LAB_80261530:
  iVar2 = FUN_805e4e60(iVar3 + 0x14,&DAT_806b1850,6);
  if (iVar2 == 0) {
    param_2[3] = 1;
  }
  else {
    param_2[3] = 0;
  }
  if (((*(char *)(iVar3 + 0x1a7) == '\x01') && (*(int *)(iVar3 + 0x18c) != 3)) &&
     (((0x30 < **(uint **)(iVar3 + 0x1ac) &&
       (((**(uint **)(iVar3 + 0x1ac) < 0x49 && (*(char *)(iVar3 + 0x1a4) == '\0')) &&
        (*(char *)(iVar3 + 0x185) == '\x01')))) ||
      ((*(char *)(iVar3 + 0x192) == '\x01' || (*(char *)(iVar3 + 0x191) == '\x01')))))) {
    param_2[4] = 1;
  }
  else {
    param_2[4] = 0;
  }
  return param_2;
}


/* 0x80261624 */

void FUN_80261624(undefined1 *param_1)

{
  bool bVar1;
  int iVar2;

  iVar2 = 0;
  do {
    FUN_805f2918(&DAT_807aba84,*param_1);
    bVar1 = iVar2 == 2;
    iVar2 = iVar2 + 1;
    if (bVar1) {
      FUN_805f2918(&DAT_807aba8c);
    }
    param_1 = param_1 + 1;
  } while (iVar2 < 6);
  return;
}


/* 0x80261698 */

undefined4 FUN_80261698(int param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 2;
  if ((*(ushort *)(param_1 + 0x110) <= *(ushort *)(param_1 + 0x122)) &&
     (uVar1 = 1, *(short *)(param_1 + 0x110) == *(short *)(param_1 + 0x122))) {
    iVar2 = FUN_805e4e60(param_1 + 0x10a,param_1 + 0x11c,6);
    uVar1 = 2;
    if (iVar2 < 1) {
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x802616f4 */

uint FUN_802616f4(uint param_1,int *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  ushort *puVar4;

  if (*param_2 == 0) {
    param_1 = param_1 & 0xffff;
    iVar1 = FUN_80261808(*param_2,0x2200013,1,param_1);
    *param_2 = iVar1;
    puVar2 = (undefined2 *)FUN_800ece90(*param_2,1);
    *puVar2 = 1;
    uVar3 = 0;
    if (param_1 != 0 && param_1 < 0x61) {
      uVar3 = 1 << (param_1 - 1 & 0x1f);
      *(uint *)(puVar2 + (param_1 - 1 >> 5) * 2 + 2) =
           *(uint *)(puVar2 + (param_1 - 1 >> 5) * 2 + 2) | uVar3;
    }
  }
  else {
    puVar4 = (ushort *)FUN_800ece90(*param_2,1);
    param_1 = param_1 & 0xffff;
    if (param_1 != 0 && param_1 < 0x61) {
      *(uint *)(puVar4 + (param_1 - 1 >> 5) * 2 + 2) =
           *(uint *)(puVar4 + (param_1 - 1 >> 5) * 2 + 2) | 1 << (param_1 - 1 & 0x1f);
    }
    *puVar4 = *puVar4 + 1;
    uVar3 = (uint)*puVar4;
  }
  return uVar3;
}


/* 0x80261808 */

int FUN_80261808(int param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  undefined4 *puVar1;
  uint uVar2;

  if (param_1 == 0) {
    param_1 = FUN_800e8c6c(10,1);
  }
  *(undefined4 *)(param_1 + 0x38) = param_2;
  FUN_800ecd04(param_1,param_3);
  puVar1 = (undefined4 *)FUN_800ecd24(param_1,1,0x10);
  uVar2 = 0;
  *(undefined2 *)((int)puVar1 + 2) = param_4;
  *(undefined2 *)puVar1 = 0;
  do {
    puVar1 = puVar1 + 1;
    *puVar1 = 0;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 3);
  return param_1;
}


/* 0x802618b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_802618b0(void)

{
  uint uVar1;

  uVar1 = FUN_800eee08(3);
  if (uVar1 < _DAT_8091dac8) {
    _DAT_8091dac8 = uVar1;
  }
  return uVar1 - _DAT_8091dac8;
}


/* 0x802618f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802618f8(ushort param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined1 auStack_20 [16];

  FUN_800d7698(param_1,auStack_20);
  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_get_mes_807aba90,s_lacp_util_c_807abacc,0xf52
                );
    FUN_800edcbc(s_lacp_util_c_807abad8,0xf53,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    FUN_800ecd04(iVar1,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x8200020;
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,0x10);
    uVar5 = 0;
    *(ushort *)((int)puVar2 + 2) = param_1;
    *(undefined2 *)puVar2 = 1;
    puVar4 = puVar2;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 3);
    uVar5 = (uint)param_1;
    if (uVar5 != 0 && uVar5 < 0x61) {
      puVar2[(uVar5 - 1 >> 5) + 1] = puVar2[(uVar5 - 1 >> 5) + 1] | 1 << (uVar5 - 1 & 0x1f);
    }
    iVar3 = FUN_800f0888(*(undefined4 *)(_DAT_8091d87c + 4));
    if (iVar3 == 0) {
      FUN_800e8ac4(iVar1);
    }
    else {
      FUN_800f06d4(*(undefined4 *)(_DAT_8091d87c + 4),iVar1);
    }
  }
  *(undefined1 *)(*(int *)((uint)param_1 * 4 + _DAT_8091d868) + 0x1a7) = 0;
  return;
}


/* 0x80261a78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80261a78(ushort param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  undefined1 auStack_20 [16];

  FUN_800d7698(param_1,auStack_20);
  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_get_mes_807abae4,s_lacp_util_c_807abb20,0xf88
                );
    FUN_800edcbc(s_lacp_util_c_807abb2c,0xf89,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    FUN_800ecd04(iVar1,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x8200022;
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,0x10);
    uVar6 = 0;
    *(ushort *)((int)puVar2 + 2) = param_1;
    *(undefined2 *)puVar2 = 1;
    puVar4 = puVar2;
    do {
      puVar4 = puVar4 + 1;
      *puVar4 = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 3);
    uVar6 = (uint)param_1;
    if (uVar6 != 0 && uVar6 < 0x61) {
      puVar2[(uVar6 - 1 >> 5) + 1] = puVar2[(uVar6 - 1 >> 5) + 1] | 1 << (uVar6 - 1 & 0x1f);
    }
    iVar3 = FUN_800f0888(*(undefined4 *)(_DAT_8091d87c + 4));
    if (iVar3 == 0) {
      FUN_800e8ac4(iVar1);
    }
    else {
      FUN_800f06d4(*(undefined4 *)(_DAT_8091d87c + 4),iVar1);
    }
  }
  iVar1 = (uint)param_1 * 4;
  *(undefined1 *)(*(int *)(iVar1 + _DAT_8091d868) + 0x1a7) = 1;
  piVar5 = (int *)(iVar1 + _DAT_8091d868);
  if ((*(byte *)(*piVar5 + 0xe) & 8) != 0) {
    iVar1 = *piVar5;
    *(byte *)(iVar1 + 0xe) = *(byte *)(iVar1 + 0xe) & 0xf7;
    FUN_802630f8((uint)param_1,10);
  }
  return;
}


/* 0x80261c44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80261c44(ushort param_1,ushort param_2)

{
  int iVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  short *psVar4;
  short sVar7;
  int iVar5;
  undefined4 uVar6;
  uint uVar8;
  undefined1 auStack_28 [16];

  uVar8 = (uint)param_1;
  FUN_800d7698(uVar8,auStack_28);
  if (*(char *)(*(int *)(uVar8 * 4 + _DAT_8091d868) + 0x1a7) == '\0') {
    FUN_80261a78(uVar8);
  }
  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_get_mes_807abb38,s_lacp_util_c_807abb70,0xfdb
                );
    FUN_800edcbc(s_lacp_util_c_807abb7c,0xfdc,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x88200026;
    FUN_800ecd04(iVar1,3);
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
    *puVar2 = 1;
    puVar3 = (ushort *)FUN_800ecd24(iVar1,2,2);
    *puVar3 = param_1;
    psVar4 = (short *)FUN_800ecd24(iVar1,3,2);
    sVar7 = 0;
    if (0x30 < param_2) {
      sVar7 = param_2 - 0x30;
    }
    *psVar4 = sVar7;
    iVar5 = FUN_800f0888(*(undefined4 *)(_DAT_8091d87c + 4));
    if (iVar5 == 0) {
      FUN_800e8ac4(iVar1);
    }
    else {
      uVar6 = FUN_800f06a8(*(undefined4 *)(_DAT_8091d87c + 4),iVar1);
      FUN_800e8ac4(uVar6);
    }
  }
  return;
}


/* 0x80261dd4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80261dd4(ushort param_1,ushort param_2,ushort param_3,ushort param_4)

{
  int iVar1;
  undefined4 *puVar2;
  ushort *puVar3;
  short *psVar4;
  short sVar7;
  int iVar5;
  undefined4 uVar6;

  if (*(char *)(*(int *)((uint)param_1 * 4 + _DAT_8091d868) + 0x1a7) == '\0') {
    FUN_80261a78();
  }
  if (*(char *)(*(int *)((uint)param_3 * 4 + _DAT_8091d868) + 0x1a7) == '\0') {
    FUN_80261a78();
  }
  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_get_mes_807abb88,s_lacp_util_c_807abbc0,
                 0x1028);
    FUN_800edcbc(s_lacp_util_c_807abbcc,0x1029,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x88200026;
    FUN_800ecd04(iVar1,5);
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,1,4);
    *puVar2 = 2;
    puVar3 = (ushort *)FUN_800ecd24(iVar1,2,2);
    *puVar3 = param_1;
    psVar4 = (short *)FUN_800ecd24(iVar1,3,2);
    sVar7 = 0;
    if (0x30 < param_2) {
      sVar7 = param_2 - 0x30;
    }
    *psVar4 = sVar7;
    puVar3 = (ushort *)FUN_800ecd24(iVar1,4,2);
    *puVar3 = param_3;
    psVar4 = (short *)FUN_800ecd24(iVar1,5,2);
    sVar7 = 0;
    if (0x30 < param_4) {
      sVar7 = param_4 - 0x30;
    }
    *psVar4 = sVar7;
    iVar5 = FUN_800f0888(*(undefined4 *)(_DAT_8091d87c + 4));
    if (iVar5 == 0) {
      FUN_800e8ac4(iVar1);
    }
    else {
      uVar6 = FUN_800f06a8(*(undefined4 *)(_DAT_8091d87c + 4),iVar1);
      FUN_800e8ac4(uVar6);
    }
  }
  return;
}


/* 0x80261fe4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_80261fe4(uint param_1)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined2 uVar5;

  uVar5 = 0;
  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_get_mes_807abbd8,s_lacp_util_c_807abc0c,
                 0x105c);
    FUN_800edcbc(s_lacp_util_c_807abc18,0x105d,0x102,PTR_s_internal_error_8072c904);
    uVar5 = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x38) = 0x84200023;
    FUN_800ecd04(iVar1,2);
    puVar2 = (uint *)FUN_800ecd24(iVar1,1,4);
    *puVar2 = (uint)*(byte *)(*(int *)((param_1 & 0xffff) * 4 + _DAT_8091d868) + 0x188);
    puVar2 = (uint *)FUN_800ecd24(iVar1,2,4);
    *puVar2 = param_1 & 0xffff;
    iVar3 = FUN_800f0888(*(undefined4 *)(_DAT_8091d87c + 4));
    if (iVar3 != 0) {
      iVar1 = FUN_800f06a8(*(undefined4 *)(_DAT_8091d87c + 4),iVar1);
      puVar4 = (undefined2 *)FUN_800ece90(iVar1,1);
      uVar5 = *puVar4;
    }
    FUN_800e8ac4(iVar1);
  }
  return uVar5;
}


/* 0x80262120 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80262120(ushort param_1)

{
  int iVar1;
  short *psVar2;
  short sVar4;
  int iVar3;

  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_get_mes_807abc24,s_lacp_util_c_807abc5c,
                 0x108d);
    FUN_800edcbc(s_lacp_util_c_807abc68,0x108e,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    FUN_800ecd04(iVar1,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x2200024;
    psVar2 = (short *)FUN_800ecd24(iVar1,1,2);
    sVar4 = 0;
    if (0x30 < param_1) {
      sVar4 = param_1 - 0x30;
    }
    *psVar2 = sVar4;
    iVar3 = FUN_800f0888(*(undefined4 *)(_DAT_8091d87c + 4));
    if (iVar3 == 0) {
      FUN_800e8ac4(iVar1);
    }
    else {
      FUN_800f06d4(*(undefined4 *)(_DAT_8091d87c + 4),iVar1);
    }
  }
  FUN_8026477c(param_1);
  return;
}


/* 0x80262234 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80262234(ushort param_1)

{
  int iVar1;
  short *psVar2;
  short sVar5;
  int iVar3;
  undefined4 uVar4;

  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    FUN_805f2cf0(0x809d09e0,s_File__s_Line__d___Cannot_get_mes_807abc74,s_lacp_util_c_807abca8,
                 0x10c5);
    FUN_800edcbc(s_lacp_util_c_807abcb4,0x10c6,0x102,PTR_s_internal_error_8072c904);
  }
  else {
    FUN_800ecd04(iVar1,1);
    *(undefined4 *)(iVar1 + 0x38) = 0x82200025;
    psVar2 = (short *)FUN_800ecd24(iVar1,1,2);
    sVar5 = 0;
    if (0x30 < param_1) {
      sVar5 = param_1 - 0x30;
    }
    *psVar2 = sVar5;
    iVar3 = FUN_800f0888(*(undefined4 *)(_DAT_8091d87c + 4));
    if (iVar3 == 0) {
      FUN_800e8ac4(iVar1);
    }
    else {
      uVar4 = FUN_800f06a8(*(undefined4 *)(_DAT_8091d87c + 4),iVar1);
      FUN_800e8ac4(uVar4);
    }
  }
  FUN_8026477c(param_1);
  return;
}


/* 0x80262350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80262350(uint param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_20 [16];

  param_1 = param_1 & 0xffff;
  FUN_800d7698(param_1,auStack_20);
  iVar4 = param_1 * 4;
  cVar1 = *(char *)(*(int *)(iVar4 + _DAT_8091d868) + 0x185);
  *(undefined1 *)(*(int *)(iVar4 + _DAT_8091d868) + 0x185) = 0;
  *(undefined1 *)(*(int *)(iVar4 + _DAT_8091d868) + 400) = 0;
  FUN_80262620(param_1,0x15);
  piVar3 = (int *)(iVar4 + _DAT_8091d868);
  if ((*(byte *)(*piVar3 + 0xe) & 1) != 0) {
    *(undefined4 *)(*piVar3 + 0x1a0) = 6;
    *(undefined4 *)(*piVar3 + 0x194) = 2;
  }
  uVar2 = FUN_802618b0();
  *(undefined4 *)(_DAT_8091d87c + 0x18) = uVar2;
  if (cVar1 != '\0') {
    *(undefined1 *)(*(int *)(iVar4 + _DAT_8091d868) + 0x185) = 1;
  }
  return;
}


/* 0x80262440 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80262440(int param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;

  uVar5 = 1;
  if (param_1 == 0) {
    piVar3 = _DAT_8091d868;
    do {
      piVar3 = piVar3 + 1;
      uVar5 = uVar5 + 1;
      *(undefined2 *)(*piVar3 + 10) = 0xffff;
    } while ((int)uVar5 < 0x31);
  }
  else {
    iVar6 = 4;
    do {
      iVar4 = (int)uVar5 % 0x30;
      sVar1 = (short)((int)uVar5 / 0x30) + 1;
      iVar2 = FUN_800de0f4(uVar5 & 0xffff);
      if (iVar2 == 0) {
        if (iVar4 < 0xc) goto LAB_80262568;
LAB_80262594:
        *(undefined2 *)(*(int *)(iVar6 + (int)_DAT_8091d868) + 10) = 0xffff;
      }
      else {
        iVar2 = 1;
        if ((((4 < iVar4 - 1U) && (iVar2 = 1, 5 < iVar4 - 7U && iVar4 != 0x10)) &&
            (iVar2 = 2, iVar4 != 0 && iVar4 != 6)) &&
           ((2 < iVar4 - 0xdU && (iVar2 = 2, 6 < iVar4 - 0x11U)))) {
          iVar2 = 3;
        }
        if (iVar2 == 1) {
LAB_80262568:
          *(short *)(*(int *)(iVar6 + (int)_DAT_8091d868) + 10) = sVar1 * 0x1111;
        }
        else {
          if (iVar2 != 2) goto LAB_80262594;
          *(short *)(*(int *)(iVar6 + (int)_DAT_8091d868) + 10) = sVar1 * 0x11ff;
        }
      }
      iVar6 = iVar6 + 4;
      uVar5 = uVar5 + 1;
    } while ((int)uVar5 < 0x31);
  }
  return;
}


/* 0x80262620 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80262620(uint param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  param_1 = param_1 & 0xffff;
  iVar3 = *(int *)(param_1 * 4 + _DAT_8091d868);
  if (iVar3 != 0) {
    piVar2 = *(int **)(iVar3 + 0x1ac);
    iVar1 = *piVar2;
    if (param_2 == 0x15) {
      if (*(int *)(iVar3 + 0x18c) == 1) {
        piVar2[0x51] = piVar2[0x51] + -1;
      }
      *(undefined4 *)(iVar3 + 0x18c) = 2;
      *(undefined1 *)(iVar3 + 0x69) = 1;
      FUN_8025e908(**(uint **)(iVar3 + 0x1ac) & 0xffff,param_1);
    }
    else if (param_2 < 0x16) {
      if (param_2 == 0x14) {
        *(undefined1 *)(iVar3 + 0x69) = 1;
        FUN_8025e694(param_1);
      }
    }
    else if (param_2 == 0x16) {
      if (piVar2[0x51] != 0) {
        piVar2[0x51] = piVar2[0x51] + -1;
      }
      *(undefined1 *)(iVar3 + 0x69) = 1;
      if ((iVar1 - 0x31U & 0xffff) < 0x18) {
        FUN_80261a78(param_1);
      }
      else {
        FUN_802647e0(param_1,param_1);
      }
    }
    else if (param_2 == 0x18) {
      *(undefined1 *)(iVar3 + 0x69) = 1;
    }
  }
  return;
}


/* 0x80262750 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80262750(ushort param_1,int param_2,undefined4 param_3)

{
  undefined1 uVar3;
  undefined4 uVar1;
  uint uVar2;
  char cVar4;
  int *piVar5;
  uint *puVar6;
  undefined2 *puVar7;
  undefined1 auStack_28 [16];

  FUN_800d7698((uint)param_1,auStack_28);
  puVar7 = *(undefined2 **)((uint)param_1 * 4 + _DAT_8091d868);
  if (puVar7 == (undefined2 *)0x0) goto LAB_80262ee0;
  switch(param_3) {
  case 1:
    *(undefined1 *)(puVar7 + 0x30) = 4;
    *(undefined4 *)(puVar7 + 0xc6) = 2;
    FUN_8025d628(puVar7);
    *(byte *)(puVar7 + 7) = *(byte *)(puVar7 + 7) & 0x7f;
    uVar3 = 6;
    *(undefined1 *)(puVar7 + 200) = 0;
LAB_80262e7c:
    *(undefined1 *)(puVar7 + 0x30) = uVar3;
    break;
  case 2:
    if (*(char *)((int)puVar7 + 0x185) == '\0') {
      if ((*(char *)(puVar7 + 0xc3) != '\0') && (*(char *)((int)puVar7 + 0x189) == '\x02')) {
        *(byte *)(puVar7 + 7) = *(byte *)(puVar7 + 7) | 4;
        *(undefined1 *)((int)puVar7 + 0x1a7) = 1;
        *(undefined1 *)(puVar7 + 200) = 0;
        *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 2;
        *(undefined4 *)(puVar7 + 0xd0) = 6;
        *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 0x80;
        if ((*(byte *)(puVar7 + 7) & 1) != 0) {
          *(undefined1 *)((int)puVar7 + 0x187) = 1;
        }
        *(undefined4 *)(puVar7 + 0xca) = 2;
        *(undefined1 *)(puVar7 + 0x30) = 2;
        FUN_802630f8(param_1,8);
        FUN_802632e8(param_1,0xd);
      }
      if (*(char *)(puVar7 + 0xc3) == '\0') {
        *(undefined4 *)(puVar7 + 0xc6) = 2;
        FUN_8025d628(puVar7);
        *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) & 0xfb;
        *(undefined1 *)(puVar7 + 200) = 1;
        *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) & 0x7f;
        *(undefined1 *)(puVar7 + 0x30) = 5;
      }
      *(undefined1 *)((int)puVar7 + 0x185) = 1;
    }
    else {
      if (**(uint **)(puVar7 + 0xd6) < 0x31) {
        *(undefined4 *)(puVar7 + 0xc6) = 2;
      }
      *(undefined4 *)(puVar7 + 0xd0) = 6;
      *(undefined4 *)(puVar7 + 0xca) = 2;
      if (((*(byte *)(puVar7 + 7) & 1) == 0) && ((*(byte *)(puVar7 + 0xf) & 1) == 0)) {
        FUN_802618f8(*puVar7);
        *(undefined1 *)(puVar7 + 0xd3) = 0;
      }
LAB_80262aa4:
      if (((*(byte *)(puVar7 + 7) & 1) != 0) || ((*(byte *)(puVar7 + 0xf) & 1) != 0)) {
        *(undefined1 *)((int)puVar7 + 0x187) = 1;
      }
    }
    break;
  case 3:
    if (*(char *)((int)puVar7 + 0x185) != '\0') {
      *(undefined1 *)((int)puVar7 + 0x185) = 0;
      *(undefined1 *)(puVar7 + 200) = 0;
      *(undefined1 *)(puVar7 + 0x30) = 6;
      FUN_80262620(param_1,0x15);
      uVar1 = FUN_802618b0();
      *(undefined4 *)(_DAT_8091d87c + 0x18) = uVar1;
    }
    break;
  case 4:
    if ((*(char *)(puVar7 + 0xc3) == '\0') &&
       (*(undefined1 *)(puVar7 + 0xc3) = 1, *(char *)((int)puVar7 + 0x185) != '\0')) {
      *(undefined1 *)(puVar7 + 200) = 0;
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 2;
      *(undefined4 *)(puVar7 + 0xd0) = 6;
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 0x80;
      if ((*(byte *)(puVar7 + 7) & 2) == 0) {
        uVar1 = 0x3c;
      }
      else {
        uVar1 = 2;
      }
      *(undefined4 *)(puVar7 + 0xca) = uVar1;
      uVar3 = 2;
      goto LAB_80262e7c;
    }
    break;
  case 5:
    if ((*(char *)(puVar7 + 0xc3) != '\0') &&
       (*(undefined1 *)(puVar7 + 0xc3) = 0, *(char *)((int)puVar7 + 0x185) != '\0')) {
      *(undefined4 *)(puVar7 + 0xc6) = 2;
      FUN_8025d628(puVar7);
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) & 0xfb;
      *(undefined1 *)(puVar7 + 200) = 1;
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) & 0x7f;
      uVar3 = 5;
      goto LAB_80262e7c;
    }
    break;
  case 6:
    if (((*(char *)((int)puVar7 + 0x185) != '\0') &&
        ((*(char *)(puVar7 + 0xd3) == '\0' || (*(char *)(puVar7 + 0xd3) == -1)))) &&
       ((*(char *)(puVar7 + 0x30) == '\x02' ||
        ((*(char *)(puVar7 + 0x30) == '\x03' || (*(char *)(puVar7 + 0x30) == '\x01')))))) {
      FUN_8025d69c(puVar7,param_2);
      FUN_8025d56c(puVar7,param_2);
      FUN_8025da94(puVar7,param_2);
      if (*(int *)(puVar7 + 0xc6) == 2) {
        FUN_80262620(param_1,0x14);
        uVar1 = FUN_802618b0();
        *(undefined4 *)(_DAT_8091d87c + 0x18) = uVar1;
        *(undefined1 *)((int)puVar7 + 0x187) = 1;
      }
      if (((((*(char *)((int)puVar7 + 0x1a7) == '\x01') && (*(char *)(puVar7 + 0xc9) == '\0')) &&
           (*(char *)((int)puVar7 + 0x191) == '\0')) &&
          ((*(char *)(puVar7 + 0xd3) == '\0' && (*(int *)(puVar7 + 0xc6) == 1)))) &&
         ((((puVar6 = *(uint **)(puVar7 + 0xd6), *puVar6 < 0x31 || (0x48 < *puVar6)) &&
           ((0x48 < *puVar6 && (*puVar6 < 0x61)))) ||
          (((0x30 < **(uint **)(puVar7 + 0xd6) &&
            ((**(uint **)(puVar7 + 0xd6) < 0x49 && (*(char *)(puVar7 + 0xd2) != '\0')))) ||
           (**(uint **)(puVar7 + 0xd6) < 0x31)))))) {
        FUN_802618f8(*puVar7);
        *(byte *)(puVar7 + 7) = *(byte *)(puVar7 + 7) | 8;
        FUN_802630f8(*puVar7,0xb);
      }
      uVar2 = FUN_800eee08(3);
      if (uVar2 < _DAT_8091dac8) {
        _DAT_8091dac8 = uVar2;
      }
      *(uint *)(puVar7 + 0x32) = uVar2 - _DAT_8091dac8;
      uVar1 = 6;
      if ((*(byte *)(puVar7 + 7) & 2) == 0) {
        uVar1 = 0xb4;
      }
      *(undefined4 *)(puVar7 + 0xd0) = uVar1;
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) & 0x7f;
      cVar4 = FUN_8025dd8c(param_2);
      if (cVar4 == '\0') {
        *(undefined1 *)((int)puVar7 + 0x187) = 1;
      }
      *(int *)(puVar7 + 0x20) = *(int *)(puVar7 + 0x20) + 1;
      uVar3 = 1;
      goto LAB_80262e7c;
    }
    break;
  case 7:
    if (*(char *)(puVar7 + 0x30) == '\x01') {
      *(undefined1 *)(puVar7 + 200) = 0;
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 2;
      *(undefined4 *)(puVar7 + 0xca) = 2;
      *(undefined4 *)(puVar7 + 0xd0) = 6;
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) | 0x80;
      *(undefined1 *)(puVar7 + 0x30) = 2;
      goto LAB_80262aa4;
    }
    if (*(char *)(puVar7 + 0x30) == '\x02') {
      if (*(char *)((int)puVar7 + 0x185) == '\x01') {
        FUN_80262350(param_1);
      }
      piVar5 = (int *)((uint)param_1 * 4 + _DAT_8091d868);
      if ((**(uint **)(*piVar5 + 0x1ac) < 0x31) || (0x48 < **(uint **)(*piVar5 + 0x1ac))) {
        if (((**(uint **)(*piVar5 + 0x1ac) < 0x31) || (0x48 < **(uint **)(*piVar5 + 0x1ac))) &&
           ((0x48 < **(uint **)(*piVar5 + 0x1ac) && (**(uint **)(*piVar5 + 0x1ac) < 0x61)))) {
          FUN_802651cc((uint)param_1);
        }
        FUN_802618f8(param_1);
        FUN_8025da38(puVar7);
        FUN_8025d628(puVar7);
        *(undefined1 *)(puVar7 + 0xd3) = 0xff;
        *(undefined1 *)(puVar7 + 200) = 1;
      }
      else {
        FUN_8025ed04(**(uint **)(*piVar5 + 0x1ac) & 0xffff);
      }
      *(undefined4 *)(puVar7 + 0xca) = 0x3c;
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) & 0xfd;
      *(undefined4 *)(puVar7 + 0xce) = 0;
      *(undefined4 *)(puVar7 + 0xcc) = 0;
      *(byte *)(puVar7 + 0xf) = *(byte *)(puVar7 + 0xf) & 0x7f;
      uVar3 = 3;
      goto LAB_80262e7c;
    }
  }
  if (*(char *)((int)puVar7 + 0x187) != '\0') {
    if ((param_2 == 0) && (param_2 = FUN_800e8f68(), param_2 == 0)) {
      return;
    }
    *(ushort *)(param_2 + 0xcc) = param_1;
    *(undefined4 *)(param_2 + 0x38) = 0x170002;
    FUN_80262f08();
    if (*(char *)((int)puVar7 + 0x189) == '\x02') {
      *(undefined1 *)((int)puVar7 + 0x187) = 0;
      return;
    }
    return;
  }
  if (param_2 == 0) {
    return;
  }
LAB_80262ee0:
  FUN_800e8ac4(param_2);
  return;
}


/* 0x80262f08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80262f08(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [24];

  puVar4 = *(undefined2 **)((uint)*(ushort *)(param_1 + 0xcc) * 4 + _DAT_8091d868);
  FUN_800d7698(*puVar4,auStack_30);
  if (((*(char *)((int)puVar4 + 0x185) == '\0') ||
      (((*(char *)(puVar4 + 0xd3) != '\0' && (*(char *)(puVar4 + 0xd3) != -1)) ||
       (*(char *)(puVar4 + 0xc3) == '\0')))) || (4 < *(byte *)((int)puVar4 + 0x193)))
  goto LAB_802630b8;
  *(char *)((int)puVar4 + 0x193) = *(char *)((int)puVar4 + 0x193) + '\x01';
  *(undefined4 *)(param_1 + 0xbc) = 0x142;
  uVar1 = FUN_80105db0(*(undefined2 *)(param_1 + 0xcc));
  *(undefined4 *)(param_1 + 0xe4) = 0x10;
  FUN_800d8490(*(undefined2 *)(param_1 + 0xcc),auStack_38);
  *(undefined4 *)(param_1 + 0xbc) = 0x134;
  FUN_805e4eb0(param_1 + 0x134,&DAT_806dff68,6);
  FUN_805e4eb0(param_1 + 0x13a,auStack_38,6);
  *(undefined2 *)(param_1 + 0x140) = 0x8809;
  *(undefined4 *)(param_1 + 0xe0) = 1;
  iVar2 = *(int *)(param_1 + 0x38);
  iVar3 = param_1 + 0x142;
  if (iVar2 == 0x170003) {
    FUN_8025e004(param_1,iVar3);
    *(int *)(puVar4 + 0x2c) = *(int *)(puVar4 + 0x2c) + 1;
LAB_802630c8:
    FUN_800ab90c(param_1,0,uVar1,0);
  }
  else {
    if (iVar2 < 0x170004) {
      if (iVar2 == 0x170002) {
        FUN_8025df5c(param_1,iVar3);
        *(int *)(puVar4 + 0x2a) = *(int *)(puVar4 + 0x2a) + 1;
        goto LAB_802630c8;
      }
    }
    else if (iVar2 == 0x170004) {
      FUN_8025e080(param_1,iVar3);
      *(int *)(puVar4 + 0x2e) = *(int *)(puVar4 + 0x2e) + 1;
      goto LAB_802630c8;
    }
LAB_802630b8:
    FUN_800e8ac4(param_1);
  }
  return;
}


/* 0x802630f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802630f8(ushort param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = *(int *)((uint)param_1 * 4 + _DAT_8091d868);
  switch(param_2) {
  case 8:
  case 0xc:
    *(undefined1 *)(iVar2 + 0x192) = 0;
    *(undefined4 *)(iVar2 + 0x19c) = 0x78;
    uVar1 = 3;
    break;
  case 9:
    *(undefined1 *)(iVar2 + 0x192) = 1;
    *(int *)(iVar2 + 0x16c) = *(int *)(iVar2 + 0x16c) + 1;
    *(undefined1 *)(iVar2 + 0x169) = 2;
    if (((*(char *)(iVar2 + 0x185) == '\x01') && (*(char *)(iVar2 + 0x191) == '\0')) &&
       (FUN_80261a78(param_1), *(int *)(iVar2 + 0x18c) != 3)) {
      FUN_8025e4a0(param_1,0,0,0x189);
    }
    *(undefined4 *)(iVar2 + 0x19c) = 0;
    return;
  case 10:
    if ((*(char *)(iVar2 + 0x69) != '\x02') && (*(int *)(iVar2 + 0x18c) == 3)) {
      *(undefined1 *)(iVar2 + 0x69) = 2;
    }
    if ((*(char *)(iVar2 + 0x69) != '\x01') && (*(int *)(iVar2 + 0x18c) == 2)) {
      *(undefined1 *)(iVar2 + 0x69) = 1;
    }
    if (*(char *)(iVar2 + 0x192) == '\x01') {
      return;
    }
    *(undefined1 *)(iVar2 + 0x192) = 0;
    if (((*(int *)(iVar2 + 0x19c) < 1) && (*(int *)(iVar2 + 0x18c) != 3)) &&
       (*(char *)(iVar2 + 0x1a7) == '\0')) {
      *(undefined4 *)(iVar2 + 0x19c) = 0x78;
      uVar1 = 3;
    }
    else {
      uVar1 = 3;
    }
    break;
  case 0xb:
    if ((*(char *)(iVar2 + 0x69) != '\x06') && (*(int *)(iVar2 + 0x18c) == 1)) {
      *(undefined1 *)(iVar2 + 0x69) = 6;
    }
    if (((*(char *)(iVar2 + 0x192) == '\0') && (*(int *)(iVar2 + 0x19c) < 1)) &&
       (*(char *)(iVar2 + 0x169) == '\x01')) {
      return;
    }
    *(undefined1 *)(iVar2 + 0x192) = 0;
    *(undefined4 *)(iVar2 + 0x19c) = 0;
    *(int *)(iVar2 + 0x174) = *(int *)(iVar2 + 0x174) + 1;
    uVar1 = 1;
    break;
  default:
    goto switchD_8026313c_default;
  }
  *(undefined1 *)(iVar2 + 0x169) = uVar1;
switchD_8026313c_default:
  return;
}


/* 0x802632e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802632e8(ushort param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;

  iVar2 = *(int *)((uint)param_1 * 4 + _DAT_8091d868);
  switch(param_2) {
  case 0xd:
  case 0x11:
    *(undefined1 *)(iVar2 + 0x191) = 0;
    *(undefined4 *)(iVar2 + 0x198) = 0x78;
    uVar1 = 3;
    break;
  case 0xe:
    *(undefined1 *)(iVar2 + 0x191) = 1;
    *(int *)(iVar2 + 0x170) = *(int *)(iVar2 + 0x170) + 1;
    *(undefined1 *)(iVar2 + 0x16a) = 2;
    if (((*(char *)(iVar2 + 0x185) == '\x01') && (*(char *)(iVar2 + 0x192) != '\x01')) &&
       (FUN_80261a78(param_1), *(int *)(iVar2 + 0x18c) != 3)) {
      FUN_8025e4a0(param_1,0,0,0x189);
    }
    *(undefined4 *)(iVar2 + 0x198) = 0;
    return;
  case 0xf:
    if (*(char *)(iVar2 + 0x191) == '\x01') {
      return;
    }
    *(undefined1 *)(iVar2 + 0x191) = 0;
    if (((*(int *)(iVar2 + 0x198) < 1) && (*(int *)(iVar2 + 0x18c) != 3)) &&
       (*(char *)(iVar2 + 0x1a7) == '\0')) {
      *(undefined4 *)(iVar2 + 0x198) = 0x78;
      uVar1 = 3;
    }
    else {
      uVar1 = 3;
    }
    break;
  case 0x10:
    if (((*(char *)(iVar2 + 0x191) == '\0') && (*(int *)(iVar2 + 0x198) < 1)) &&
       (*(char *)(iVar2 + 0x16a) == '\x01')) {
      return;
    }
    *(undefined1 *)(iVar2 + 0x191) = 0;
    *(undefined4 *)(iVar2 + 0x198) = 0;
    *(int *)(iVar2 + 0x178) = *(int *)(iVar2 + 0x178) + 1;
    uVar1 = 1;
    break;
  default:
    goto switchD_8026332c_default;
  }
  *(undefined1 *)(iVar2 + 0x16a) = uVar1;
switchD_8026332c_default:
  return;
}


/* 0x80263470 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80263470(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  iVar2 = *(int *)((uint)*(ushort *)(param_1 + 0xcc) * 4 + _DAT_8091d868);
  if (iVar2 != 0) {
    if (param_2 == 0x12) {
      *(undefined4 *)(param_1 + 0x38) = 0x170004;
      FUN_80262f08();
      *(int *)(iVar2 + 0x44) = *(int *)(iVar2 + 0x44) + 1;
      return *(undefined4 *)(iVar2 + 0x44);
    }
    if (param_2 == 0x13) {
      *(undefined4 *)(param_1 + 0x38) = 0x170004;
      FUN_80262f08();
      *(int *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x48) + 1;
      return *(undefined4 *)(iVar2 + 0x48);
    }
  }
  uVar1 = FUN_800e8ac4();
  return uVar1;
}


/* 0x80263530 */

void FUN_80263530(void)

{
  FUN_800f4d4c(s_lacpAggregatorInfoShow_806a4560,s_Display_LACP_info_on_Aggregators_806a4578);
  FUN_80162440(s_lacpAggregatorInfoShow_806a4560,s_Display_LACP_info_on_Aggregators_806a4578,
               s_LACPAggregatorinfoshow_806a459c,FUN_80263640);
  FUN_800f4d4c(s_lacpPortInfoShow_806a45b4,s_Display_LACP_info_on_Ports_806a45c8);
  FUN_80162440(s_lacpPortInfoShow_806a45b4,s_Display_LACP_info_on_Ports_806a45c8,
               s_LACPPortinfoshow_806a45e4,FUN_80263a2c);
  FUN_800f4d4c(s_lacpClearPDUCounters_806a45f8,s_Clear_Rx_and_Tx_PDU_counters_806a4610);
  FUN_80162440(s_lacpClearPDUCounters_806a45f8,s_Clear_Rx_and_Tx_PDU_counters_806a4610,
               s_LACPClearpducounters_806a4630,FUN_802641d8);
  FUN_80162440(s_lacpResourceCleaning_806a4648,s_Remove_port_from_trunk_or_remove_806a4660,
               s_LACPResourceCleaning_806a4688,FUN_802643f8);
  FUN_800f4d4c(s_lacpShow_806a46a0,s_show_lacp_806a46ac);
  return;
}


/* 0x80263640 */

void FUN_80263640(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  char *pcVar3;

  if (param_2 == 2) {
    uVar1 = 0;
    if ((**(char **)(param_3 + 4) == '*') ||
       (uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0), uVar1 != 0 && uVar1 < 0x61)) {
LAB_802636dc:
      FUN_802637c4(uVar1,0x60);
      return;
    }
    pcVar3 = s_Usage___s____aggregator_id___agg_807abcc0;
  }
  else {
    if (param_2 < 3) {
      uVar1 = 0;
      if (param_2 == 1) goto LAB_802636dc;
    }
    else if (param_2 == 3) {
      uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
      if (uVar1 == 0 || 0x60 < uVar1) {
        pcVar3 = s_Usage___s____aggregator_id___agg_807abcf0;
      }
      else {
        uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
        if (uVar2 != 0 && uVar2 < 0x61) {
          if (uVar2 < uVar1) {
            FUN_805f2918(s_Last_aggregator_id_must_be_bigge_807abd50);
            return;
          }
          FUN_802637c4(uVar1);
          return;
        }
        pcVar3 = s_Usage___s____aggregator_id___agg_807abd20;
      }
      goto LAB_8026379c;
    }
    pcVar3 = s_Usage___s____aggregator_id___agg_807abd84;
  }
LAB_8026379c:
  FUN_805f2918(pcVar3,s_LACPAggregatorinfoshow_806a459c);
  return;
}


/* 0x802637c4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802637c4(uint param_1,uint param_2)

{
  int *piVar1;

  param_1 = param_1 & 0xffff;
  param_2 = param_2 & 0xffff;
  if ((param_1 == 0 && param_2 == 0) || (0x60 < param_1 || 0x60 < param_2)) {
    FUN_805f2918(s_Usage___s__first_agg_id__last_ag_807abdb4,s_LACPAggregatorinfoshow_806a459c);
  }
  else {
    piVar1 = (int *)(_DAT_8091d878 + param_1 * 4);
    for (; param_1 <= param_2; param_1 = param_1 + 1) {
      if (*piVar1 != 0) {
        FUN_80263888(*piVar1);
      }
      piVar1 = piVar1 + 1;
    }
  }
  return;
}


/* 0x80263888 */

void FUN_80263888(uint *param_1)

{
  undefined2 *puVar1;
  char *pcVar2;
  uint *puVar3;
  uint uVar4;
  undefined1 auStack_20 [16];

  FUN_800d7698(*param_1 & 0xffff,auStack_20);
  FUN_805f2918(&DAT_807abddc);
  FUN_805f2918(s_Aggregator_ID____50s_807abde0,auStack_20);
  FUN_805f2918(s_Description____50s_807abe00,param_1 + 1);
  FUN_805f2918(s_Aggregate_Individual___807abe20);
  FUN_805f2918(&DAT_807abe3c,&DAT_807abe44);
  pcVar2 = s_Individual_807abe54;
  if (*(char *)((int)param_1 + 0x103) == '\x01') {
    pcVar2 = s_Aggregate_807abe48;
  }
  FUN_805f2918(pcVar2);
  FUN_805f2918(s_Aggregator_MAC_address__807abe60);
  FUN_805f2918(s_Actor_Information_Partner_Inform_807abe7c);
  FUN_805f2918(s_System_ID___807abec4);
  FUN_80261624((int)param_1 + 0x10a);
  FUN_805f2918(s__807abedc);
  FUN_80261624(param_1 + 0x47);
  FUN_805f2918(s_System_Priority__18d_27d_807abeec,*(undefined2 *)(param_1 + 0x44),
               *(undefined2 *)((int)param_1 + 0x122));
  puVar3 = param_1 + 0x52;
  FUN_805f2918(s_Operational_Key__18d_27d_807abf08,param_1[0x45],param_1[0x49]);
  uVar4 = 0;
  FUN_805f2918(s_Admin_Key___18d___807abf24,param_1[0x46]);
  FUN_805f2918(s_Ports_in_Aggregator__807abf58);
  do {
    if (*puVar3 == 0) break;
    puVar1 = (undefined2 *)*puVar3;
    puVar3 = puVar3 + 1;
    uVar4 = uVar4 + 1;
    FUN_805f2918(&DAT_807abf70,*puVar1);
  } while (uVar4 < 0x30);
  FUN_805f2918(&DAT_807abf74);
  return;
}


/* 0x80263a2c */

void FUN_80263a2c(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  char *pcVar3;

  if (param_2 == 2) {
    if (**(char **)(param_3 + 4) == '*') {
LAB_80263a8c:
      FUN_80263bc0(0,0x30);
      return;
    }
    uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if (uVar1 != 0 && uVar1 < 0x31) {
      FUN_80263bc0(uVar1,uVar1);
      return;
    }
    pcVar3 = s_Usage___s____port_num___port_num_807abf78;
  }
  else {
    if (param_2 < 3) {
      if (param_2 == 1) goto LAB_80263a8c;
    }
    else if (param_2 == 3) {
      uVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
      if (uVar1 == 0 || 0x30 < uVar1) {
        pcVar3 = s_Usage___s____port_num___port_num_807abf9c;
      }
      else {
        uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
        if (uVar2 != 0 && uVar2 < 0x31) {
          if (uVar2 < uVar1) {
            FUN_805f2918(s_Last_port_number_must_be_bigger_t_807abfe4);
            return;
          }
          FUN_80263bc0(uVar1);
          return;
        }
        pcVar3 = s_Usage___s____port_num___port_num_807abfc0;
      }
      goto LAB_80263b98;
    }
    pcVar3 = s_Usage___s____port_num___port_num_807ac014;
  }
LAB_80263b98:
  FUN_805f2918(pcVar3,s_LACPPortinfoshow_806a45e4);
  return;
}


/* 0x80263bc0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80263bc0(uint param_1,uint param_2)

{
  int *piVar1;

  param_1 = param_1 & 0xffff;
  param_2 = param_2 & 0xffff;
  if ((param_1 == 0 && param_2 == 0) || (0x30 < param_1 || 0x30 < param_2)) {
    FUN_805f2918(s_Usage___s__first_port_id__last_p_807ac038,s_LACPPortinfoshow_806a45e4);
  }
  else {
    piVar1 = (int *)(_DAT_8091d868 + param_1 * 4);
    for (; param_1 <= param_2; param_1 = param_1 + 1) {
      if (*piVar1 != 0) {
        FUN_80263c84(*piVar1);
      }
      piVar1 = piVar1 + 1;
    }
  }
  return;
}


/* 0x80263c84 */

void FUN_80263c84(undefined2 *param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 auStack_38 [16];

  FUN_800d7698(*param_1,auStack_38);
  FUN_805f2918(&DAT_807ac064);
  FUN_805f2918(s__807ac068);
  FUN_805f2918(s_Actor_Oper_Info_Partner_Oper_Inf_807ac084);
  FUN_805f2918(s_ID___17d_25d_807ac0b0,*param_1,param_1[8]);
  FUN_805f2918(s_SystemPriority___17d_25d_807ac0cc,param_1[1],param_1[9]);
  FUN_805f2918(s_SystemID___807ac0e8);
  FUN_805f2918(&DAT_807ac0fc);
  FUN_80261624(0x8091d870);
  FUN_805f2918(s__807ac104);
  FUN_80261624(param_1 + 10);
  FUN_805f2918(s_Key___17d_25d_807ac114,param_1[5],param_1[0xd]);
  FUN_805f2918(s_Priority___17d_25d_807ac134,param_1[6],param_1[0xe]);
  FUN_805f2918(s_Actor_State___0x_02x_807ac150,*(undefined1 *)(param_1 + 7));
  FUN_805f2918(s__807ac178);
  FUN_805f2918(s_Partner_State___0x_02x_807ac184,*(undefined1 *)(param_1 + 0xf));
  FUN_805f2918(s__Exp_Def_Dis_Col_Syn_Agg_Tmo_Act_807ac1a8);
  FUN_805f2918(s__807ac1cc);
  FUN_805f2918(s__Exp_Def_Dis_Col_Syn_Agg_Tmo_Act_807ac1d8);
  bVar1 = *(byte *)(param_1 + 7);
  FUN_805f2918(&DAT_807ac1fc,&DAT_806a46e0 + (uint)(bVar1 >> 7) * 2);
  FUN_805f2918(&DAT_807ac200,(bVar1 >> 5 & 2) + 0x806a46dc);
  FUN_805f2918(&DAT_807ac204,(bVar1 >> 4 & 2) + 0x806a46d8);
  FUN_805f2918(&DAT_807ac208,(bVar1 >> 3 & 2) + 0x806a46d4);
  FUN_805f2918(&DAT_807ac20c,(bVar1 >> 2 & 2) + 0x806a46d0);
  FUN_805f2918(&DAT_807ac210,(bVar1 >> 1 & 2) + 0x806a46cc);
  FUN_805f2918(&DAT_807ac214,(bVar1 & 2) + 0x806a46c8);
  FUN_805f2918(&DAT_807ac218,(bVar1 & 1) * 2 + -0x7f95b93c);
  FUN_805f2918(s__807ac21c);
  bVar1 = *(byte *)(param_1 + 0xf);
  FUN_805f2918(&DAT_807ac228,&DAT_806a46e0 + (uint)(bVar1 >> 7) * 2);
  FUN_805f2918(&DAT_807ac22c,(bVar1 >> 5 & 2) + 0x806a46dc);
  FUN_805f2918(&DAT_807ac230,(bVar1 >> 4 & 2) + 0x806a46d8);
  FUN_805f2918(&DAT_807ac234,(bVar1 >> 3 & 2) + 0x806a46d4);
  FUN_805f2918(&DAT_807ac238,(bVar1 >> 2 & 2) + 0x806a46d0);
  FUN_805f2918(&DAT_807ac23c,(bVar1 >> 1 & 2) + 0x806a46cc);
  FUN_805f2918(&DAT_807ac240,(bVar1 & 2) + 0x806a46c8);
  FUN_805f2918(&DAT_807ac244,(bVar1 & 1) * 2 + -0x7f95b93c);
  FUN_805f2918(s_Port_Statistics_807ac24c);
  FUN_805f2918(s_LACPDUsRx___15d_807ac260,*(undefined4 *)(param_1 + 0x20));
  FUN_805f2918(s_LACPDUsTx___15d_807ac27c,*(undefined4 *)(param_1 + 0x2a));
  FUN_805f2918(s_MarkerPDUsRx___15d_807ac29c,*(undefined4 *)(param_1 + 0x22));
  FUN_805f2918(s_MarkerPDUsTx___15d_807ac2b8,*(undefined4 *)(param_1 + 0x2c));
  FUN_805f2918(s_MarkerResponsePDUsRx__15d_807ac2d8,*(undefined4 *)(param_1 + 0x24));
  FUN_805f2918(s_MarkerResponsePDUsTx__15d_807ac2f4,*(undefined4 *)(param_1 + 0x2e));
  FUN_805f2918(s_UnknownRx___15d_807ac314,*(undefined4 *)(param_1 + 0x26));
  FUN_805f2918(s_IllegalRx___15d_807ac334,*(undefined4 *)(param_1 + 0x28));
  FUN_805f2918(s_Debug_Info_807ac354);
  FUN_805f2918(s_RxState___15s_807ac360,(uint)*(byte *)(param_1 + 0x30) * 0xf + -0x7f95b91c);
  FUN_805f2918(s_MuxState___15s_807ac37c,(uint)*(byte *)((int)param_1 + 0x69) * 0x19 + -0x7f95b8b0);
  FUN_805f2918(s_MuxReason__15s_807ac39c,param_1 + 0x35);
  FUN_805f2918(s_ActorChurnState___15s_807ac3b8,
               (uint)*(byte *)((int)param_1 + 0x169) * 0xf + -0x7f95b800);
  FUN_805f2918(s_ActorChurnCount___15d_807ac3d4,*(undefined4 *)(param_1 + 0xb6));
  FUN_805f2918(s_PartnerChurnState___15s_807ac3f4,
               (uint)*(byte *)(param_1 + 0xb5) * 0xf + -0x7f95b7c4);
  FUN_805f2918(s_PartnerChurnCount___15d_807ac410,*(undefined4 *)(param_1 + 0xb8));
  iVar2 = FUN_802618b0();
  FUN_805f2918(s_LastRxTime___15d_807ac430,(uint)(iVar2 - *(int *)(param_1 + 0x32)) / 100);
  return;
}


/* 0x802641d8 */

void FUN_802641d8(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  ushort uVar2;
  ushort uVar3;
  char *pcVar4;

  if (param_2 == 2) {
    if (**(char **)(param_3 + 4) == '*') {
LAB_80264238:
      FUN_8026433c(0,0x30);
      return;
    }
    sVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if (sVar1 != 0) {
      FUN_8026433c(sVar1,sVar1);
      return;
    }
    pcVar4 = s_Usage___s____port_num___port_num_807ac450;
  }
  else {
    if (param_2 < 3) {
      if (param_2 == 1) goto LAB_80264238;
    }
    else if (param_2 == 3) {
      uVar2 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
      if (uVar2 == 0) {
        pcVar4 = s_Usage___s____port_num___port_num_807ac474;
      }
      else {
        uVar3 = FUN_805e4b90(*(undefined4 *)(param_3 + 8),0,0);
        if (uVar3 != 0) {
          if (uVar3 < uVar2) {
            FUN_805f2918(s_Last_port_number_must_be_bigger_t_807ac4bc);
            return;
          }
          FUN_8026433c(uVar2);
          return;
        }
        pcVar4 = s_Usage___s____port_num___port_num_807ac498;
      }
      goto LAB_80264314;
    }
    pcVar4 = s_Usage___s____port_num___port_num_807ac4ec;
  }
LAB_80264314:
  FUN_805f2918(pcVar4,s_LACPPortinfoshow_806a45e4);
  return;
}


/* 0x8026433c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026433c(uint param_1,uint param_2)

{
  int *piVar1;

  param_1 = param_1 & 0xffff;
  piVar1 = (int *)(_DAT_8091d868 + param_1 * 4);
  for (; param_1 <= (param_2 & 0xffff); param_1 = param_1 + 1) {
    if (*piVar1 != 0) {
      FUN_802643b8(*piVar1);
    }
    piVar1 = piVar1 + 1;
  }
  return;
}


/* 0x802643b8 */

void FUN_802643b8(int param_1)

{
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x16c) = 0;
  *(undefined4 *)(param_1 + 0x170) = 0;
  *(undefined4 *)(param_1 + 0x174) = 0;
  *(undefined4 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  return;
}


/* 0x802643f8 */

void FUN_802643f8(undefined4 param_1,int param_2,int param_3)

{
  short sVar1;
  char *pcVar2;

  if (param_2 == 1) {
    pcVar2 = s_Usage___s_lport_num_807ac510;
  }
  else if (param_2 == 2) {
    sVar1 = FUN_805e4b90(*(undefined4 *)(param_3 + 4),0,0);
    if (sVar1 != 0) {
      FUN_8026583c();
      return;
    }
    pcVar2 = s_Usage___s_lport_num_807ac528;
  }
  else {
    pcVar2 = s_Usage___s_lport_num_807ac540;
  }
  FUN_805f2918(pcVar2,s_lacpResourceCleaning_806a4648);
  return;
}


/* 0x80264490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80264490(ushort param_1)

{
  int iVar1;
  int *piVar2;
  ushort *puVar3;
  uint uVar4;

  iVar1 = FUN_805f84d4(0x1b0);
  uVar4 = (uint)param_1;
  piVar2 = (int *)(uVar4 * 4 + _DAT_8091d868);
  *piVar2 = iVar1;
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    puVar3 = (ushort *)*piVar2;
    FUN_80604a5c(puVar3,0x1b0);
    *puVar3 = param_1;
    FUN_805e4eb0(puVar3 + 2,0x8091d870,6);
    puVar3[1] = CONCAT11(DAT_8091d874,DAT_8091d875);
    *(undefined1 *)((int)puVar3 + 0x185) = 0;
    puVar3[0x15] = 0xffff;
    puVar3[5] = puVar3[0x15];
    *(byte *)(puVar3 + 7) = *(byte *)(puVar3 + 7) & 0xfe;
    *(byte *)(puVar3 + 7) = *(byte *)(puVar3 + 7) & 0xfd;
    *(byte *)(puVar3 + 0x1f) = *(byte *)(puVar3 + 0x1f) | 2;
    *(byte *)(puVar3 + 7) = *(byte *)(puVar3 + 7) | 4;
    *(byte *)(puVar3 + 7) = *(byte *)(puVar3 + 7) & 0xf7;
    *(byte *)(puVar3 + 7) = *(byte *)(puVar3 + 7) | 0x10;
    *(byte *)(puVar3 + 7) = *(byte *)(puVar3 + 7) | 0x20;
    *(undefined1 *)(puVar3 + 0xc2) = 1;
    puVar3[0x18] = param_1;
    *(byte *)(puVar3 + 0x1f) = *(byte *)(puVar3 + 0x1f) & 0xfe;
    *(byte *)(puVar3 + 0x1f) = *(byte *)(puVar3 + 0x1f) | 4;
    *(undefined1 *)((int)puVar3 + 0x69) = 1;
    *(undefined1 *)(puVar3 + 0xd2) = 0;
    *(undefined1 *)((int)puVar3 + 0x1a5) = 0;
    *(undefined1 *)(puVar3 + 0xd3) = 0;
    *(undefined1 *)((int)puVar3 + 0x1a7) = 0xff;
    puVar3[0xd4] = 0;
    puVar3[0xd5] = 0;
    puVar3[0xce] = 0;
    puVar3[0xcf] = 0x78;
    puVar3[0xcc] = 0;
    puVar3[0xcd] = 0x78;
    FUN_80262750(uVar4,0,1);
    FUN_802632e8(uVar4,0xd);
    FUN_802630f8(uVar4,8);
    FUN_80262750(uVar4,0,4);
    FUN_8025e4a0(uVar4,0,0,2000);
  }
  return iVar1 == 0;
}


/* 0x80264644 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80264644(uint param_1)

{
  int iVar1;

  iVar1 = (param_1 & 0xffff) * 4;
  FUN_805f84f8(*(undefined4 *)(iVar1 + _DAT_8091d868));
  *(undefined4 *)(iVar1 + _DAT_8091d868) = 0;
  return 0;
}


/* 0x80264698 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80264698(uint param_1)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;

  iVar1 = FUN_805f84d4(0x208);
  param_1 = param_1 & 0xffff;
  piVar2 = (int *)(param_1 * 4 + _DAT_8091d878);
  *piVar2 = iVar1;
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    puVar3 = (uint *)*piVar2;
    FUN_80604a5c(puVar3,0x208);
    *puVar3 = param_1;
    FUN_805f2cf0(puVar3 + 1,s_Aggregator__d_Dist_Alg___Dest_Ad_807ac560,param_1);
    FUN_805e4eb0((int)puVar3 + 0x10a,0x8091d870,6);
    *(undefined2 *)(puVar3 + 0x44) = _DAT_8091d876;
    *(undefined1 *)((int)puVar3 + 0x103) = 1;
    puVar3[0x46] = 0;
    puVar3[0x45] = 0;
    puVar3[0x4f] = 0;
    puVar3[0x51] = 0;
    puVar3[0x50] = 0;
    FUN_8025e4a0(param_1,0,0,2000);
  }
  return iVar1 == 0;
}


/* 0x8026477c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026477c(uint param_1)

{
  int *piVar1;
  int iVar2;

  iVar2 = (param_1 & 0xffff) * 4;
  piVar1 = (int *)(iVar2 + _DAT_8091d878);
  if (*(int *)(*piVar1 + 0x140) == 0) {
    FUN_805f84f8(*piVar1);
    *(undefined4 *)(iVar2 + _DAT_8091d878) = 0;
  }
  return 0;
}


/* 0x802647e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802647e0(ushort param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = (uint)param_1;
  if (uVar2 == 0) {
    param_2 = param_2 & 0xffff;
    iVar1 = *(int *)(param_2 * 4 + _DAT_8091d868);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0x1ac) != 0)) {
      FUN_80262350(param_2);
      FUN_80264aa8(0,param_2);
    }
  }
  else {
    param_2 = param_2 & 0xffff;
    iVar1 = *(int *)(param_2 * 4 + _DAT_8091d868);
    if (iVar1 == 0) {
      FUN_802649b8(param_2,uVar2);
    }
    else if (*(int *)(iVar1 + 0x1ac) == 0) {
      FUN_802649b8(param_2,uVar2);
      if ((0x17 < (ushort)(param_1 - 0x31)) && ((ushort)(param_1 - 0x49) < 0x18)) {
        FUN_8025e4a0(param_2,uVar2,0,0x18d);
      }
    }
    else if (**(uint **)(iVar1 + 0x1ac) != uVar2) {
      uVar3 = **(uint **)(iVar1 + 0x1ac);
      FUN_80264aa8(uVar3 & 0xffff,param_2);
      FUN_802649b8(param_2,uVar2);
      if (((uVar3 < 0x31) && (0x17 < (ushort)(param_1 - 0x31))) && ((ushort)(param_1 - 0x49) < 0x18)
         ) {
        FUN_8025e4a0(param_2,uVar2,0,0x18d);
      }
      if (uVar3 - 0x31 < 0x18 && param_1 < 0x31) {
        FUN_8025da38(iVar1);
        FUN_8025d628(iVar1);
        *(undefined1 *)(iVar1 + 0x1a7) = 1;
        *(undefined2 *)(iVar1 + 10) = 0xffff;
      }
    }
  }
  return 0;
}


/* 0x802649b8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_802649b8(uint param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;

  param_1 = param_1 & 0xffff;
  if (*(int *)(param_1 * 4 + _DAT_8091d868) == 0) {
    FUN_80264490(param_1);
  }
  param_2 = param_2 & 0xffff;
  if (*(int *)(param_2 * 4 + _DAT_8091d878) == 0) {
    FUN_80264698(param_2);
  }
  iVar2 = *(int *)(param_2 * 4 + _DAT_8091d878);
  uVar1 = 0;
  if (*(uint *)(iVar2 + 0x140) < 0x30) {
    FUN_80264bac(param_2,param_1);
    *(int *)(iVar2 + 0x140) = *(int *)(iVar2 + 0x140) + 1;
    FUN_800d8490(**(undefined2 **)(iVar2 + 0x148),iVar2 + 0x104);
    iVar2 = *(int *)(param_1 * 4 + _DAT_8091d868);
    *(int *)(iVar2 + 0x17c) = *(int *)(iVar2 + 0x17c) + 1;
    uVar1 = *(undefined4 *)(iVar2 + 0x17c);
  }
  return uVar1;
}


/* 0x80264aa8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80264aa8(short param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;

  param_2 = param_2 & 0xffff;
  iVar2 = *(int *)(param_2 * 4 + _DAT_8091d868);
  uVar1 = 0;
  if (*(int *)(iVar2 + 0x1ac) != 0) {
    uVar4 = **(uint **)(iVar2 + 0x1ac);
    iVar3 = *(int *)(uVar4 * 4 + _DAT_8091d878);
    FUN_80264bac(uVar4 & 0xffff,param_2);
    if (param_1 == 0) {
      FUN_80264644(param_2);
      iVar2 = 0;
    }
    if ((iVar2 != 0) && (*(undefined4 *)(iVar2 + 0x1ac) = 0, uVar4 - 0x31 < 0x18)) {
      *(undefined1 *)(iVar2 + 0x1a4) = 0;
    }
    *(int *)(iVar3 + 0x140) = *(int *)(iVar3 + 0x140) + -1;
    uVar1 = 0;
    if (*(int *)(iVar3 + 0x140) != 0) {
      uVar1 = FUN_800d8490(**(undefined2 **)(iVar3 + 0x148),iVar3 + 0x104);
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 0x17c) = *(int *)(iVar2 + 0x17c) + 1;
      uVar1 = *(undefined4 *)(iVar2 + 0x17c);
    }
  }
  return uVar1;
}


/* 0x80264bac */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80264bac(ushort param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;

  param_2 = param_2 & 0xffff;
  iVar6 = *(int *)(param_2 * 4 + _DAT_8091d868);
  if (*(int *)(iVar6 + 0x1ac) != 0) {
    iVar6 = *(int *)((uint)param_1 * 4 + _DAT_8091d878);
    piVar4 = (int *)(iVar6 + 0x148);
    if (iVar6 != 0) {
      uVar2 = 0;
      do {
        if (*piVar4 == 0) {
          return;
        }
        if (param_2 <= *(ushort *)*piVar4) {
          if (param_2 < *(ushort *)*piVar4) {
            return;
          }
          iVar1 = *(int *)(iVar6 + 0x140);
          for (; piVar4 < (int *)(iVar6 + iVar1 * 4 + 0x144); piVar4 = piVar4 + 1) {
            *piVar4 = piVar4[1];
          }
          *piVar4 = 0;
          return;
        }
        piVar4 = piVar4 + 1;
        uVar2 = uVar2 + 1;
      } while (uVar2 < 0x30);
    }
    return;
  }
  iVar5 = *(int *)((uint)param_1 * 4 + _DAT_8091d878);
  iVar1 = *(int *)(iVar5 + 0x148);
  piVar4 = (int *)(iVar5 + 0x148);
  while( true ) {
    if (iVar1 == 0) goto LAB_80264d54;
    piVar3 = (int *)(param_2 * 4 + _DAT_8091d868);
    if ((*(ushort *)(*piVar3 + 0xc) < *(ushort *)(*piVar4 + 0xc)) ||
       ((*(short *)(*piVar4 + 0xc) == *(short *)(*piVar3 + 0xc) && (param_2 < *(ushort *)*piVar4))))
    break;
    piVar4 = piVar4 + 1;
    iVar1 = *piVar4;
  }
  for (piVar3 = (int *)(iVar5 + *(int *)(iVar5 + 0x140) * 4 + 0x148); piVar4 < piVar3;
      piVar3 = piVar3 + -1) {
    *piVar3 = piVar3[-1];
  }
LAB_80264d54:
  *piVar4 = iVar6;
  *(int *)(iVar6 + 0x1ac) = iVar5;
  if (param_1 < 0x31) {
    return;
  }
  if ((ushort)(param_1 - 0x31) < 0x18) {
    *(ushort *)(iVar6 + 10) = param_1;
    return;
  }
  return;
}


/* 0x80264d7c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80264d7c(ushort param_1,short param_2,int param_3,int param_4)

{
  byte bVar2;
  undefined4 uVar1;
  int *piVar3;
  int iVar4;
  ushort uVar5;

  if (((*(int *)((uint)param_1 * 4 + _DAT_8091d868) != 0) || (param_2 != 0)) || (param_4 - 2U < 2))
  {
    FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
    if (param_3 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = param_2 + 0x30;
      if (param_2 == 0) {
        uVar5 = param_1 & -(ushort)(param_4 - 2U < 2);
      }
    }
    FUN_802647e0(uVar5,(uint)param_1);
    iVar4 = (uint)param_1 * 4;
    if ((uVar5 != 0) && (piVar3 = (int *)(iVar4 + _DAT_8091d868), *piVar3 != 0)) {
      if (param_4 == 2) {
        *(byte *)(*piVar3 + 0x2e) = *(byte *)(*piVar3 + 0x2e) | 1;
        iVar4 = *(int *)(iVar4 + _DAT_8091d868);
        bVar2 = *(byte *)(iVar4 + 0xe) | 1;
      }
      else {
        *(byte *)(*piVar3 + 0x2e) = *(byte *)(*piVar3 + 0x2e) & 0xfe;
        iVar4 = *(int *)(iVar4 + _DAT_8091d868);
        bVar2 = *(byte *)(iVar4 + 0xe) & 0xfe;
      }
      *(byte *)(iVar4 + 0xe) = bVar2;
      iVar4 = *(int *)((uint)param_1 * 4 + _DAT_8091d868);
      *(byte *)(iVar4 + 0x1e) = *(byte *)(iVar4 + 0x1e) & 0xfe;
      piVar3 = (int *)((uint)param_1 * 4 + _DAT_8091d868);
      *(undefined4 *)(*piVar3 + 0x18c) = 2;
      *(undefined1 *)(*piVar3 + 0x60) = 2;
    }
    uVar1 = FUN_802618b0();
    iVar4 = _DAT_8091d87c;
    *(undefined4 *)(_DAT_8091d87c + 0x18) = uVar1;
    FUN_80621a38(*(undefined4 *)(iVar4 + 8));
  }
  return;
}


/* 0x80264f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80264f30(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
  iVar1 = _DAT_8091d87c;
  iVar4 = *(int *)(*param_1 * 4 + _DAT_8091d878);
  if (iVar4 == 0) {
    FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
    uVar2 = 0xe;
  }
  else {
    *(short *)(iVar4 + 0x110) = (short)param_1[2];
    *(int *)(iVar4 + 0x118) = param_1[5];
    *(int *)(iVar4 + 0x13c) = param_1[10];
    *(undefined4 *)(iVar4 + 0x114) = *(undefined4 *)(iVar4 + 0x118);
    FUN_80621a38(*(undefined4 *)(iVar1 + 8));
    uVar3 = FUN_802618b0();
    uVar2 = 0;
    *(undefined4 *)(_DAT_8091d87c + 0x18) = uVar3;
  }
  return uVar2;
}


/* 0x80264ff4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80264ff4(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_18 [8];

  piVar3 = (int *)(*param_1 * 4 + _DAT_8091d868);
  if (*(char *)(*piVar3 + 0x185) == '\x01') {
    FUN_80262350(*(undefined2 *)*piVar3);
  }
  FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
  iVar4 = *(int *)(*param_1 * 4 + _DAT_8091d868);
  if (iVar4 == 0) {
    FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
    uVar1 = 0xe;
  }
  else {
    *(short *)(iVar4 + 2) = (short)param_1[1];
    *(short *)(iVar4 + 0x2a) = (short)param_1[3];
    *(short *)(iVar4 + 10) = (short)param_1[4];
    *(short *)(iVar4 + 0x32) = (short)param_1[5];
    FUN_805e4eb0(iVar4 + 0x34,*(undefined4 *)param_1[7],6);
    *(short *)(iVar4 + 0x3a) = (short)param_1[9];
    *(short *)(iVar4 + 0xc) = (short)param_1[0xe];
    *(short *)(iVar4 + 0x30) = (short)param_1[0xf];
    *(short *)(iVar4 + 0x3c) = (short)param_1[0x11];
    uVar2 = FUN_800c4c10(param_1[0x13]);
    FUN_805e52d0(local_18,uVar2);
    *(undefined1 *)(iVar4 + 0x2e) = local_18[0];
    uVar2 = FUN_800c4c10(param_1[0x15]);
    FUN_805e52d0(local_18,uVar2);
    *(undefined1 *)(iVar4 + 0x3e) = local_18[0];
    *(undefined2 *)(iVar4 + 10) = *(undefined2 *)(iVar4 + 0x2a);
    *(undefined2 *)(iVar4 + 0x12) = *(undefined2 *)(iVar4 + 0x32);
    FUN_805e4eb0(iVar4 + 0x34,iVar4 + 0x14,6);
    *(undefined2 *)(iVar4 + 0x1a) = *(undefined2 *)(iVar4 + 0x3a);
    *(undefined2 *)(iVar4 + 0x10) = *(undefined2 *)(iVar4 + 0x30);
    *(undefined2 *)(iVar4 + 0x1c) = *(undefined2 *)(iVar4 + 0x3c);
    *(undefined1 *)(iVar4 + 0xe) = *(undefined1 *)(iVar4 + 0x2e);
    *(undefined1 *)(iVar4 + 0x1e) = *(undefined1 *)(iVar4 + 0x3e);
    FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
    uVar2 = FUN_802618b0();
    uVar1 = 0;
    *(undefined4 *)(_DAT_8091d87c + 0x18) = uVar2;
  }
  return uVar1;
}


/* 0x802651cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802651cc(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;

  param_1 = param_1 & 0xffff;
  iVar3 = param_1 * 4;
  if (*(int *)(*(int *)(iVar3 + _DAT_8091d868) + 0x18c) == 1) {
    iVar2 = *(int *)(*(int *)(iVar3 + _DAT_8091d868) + 0x1ac);
    *(int *)(iVar2 + 0x144) = *(int *)(iVar2 + 0x144) + -1;
  }
  if (*(char *)(*(int *)(iVar3 + _DAT_8091d868) + 0x1a4) != '\0') {
    FUN_80261c44(param_1,0);
    *(undefined1 *)(*(int *)(iVar3 + _DAT_8091d868) + 0x1a4) = 0;
  }
  piVar1 = (int *)(iVar3 + _DAT_8091d868);
  *(undefined4 *)(*piVar1 + 0x18c) = 2;
  iVar2 = *piVar1;
  *(byte *)(iVar2 + 0xe) = *(byte *)(iVar2 + 0xe) & 0xf7;
  FUN_802630f8(param_1,10);
  FUN_802647e0(param_1,param_1);
  FUN_805e4eb0(*(int *)(iVar3 + _DAT_8091d868) + 0x14,&DAT_806b1850,6);
  FUN_805e4eb0(*(int *)(*(int *)(iVar3 + _DAT_8091d868) + 0x1ac) + 0x11c,&DAT_806b1850,6);
  return;
}


/* 0x80265300 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80265300(uint param_1)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;

  iVar5 = *(int *)((param_1 & 0xffff) * 4 + _DAT_8091d878);
  FUN_805e4eb0(iVar5 + 0x11c,&DAT_806b1850,6);
  uVar7 = *(uint *)(iVar5 + 0x140);
  uVar6 = 0;
  if (uVar7 != 0) {
    do {
      uVar1 = (uint)**(ushort **)(iVar5 + 0x148);
      FUN_802647e0(uVar1,uVar1);
      iVar4 = uVar1 * 4;
      FUN_8025d628(*(undefined4 *)(iVar4 + _DAT_8091d868));
      FUN_805e4eb0(*(int *)(iVar4 + _DAT_8091d868) + 0x14,&DAT_806b1850,6);
      if (*(int *)(*(int *)(iVar4 + _DAT_8091d868) + 0x18c) == 1) {
        *(int *)(iVar5 + 0x144) = *(int *)(iVar5 + 0x144) + -1;
      }
      piVar2 = (int *)(iVar4 + _DAT_8091d868);
      *(undefined4 *)(*piVar2 + 0x18c) = 2;
      iVar3 = *piVar2;
      *(byte *)(iVar3 + 0xe) = *(byte *)(iVar3 + 0xe) & 0xf7;
      FUN_802630f8(uVar1,10);
      if (*(char *)(*(int *)(iVar4 + _DAT_8091d868) + 0x1a4) != '\0') {
        FUN_80261c44(uVar1,0);
      }
      *(undefined1 *)(*(int *)(iVar4 + _DAT_8091d868) + 0x1a4) = 0;
      *(undefined1 *)(*(int *)(iVar4 + _DAT_8091d868) + 0x1a6) = 0xff;
      if ((*(char *)(*(int *)(iVar4 + _DAT_8091d868) + 0x1a5) != '\0') &&
         (*(byte *)(*(int *)(iVar4 + _DAT_8091d868) + 0x1a5) < 0x3d)) {
        FUN_802630f8(uVar1,0xc);
        FUN_802632e8(uVar1,0x11);
        FUN_80262750(uVar1,0,3);
        *(undefined1 *)(*(int *)(iVar4 + _DAT_8091d868) + 0x1a5) = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < uVar7);
  }
  return;
}


/* 0x80265504 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80265504(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)((param_1 & 0xffff) * 4 + _DAT_8091d878);
  iVar1 = *(int *)(iVar5 + 0x140);
  iVar2 = iVar1 << 0x18;
  while (0 < iVar2) {
    uVar3 = (uint)**(ushort **)(iVar5 + ((iVar1 << 0x18) >> 0x16) + 0x144);
    FUN_802647e0(uVar3,uVar3);
    iVar2 = uVar3 * 4;
    FUN_8025d628(*(undefined4 *)(iVar2 + _DAT_8091d868));
    piVar4 = (int *)(iVar2 + _DAT_8091d868);
    *(undefined4 *)(*piVar4 + 0x18c) = 2;
    *(undefined1 *)(*piVar4 + 0x60) = 2;
    FUN_805e4eb0(iVar5 + 0x11c,&DAT_806b1850,6);
    if (*(char *)(*(int *)(iVar2 + _DAT_8091d868) + 0x185) != '\0') {
      FUN_80261a78(uVar3);
    }
    *(byte *)(*(int *)(iVar2 + _DAT_8091d868) + 0xe) =
         *(byte *)(*(int *)(iVar2 + _DAT_8091d868) + 0xe) & 0xf7;
    FUN_802630f8(uVar3,10);
    piVar4 = (int *)(iVar2 + _DAT_8091d868);
    if ((*(byte *)(*piVar4 + 0xe) & 1) != 0) {
      *(undefined4 *)(*piVar4 + 0x1a0) = 6;
      *(undefined4 *)(*piVar4 + 0x194) = 2;
    }
    iVar1 = iVar1 + -1;
    *(undefined1 *)(*(int *)(iVar2 + _DAT_8091d868) + 0x1a6) = 0xff;
    iVar2 = iVar1 * 0x1000000;
  }
  return;
}


/* 0x80265694 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80265694(uint param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;

  iVar5 = *(int *)((param_2 & 0xffff) * 4 + _DAT_8091d878);
  iVar1 = *(int *)(iVar5 + 0x140);
  iVar2 = iVar1 << 0x18;
  while (0 < iVar2) {
    uVar3 = (uint)**(ushort **)(iVar5 + ((iVar1 << 0x18) >> 0x16) + 0x144);
    if (uVar3 != (param_1 & 0xffff)) {
      FUN_802647e0(uVar3,uVar3);
      iVar2 = uVar3 * 4;
      FUN_8025d628(*(undefined4 *)(iVar2 + _DAT_8091d868));
      piVar4 = (int *)(iVar2 + _DAT_8091d868);
      *(undefined4 *)(*piVar4 + 0x18c) = 2;
      *(undefined1 *)(*piVar4 + 0x60) = 2;
      FUN_805e4eb0(iVar5 + 0x11c,&DAT_806b1850,6);
      if (*(char *)(*(int *)(iVar2 + _DAT_8091d868) + 0x185) != '\0') {
        FUN_80261a78(uVar3);
      }
      *(byte *)(*(int *)(iVar2 + _DAT_8091d868) + 0xe) =
           *(byte *)(*(int *)(iVar2 + _DAT_8091d868) + 0xe) & 0xf7;
      FUN_802630f8(uVar3,10);
      piVar4 = (int *)(iVar2 + _DAT_8091d868);
      if ((*(byte *)(*piVar4 + 0xe) & 1) != 0) {
        *(undefined4 *)(*piVar4 + 0x1a0) = 6;
        *(undefined4 *)(*piVar4 + 0x194) = 2;
      }
      *(undefined1 *)(*(int *)(iVar2 + _DAT_8091d868) + 0x1a6) = 0xff;
    }
    iVar1 = iVar1 + -1;
    iVar2 = iVar1 * 0x1000000;
  }
  return;
}


/* 0x8026583c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026583c(ushort param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  bool bVar4;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
  iVar1 = (uint)param_1 * 4;
  if (*(int *)(iVar1 + _DAT_8091d878) != 0) {
    if ((param_1 < 0x31) && (piVar2 = (int *)(iVar1 + _DAT_8091d868), *piVar2 != 0)) {
      if ((((*(char *)(*piVar2 + 0x185) != '\x01') ||
           ((*(char *)(*piVar2 + 0x1a6) != '\0' && (*(char *)(*piVar2 + 0x1a6) != -1)))) &&
          ((piVar2 = (int *)((uint)param_1 * 4 + _DAT_8091d868), **(uint **)(*piVar2 + 0x1ac) < 0x31
           || (0x48 < **(uint **)(*piVar2 + 0x1ac))))) &&
         (((0x48 < **(uint **)(*piVar2 + 0x1ac) && (**(uint **)(*piVar2 + 0x1ac) < 0x61)) &&
          (*(char *)(*piVar2 + 0x1a4) != '\0')))) {
        FUN_80265a8c();
      }
    }
    else if ((0x17 < (ushort)(param_1 - 0x31)) && ((ushort)(param_1 - 0x49) < 0x18)) {
      bVar4 = true;
      uVar3 = 0;
      if (*(int *)(*(int *)((uint)param_1 * 4 + _DAT_8091d878) + 0x140) != 0) {
        do {
          piVar2 = (int *)((uint)param_1 * 4 + _DAT_8091d878);
          iVar1 = (uVar3 & 0xff) * 4;
          if (*(char *)(*(int *)(iVar1 + *piVar2 + 0x148) + 0x185) != '\0') {
            if (*(char *)(*(int *)(iVar1 + *piVar2 + 0x148) + 0x1a6) == '\0') {
              bVar4 = false;
            }
            else if (*(char *)(*(int *)(iVar1 + *piVar2 + 0x148) + 0x1a6) == -1) {
              bVar4 = false;
            }
          }
          uVar3 = uVar3 + 1;
        } while ((uVar3 & 0xff) < *(uint *)(*(int *)((uint)param_1 * 4 + _DAT_8091d878) + 0x140));
      }
      if (bVar4) {
        FUN_80265300(param_1);
        FUN_80262234(param_1);
      }
    }
  }
  FUN_80265c48();
  FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
  return;
}


/* 0x80265a8c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80265a8c(uint param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  param_1 = param_1 & 0xffff;
  iVar4 = param_1 * 4;
  FUN_802647e0(param_1,param_1);
  FUN_8025d628(*(undefined4 *)(iVar4 + _DAT_8091d868));
  FUN_805e4eb0(*(int *)(iVar4 + _DAT_8091d868) + 0x14,&DAT_806b1850,6);
  if (*(int *)(*(int *)(iVar4 + _DAT_8091d868) + 0x18c) == 1) {
    iVar3 = *(int *)(*(int *)(iVar4 + _DAT_8091d868) + 0x1ac);
    *(int *)(iVar3 + 0x144) = *(int *)(iVar3 + 0x144) + -1;
  }
  piVar1 = (int *)(iVar4 + _DAT_8091d868);
  *(undefined4 *)(*piVar1 + 0x18c) = 2;
  iVar3 = *piVar1;
  *(byte *)(iVar3 + 0xe) = *(byte *)(iVar3 + 0xe) & 0xf7;
  FUN_802630f8(param_1,10);
  if (*(char *)(*(int *)(iVar4 + _DAT_8091d868) + 0x1a4) != '\0') {
    FUN_80261c44(param_1,0);
  }
  *(undefined1 *)(*(int *)(iVar4 + _DAT_8091d868) + 0x1a4) = 0;
  piVar1 = (int *)(iVar4 + _DAT_8091d868);
  if ((*(byte *)(*piVar1 + 0xe) & 1) != 0) {
    *(undefined4 *)(*piVar1 + 0x1a0) = 6;
    *(undefined4 *)(*piVar1 + 0x194) = 2;
  }
  uVar2 = FUN_802618b0();
  piVar1 = (int *)(iVar4 + _DAT_8091d868);
  *(undefined4 *)(_DAT_8091d87c + 0x18) = uVar2;
  FUN_805e4eb0(*(int *)(*piVar1 + 0x1ac) + 0x11c,&DAT_806b1850,6);
  return;
}


/* 0x80265c48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80265c48(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  ushort uVar5;

  uVar5 = 0x49;
  do {
    piVar1 = (int *)((uint)uVar5 * 4 + _DAT_8091d878);
    if (*piVar1 != 0) {
      bVar4 = true;
      uVar3 = 0;
      if (*(int *)(*piVar1 + 0x140) != 0) {
        do {
          piVar1 = (int *)((uint)uVar5 * 4 + _DAT_8091d878);
          iVar2 = (uVar3 & 0xff) * 4;
          if (*(char *)(*(int *)(iVar2 + *piVar1 + 0x148) + 0x185) != '\0') {
            if (*(char *)(*(int *)(iVar2 + *piVar1 + 0x148) + 0x1a6) == '\0') {
              bVar4 = false;
            }
            else if (*(char *)(*(int *)(iVar2 + *piVar1 + 0x148) + 0x1a6) == -1) {
              bVar4 = false;
            }
          }
          uVar3 = uVar3 + 1;
        } while ((uVar3 & 0xff) < *(uint *)(*(int *)((uint)uVar5 * 4 + _DAT_8091d878) + 0x140));
      }
      if (bVar4) {
        FUN_80265300(uVar5);
        FUN_80262234(uVar5);
      }
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x61);
  return;
}


/* 0x80265d70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80265d70(void)

{
  _DAT_8093b890 = *(undefined4 *)(_DAT_8091d87c + 0x18);
  FUN_805e5050(0x8093b894,0xff,1);
  return &DAT_8093b890;
}


/* 0x80265dbc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80265dbc(void)

{
  int in_a3;
  int iVar1;
  int in_stack_00000010;

  FUN_80621c94(*(undefined4 *)(_DAT_8091d87c + 8),0xffffffff);
  if (0x60 < in_stack_00000010) goto LAB_80265e18;
  do {
    iVar1 = *(int *)(in_stack_00000010 * 4 + _DAT_8091d878);
    if (iVar1 != 0) {
      _DAT_8093b898 = in_stack_00000010;
      if (_DAT_8093b8d0 == 0) {
        _DAT_8093b8d4 = 6;
        _DAT_8093b8d0 = FUN_800ee6b8(6);
      }
      FUN_805e4eb0(_DAT_8093b8d0,iVar1 + 0x104,6);
      _DAT_8093b89c = &DAT_8093b8d0;
      _DAT_8093b8a0 = (uint)*(ushort *)(iVar1 + 0x110);
      if (_DAT_8093b8c8 == 0) {
        _DAT_8093b8cc = 6;
        _DAT_8093b8c8 = FUN_800ee6b8(6);
      }
      FUN_805e4eb0(_DAT_8093b8c8,0x8091d870,6);
      _DAT_8093b8a4 = &DAT_8093b8c8;
      _DAT_8093b8a8 = (uint)*(byte *)(iVar1 + 0x103);
      _DAT_8093b8ac = *(undefined4 *)(iVar1 + 0x118);
      _DAT_8093b8b0 = *(undefined4 *)(iVar1 + 0x118);
      if (_DAT_8093b8d8 == 0) {
        _DAT_8093b8dc = 6;
        _DAT_8093b8d8 = FUN_800ee6b8(6);
      }
      FUN_805e4eb0(_DAT_8093b8d8,iVar1 + 0x11c,6);
      _DAT_8093b8b4 = &DAT_8093b8d8;
      _DAT_8093b8b8 = (uint)*(ushort *)(iVar1 + 0x122);
      _DAT_8093b8bc = *(undefined4 *)(iVar1 + 0x124);
      _DAT_8093b8c0 = *(undefined4 *)(iVar1 + 0x13c);
      FUN_805e5050(0x8093b8c4,0xff,2);
      FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
      return &DAT_8093b898;
    }
LAB_80265e18:
    in_stack_00000010 = in_stack_00000010 + 1;
  } while ((in_a3 != 0xa0) && (in_stack_00000010 < 0x61));
  FUN_80621a38(*(undefined4 *)(_DAT_8091d87c + 8));
  return (undefined1 *)0x0;
}


/* 0x80265f80 */

undefined4 FUN_80265f80(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_3 + 0x1c);
  uVar1 = 0;
  if ((*(char *)(param_1 + 10) == '\x05') &&
     (((*piVar2 < 0x31 || (uVar1 = 10, 0x48 < *piVar2)) && (uVar1 = 0, 0x48 < *piVar2)))) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80265fd4 */

undefined4 FUN_80265fd4(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80265fe4 */

void FUN_80265fe4(void)

{
  FUN_80264f30();
  return;
}


/* 0x80266004 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80266004(void)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int in_a3;
  int in_stack_00000010;
  uint local_20 [4];

  if (0x60 < in_stack_00000010) goto LAB_80266040;
  do {
    iVar1 = *(int *)(in_stack_00000010 * 4 + _DAT_8091d878);
    piVar5 = (int *)(iVar1 + 0x148);
    if (iVar1 != 0) {
      uVar4 = 0;
      puVar3 = local_20;
      do {
        *puVar3 = 0;
        uVar4 = uVar4 + 1;
        puVar3 = puVar3 + 1;
      } while (uVar4 < 3);
      uVar4 = 0;
      do {
        if ((*piVar5 != 0) && (uVar2 = (uint)*(ushort *)*piVar5, uVar2 != 0 && uVar2 < 0x61)) {
          local_20[uVar2 - 1 >> 5] = local_20[uVar2 - 1 >> 5] | 1 << (uVar2 - 1 & 0x1f);
        }
        uVar4 = uVar4 + 1;
        piVar5 = piVar5 + 1;
      } while (uVar4 < 8);
      _DAT_8093b8f4 = 0xc;
      if (_DAT_8093b8f0 != 0) {
        FUN_805f84f8();
        _DAT_8093b8f0 = 0;
      }
      _DAT_8093b8f0 = FUN_800ee6b8(_DAT_8093b8f4);
      if (_DAT_8093b8f0 != 0) {
        FUN_803bada0(local_20,&DAT_8093b8f0);
      }
      _DAT_8093b8e0 = &DAT_8093b8f0;
      _DAT_8093b8e4 = in_stack_00000010;
      FUN_805e5050(0x8093b8e8,0xff,1);
      return &DAT_8093b8e0;
    }
LAB_80266040:
    in_stack_00000010 = in_stack_00000010 + 1;
  } while ((in_a3 != 0xa0) && (in_stack_00000010 < 0x61));
  return (undefined1 *)0x0;
}


/* 0x80266174 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80266174(void)

{
  int in_a3;
  ushort *puVar1;
  int in_stack_00000010;
  undefined1 auStack_20 [8];

  if (0x30 < in_stack_00000010) goto LAB_802661b4;
  do {
    puVar1 = *(ushort **)(in_stack_00000010 * 4 + _DAT_8091d868);
    if (puVar1 != (ushort *)0x0) {
      _DAT_8093b8fc = (uint)puVar1[1];
      _DAT_8093b8f8 = in_stack_00000010;
      if (_DAT_8093b960 == 0) {
        _DAT_8093b964 = 6;
        _DAT_8093b960 = FUN_800ee6b8(6);
      }
      FUN_805e4eb0(_DAT_8093b960,puVar1 + 2,6);
      _DAT_8093b900 = &DAT_8093b960;
      _DAT_8093b904 = (uint)puVar1[0x15];
      _DAT_8093b908 = (uint)puVar1[5];
      _DAT_8093b90c = (uint)puVar1[0x19];
      _DAT_8093b910 = (uint)puVar1[9];
      if (_DAT_8093b968 == 0) {
        _DAT_8093b96c = 6;
        _DAT_8093b968 = FUN_800ee6b8(6);
      }
      FUN_805e4eb0(_DAT_8093b968,puVar1 + 0x1a,6);
      _DAT_8093b914 = &DAT_8093b968;
      if (_DAT_8093b970 == 0) {
        _DAT_8093b974 = 6;
        _DAT_8093b970 = FUN_800ee6b8(6);
      }
      FUN_805e4eb0(_DAT_8093b970,puVar1 + 10,6);
      _DAT_8093b918 = &DAT_8093b970;
      _DAT_8093b91c = (uint)puVar1[0x1d];
      _DAT_8093b920 = (uint)puVar1[0xd];
      _DAT_8093b924 = **(undefined4 **)(puVar1 + 0xd6);
      _DAT_8093b928 = **(undefined4 **)(puVar1 + 0xd6);
      _DAT_8093b92c = (uint)*puVar1;
      _DAT_8093b930 = (uint)puVar1[6];
      _DAT_8093b934 = (uint)puVar1[0x18];
      _DAT_8093b938 = (uint)puVar1[8];
      _DAT_8093b93c = (uint)puVar1[0x1e];
      _DAT_8093b940 = (uint)puVar1[0xe];
      FUN_805f2cf0(auStack_20,&DAT_807ac5a0,*(undefined1 *)(puVar1 + 0x17));
      if (DAT_807ac590 != 0) {
        FUN_805f84f8();
        DAT_807ac590 = 0;
      }
      DAT_807ac590 = FUN_800c42fc(auStack_20);
      _DAT_8093b944 = DAT_807ac590;
      FUN_805f2cf0(auStack_20,&DAT_807ac5a4,*(undefined1 *)(puVar1 + 7));
      if (DAT_807ac594 != 0) {
        FUN_805f84f8();
        DAT_807ac594 = 0;
      }
      DAT_807ac594 = FUN_800c42fc(auStack_20);
      _DAT_8093b948 = DAT_807ac594;
      FUN_805f2cf0(auStack_20,&DAT_807ac5a8,*(undefined1 *)(puVar1 + 0x1f));
      if (DAT_807ac598 != 0) {
        FUN_805f84f8();
        DAT_807ac598 = 0;
      }
      DAT_807ac598 = FUN_800c42fc(auStack_20);
      _DAT_8093b94c = DAT_807ac598;
      FUN_805f2cf0(auStack_20,&DAT_807ac5ac,*(undefined1 *)(puVar1 + 0xf));
      if (DAT_807ac59c != 0) {
        FUN_805f84f8();
        DAT_807ac59c = 0;
      }
      DAT_807ac59c = FUN_800c42fc(auStack_20);
      _DAT_8093b954 = (uint)*(byte *)(puVar1 + 0xc2);
      _DAT_8093b950 = DAT_807ac59c;
      FUN_805e5050(0x8093b958,0xff,4);
      return &DAT_8093b8f8;
    }
LAB_802661b4:
    in_stack_00000010 = in_stack_00000010 + 1;
  } while ((in_a3 != 0xa0) && (in_stack_00000010 < 0x31));
  return (undefined1 *)0x0;
}


/* 0x80266464 */

undefined4 FUN_80266464(int param_1,undefined4 param_2,int param_3)

{
  byte bVar1;
  int iVar2;

  iVar2 = *(int *)(param_3 + 0x1c);
  bVar1 = *(byte *)(param_1 + 10);
  if (bVar1 == 4) {
    if (*(int *)(iVar2 + 0x30) < 0x31) {
      return 0;
    }
    iVar2 = *(int *)(iVar2 + 0x30);
  }
  else {
    if (4 < bVar1) {
      if (bVar1 != 9) {
        return 0;
      }
      if ((0x30 < *(int *)(iVar2 + 0x40)) && (*(int *)(iVar2 + 0x40) < 0x49)) {
        return 10;
      }
      if (*(int *)(iVar2 + 0x40) < 0x49) {
        return 0;
      }
      return 0;
    }
    if (bVar1 != 3) {
      return 0;
    }
    if (*(int *)(iVar2 + 0x30) < 0x31) {
      return 0;
    }
    iVar2 = *(int *)(iVar2 + 0x30);
  }
  if (iVar2 < 0x49) {
    return 10;
  }
  return 0;
}


/* 0x80266550 */

undefined4 FUN_80266550(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x80266560 */

void FUN_80266560(void)

{
  FUN_80264ff4();
  return;
}


/* 0x80266580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80266580(void)

{
  int iVar1;
  int in_a3;
  int in_stack_00000010;

  if (0x30 < in_stack_00000010) goto LAB_802665b4;
  do {
    iVar1 = *(int *)(in_stack_00000010 * 4 + _DAT_8091d868);
    if (iVar1 != 0) {
      _DAT_8093b978 = *(undefined4 *)(iVar1 + 0x40);
      _DAT_8093b97c = *(undefined4 *)(iVar1 + 0x44);
      _DAT_8093b980 = *(undefined4 *)(iVar1 + 0x48);
      _DAT_8093b984 = *(undefined4 *)(iVar1 + 0x4c);
      _DAT_8093b988 = *(undefined4 *)(iVar1 + 0x50);
      _DAT_8093b98c = *(undefined4 *)(iVar1 + 0x54);
      _DAT_8093b990 = *(undefined4 *)(iVar1 + 0x58);
      _DAT_8093b994 = *(undefined4 *)(iVar1 + 0x5c);
      _DAT_8093b998 = in_stack_00000010;
      FUN_805e5050(0x8093b99c,0xff,2);
      return &DAT_8093b978;
    }
LAB_802665b4:
    in_stack_00000010 = in_stack_00000010 + 1;
  } while ((in_a3 != 0xa0) && (in_stack_00000010 < 0x31));
  return (undefined1 *)0x0;
}


/* 0x80266648 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_80266648(void)

{
  int in_a3;
  int iVar1;
  int in_stack_00000010;

  if (0x30 < in_stack_00000010) goto LAB_80266684;
  do {
    iVar1 = *(int *)(in_stack_00000010 * 4 + _DAT_8091d868);
    if (iVar1 != 0) {
      _DAT_8093b9a0 = (uint)*(byte *)(iVar1 + 0x60);
      _DAT_8093b9a4 = *(undefined4 *)(iVar1 + 100);
      _DAT_8093b9a8 = (uint)*(byte *)(iVar1 + 0x69);
      if (DAT_807ac5b0 != 0) {
        FUN_805f84f8();
        DAT_807ac5b0 = 0;
      }
      DAT_807ac5b0 = FUN_800c42fc(iVar1 + 0x6a);
      _DAT_8093b9b0 = (uint)*(byte *)(iVar1 + 0x169);
      _DAT_8093b9b4 = (uint)*(byte *)(iVar1 + 0x16a);
      _DAT_8093b9b8 = *(undefined4 *)(iVar1 + 0x16c);
      _DAT_8093b9bc = *(undefined4 *)(iVar1 + 0x170);
      _DAT_8093b9c0 = *(undefined4 *)(iVar1 + 0x174);
      _DAT_8093b9c4 = *(undefined4 *)(iVar1 + 0x178);
      _DAT_8093b9c8 = *(undefined4 *)(iVar1 + 0x17c);
      _DAT_8093b9cc = *(undefined4 *)(iVar1 + 0x180);
      _DAT_8093b9ac = DAT_807ac5b0;
      _DAT_8093b9d0 = in_stack_00000010;
      FUN_805e5050(0x8093b9d4,0xff,2);
      return &DAT_8093b9a0;
    }
LAB_80266684:
    in_stack_00000010 = in_stack_00000010 + 1;
  } while ((in_a3 != 0xa0) && (in_stack_00000010 < 0x31));
  return (undefined1 *)0x0;
}


/* 0x80266768 */

bool FUN_80266768(undefined4 *param_1,uint param_2)

{
  uint *puVar1;
  undefined1 auStack_28 [16];
  uint local_18 [2];

  local_18[0] = 1;
  FUN_805f2cf0(auStack_28,&DAT_807ac5b4,param_2 & 0xffff);
  FUN_80135840(&DAT_80746778,s_LACP_ADMINSTAT__s_8074811c,auStack_28,local_18);
  for (; param_1 != (undefined4 *)0x0; param_1 = (undefined4 *)param_1[9]) {
    if ((((code *)*param_1 == FUN_8037ba64) &&
        (puVar1 = (uint *)param_1[7], *puVar1 == (param_2 & 0xffff))) &&
       ((*(byte *)((int)puVar1 + 0x3d) & 0x10) != 0)) {
      local_18[0] = puVar1[0xc];
    }
  }
  return local_18[0] != 1;
}


/* 0x80266830 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80266830(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined1 auStack_28 [16];
  undefined4 local_18 [2];

  if (DAT_807ac620 == 0) {
    DAT_807ac620 = 1;
    uVar4 = 1;
    FUN_800d0920(&DAT_806a4880);
    FUN_800abff0(0xd,2,FUN_80266eb0);
    uVar1 = FUN_800f2fb0(0x49);
    FUN_800efb20(s_GarpCtrl_807ac624,FUN_80266c00,uVar1);
    iVar3 = 0xc;
    _DAT_809d0ee0 = FUN_800effe8(s_GarpCtrl_807ac630);
    _DAT_809d0ee4 = FUN_800effe8(s_GvrpCtrl_807ac63c);
    do {
      FUN_805f2cf0(auStack_28,&DAT_807ac648,uVar4);
      iVar2 = FUN_80135840(&DAT_80746778,s_JOIN_TIMER__s_8074774c,auStack_28,local_18);
      uVar1 = 0x14;
      if (iVar2 != 0) {
        uVar1 = local_18[0];
      }
      *(undefined4 *)(iVar3 + -0x7f62f5b0) = uVar1;
      iVar2 = FUN_80135840(&DAT_80746778,s_LEAVE_TIMER__s_8074775c,auStack_28,local_18);
      uVar1 = 300;
      if (iVar2 != 0) {
        uVar1 = local_18[0];
      }
      *(undefined4 *)(iVar3 + -0x7f62f5ac) = uVar1;
      iVar2 = FUN_80135840(&DAT_80746778,s_LEAVEALL_TIMER__s_8074776c,auStack_28,local_18);
      uVar1 = 1000;
      if (iVar2 != 0) {
        uVar1 = local_18[0];
      }
      *(undefined4 *)(iVar3 + -0x7f62f5a8) = uVar1;
      if ((*(int *)(iVar3 + -0x7f62f5b0) - 0x14U < 0x38) &&
         (iVar2 = *(int *)(iVar3 + -0x7f62f5ac), iVar2 - 0x28U < 0x105)) {
        if ((0x9c4 < *(int *)(iVar3 + -0x7f62f5a8) - 500U) ||
           ((iVar2 <= *(int *)(iVar3 + -0x7f62f5b0) << 1 || (*(int *)(iVar3 + -0x7f62f5a8) <= iVar2)
            ))) goto LAB_802669e4;
      }
      else {
LAB_802669e4:
        FUN_80268354(iVar3 + -0x7f62f5b0);
      }
      uVar4 = uVar4 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar4 < 0x61);
    _DAT_809d0ee8 = FUN_800f2304();
    FUN_800f2400(_DAT_809d0ee8,0x32,_DAT_809d0ee0,0x50101);
    _DAT_809d0eec = FUN_80611ff8(9);
    if (_DAT_809d0eec == 0) {
      FUN_800edcbc(s_garp_init_c_807ac64c,0x85,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800f4ddc(_DAT_809d0eec,s_GARP_data_semId_807ac658,0);
    FUN_80266b44();
    FUN_80266b98();
  }
  FUN_80266aa4();
  return;
}


/* 0x80266aa4 */

void FUN_80266aa4(void)

{
  FUN_803092f0(&DAT_806dff80,0,1,0);
  return;
}


/* 0x80266ad4 */

bool FUN_80266ad4(int param_1)

{
  int iVar1;
  ushort local_18 [4];

  FUN_805e4eb0(local_18,param_1 + 4,2);
  iVar1 = FUN_805e4e60(param_1,&DAT_807ac618,4);
  return iVar1 == 0 && (local_18[0] & 0xfff0) == 0x20;
}


/* 0x80266b44 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80266b44(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = -0x7f62f110;
  do {
    FUN_800ef0e0(iVar1);
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 8;
  } while (iVar2 < 0x12d);
  _DAT_809d1858 = 0;
  return;
}


/* 0x80266b98 */

void FUN_80266b98(void)

{
  FUN_800f4d4c(s_GarpPortStatePrint_806a48a0,s_Displays_the_garp_state_of_the_p_806a48b4);
  FUN_80162440(s_GarpPortStatePrint_806a48a0,s_Displays_the_garp_state_of_the_p_806a48b4,
               s_GStateDisplay_806a48d8,FUN_80269efc);
  return;
}


/* 0x80266c00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80266c00(int param_1)

{
  if (*(int *)(param_1 + 0x38) == 0x50101) {
    FUN_80266e48();
    FUN_80266c80();
    FUN_80266e78();
    FUN_800f2400(param_1,0x32,_DAT_809d0ee0,0x50101);
  }
  else {
    FUN_800e8ac4(param_1);
  }
  return 0;
}


/* 0x80266c80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80266c80(void)

{
  int iVar1;
  int iVar2;

  _DAT_809d1858 = (_DAT_809d1858 + 1) % 0x12d;
  iVar2 = _DAT_809d1858 * 8 + -0x7f62f110;
  while (iVar1 = FUN_800ef454(iVar2), iVar1 == 0) {
    iVar1 = FUN_800ef208(iVar2);
    *(undefined4 *)(iVar1 + 8) = 0xffffffff;
    (**(code **)(iVar1 + 0x14))(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(iVar1 + 0xc));
  }
  return;
}


/* 0x80266d3c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80266d3c(void)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  uVar2 = (_DAT_809d1858 + 1) % 0x12d;
  if (uVar2 != _DAT_809d1858) {
    do {
      iVar3 = _DAT_809d1858 * 8 + -0x7f62f110;
      for (iVar1 = FUN_800ef24c(iVar3); iVar1 != 0; iVar1 = FUN_800ef290(iVar3,iVar1)) {
      }
      uVar2 = (uVar2 + 1) % 0x12d;
    } while (uVar2 != _DAT_809d1858);
  }
  return 0;
}


/* 0x80266e48 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80266e48(void)

{
  FUN_800c13d0();
  FUN_80621c94(_DAT_809d0eec,0xffffffff);
  return;
}


/* 0x80266e78 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80266e78(void)

{
  FUN_80621a38(_DAT_809d0eec);
  FUN_800c13fc();
  return;
}


/* 0x80266eb0 */

void FUN_80266eb0(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar3 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar1 = (undefined4 *)param_1[1];
  }
  else {
    puVar1 = (undefined4 *)*param_1;
  }
  *puVar1 = 0;
  piVar4 = piVar3;
  while( true ) {
    iVar2 = *piVar4;
    piVar4 = piVar4 + 1;
    if (iVar2 == 0) break;
    *piVar3 = iVar2;
    FUN_80266f30();
  }
  *param_1 = (int)piVar3;
  return;
}


/* 0x80266f30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80266f30(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(param_1 + *(int *)(param_1 + 0xbc) + 5);
  FUN_80266e48();
  if ((cVar1 == ' ') || (cVar1 != '!')) {
    FUN_800abe70(param_1,*(undefined2 *)(param_1 + 0xf0));
  }
  else if (_DAT_809d186c == 0) {
    FUN_800e8ac4(param_1);
  }
  else {
    FUN_8026ac10(param_1);
  }
  FUN_80266e78();
  return;
}


/* 0x80266fd0 */

undefined4 FUN_80266fd0(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  piVar1 = (int *)FUN_805f84d4(0x7c);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    piVar1[1] = param_2;
    piVar1[2] = (int)piVar1;
    piVar1[3] = (int)piVar1;
    *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0x7f;
    *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0xbf;
    *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0xdf;
    *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0xef;
    *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0xf7;
    *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0xfb;
    *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0xfd;
    *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0xfe;
    *(byte *)((int)piVar1 + 0x11) = *(byte *)((int)piVar1 + 0x11) & 0x7f;
    *(byte *)((int)piVar1 + 0x11) = *(byte *)((int)piVar1 + 0x11) & 0xbf;
    piVar1[6] = 100;
    piVar1[5] = param_2 * 0xc + -0x7f62f5b0;
    piVar1[7] = 4;
    iVar3 = FUN_805f84d4((*(int *)(param_1 + 0xc) + 2) * 4);
    piVar1[8] = iVar3;
    if (piVar1[8] == 0) {
      FUN_805f84f8(piVar1);
      uVar2 = 0;
    }
    else {
      uVar4 = 0;
      if (*(int *)(param_1 + 0xc) != -2) {
        do {
          FUN_8026879c(piVar1[8] + uVar4 * 4);
          uVar4 = uVar4 + 1;
        } while (uVar4 < *(int *)(param_1 + 0xc) + 2U);
      }
      piVar1[0xd] = 0;
      piVar1[0x19] = 0;
      piVar1[0x13] = 0;
      piVar1[0xf] = -1;
      piVar1[0x1b] = -1;
      piVar1[0x15] = -1;
      iVar3 = *(int *)(piVar1[5] + 8) * 10;
      if (iVar3 < 0) {
        iVar3 = iVar3 + 3;
      }
      FUN_80268070(*piVar1,piVar1 + 0x19,FUN_80267eb4,piVar1[1],iVar3 >> 2);
      *(byte *)(piVar1 + 4) = *(byte *)(piVar1 + 4) & 0xfe;
      *(byte *)((int)piVar1 + 0x11) = *(byte *)((int)piVar1 + 0x11) & 0xdf;
      piVar1[9] = *(int *)(param_1 + 0x10);
      piVar1[10] = *(int *)(param_1 + 0x10);
      uVar2 = 1;
      piVar1[0xc] = *(int *)(param_1 + 0x10) + 1;
      *param_3 = (int)piVar1;
    }
  }
  return uVar2;
}


/* 0x802671e0 */

void FUN_802671e0(int *param_1)

{
  int iVar1;
  uint uVar2;

  uVar2 = 1;
  if (*(int *)(*param_1 + 0x10) != 0) {
    do {
      iVar1 = FUN_80267d84(param_1,uVar2);
      if ((iVar1 != 0) || (iVar1 = FUN_800b4c78(param_1[1] & 0xffff,uVar2 & 0xffff), iVar1 != 0)) {
        (**(code **)(*param_1 + 0x18))(*param_1,param_1,uVar2);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 <= *(uint *)(*param_1 + 0x10));
  }
  FUN_805f84f8(param_1[8]);
  FUN_805f84f8(param_1);
  return;
}


/* 0x8026728c */

int FUN_8026728c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar1 = *(int *)(param_2 + 4);
    while( true ) {
      while (iVar2 = *(int *)(param_1 + 8), iVar1 < *(int *)(param_1 + 4)) {
        if (*(int *)(param_1 + 4) < *(int *)(iVar2 + 4)) {
          param_1 = iVar2;
        }
        else {
          if (iVar1 < *(int *)(iVar2 + 4)) goto LAB_80267318;
          param_1 = iVar2;
        }
      }
      if ((*(int *)(iVar2 + 4) <= *(int *)(param_1 + 4)) || (iVar1 < *(int *)(iVar2 + 4))) break;
      param_1 = iVar2;
    }
LAB_80267318:
    if (*(int *)(param_1 + 4) == iVar1) {
      FUN_800edcbc(s_gid_c_807ac670,0xcc,0x102,PTR_s_internal_error_8072c904);
    }
    *(int *)(param_1 + 8) = param_2;
    *(int *)(param_2 + 8) = iVar2;
  }
  *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 0x80;
  return param_2;
}


/* 0x80267370 */

uint FUN_80267370(uint param_1)

{
  uint uVar1;

  uVar1 = param_1;
  if (*(uint *)(param_1 + 8) != param_1) {
    uVar1 = *(uint *)(param_1 + 8);
    while (*(uint *)(uVar1 + 8) != param_1) {
      uVar1 = *(uint *)(uVar1 + 8);
    }
  }
  *(undefined4 *)(uVar1 + 8) = *(undefined4 *)(param_1 + 8);
  return uVar1 & -(uint)(uVar1 != param_1);
}


/* 0x802673a8 */

undefined4 FUN_802673a8(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int *local_20 [2];

  iVar1 = FUN_802675e8(*(undefined4 *)(param_1 + 4),param_2,local_20);
  if (iVar1 == 0) {
    iVar1 = FUN_80266fd0(param_1,param_2,local_20);
    if (iVar1 == 0) {
      uVar2 = 0;
    }
    else {
      uVar2 = FUN_8026728c(*(undefined4 *)(param_1 + 4),local_20[0]);
      *(undefined4 *)(param_1 + 4) = uVar2;
      (**(code **)(param_1 + 0x30))(param_1,param_2);
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
    if ((*(byte *)(param_2 + 0x809d3510) & 0x40) != 0) {
      uVar4 = 1;
      if (*(int *)(param_1 + 0x10) != 0) {
        iVar1 = -0x7f62e71f;
        do {
          iVar3 = FUN_800b4c78(param_2 & 0xffff,uVar4 & 0xffff);
          if (iVar3 != 0) {
            (**(code **)(*local_20[0] + 0x18))(*local_20[0],local_20[0],uVar4);
          }
          FUN_802687dc(local_20[0][8] + uVar4 * 4,*(undefined1 *)(iVar1 + param_2));
          uVar4 = uVar4 + 1;
          iVar1 = iVar1 + 0x61;
        } while (uVar4 <= *(uint *)(param_1 + 0x10));
      }
      *(byte *)(local_20[0] + 4) = *(byte *)(local_20[0] + 4) & 0xef;
      *(byte *)(local_20[0] + 4) = *(byte *)(local_20[0] + 4) & 0xf7;
      *(byte *)(local_20[0] + 4) = *(byte *)(local_20[0] + 4) & 0xfb;
      *(byte *)(local_20[0] + 4) = *(byte *)(local_20[0] + 4) & 0xfd;
      *(byte *)(local_20[0] + 4) = *(byte *)(local_20[0] + 4) & 0xfe;
      *(byte *)((int)local_20[0] + 0x11) = *(byte *)((int)local_20[0] + 0x11) & 0x7f;
      *(byte *)((int)local_20[0] + 0x11) = *(byte *)((int)local_20[0] + 0x11) & 0xdf;
      local_20[0][9] = *(int *)(param_1 + 0x10);
      local_20[0][10] = *(int *)(param_1 + 0x10);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x8026754c */

void FUN_8026754c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18 [2];

  iVar1 = FUN_802675e8(*(undefined4 *)(param_1 + 4),param_2,local_18);
  if (iVar1 != 0) {
    FUN_80268bf4(param_1,param_2);
    uVar2 = FUN_80267370(local_18[0]);
    *(undefined4 *)(param_1 + 4) = uVar2;
    FUN_80268230(local_18[0] + 0x34);
    FUN_80268230(local_18[0] + 0x4c);
    FUN_80268230(local_18[0] + 100);
    FUN_802671e0(local_18[0]);
    (**(code **)(param_1 + 0x34))(param_1,param_2);
  }
  return;
}


/* 0x802675e8 */

undefined4 FUN_802675e8(int param_1,int param_2,int *param_3)

{
  int iVar1;

  iVar1 = param_1;
  if (param_1 != 0) {
    do {
      if (*(int *)(iVar1 + 4) == param_2) {
        *param_3 = iVar1;
        return 1;
      }
      iVar1 = *(int *)(iVar1 + 8);
    } while (iVar1 != param_1);
  }
  return 0;
}


/* 0x80267630 */

void FUN_80267630(int param_1,int param_2,undefined4 param_3)

{
  FUN_80268920(*(int *)(param_1 + 0x20) + param_2 * 4,param_3);
  return;
}


/* 0x8026765c */

void FUN_8026765c(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80268430();
  if (iVar1 == 6) {
    (**(code **)(*param_1 + 0x14))(*param_1,param_1,param_2);
    FUN_80268cfc(param_1,param_2);
  }
  else if (iVar1 == 7) {
    (**(code **)(*param_1 + 0x18))(*param_1,param_1,param_2);
    FUN_80268dd4(param_1,param_2);
  }
  FUN_80268f80(param_1);
  return;
}


/* 0x80267700 */

void FUN_80267700(int param_1,int param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    do {
      FUN_8026879c(*(int *)(iVar1 + 0x20) + param_2 * 4);
      iVar1 = *(int *)(iVar1 + 8);
    } while (iVar1 != iVar2);
  }
  return;
}


/* 0x80267758 */

void FUN_80267758(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *param_1;
  uVar2 = 1;
  if (*(int *)(iVar3 + 0x10) != 0) {
    do {
      iVar1 = FUN_802688dc(param_1[8] + uVar2 * 4);
      if (iVar1 != 0) {
        FUN_80268430(param_1,uVar2,1);
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 <= *(uint *)(iVar3 + 0x10));
  }
  return;
}


/* 0x802677d4 */

void FUN_802677d4(undefined4 *param_1)

{
  int iVar1;

  param_1[7] = 4;
  if (param_1[0x1b] == -1) {
    iVar1 = *(int *)(param_1[5] + 8) * 10;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_80268070(*param_1,param_1 + 0x19,FUN_80267eb4,param_1[1],iVar1 >> 2);
  }
  FUN_80267758(param_1);
  return;
}


/* 0x80267858 */

void FUN_80267858(int *param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_80268430();
  if (iVar1 == 6) {
    (**(code **)(*param_1 + 0x14))(*param_1,param_1,param_2);
    FUN_80268cfc(param_1,param_2);
  }
  else if (iVar1 == 7) {
    (**(code **)(*param_1 + 0x18))(*param_1,param_1,param_2);
    FUN_80268dd4(param_1,param_2);
  }
  return;
}


/* 0x802678f4 */

void FUN_802678f4(undefined4 param_1,undefined4 param_2)

{
  FUN_80268430(param_1,param_2,6);
  return;
}


/* 0x80267914 */

void FUN_80267914(undefined4 param_1,undefined4 param_2)

{
  FUN_80268430(param_1,param_2,7);
  return;
}


/* 0x80267934 */

void FUN_80267934(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int local_18 [2];

  iVar1 = FUN_802675e8(*(undefined4 *)(param_1 + 4),param_2,local_18);
  if ((iVar1 != 0) && (*(int *)(local_18[0] + 0x10) < 0)) {
    (**(code **)(param_1 + 0x2c))(param_1,local_18[0],param_3);
    FUN_80268f80(local_18[0]);
  }
  return;
}


/* 0x802679a0 */

int FUN_802679a0(int *param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  if (param_1[7] == 0) {
    param_1[7] = 4;
    iVar2 = *(int *)(param_1[5] + 8) * 10;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 3;
    }
    FUN_80268070(*param_1,param_1 + 0x19,FUN_80267eb4,param_1[1],iVar2 >> 2);
    iVar2 = 0x14;
  }
  else {
    iVar2 = 0;
    if ((param_1[4] & 0x200000U) != 0) {
      uVar4 = param_1[10];
      uVar3 = param_1[9] + 1;
      bVar1 = uVar4 < uVar3;
      if (uVar3 <= uVar4) goto LAB_80267a50;
      uVar4 = *(uint *)(*param_1 + 0x10);
      while( true ) {
        bVar1 = uVar4 < uVar3;
LAB_80267a50:
        if (bVar1) {
          if ((uVar4 == *(uint *)(*param_1 + 0x10)) && (param_1[0xb] == 0)) {
            uVar4 = param_1[10];
            uVar3 = 1;
            param_1[0xb] = 1;
          }
          else if (uVar4 == param_1[10]) {
            *(byte *)((int)param_1 + 0x11) = *(byte *)((int)param_1 + 0x11) & 0xdf;
            return 0;
          }
        }
        *(undefined4 *)(param_1[0xc] * 4 + param_1[8]) = *(undefined4 *)(uVar3 * 4 + param_1[8]);
        iVar2 = FUN_802685e4(param_1,param_1[8] + uVar3 * 4);
        if (iVar2 != 0) break;
        uVar3 = uVar3 + 1;
      }
      param_1[9] = uVar3;
      *param_2 = param_1[9];
      *(byte *)((int)param_1 + 0x11) =
           *(byte *)((int)param_1 + 0x11) & 0xdf | (uVar3 != param_1[10]) << 5;
    }
  }
  return iVar2;
}


/* 0x80267b40 */

void FUN_80267b40(int *param_1)

{
  uint *puVar1;

  puVar1 = (uint *)(param_1[9] * 4 + param_1[8]);
  *puVar1 = *puVar1 & 0x7ffffff | (uint)(*(byte *)(param_1[0xc] * 4 + param_1[8]) >> 3) << 0x1b;
  if ((uint)param_1[9] < 2) {
    param_1[9] = *(int *)(*param_1 + 0x10);
  }
  else {
    param_1[9] = param_1[9] + -1;
  }
  *(byte *)((int)param_1 + 0x11) = *(byte *)((int)param_1 + 0x11) | 0x20;
  return;
}


/* 0x80267bcc */

void FUN_80267bcc(undefined4 *param_1)

{
  int iVar1;

  if ((param_1[4] & 0x8000000) != 0) {
    param_1[10] = param_1[9];
    *(byte *)((int)param_1 + 0x11) = *(byte *)((int)param_1 + 0x11) | 0x20;
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xf7;
    param_1[0xb] = 0;
  }
  if ((param_1[4] & 0x10000000) == 0) {
    if ((((param_1[4] & 0x200000) == 0) && (param_1[7] != 0)) || ((param_1[4] & 0x1000000) != 0))
    goto LAB_80267cf0;
    FUN_80268138(*param_1,param_1 + 0xd,FUN_80267f9c,param_1[1],*(int *)param_1[5] * 10);
  }
  else {
    if (((param_1[4] & 0x2000000) == 0) && ((param_1[4] & 0x1000000) == 0)) {
      FUN_80268138(*param_1,param_1 + 0xd,FUN_80267f9c,param_1[1],0x32);
    }
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xef;
  }
  *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) | 1;
LAB_80267cf0:
  if (((param_1[4] & 0x4000000) != 0) && ((param_1[4] & 0x800000) == 0)) {
    iVar1 = *(int *)(param_1[5] + 4) * 10;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_80268138(*param_1,param_1 + 0x13,FUN_80267dec,param_1[1],iVar1 >> 2);
    *(byte *)((int)param_1 + 0x11) = *(byte *)((int)param_1 + 0x11) | 0x80;
    *(byte *)(param_1 + 4) = *(byte *)(param_1 + 4) & 0xfb;
  }
  return;
}


/* 0x80267d84 */

void FUN_80267d84(int param_1,int param_2)

{
  FUN_80268578(*(int *)(param_1 + 0x20) + param_2 * 4);
  return;
}


/* 0x80267dac */

bool FUN_80267dac(int param_1,int param_2)

{
  uint local_10 [2];

  FUN_80268920(*(int *)(param_1 + 0x20) + param_2 * 4,local_10);
  return (local_10[0] & 0x6000000) == 0x2000000;
}


/* 0x80267dec */

void FUN_80267dec(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *local_18 [2];

  iVar1 = FUN_802675e8(*(undefined4 *)(param_1 + 4),param_2,local_18);
  if (iVar1 != 0) {
    uVar3 = *(uint *)(*local_18[0] + 0x10);
    uVar2 = 1;
    *(byte *)((int)local_18[0] + 0x11) = *(byte *)((int)local_18[0] + 0x11) & 0x7f;
    if (uVar3 != 0) {
      do {
        iVar1 = FUN_80268730(local_18[0],local_18[0][8] + uVar2 * 4);
        if (iVar1 == 7) {
          (**(code **)(*local_18[0] + 0x18))(*local_18[0],local_18[0],uVar2);
          FUN_80268dd4(local_18[0],uVar2);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 <= uVar3);
    }
    FUN_80268f80(local_18[0]);
  }
  return;
}


/* 0x80267eb4 */

void FUN_80267eb4(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_10 [2];

  iVar1 = FUN_802675e8(*(undefined4 *)(param_1 + 4),param_2,local_10);
  if (iVar1 != 0) {
    if ((int)local_10[0][7] < 2) {
      FUN_80267758(local_10[0]);
      local_10[0][7] = 0;
      FUN_80267bcc();
      if (((local_10[0][4] & 0x1000000) != 0) && ((local_10[0][4] & 0x40000000) != 0)) {
        return;
      }
      iVar1 = local_10[0][5];
      local_10[0][7] = 4;
    }
    else {
      iVar1 = local_10[0][5];
      local_10[0][7] = local_10[0][7] + -1;
    }
    iVar1 = *(int *)(iVar1 + 8) * 10;
    if (iVar1 < 0) {
      iVar1 = iVar1 + 3;
    }
    FUN_80268070(*local_10[0],local_10[0] + 0x19,FUN_80267eb4,local_10[0][1],iVar1 >> 2);
  }
  return;
}


/* 0x80267f9c */

void FUN_80267f9c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *local_10 [2];

  iVar1 = FUN_802675e8(*(undefined4 *)(param_1 + 4),param_2,local_10);
  if (iVar1 != 0) {
    *(byte *)(local_10[0] + 4) = *(byte *)(local_10[0] + 4) & 0xfe;
    if (((int)local_10[0][4] < 0) && ((local_10[0][4] & 0x40000000) != 0)) {
      iVar1 = (**(code **)(param_1 + 0x24))(param_1);
      if (iVar1 == 0) {
        FUN_80268138(*local_10[0],local_10[0] + 0xd,FUN_80267f9c,local_10[0][1],0x32);
        *(byte *)(local_10[0] + 4) = *(byte *)(local_10[0] + 4) | 1;
      }
      else {
        FUN_80267bcc(local_10[0]);
      }
      local_10[0][10] = local_10[0][9];
      local_10[0][0xb] = 0;
    }
  }
  return;
}


/* 0x80268070 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80268070(undefined4 param_1)

{
  int in_stack_00000010;

  _DAT_8091db78 = _DAT_8091db78 * 0x41c64e6d + 0x3039 & 0x7fffffff;
  if (in_stack_00000010 / 100 == 0) {
    trap(0x1c00);
  }
  FUN_80268138(param_1);
  return;
}


/* 0x80268138 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80268138(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;

  FUN_80268230(param_2);
  *(undefined4 *)(param_2 + 0x14) = param_3;
  *(undefined4 *)(param_2 + 0x10) = param_1;
  *(undefined4 *)(param_2 + 0xc) = param_4;
  iVar2 = (_DAT_809d1858 + param_5 / 0x32) % 0x12d;
  iVar1 = iVar2 * 8 + -0x7f62f110;
  FUN_800ef38c(iVar1,iVar1,param_2);
  *(int *)(param_2 + 8) = iVar2;
  return;
}


/* 0x80268230 */

void FUN_80268230(int *param_1)

{
  if (param_1[2] != -1) {
    *(int *)param_1[1] = *param_1;
    *(int *)(*param_1 + 4) = param_1[1];
    *param_1 = 0;
  }
  param_1[2] = -1;
  return;
}


/* 0x80268268 */

bool FUN_80268268(int param_1,int param_2)

{
  bool bVar1;

  bVar1 = param_1 - 1U < 0x60;
  if (bVar1 && param_2 != 0) {
    FUN_805e4eb0(param_2,param_1 * 0xc + -0x7f62f5b0,0xc);
  }
  return bVar1 && param_2 != 0;
}


/* 0x802682cc */

bool FUN_802682cc(int param_1,int param_2)

{
  bool bVar1;

  bVar1 = param_1 - 1U < 0x60;
  if (bVar1 && param_2 != 0) {
    FUN_80266e48();
    FUN_805e4eb0(param_1 * 0xc + -0x7f62f5b0,param_2,0xc);
    FUN_80266e78();
  }
  return bVar1 && param_2 != 0;
}


/* 0x80268354 */

bool FUN_80268354(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = 0x14;
    param_1[1] = 300;
    param_1[2] = 1000;
  }
  return param_1 != (undefined4 *)0x0;
}


/* 0x80268390 */

void FUN_80268390(uint param_1,undefined4 param_2)

{
  undefined *puVar1;

  if (param_1 < 0xe) {
    puVar1 = (undefined *)(param_1 * 4 + -0x7f853980);
  }
  else {
    puVar1 = &DAT_807acf48;
  }
  FUN_805e52d0(param_2,puVar1);
  return;
}


/* 0x802683e0 */

void FUN_802683e0(uint param_1,undefined4 param_2)

{
  undefined *puVar1;

  if (param_1 < 0x12) {
    puVar1 = (undefined *)(param_1 * 4 + -0x7f853948);
  }
  else {
    puVar1 = &DAT_807acf4c;
  }
  FUN_805e52d0(param_2,puVar1);
  return;
}


/* 0x80268430 */

undefined4 FUN_80268430(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  byte bVar2;
  uint *puVar3;
  byte *pbVar4;
  uint *puVar5;

  puVar3 = (uint *)(*(int *)(param_1 + 0x20) + param_2 * 4);
  puVar5 = (uint *)(param_3 * 0x38 + (uint)(*(byte *)puVar3 >> 3) * 4 + -0x7f853900);
  pbVar4 = (byte *)(param_3 * 0x48 + (*(ushort *)puVar3 >> 4 & 0x7c) + 0x807ac9d8);
  *puVar3 = *puVar3 & 0x7ffffff | (uint)(*(byte *)puVar5 >> 3) << 0x1b;
  *puVar3 = *puVar3 & 0xf83fffff | (uint)(*pbVar4 >> 3) << 0x16;
  if ((param_3 == 6) && ((*puVar5 & 0x4000000) != 0)) {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 0x10;
  }
  if ((*(byte *)puVar5 >> 2 & 1) != 0) {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 8;
  }
  if ((*pbVar4 & 1) != 0) {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 4;
  }
  bVar2 = *pbVar4 >> 1 & 3;
  uVar1 = 7;
  if (bVar2 != 1) {
    if ((*pbVar4 >> 1 & 3) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      if (bVar2 == 2) {
        uVar1 = 6;
      }
    }
  }
  return uVar1;
}


/* 0x80268578 */

undefined4 FUN_80268578(ushort *param_1)

{
  return *(undefined4 *)(&DAT_807acf00 + (*param_1 >> 4 & 0x7c));
}


/* 0x8026859c */

undefined4 FUN_8026859c(uint *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (((*param_1 & 0x7c00000) == 0) ||
     (*(int *)(&DAT_807aceb8 + (*(ushort *)param_1 >> 4 & 0x7c)) == 1)) {
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x802685e4 */

byte FUN_802685e4(int param_1,uint *param_2)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = *(uint *)(&DAT_807acd80 + (uint)(*(byte *)param_2 >> 3) * 4);
  uVar3 = uVar4 >> 0x19 & 3;
  if (uVar3 == 0) {
    bVar2 = 0;
  }
  else {
    bVar2 = 0;
    if (*(int *)(&DAT_807aceb8 + (*(ushort *)param_2 >> 4 & 0x7c)) != 2) {
      iVar1 = FUN_80268578(param_2);
      if ((uVar4 >> 0x18 & 1) != 0) {
        *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 8;
      }
      *param_2 = *param_2 & 0x7ffffff | uVar4 & 0xf8000000;
      if (uVar3 == 2) {
        bVar2 = 0xf;
        if (iVar1 != 0) {
          bVar2 = 0x10;
        }
      }
      else if (uVar3 < 3) {
        if (uVar3 == 1) {
          iVar1 = FUN_8026859c(param_2);
          bVar2 = -(iVar1 != 0) & 0x13U | 0x12;
        }
        else {
          bVar2 = 0;
        }
      }
      else {
        bVar2 = 0;
        if (uVar3 == 3) {
          bVar2 = 0x11;
        }
      }
    }
  }
  return bVar2;
}


/* 0x80268730 */

uint FUN_80268730(int param_1,uint *param_2)

{
  uint uVar1;

  uVar1 = *(uint *)(&DAT_807acdb8 + (*(ushort *)param_2 >> 4 & 0x7c));
  *param_2 = *param_2 & 0xf83fffff | (uVar1 >> 0x1b) << 0x16;
  if ((uVar1 >> 0x19 & 1) != 0) {
    *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 4;
  }
  return -(uVar1 >> 0x1a & 1) & 7;
}


/* 0x8026879c */

void FUN_8026879c(uint *param_1)

{
  *param_1 = *param_1 & 0x7ffffff | 0x38000000;
  *param_1 = *param_1 & 0xf83fffff | 0x1400000;
  return;
}


/* 0x802687dc */

void FUN_802687dc(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  if (param_2 != 0) {
    if (param_2 == 1) {
      uVar1 = *param_1 & 0xf83fffff;
      uVar2 = 0x2c00000;
      goto LAB_80268838;
    }
    if (param_2 == 2) {
      uVar1 = *param_1 & 0xf83fffff;
      uVar2 = 0x4400000;
      goto LAB_80268838;
    }
  }
  uVar1 = *param_1 & 0xf83fffff;
  uVar2 = 0x1400000;
LAB_80268838:
  *param_1 = uVar1 | uVar2;
  if ((param_2 == 1) ||
     (((((*param_1 & 0xf8000000) != 0x38000000 && ((*param_1 & 0xf8000000) != 0x40000000)) &&
       ((*param_1 & 0xf8000000) != 0x48000000)) && ((*param_1 & 0xf8000000) != 0x50000000)))) {
    uVar1 = *param_1;
    uVar2 = 0x40000000;
  }
  else {
    uVar1 = *param_1;
    uVar2 = 0x38000000;
  }
  *param_1 = uVar1 & 0x7ffffff | uVar2;
  return;
}


/* 0x802688dc */

undefined4 FUN_802688dc(uint *param_1)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = 1;
  if ((*param_1 & 0xf8000000) == 0x38000000) {
    iVar2 = FUN_80268578();
    uVar1 = 1;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80268920 */

void FUN_80268920(ushort *param_1,uint *param_2)

{
  *param_2 = *param_2 & 0x3fffffff |
             *(int *)(&DAT_807ace00 + (uint)(*(byte *)param_1 >> 3) * 4) << 0x1e;
  *param_2 = *param_2 & 0xdfffffff |
             (*(uint *)(&DAT_807ace38 + (uint)(*(byte *)param_1 >> 3) * 4) & 1) << 0x1d;
  *param_2 = *param_2 & 0xe7ffffff | (*(uint *)(&DAT_807ace70 + (*param_1 >> 4 & 0x7c)) & 3) << 0x1b
  ;
  *param_2 = *param_2 & 0xf9ffffff | (*(uint *)(&DAT_807aceb8 + (*param_1 >> 4 & 0x7c)) & 3) << 0x19
  ;
  return;
}


/* 0x80268a20 */

bool FUN_80268a20(undefined4 param_1,int *param_2)

{
  int iVar1;

  iVar1 = FUN_805f7610(param_1,4);
  if (iVar1 != 0) {
    *param_2 = iVar1;
  }
  return iVar1 != 0;
}


/* 0x80268a64 */

void FUN_80268a64(void)

{
  FUN_805f84f8();
  return;
}


/* 0x80268a84 */

void FUN_80268a84(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 0x40;
  *(int *)(param_1 + 0xc) = param_1;
  iVar3 = param_1;
  do {
    iVar3 = *(int *)(iVar3 + 8);
  } while ((*(uint *)(iVar3 + 0x10) & 0x40000000) == 0);
  *(int *)(param_1 + 0xc) = iVar3;
  iVar1 = *(int *)(iVar3 + 0xc);
  iVar2 = iVar3;
  while (iVar1 != iVar3) {
    iVar2 = *(int *)(iVar2 + 0xc);
    iVar1 = *(int *)(iVar2 + 0xc);
  }
  *(int *)(iVar2 + 0xc) = param_1;
  return;
}


/* 0x80268ae0 */

void FUN_80268ae0(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(param_1 + 0xc);
  *(int *)(param_1 + 0xc) = param_1;
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xbf;
  iVar1 = *(int *)(iVar3 + 0xc);
  iVar2 = iVar3;
  while (iVar1 != param_1) {
    iVar2 = *(int *)(iVar2 + 0xc);
    iVar1 = *(int *)(iVar2 + 0xc);
  }
  *(int *)(iVar2 + 0xc) = iVar3;
  return;
}


/* 0x80268b1c */

void FUN_80268b1c(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int local_18 [2];

  iVar1 = FUN_802675e8(*(undefined4 *)(param_1 + 4),param_2,local_18);
  if (((iVar1 != 0) && (*(int *)(local_18[0] + 0x10) < 0)) &&
     ((*(uint *)(local_18[0] + 0x10) & 0x40000000) == 0)) {
    FUN_80268a84();
    uVar2 = 1;
    if (*(int *)(param_1 + 0x10) != 0) {
      do {
        iVar1 = FUN_80268ef0(local_18[0],uVar2);
        if (iVar1 != 0) {
          FUN_802678f4(local_18[0],uVar2);
        }
        iVar1 = FUN_80267d84(local_18[0],uVar2);
        if (iVar1 != 0) {
          FUN_80268cfc(local_18[0],uVar2);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 <= *(uint *)(param_1 + 0x10));
    }
    FUN_80268f80(local_18[0]);
  }
  return;
}


/* 0x80268bf4 */

void FUN_80268bf4(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int local_18 [2];

  iVar1 = FUN_802675e8(*(undefined4 *)(param_1 + 4),param_2,local_18);
  if (((iVar1 != 0) && (*(int *)(local_18[0] + 0x10) < 0)) &&
     ((*(uint *)(local_18[0] + 0x10) & 0x40000000) != 0)) {
    uVar2 = 1;
    if (*(int *)(param_1 + 0x10) != 0) {
      do {
        iVar1 = FUN_80268ef0(local_18[0],uVar2);
        if (iVar1 != 0) {
          FUN_80267914(local_18[0],uVar2);
        }
        iVar1 = FUN_80267d84(local_18[0],uVar2);
        if ((iVar1 != 0) ||
           (iVar1 = FUN_800b4c78(*(uint *)(local_18[0] + 4) & 0xffff,uVar2 & 0xffff), iVar1 != 0)) {
          FUN_80268dd4(local_18[0],uVar2);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 <= *(uint *)(param_1 + 0x10));
    }
    FUN_80268f80(local_18[0]);
    FUN_80268ae0(local_18[0]);
    *(byte *)(local_18[0] + 0x10) = *(byte *)(local_18[0] + 0x10) & 0xbf;
  }
  return;
}


/* 0x80268cfc */

void FUN_80268cfc(int *param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;

  if ((param_1[4] & 0x40000000U) != 0) {
    puVar2 = (uint *)(param_2 * 4 + *(int *)(*param_1 + 8));
    *puVar2 = *puVar2 + 1;
    uVar4 = *puVar2;
    if (uVar4 < 3) {
      for (piVar3 = (int *)param_1[3]; piVar3 != param_1; piVar3 = (int *)piVar3[3]) {
        if ((uVar4 == 1) || (iVar1 = FUN_80267d84(piVar3,param_2), iVar1 != 0)) {
          FUN_802678f4(piVar3,param_2);
          (**(code **)(*piVar3 + 0x1c))(*param_1,param_1,param_2);
        }
      }
    }
  }
  return;
}


/* 0x80268dd4 */

void FUN_80268dd4(int *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  uint uVar5;

  uVar5 = 0;
  if ((param_1[4] & 0x40000000U) != 0) {
    bVar1 = true;
    if (*(int *)(param_2 * 4 + *(int *)(*param_1 + 8)) != 0) {
      puVar3 = (uint *)(param_2 * 4 + *(int *)(*param_1 + 8));
      *puVar3 = *puVar3 - 1;
      uVar5 = *puVar3;
      bVar1 = uVar5 < 2;
    }
    if (bVar1) {
      for (piVar4 = (int *)param_1[3]; piVar4 != param_1; piVar4 = (int *)piVar4[3]) {
        if (((uVar5 == 0) ||
            ((iVar2 = FUN_80267d84(piVar4,param_2), iVar2 != 0 &&
             (iVar2 = FUN_80267dac(piVar4,param_2), iVar2 == 0)))) &&
           (iVar2 = FUN_8026a4fc(param_1[1]), iVar2 != 3)) {
          iVar2 = FUN_800adf1c(param_2 & 0xffff);
          if (iVar2 != 0) {
            FUN_80267914(piVar4,param_2);
          }
          (**(code **)(*piVar4 + 0x20))(*param_1,param_1,param_2);
        }
      }
    }
  }
  return;
}


/* 0x80268ef0 */

undefined4 FUN_80268ef0(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint *puVar3;

  puVar3 = (uint *)(param_2 * 4 + *(int *)(*param_1 + 8));
  uVar1 = 1;
  if (*puVar3 < 2) {
    if ((*puVar3 == 1) && (iVar2 = FUN_80267d84(), iVar2 == 0)) {
      return 1;
    }
    iVar2 = (**(code **)(*param_1 + 0x28))(param_1,param_2);
    uVar1 = 1;
    if (iVar2 == 0) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x80268f80 */

void FUN_80268f80(int param_1)

{
  int iVar1;

  iVar1 = param_1;
  if ((*(uint *)(param_1 + 0x10) & 0x40000000) != 0) {
    do {
      FUN_80267bcc(iVar1);
      iVar1 = *(int *)(iVar1 + 0xc);
    } while (iVar1 != param_1);
  }
  return;
}


/* 0x80268fe0 */

undefined4 FUN_80268fe0(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)FUN_805f84d4(0x48);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = 0;
    iVar2 = FUN_80268a20(0x42,puVar1 + 2);
    if (iVar2 != 0) {
      puVar1[3] = 0x41;
      puVar1[4] = 0x40;
      puVar1[5] = FUN_80269378;
      puVar1[6] = FUN_80269408;
      puVar1[7] = &LAB_80269400;
      puVar1[8] = &LAB_80269400;
      puVar1[9] = FUN_80269a24;
      puVar1[0xb] = FUN_802696c0;
      puVar1[0xc] = FUN_802691b0;
      puVar1[0xd] = &LAB_8026920c;
      puVar1[10] = FUN_80269100;
      iVar2 = FUN_80269c28(0x42,puVar1 + 0xf);
      if (iVar2 != 0) {
        puVar1[0x10] = 0x42;
        puVar1[0x11] = 0;
        *param_2 = (int)puVar1;
        return 1;
      }
      FUN_80268a64(puVar1[2]);
    }
    FUN_805f84f8(puVar1);
  }
  return 0;
}


/* 0x80269100 */

undefined4 FUN_80269100(undefined4 param_1,undefined2 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_800acfe0(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_800add78(param_2);
    uVar2 = 1;
    if (iVar1 == 0) {
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x80269148 */

void FUN_80269148(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 4);
  while (iVar1 != 0) {
    FUN_8026754c(param_1,*(undefined4 *)(iVar1 + 4));
    iVar1 = *(int *)(param_1 + 4);
  }
  FUN_80269c30(*(undefined4 *)(param_1 + 0x3c));
  FUN_80268a64(*(undefined4 *)(param_1 + 8));
  FUN_805f84f8(param_1);
  return;
}


/* 0x802691b0 */

void FUN_802691b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;

  iVar2 = 1;
  do {
    iVar1 = FUN_800acfe0(iVar2);
    if (iVar1 != 0) {
      FUN_8026bc30(iVar2,param_2);
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x41);
  return;
}


/* 0x80269214 */

void FUN_80269214(void)

{
  int iVar1;
  ushort uVar2;

  uVar2 = 1;
  do {
    iVar1 = FUN_800add78(uVar2);
    if (iVar1 != 0) {
      FUN_80269270(uVar2);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x41);
  return;
}


/* 0x80269270 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80269270(ushort param_1)

{
  int iVar1;
  int iVar2;

  if (_DAT_809d186c == 1) {
    iVar2 = *(int *)(_DAT_8091d880 + 4);
    iVar1 = *(int *)(_DAT_8091d880 + 4);
    *(undefined4 *)((uint)param_1 * 4 + *(int *)(_DAT_8091d880 + 8)) = 0;
    if (iVar2 != 0) {
      do {
        FUN_802678f4(iVar1,param_1);
        iVar1 = *(int *)(iVar1 + 0xc);
      } while (iVar1 != iVar2);
    }
  }
  return;
}


/* 0x802692f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802692f4(ushort param_1)

{
  int iVar1;
  int iVar2;

  if (_DAT_809d186c == 1) {
    iVar2 = *(int *)(_DAT_8091d880 + 4);
    iVar1 = *(int *)(_DAT_8091d880 + 4);
    *(undefined4 *)((uint)param_1 * 4 + *(int *)(_DAT_8091d880 + 8)) = 0;
    if (iVar2 != 0) {
      do {
        FUN_80267914(iVar1,param_1);
        iVar1 = *(int *)(iVar1 + 0xc);
      } while (iVar1 != iVar2);
    }
  }
  return;
}


/* 0x80269378 */

void FUN_80269378(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 local_18 [2];

  iVar1 = FUN_80269d9c(*(undefined4 *)(param_1 + 0x3c),param_3,local_18);
  if ((iVar1 == 1) && (*(char *)(param_3 * 0x61 + -0x7f62e780 + *(int *)(param_2 + 4)) == '\0')) {
    FUN_8026b414(*(undefined4 *)(param_2 + 4),local_18[0]);
  }
  return;
}


/* 0x80269408 */

void FUN_80269408(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 local_18 [2];

  iVar1 = FUN_80269d9c(*(undefined4 *)(param_1 + 0x3c),param_3,local_18);
  if ((iVar1 == 1) && (*(char *)(param_3 * 0x61 + -0x7f62e780 + *(int *)(param_2 + 4)) == '\0')) {
    FUN_8026b4f4(*(undefined4 *)(param_2 + 4),local_18[0]);
  }
  return;
}


/* 0x80269490 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80269490(void)

{
  undefined1 auStack_58 [80];

  if (_DAT_809d1870 == 0) {
    FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_809690c4 + 4));
    FUN_800cfcf0(0x16d,auStack_58);
    _DAT_809d1870 = 1;
  }
  return;
}


/* 0x802694ec */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_802694ec(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  uint local_20 [2];

  local_20[0] = 0x42;
  if ((*(int *)(param_3 + 4) == 0xd) || (*(int *)(param_3 + 4) == 0xe)) {
    FUN_802677d4(param_2);
    return;
  }
  iVar1 = FUN_80269c38(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_3 + 8),local_20);
  if (iVar1 == 0) {
    local_20[0] = 0x42;
  }
  else {
    iVar1 = FUN_800acfe0(local_20[0]);
    if ((iVar1 != 0) && (iVar1 = FUN_800ade50(local_20[0] & 0xffff), iVar1 == 0)) {
      return;
    }
  }
  if ((*(int *)(param_3 + 4) == 5) || (*(int *)(param_3 + 4) == 4)) {
    if (((*(byte *)(*(int *)(param_2 + 4) + -0x7f62caf0) & 0xf) == 2) &&
       ((local_20[0] == 0x42 || (iVar1 = FUN_800aca74(local_20[0] & 0xffff), iVar1 != 0)))) {
      piVar2 = (int *)(*(int *)(param_2 + 4) * 4 + -0x7f62cec0);
      iVar1 = *piVar2;
    }
    else {
      iVar1 = FUN_80269ca0(*(undefined4 *)(param_1 + 0x3c),*(undefined4 *)(param_3 + 8),local_20);
      if (iVar1 != 0) goto LAB_80269684;
      FUN_80269490(param_1,param_2,*(undefined4 *)(param_3 + 8));
      piVar2 = (int *)(*(int *)(param_2 + 4) * 4 + -0x7f62cec0);
      iVar1 = *piVar2;
    }
    _DAT_809d3134 = _DAT_809d3134 + 1;
    local_20[0] = 0x42;
    *piVar2 = iVar1 + 1;
  }
LAB_80269684:
  if (local_20[0] != 0x42) {
    FUN_80267858(param_2,local_20[0],*(undefined4 *)(param_3 + 4));
  }
  return;
}


/* 0x802696c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_802696c0(undefined4 param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  char *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auStack_90 [4];
  uint local_8c;
  uint local_88;
  undefined1 auStack_80 [84];
  undefined4 local_2c;

  uVar8 = 1;
  pcVar6 = (char *)0x0;
  iVar2 = param_3 + *(int *)(param_3 + 0xbc);
  pbVar5 = (byte *)(iVar2 + *(int *)(param_3 + 0x34));
  local_2c = param_1;
  FUN_805e4eb0(&DAT_809d3138,iVar2 + 6,6);
  FUN_805e4eb0(*(int *)(param_2 + 4) * 6 + -0x7f62cd38,iVar2 + 6,6);
  uVar1 = 1;
  pbVar3 = (byte *)(iVar2 + 0x13);
  if (*(ushort *)(iVar2 + 0x11) == 1) {
    uVar1 = 0;
    uVar7 = 0;
    if (*pbVar3 != 0) {
      uVar1 = (uint)(pbVar3 < pbVar5);
      do {
        if (uVar1 == 0) {
          iVar2 = *(int *)(param_3 + 0xbc);
          pcVar6 = s_Packet_too_small_807acf6c;
LAB_80269878:
          uVar1 = (int)pbVar5 - (param_3 + iVar2);
          uVar8 = uVar1 + 1;
          uVar7 = uVar1;
          break;
        }
        pbVar4 = pbVar3 + 1;
        if (*pbVar3 == 1) {
LAB_80269940:
          for (; *pbVar4 != 0; pbVar4 = pbVar4 + *pbVar4) {
            if (pbVar5 <= pbVar4) {
              return *(uint *)(param_3 + 0xbc);
            }
            local_8c = FUN_80269ea0(pbVar4[1]);
            if (local_8c != 0) {
              if (local_8c < 6) {
                if (*pbVar4 == 4) goto code_r0x802698e8;
                uVar1 = (uint)*pbVar4;
                uVar8 = 4;
                pcVar6 = s_Invalid_attribute_length_807acfdc;
                uVar7 = uVar1;
              }
              else {
                if (local_8c != 0xd) goto LAB_80269924;
                if (*pbVar4 == 2) {
                  pbVar4 = pbVar4 + *pbVar4;
                  goto LAB_80269930;
                }
                uVar1 = (uint)*pbVar4;
                uVar8 = 2;
                pcVar6 = s_Invalid_attribute_length_807acfc0;
                uVar7 = uVar1;
              }
              goto LAB_8026995c;
            }
LAB_80269924:
          }
          pbVar3 = pbVar4 + 1;
        }
        else {
          FUN_805f2cf0(auStack_80,*(undefined4 *)(_DAT_809690c0 + 4),
                       s_Unknown_Attribute_Type_807acf80,*pbVar3,1);
          FUN_800cfcf0(0x16c,auStack_80);
          if (*pbVar4 == 0) {
            pbVar3 = pbVar3 + 2;
          }
          else {
            do {
              if (pbVar5 <= pbVar4) {
                pbVar3 = pbVar4 + 1;
                goto LAB_8026985c;
              }
              pbVar4 = pbVar4 + *pbVar4;
            } while (*pbVar4 != 0);
            pbVar3 = pbVar4 + 1;
          }
LAB_8026985c:
          if (pbVar5 <= pbVar3) {
            iVar2 = *(int *)(param_3 + 0xbc);
            pcVar6 = s_Packet_too_small_807acf98;
            goto LAB_80269878;
          }
        }
        uVar1 = (uint)(pbVar3 < pbVar5);
      } while (*pbVar3 != 0);
    }
  }
  else {
    pcVar6 = s_Unknown_Protocol_Version_807acf50;
    uVar7 = (uint)*(ushort *)(iVar2 + 0x11);
  }
LAB_8026995c:
  if (pcVar6 != (char *)0x0) {
    FUN_805f2cf0(auStack_80,*(undefined4 *)(_DAT_809690c0 + 4),pcVar6,uVar7 & 0xffff,uVar8 & 0xffff)
    ;
    FUN_800cfcf0(0x16c,auStack_80);
    uVar1 = _DAT_809d3130 + 1;
    _DAT_809d3130 = uVar1;
  }
  return uVar1;
code_r0x802698e8:
  local_88 = (uint)*(ushort *)(pbVar4 + 2);
  pbVar4 = pbVar4 + *pbVar4;
  if (local_88 != 0 && local_88 < 0xfff) {
LAB_80269930:
    FUN_802694ec(local_2c,param_2,auStack_90);
  }
  goto LAB_80269940;
}


/* 0x802699dc */

void FUN_802699dc(int param_1,undefined4 param_2,undefined4 *param_3)

{
  if (param_3[1] == 0x14) {
    *param_3 = 0;
    param_3[2] = 0;
  }
  else {
    *param_3 = 1;
    FUN_80269d9c(*(undefined4 *)(param_1 + 0x3c),param_2,param_3 + 2);
  }
  return;
}


/* 0x80269a24 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_80269a24(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar4;
  undefined4 uVar3;
  int iVar5;
  undefined1 *puVar6;
  int local_38;
  int local_34;
  undefined4 local_30;
  undefined4 local_28 [2];

  iVar1 = FUN_802679a0(param_2,local_28);
  do {
    if (iVar1 == 0) {
      return 1;
    }
    iVar2 = FUN_800e8c14(1);
    if (iVar2 == 0) {
      FUN_80267b40(param_2);
      _DAT_809d32c4 = _DAT_809d32c4 + 1;
      return 0;
    }
    FUN_805e4eb0(iVar2 + 0x134,&DAT_806dff80,6);
    FUN_805e4eb0(iVar2 + 0x13a,&DAT_80967216,6);
    puVar6 = (undefined1 *)(iVar2 + 0x148);
    *(undefined4 *)(iVar2 + 0x140) = 0x4242;
    *(undefined1 *)(iVar2 + 0x144) = 3;
    *(undefined1 *)(iVar2 + 0x145) = 0;
    *(undefined1 *)(iVar2 + 0x146) = 1;
    *(undefined1 *)(iVar2 + 0x147) = 1;
    do {
      local_34 = iVar1;
      FUN_802699dc(param_1,local_28[0],&local_38);
      iVar5 = 4;
      if (local_38 == 0) {
        iVar5 = 2;
      }
      if ((undefined1 *)(iVar2 + 0x2518) < puVar6 + iVar5) break;
      if (local_38 == 0) {
        *puVar6 = (char)iVar5;
        uVar4 = FUN_80269e48(local_34);
        puVar6[1] = uVar4;
        puVar6 = puVar6 + 2;
      }
      else if (local_30 != 0) {
        *puVar6 = (char)iVar5;
        uVar4 = FUN_80269e48(local_34);
        puVar6[1] = uVar4;
        *(undefined2 *)(puVar6 + 2) = local_30._2_2_;
        puVar6 = puVar6 + 4;
      }
      iVar1 = FUN_802679a0(param_2,local_28);
    } while (iVar1 != 0);
    *puVar6 = 0;
    puVar6[1] = 0;
    *(short *)(iVar2 + 0x140) = (short)(puVar6 + (-0x132 - iVar2)) + -0xe;
    *(undefined4 *)(iVar2 + 0xbc) = 0x134;
    *(undefined1 **)(iVar2 + 0x34) = puVar6 + (-0x132 - iVar2) + *(int *)(iVar2 + 0xbc);
    uVar3 = FUN_80105db0(*(uint *)(param_2 + 4) & 0xffff);
    *(short *)(iVar2 + 0xce) = (short)*(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar2 + 0xe4) = 0xd;
    FUN_800ab90c(iVar2,1,uVar3,0);
  } while( true );
}


/* 0x80269c28 */

undefined4 FUN_80269c28(void)

{
  return 1;
}


/* 0x80269c30 */

void FUN_80269c30(void)

{
  return;
}


/* 0x80269c38 */

undefined4 FUN_80269c38(undefined4 param_1,undefined2 param_2,uint *param_3)

{
  uint uVar1;
  undefined4 uVar2;

  uVar1 = FUN_800addbc(param_2);
  *param_3 = uVar1 & 0xffff;
  uVar2 = 0;
  if ((*param_3 != 0) && (uVar2 = 1, (*(byte *)(*param_3 + 0x809d3580) & 3) == 3)) {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x80269ca0 */

undefined4 FUN_80269ca0(undefined4 param_1,uint param_2,int *param_3)

{
  int iVar1;
  undefined1 auStack_28 [24];

  if (param_2 != 0 && param_2 < 0xfff) {
    FUN_805f2cf0(auStack_28,s_GVRP__u_807acff8,param_2);
    iVar1 = FUN_8026b260(param_2,auStack_28);
    *param_3 = iVar1;
    if (*param_3 != 0) {
      *(byte *)(*param_3 + -0x7f62ca80) = *(byte *)(*param_3 + -0x7f62ca80) & 0xfc | 2;
      return 1;
    }
  }
  return 0;
}


/* 0x80269d48 */

undefined4 FUN_80269d48(undefined4 param_1,int param_2)

{
  FUN_8026b3a0(param_2);
  FUN_803bed3c();
  *(byte *)(param_2 + -0x7f62ca80) = *(byte *)(param_2 + -0x7f62ca80) & 0xfc;
  return 1;
}


/* 0x80269d9c */

bool FUN_80269d9c(undefined4 param_1,undefined2 param_2,uint *param_3)

{
  uint uVar1;

  uVar1 = FUN_800ade2c(param_2);
  *param_3 = uVar1 & 0xffff;
  return *param_3 != 0;
}


/* 0x80269dd8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80269dd8(undefined2 param_1)

{
  int iVar1;
  int iVar2;

  if (_DAT_809d186c == 1) {
    iVar2 = *(int *)(_DAT_8091d880 + 4);
    iVar1 = *(int *)(_DAT_8091d880 + 4);
    if (iVar2 != 0) {
      do {
        FUN_802678f4(iVar1,param_1);
        iVar1 = *(int *)(iVar1 + 0xc);
      } while (iVar1 != iVar2);
    }
  }
  return;
}


/* 0x80269e48 */

undefined4 FUN_80269e48(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0xf:
    uVar1 = 3;
    break;
  case 0x10:
    uVar1 = 4;
    break;
  case 0x11:
    uVar1 = 5;
    break;
  case 0x12:
    uVar1 = 1;
    break;
  case 0x13:
    uVar1 = 2;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80269ea0 */

undefined4 FUN_80269ea0(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 0xd;
    break;
  case 1:
    uVar1 = 4;
    break;
  case 2:
    uVar1 = 5;
    break;
  case 3:
    uVar1 = 1;
    break;
  case 4:
    uVar1 = 2;
    break;
  case 5:
    uVar1 = 3;
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80269efc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80269efc(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  undefined1 auStack_60 [8];
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [8];
  undefined1 auStack_48 [4];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30 [2];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_18;
  int local_14;

  if (1 < param_2) {
    FUN_805f3c44(*(undefined4 *)(param_3 + 4),&DAT_807ad000,auStack_50);
    iVar1 = thunk_FUN_805e5124(auStack_50,&DAT_807ad004);
    if (iVar1 == 0) {
      FUN_805f2918(s_Packet_alloc_failures___10ld_807ad008,_DAT_809d32c4);
    }
    else {
      iVar1 = thunk_FUN_805e5124(auStack_50,&DAT_807ad028);
      if (iVar1 == 0) {
        FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807ad02c,&local_38);
        FUN_805f3c44(*(undefined4 *)(param_3 + 0xc),&DAT_807ad030,&local_34);
        local_44 = 5;
        local_40 = local_34;
        iVar1 = FUN_802675e8(*(undefined4 *)(_DAT_8091d880 + 4),local_38,local_30);
        if (iVar1 != 0) {
          FUN_802694ec(_DAT_8091d880,local_30[0],auStack_48);
        }
      }
      else {
        iVar1 = thunk_FUN_805e5124(auStack_50,&DAT_807ad034);
        if (iVar1 == 0) {
          FUN_805f3c44(*(undefined4 *)(param_3 + 8),&DAT_807ad038,&local_38);
          FUN_805f3c44(*(undefined4 *)(param_3 + 0xc),&DAT_807ad03c,&local_34);
          local_24 = 1;
          local_20 = local_34;
          iVar1 = FUN_802675e8(*(undefined4 *)(_DAT_8091d880 + 4),local_38,&local_18);
          if (iVar1 != 0) {
            FUN_802694ec(_DAT_8091d880,local_18,auStack_28);
          }
        }
        else if (_DAT_809d186c == 1) {
          FUN_805f3c44(*(undefined4 *)(param_3 + 4),&DAT_807ad070,&local_38);
          iVar1 = FUN_802675e8(*(undefined4 *)(_DAT_8091d880 + 4),local_38,&local_14);
          if (iVar1 != 0) {
            puVar2 = &DAT_807ad0a4;
            if (*(int *)(local_14 + 0x10) < 0) {
              puVar2 = &DAT_807ad0a0;
            }
            puVar3 = &DAT_807ad0ac;
            if ((*(uint *)(local_14 + 0x10) & 0x40000000) != 0) {
              puVar3 = &DAT_807ad0a8;
            }
            FUN_805f2918(s_Enabled____s_Connected___s_807ad074,puVar2,puVar3);
            puVar2 = (undefined *)0x807ad0e4;
            if ((*(uint *)(local_14 + 0x10) & 0x200000) != 0) {
              puVar2 = &DAT_807ad0e0;
            }
            puVar3 = &DAT_807ad0ec;
            if ((*(uint *)(local_14 + 0x10) & 0x1000000) != 0) {
              puVar3 = &DAT_807ad0e8;
            }
            puVar4 = &DAT_807ad0f4;
            if ((*(uint *)(local_14 + 0x10) & 0x800000) != 0) {
              puVar4 = &DAT_807ad0f0;
            }
            uVar5 = 1;
            FUN_805f2918(s_Tx_Pending____s_JT___s_LT___s_807ad0b0,puVar2,puVar3,puVar4);
            FUN_805f2918(s_LvAll_Cnt____d_807ad0f8,*(undefined4 *)(local_14 + 0x1c));
            FUN_805f2918(s_Last_Xmitted____3d_Last_2_Xmit____807ad10c,
                         *(undefined4 *)(local_14 + 0x24),*(undefined4 *)(local_14 + 0x28));
            do {
              FUN_80269d9c(*(undefined4 *)(_DAT_8091d880 + 0x3c),uVar5,&local_34);
              iVar1 = uVar5 * 4;
              FUN_80268390(*(byte *)(iVar1 + *(int *)(local_14 + 0x20)) >> 3,auStack_60);
              uVar5 = uVar5 + 1;
              FUN_802683e0(*(ushort *)(iVar1 + *(int *)(local_14 + 0x20)) >> 6 & 0x1f,auStack_58);
              FUN_805f2918(s_port__d__attr___u_applicant___s_r_807ad138,local_38,local_34,auStack_60
                           ,auStack_58);
            } while (uVar5 < 0xb);
          }
        }
        else {
          FUN_805f2918(s_GVRP_disabled__No_port_informati_807ad040);
        }
      }
    }
  }
  return;
}


/* 0x8026a290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026a290(void)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800f2fb0(0x4a);
  FUN_800efb20(s_GvrpCtrl_807ad1ec,FUN_8026acd0,uVar1);
  FUN_80266830();
  _DAT_809d1864 = FUN_800effe8(s_GvrpCtrl_807ad1f8);
  _DAT_809d1860 = FUN_800effe8(s_GarpCtrl_807ad204);
  FUN_800d0920(&DAT_806a4920);
  FUN_8026a6d4();
  FUN_80604a5c(0x809d1880,0x18a1);
  FUN_80604a5c(0x809d3510,0x61);
  FUN_80604a5c(&DAT_809d3130,0x3e0);
  FUN_8026a3dc();
  FUN_8026a404();
  iVar2 = FUN_8026bd78();
  if (iVar2 != 0) {
    FUN_8026a370();
  }
  return;
}


/* 0x8026a370 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026a370(void)

{
  undefined1 auStack_60 [80];
  undefined4 local_10 [2];

  FUN_80268fe0(0,local_10);
  _DAT_809d186c = 1;
  _DAT_809d1870 = 0;
  _DAT_8091d880 = local_10[0];
  FUN_80269214();
  FUN_805f2cf0(auStack_60,*(undefined4 *)(_DAT_809690b8 + 4));
  FUN_800cfcf0(0x16a,auStack_60);
  return;
}


/* 0x8026a3dc */

void FUN_8026a3dc(void)

{
  FUN_80604a5c(0x809d3580,0x41);
  return;
}


/* 0x8026a404 */

void FUN_8026a404(void)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;

  uVar2 = 1;
  uVar3 = 0;
  do {
    *(byte *)(uVar2 + 0x809d3510) = *(byte *)(uVar2 + 0x809d3510) & 0x9f;
    if (uVar2 == 0 || 0x60 < uVar2) {
      uVar1 = 0;
    }
    else {
      uVar1 = (&DAT_8073578c)[uVar3 >> 5] & 1 << (uVar3 & 0x1f);
    }
    if (uVar1 == 0) {
      *(byte *)(uVar2 + 0x809d3510) = *(byte *)(uVar2 + 0x809d3510) & 0xf0 | 1;
    }
    else {
      FUN_8026a570(uVar2);
    }
    uVar3 = uVar3 + 1;
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < 0x61);
  return;
}


/* 0x8026a4fc */

undefined4 FUN_8026a4fc(uint param_1)

{
  int iVar1;
  undefined1 auStack_20 [16];
  undefined4 local_10 [2];

  if (param_1 == 0 || 0x60 < param_1) {
    local_10[0] = 0;
  }
  else {
    FUN_805f2cf0(auStack_20,&DAT_807ad210);
    iVar1 = FUN_80135840(s_VPORTS_80746798,s_GVRP_PORTCTRL__s_80747840,auStack_20,local_10);
    if (iVar1 == 0) {
      local_10[0] = 1;
    }
  }
  return local_10[0];
}


/* 0x8026a570 */

undefined4 FUN_8026a570(int param_1)

{
  int iVar1;
  byte bVar3;
  int iVar2;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint auStack_120 [66];

  uVar6 = 0;
  iVar1 = FUN_8026a4fc();
  if (iVar1 != 0) {
    if (iVar1 == 3) {
      *(byte *)(param_1 + -0x7f62caf0) = *(byte *)(param_1 + -0x7f62caf0) & 0xf0 | 1;
      bVar3 = *(byte *)(param_1 + -0x7f62caf0) | 0x80;
    }
    else {
      *(byte *)(param_1 + -0x7f62caf0) = *(byte *)(param_1 + -0x7f62caf0) & 0x7f;
      bVar3 = *(byte *)(param_1 + -0x7f62caf0) & 0xf0 | (byte)iVar1;
    }
    *(byte *)(param_1 + -0x7f62caf0) = bVar3;
    iVar1 = FUN_800ad494(auStack_120,param_1);
    uVar5 = 1;
    if (iVar1 != 0) {
      iVar1 = -0x7f62e71f;
      do {
        iVar2 = FUN_800adcac(uVar5 & 0xffff);
        if (iVar2 != 0) {
          uVar4 = auStack_120[uVar5];
          if (uVar4 == 3) {
            uVar6 = 2;
          }
          else if (uVar4 < 4) {
            if (uVar4 != 0) {
              uVar6 = 1;
            }
          }
          else if (uVar4 == 4) {
            uVar6 = 0;
          }
          *(undefined1 *)(iVar1 + param_1) = uVar6;
        }
        uVar5 = uVar5 + 1;
        iVar1 = iVar1 + 0x61;
      } while ((int)uVar5 < 0x41);
      return 1;
    }
  }
  return 0;
}


/* 0x8026a6d4 */

void FUN_8026a6d4(void)

{
  FUN_800f4d4c(s_gvrpPortConfigShow_806a4948,s_GVRP_Port_Configuration__Learn_B_806a495c);
  FUN_80162440(s_gvrpPortConfigShow_806a4948,s_GVRP_Port_Configuration__Learn_B_806a495c,
               s_GVRPPConfig_806a498c,FUN_8026a7a4);
  FUN_800f4d4c(s_gvrpPortStateShow_806a4998,s_GVRP_Port_State__RegState___Fixe_806a49ac);
  FUN_80162440(s_gvrpPortStateShow_806a4998,s_GVRP_Port_State__RegState___Fixe_806a49ac,
               s_GVRPPState_806a49dc,FUN_8026a9b0);
  FUN_800f4d4c(s_gvrpStatisticShow_806a49e8,s_GVRP_Statistics_806a49fc);
  FUN_80162440(s_gvrpStatisticShow_806a49e8,s_GVRP_Statistics_806a49fc,s_GVRPSTat_806a4a0c,
               FUN_8026ab50);
  return;
}


/* 0x8026a7a4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026a7a4(void)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  undefined *puVar6;

  puVar6 = (undefined *)0x0;
  pcVar5 = (char *)0x0;
  if (_DAT_809d186c == 0) {
    FUN_805f2918(s_GVRP_disabled_807ad214);
  }
  uVar3 = 1;
  uVar4 = 0;
  do {
    if (uVar3 == 0 || 0x60 < uVar3) {
      uVar2 = 0;
    }
    else {
      uVar2 = (&DAT_8073578c)[uVar4 >> 5] & 1 << (uVar4 & 0x1f);
    }
    if (uVar2 != 0) {
      bVar1 = false;
      if ((*(byte *)(uVar3 + 0x809d3510) & 0x40) == 0) {
        if ((*(byte *)(uVar3 + 0x809d3510) & 0x20) == 0) {
          if ((*(byte *)(uVar3 + 0x809d3510) & 0x60) == 0) {
            puVar6 = (undefined *)0x807ad230;
          }
          else {
            bVar1 = true;
          }
        }
        else {
          puVar6 = (undefined *)0x807ad228;
        }
      }
      else {
        puVar6 = &DAT_807ad224;
      }
      if ((*(byte *)(uVar3 + 0x809d3510) & 0x80) == 0) {
        if ((*(byte *)(uVar3 + 0x809d3510) & 0xf) == 1) {
          pcVar5 = s_Learn_807ad240;
        }
        else if ((*(byte *)(uVar3 + 0x809d3510) & 0xf) == 2) {
          pcVar5 = s_Block_807ad248;
        }
        else {
          bVar1 = true;
        }
      }
      else {
        pcVar5 = s_Disable_807ad238;
      }
      if (bVar1) {
        FUN_805f2918(s_Port___2d____02x_807ad264,uVar3,*(undefined1 *)(uVar3 + 0x809d3510));
      }
      else {
        FUN_805f2918(s_Port___2d___s__s_807ad250,uVar3,pcVar5,puVar6);
      }
    }
    uVar4 = uVar4 + 1;
    uVar3 = uVar3 + 1;
  } while ((int)uVar3 < 0x61);
  return;
}


/* 0x8026a9b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026a9b0(void)

{
  undefined1 *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;

  if (_DAT_809d186c == 0) {
    FUN_805f2918(s_GVRP_disabled_807ad278);
  }
  uVar3 = 1;
  FUN_805f2918(s__807ad288);
  do {
    if (_DAT_8091d3ec < uVar3) break;
    FUN_805f2918(s_V__2ld_807ad294,uVar3);
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x41);
  uVar3 = 1;
  FUN_805f2918(&DAT_807ad2a0);
  uVar5 = 0;
  do {
    if (uVar3 == 0 || 0x60 < uVar3) {
      uVar2 = 0;
    }
    else {
      uVar2 = (&DAT_8073578c)[uVar5 >> 5] & 1 << (uVar5 & 0x1f);
    }
    if (uVar2 != 0) {
      FUN_805f2918(s_Port___2ld__807ad2a4,uVar3);
      uVar2 = 1;
      iVar4 = -0x7f62e71f;
      do {
        puVar1 = (undefined1 *)(iVar4 + uVar3);
        if (_DAT_8091d3ec < uVar2) break;
        iVar4 = iVar4 + 0x61;
        uVar2 = uVar2 + 1;
        FUN_805f2918(s__2x_807ad2b4,*puVar1);
      } while (uVar2 < 0x41);
      FUN_805f2918(&DAT_807ad2bc);
    }
    uVar3 = uVar3 + 1;
    uVar5 = uVar5 + 1;
    if (0x60 < uVar3) {
      FUN_805f2918(s_0___Normal__auto__1___Fixed__tag_807ad2c0);
      return;
    }
  } while( true );
}


/* 0x8026ab50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026ab50(void)

{
  char *pcVar1;

  pcVar1 = s_disabled_807ad314;
  if (_DAT_809d186c != 0) {
    pcVar1 = s_enabled_807ad30c;
  }
  FUN_805f2918(s_GVRP__s_807ad300,pcVar1);
  FUN_805f2918(s_Packets_discarded_____10ld_807ad320,_DAT_809d3130);
  FUN_805f2918(s_PktAlloc_failures_____14ld_807ad340,_DAT_809d32c4);
  FUN_805f2918(s_Failed_registrations_____10ld_807ad364,_DAT_809d3134);
  FUN_805f2918(s_Last_PDU_origin____02x_02x_02x___807ad384,DAT_809d3138,DAT_809d3139,DAT_809d313a,
               DAT_809d313b,DAT_809d313c,DAT_809d313d);
  return;
}


/* 0x8026ac10 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026ac10(int param_1)

{
  int iVar1;
  undefined1 auStack_18 [8];

  if (((_DAT_809d186c == 1) && ((*(byte *)(*(ushort *)(param_1 + 0xce) + 0x809d3510) & 0x80) == 0))
     && ((*(byte *)(*(ushort *)(param_1 + 0xce) + 0x809d3510) & 0x60) != 0)) {
    iVar1 = *(int *)(param_1 + 0xbc);
    FUN_804045d0(auStack_18);
    iVar1 = FUN_805e4e60(param_1 + iVar1 + 6,auStack_18,6);
    if (iVar1 != 0) {
      FUN_80267934(_DAT_8091d880,*(undefined2 *)(param_1 + 0xce),param_1);
    }
  }
  FUN_800e8ac4(param_1);
  return;
}


/* 0x8026acd0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026acd0(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  ushort uVar10;

  uVar10 = 0;
  FUN_80266e48();
  uVar7 = *(uint *)(param_1 + 0x38);
  if (uVar7 == 0x8180002) {
    if (_DAT_809d186c == 1) {
      FUN_8026bac8();
    }
  }
  else if (uVar7 < 0x8180003) {
    if (uVar7 == 0x2200061) {
      puVar3 = (ushort *)FUN_800ece90(param_1,1);
      uVar7 = (uint)puVar3[1];
      if (uVar7 < 0x61) {
        uVar9 = uVar7 - 1;
        do {
          if (*puVar3 <= uVar10) break;
          if ((puVar3 + 2 == (ushort *)0x0) || (uVar7 == 0 || 0x60 < uVar7)) {
            uVar8 = 0;
          }
          else {
            uVar8 = *(uint *)(puVar3 + 2 + (uVar9 >> 5) * 2) & 1 << (uVar9 & 0x1f);
          }
          if (uVar8 != 0) {
            *(byte *)(uVar7 + 0x809d3510) = *(byte *)(uVar7 + 0x809d3510) & 0x9f;
            uVar10 = uVar10 + 1;
            if ((_DAT_809d186c == 1) && ((*(byte *)(uVar7 + 0x809d3510) & 0x80) == 0)) {
              FUN_8026754c(_DAT_8091d880,uVar7);
            }
          }
          uVar7 = uVar7 + 1;
          uVar9 = uVar9 + 1;
        } while (uVar7 < 0x61);
      }
    }
    else if (uVar7 < 0x2200062) {
      if (uVar7 == 0x2200060) {
        puVar3 = (ushort *)FUN_800ece90(param_1,1);
        uVar7 = (uint)puVar3[1];
        if (uVar7 < 0x61) {
          uVar9 = uVar7 - 1;
          do {
            if (*puVar3 <= uVar10) break;
            if ((puVar3 + 2 == (ushort *)0x0) || (uVar7 == 0 || 0x60 < uVar7)) {
              uVar8 = 0;
            }
            else {
              uVar8 = *(uint *)(puVar3 + 2 + (uVar9 >> 5) * 2) & 1 << (uVar9 & 0x1f);
            }
            if (uVar8 != 0) {
              *(byte *)(uVar7 + 0x809d3510) = *(byte *)(uVar7 + 0x809d3510) & 0x9f | 0x40;
              uVar10 = uVar10 + 1;
              if ((_DAT_809d186c == 1) && ((*(byte *)(uVar7 + 0x809d3510) & 0x80) == 0)) {
                FUN_802673a8(_DAT_8091d880,uVar7);
                FUN_80268b1c(_DAT_8091d880,uVar7);
              }
            }
            uVar7 = uVar7 + 1;
            uVar9 = uVar9 + 1;
          } while (uVar7 < 0x61);
        }
      }
    }
    else if ((uVar7 == 0x8180001) && (_DAT_809d186c != 1)) {
      FUN_8026b9f4();
    }
  }
  else if (uVar7 == 0x8180004) {
    if (_DAT_809d186c == 1) {
      piVar6 = (int *)FUN_800ece90(param_1,2);
      iVar2 = *piVar6;
      FUN_800ece90(param_1,1);
      if ((*(byte *)(iVar2 + -0x7f62ca80) & 3) == 3) {
        FUN_8026b3a0(iVar2);
        FUN_803bed3c();
        *(byte *)(iVar2 + -0x7f62ca80) = *(byte *)(iVar2 + -0x7f62ca80) & 0xfc;
      }
    }
    FUN_800f266c(param_1);
    param_1 = 0;
  }
  else if (uVar7 < 0x8180004) {
    if (_DAT_809d186c == 1) {
      puVar4 = (undefined2 *)FUN_800ece90(param_1,1);
      uVar1 = *puVar4;
      puVar5 = (uint *)FUN_800ece90(param_1,2);
      uVar7 = *puVar5;
      if (uVar7 != 0) {
        if (uVar7 < 3) {
          FUN_8026bb80(uVar1);
        }
        else if (uVar7 == 3) {
          FUN_8026bc00(uVar1,3);
        }
      }
    }
  }
  else if (uVar7 == 0x8200030) {
    puVar3 = (ushort *)FUN_800ece90(param_1,1);
    uVar7 = (uint)puVar3[1];
    if (uVar7 < 0x61) {
      uVar9 = uVar7 - 1;
      do {
        if (*puVar3 <= uVar10) break;
        if ((puVar3 + 2 == (ushort *)0x0) || (uVar7 == 0 || 0x60 < uVar7)) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(uint *)(puVar3 + 2 + (uVar9 >> 5) * 2) & 1 << (uVar9 & 0x1f);
        }
        if (uVar8 != 0) {
          uVar10 = uVar10 + 1;
          if (((*(byte *)(uVar7 + 0x809d3510) & 0x60) == 0) &&
             (iVar2 = FUN_8026a570(uVar7), iVar2 == 0)) break;
          *(byte *)(uVar7 + 0x809d3510) = *(byte *)(uVar7 + 0x809d3510) & 0x9f | 0x20;
          if ((_DAT_809d186c == 1) &&
             (((*(byte *)(uVar7 + 0x809d3510) & 0x80) == 0 &&
              (iVar2 = FUN_802673a8(_DAT_8091d880,uVar7), iVar2 == 0)))) {
            FUN_80268bf4(_DAT_8091d880,uVar7);
          }
        }
        uVar7 = uVar7 + 1;
        uVar9 = uVar9 + 1;
      } while (uVar7 < 0x61);
    }
  }
  FUN_80266e78();
  if (param_1 != 0) {
    FUN_800e8ac4(param_1);
  }
  return 0;
}


/* 0x8026b260 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8026b260(undefined2 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  ushort uVar4;
  undefined2 local_78;
  ushort local_76;
  undefined1 auStack_70 [76];
  undefined4 local_24;

  FUN_800c13d0();
  uVar1 = FUN_800addbc(param_1);
  uVar1 = uVar1 & 0xffff;
  if (uVar1 == 0) {
    if (0 < _DAT_8091d3d8) {
      local_76 = FUN_800b4208(0,param_1);
      uVar1 = (uint)local_76;
      if (uVar1 != 0) {
        FUN_80604a5c(&local_78,0x5c);
        local_24 = 1;
        local_78 = param_1;
        FUN_805e52d0(auStack_70,param_2);
        iVar2 = FUN_800b188c(&local_78,2,1);
        uVar1 = uVar1 & -(uint)(iVar2 != 0);
        FUN_803bed3c();
        FUN_800c13fc();
        uVar4 = 1;
        uVar3 = 1;
        do {
          *(undefined1 *)(uVar1 * 0x61 + -0x7f62e780 + uVar3) = 0;
          uVar4 = uVar4 + 1;
          uVar3 = (uint)uVar4;
        } while (uVar4 < 0x61);
        FUN_80267700(_DAT_8091d880,uVar1);
        return uVar1;
      }
    }
    FUN_800c13fc();
    uVar1 = 0;
  }
  else {
    FUN_800c13fc();
  }
  return uVar1;
}


/* 0x8026b3a0 */

bool FUN_8026b3a0(uint param_1)

{
  undefined2 local_68;
  undefined2 local_66;
  undefined4 local_14;

  if (param_1 != 0) {
    FUN_80604a5c(&local_68,0x5c);
    local_66 = (undefined2)param_1;
    local_14 = 1;
    local_68 = FUN_800ade2c(param_1 & 0xffff);
    FUN_800c13d0();
    FUN_800b188c(&local_68,1,1);
    FUN_800c13fc();
  }
  return param_1 != 0;
}


/* 0x8026b414 */

void FUN_8026b414(undefined2 param_1,undefined2 param_2)

{
  short sVar3;
  int iVar1;
  int iVar2;
  undefined2 local_78;
  short local_76;
  undefined2 local_72;
  undefined4 local_24;

  sVar3 = FUN_800addbc(param_2);
  if (sVar3 != 0) {
    iVar1 = FUN_800b4c78(param_1,sVar3);
    if (iVar1 == 0) {
      FUN_80604a5c(&local_78,0x5c);
      local_76 = sVar3;
      local_78 = FUN_800ade2c(sVar3);
      local_24 = 1;
      FUN_800ad84c(&local_78,param_1,1);
      local_72 = param_1;
      FUN_800c13d0();
      FUN_800b188c(&local_78,3,1);
      iVar1 = FUN_806152c8(s_mSnmpCtrl_807ad3c0);
      iVar2 = FUN_80614f78();
      if (iVar1 != iVar2) {
        FUN_803bed3c();
      }
      FUN_800c13fc();
    }
  }
  return;
}


/* 0x8026b4f4 */

void FUN_8026b4f4(uint param_1,undefined2 param_2)

{
  ushort uVar2;
  int iVar1;
  uint uVar3;
  undefined2 local_78;
  ushort local_76;
  undefined2 local_72;
  undefined4 local_24;

  uVar2 = FUN_800addbc(param_2);
  uVar3 = (uint)uVar2;
  if (uVar3 != 0) {
    iVar1 = FUN_800b4c78(param_1 & 0xffff,uVar3);
    if (iVar1 == 0) {
      FUN_800c13d0(&local_78);
    }
    else {
      FUN_80604a5c(&local_78,0x5c);
      local_76 = uVar2;
      local_78 = FUN_800ade2c(uVar3);
      local_24 = 1;
      FUN_800ad84c(&local_78,param_1 & 0xffff,4);
      local_72 = (undefined2)param_1;
      FUN_800c13d0();
      iVar1 = FUN_800b188c(&local_78,3,1);
      if (iVar1 != 0) {
        *(undefined1 *)(uVar3 * 0x61 + -0x7f62e780 + param_1) = 0;
      }
      FUN_803bed3c();
    }
    if ((((*(byte *)(uVar3 + 0x809d3580) & 3) == 2) && (iVar1 = FUN_800aca74(uVar3), iVar1 != 0)) &&
       (iVar1 = FUN_800ac5a4(uVar3), iVar1 != 0)) {
      *(byte *)(uVar3 + 0x809d3580) = *(byte *)(uVar3 + 0x809d3580) | 3;
      FUN_8026bdc4();
    }
    FUN_800c13fc();
  }
  return;
}


/* 0x8026b660 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026b660(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == 1) {
    if (_DAT_809d186c == 1) {
      return 1;
    }
  }
  else if (_DAT_809d186c == 0) {
    return 1;
  }
  iVar1 = FUN_800e8e34();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    if (param_1 == 1) {
      uVar2 = 0x8180001;
    }
    else {
      uVar2 = 0x8180002;
    }
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
    FUN_800f067c(_DAT_809d1864,iVar1,0xffffffff);
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x8026b720 */

undefined4 FUN_8026b720(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;

  if ((param_2 == (uint *)0x0) || (0x5f < param_1 - 1U)) {
    uVar1 = 0;
  }
  else {
    uVar2 = 3;
    if ((*(byte *)(param_1 + -0x7f62caf0) & 0x80) == 0) {
      uVar2 = *(byte *)(param_1 + -0x7f62caf0) & 0xf;
    }
    *param_2 = uVar2;
    param_2[1] = *(uint *)(param_1 * 4 + -0x7f62cec0);
    FUN_805e4eb0(param_2 + 2,param_1 * 6 + -0x7f62cd38,6);
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8026b7c0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026b7c0(int param_1,uint *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint *puVar3;
  uint uVar4;

  if (param_2 != (uint *)0x0) {
    if (0x5f < param_1 - 1U) {
      return 0;
    }
    uVar4 = *param_2;
    if (0 < (int)uVar4) {
      if ((int)uVar4 < 3) {
        if (((*(byte *)(param_1 + -0x7f62caf0) & 0x80) == 0) &&
           ((*(byte *)(param_1 + -0x7f62caf0) & 0xf) == *param_2)) {
          return 1;
        }
        *(byte *)(param_1 + -0x7f62caf0) = *(byte *)(param_1 + -0x7f62caf0) & 0x7f;
        *(byte *)(param_1 + -0x7f62caf0) = (byte)*param_2 | *(byte *)(param_1 + -0x7f62caf0) & 0xf0;
      }
      else if (uVar4 == 3) {
        if ((*(byte *)(param_1 + -0x7f62caf0) & 0x80) != 0) {
          return 1;
        }
        *(byte *)(param_1 + -0x7f62caf0) = *(byte *)(param_1 + -0x7f62caf0) | 0x80;
      }
    }
    if (_DAT_809d186c != 1) {
      return 1;
    }
    iVar1 = FUN_800e8e34();
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x38) = 0x8180003;
      puVar2 = (undefined2 *)FUN_800ecd24(iVar1,1,2);
      *puVar2 = (short)param_1;
      puVar3 = (uint *)FUN_800ecd24(iVar1,2,4);
      *puVar3 = *param_2;
      FUN_800ecd04(iVar1,2);
      FUN_800f067c(_DAT_809d1864,iVar1,0xffffffff);
      return 1;
    }
  }
  return 0;
}


/* 0x8026b97c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026b97c(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;

  if (param_3 == 3) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
    if (param_3 == 4) {
      uVar1 = 0;
    }
  }
  *(undefined1 *)(param_1 * 0x61 + -0x7f62e780 + param_2) = uVar1;
  if (_DAT_809d186c == 1) {
    FUN_8026bc30();
  }
  return 1;
}


/* 0x8026b9f4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026b9f4(void)

{
  char cVar3;
  undefined4 uVar1;
  int iVar2;
  int iVar4;

  cVar3 = FUN_8015b840(3,0);
  uVar1 = 0;
  if (cVar3 != '\0') {
    iVar4 = 1;
    FUN_80266e48();
    FUN_8026a370();
    do {
      if (((((*(byte *)(iVar4 + -0x7f62caf0) & 0x60) != 0) &&
           ((*(byte *)(iVar4 + -0x7f62caf0) & 0x80) == 0)) &&
          (iVar2 = FUN_802673a8(_DAT_8091d880,iVar4), iVar2 != 0)) &&
         ((*(byte *)(iVar4 + -0x7f62caf0) & 0x20) == 0)) {
        FUN_80268b1c(_DAT_8091d880,iVar4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x61);
    FUN_80266e78();
    uVar1 = 1;
  }
  return uVar1;
}


/* 0x8026bac8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026bac8(void)

{
  int iVar1;
  uint uVar2;
  undefined1 auStack_58 [80];

  FUN_80266e48();
  uVar2 = 1;
  FUN_80269148(_DAT_8091d880);
  _DAT_8091d880 = 0;
  _DAT_809d186c = 0;
  FUN_80266e78();
  do {
    iVar1 = FUN_800acfe0(uVar2);
    if ((iVar1 != 0) && (iVar1 = FUN_800aca74(uVar2 & 0xffff), iVar1 != 0)) {
      FUN_8026b3a0(uVar2);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x41);
  FUN_803bed3c();
  FUN_8026a3dc();
  FUN_805f2cf0(auStack_58,*(undefined4 *)(_DAT_809690bc + 4));
  FUN_800cfcf0(0x16b,auStack_58);
  return 1;
}


/* 0x8026bb80 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026bb80(int param_1)

{
  int iVar1;

  if ((((*(byte *)(param_1 + -0x7f62caf0) & 0x60) != 0) &&
      (iVar1 = FUN_802673a8(_DAT_8091d880,param_1), iVar1 != 0)) &&
     ((*(byte *)(param_1 + -0x7f62caf0) & 0x40) != 0)) {
    FUN_80268b1c(_DAT_8091d880,param_1);
  }
  return 1;
}


/* 0x8026bc00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026bc00(undefined4 param_1)

{
  FUN_8026754c(_DAT_8091d880,param_1);
  return 1;
}


/* 0x8026bc30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026bc30(uint param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18 [2];

  iVar2 = FUN_802675e8(*(undefined4 *)(_DAT_8091d880 + 4),param_2,local_18);
  if (iVar2 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 * 0x61 + -0x7f62e780 + param_2);
  if (bVar1 == 1) {
    FUN_802678f4(local_18[0],param_1);
    uVar3 = 0xb;
  }
  else if (bVar1 < 2) {
    if (bVar1 != 0) {
      return;
    }
    iVar2 = FUN_800adf1c(param_1 & 0xffff);
    if (iVar2 == 0) {
      FUN_802678f4(local_18[0],param_1);
    }
    uVar3 = 10;
  }
  else {
    if (bVar1 != 2) {
      return;
    }
    FUN_80267914(local_18[0],param_1);
    uVar3 = 0xc;
  }
  FUN_8026765c(local_18[0],param_1,uVar3);
  return;
}


/* 0x8026bd78 */

bool FUN_8026bd78(void)

{
  int iVar1;
  int local_10 [2];

  iVar1 = FUN_80135840(&DAT_80747824,s_GVRP_ADMINSTATUS__s_8074782c,&DAT_807ad3d0,local_10);
  return iVar1 != 0 && local_10[0] == 1;
}


/* 0x8026bdc4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_8026bdc4(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = FUN_800f2304();
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)FUN_800ecd24(iVar1,2,4);
    *puVar2 = param_1;
    FUN_800f2400(iVar1,3000,_DAT_809d1864,0x8180004);
  }
  return iVar1 != 0;
}


/* 0x8026be40 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026be40(void)

{
  char cVar5;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;

  iVar8 = 0;
  cVar5 = FUN_8015b840(0xf,0);
  uVar7 = 0;
  if (cVar5 == '\0') {
    puVar6 = (undefined4 *)&DAT_809d44a0;
    do {
      *puVar6 = 0;
      uVar7 = uVar7 + 1;
      puVar6 = puVar6 + 1;
    } while (uVar7 < 3);
    piVar1 = (int *)FUN_800ee6b8(0x18);
    FUN_8026e378();
    _DAT_809d380c = FUN_800ee6b8(0x1e);
    _DAT_809d3818 = FUN_800ee6b8(100);
    _DAT_809d3804 = FUN_800ee6b8(0x28);
    _DAT_809d381c = FUN_800ee6b8(0x15);
    uVar2 = FUN_800ee6b8(0x32);
    *(undefined4 *)(_DAT_809d3804 + 0x10) = uVar2;
    uVar2 = FUN_800ee6b8(0xa0);
    *(undefined4 *)(_DAT_809d3804 + 0x1c) = uVar2;
    uVar2 = FUN_800ee6b8(0xa0);
    *(undefined4 *)(_DAT_809d3804 + 0x18) = uVar2;
    *(undefined4 *)(_DAT_809d3804 + 0xc) = 1;
    uVar2 = FUN_800f2fb0(0x8f);
    FUN_800efb20(s_CdpCtrl_807ad41c,FUN_8026c740,uVar2);
    _DAT_809d39a0 = FUN_800effe8(s_CdpCtrl_807ad424);
    _DAT_809d4304 = FUN_800effe8(s_lldpCtrl_807ad42c);
    _DAT_809d39b8 = FUN_80611ff8(9);
    if (_DAT_809d39b8 == 0) {
      FUN_800edcbc(s_cdp_init_c_807ad438,0xcf,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800f4ddc(_DAT_809d39b8,s_CDP_cdpConfigDataSem_807ad444,0);
    _DAT_809d39b4 = FUN_80611ff8(9);
    if (_DAT_809d39b4 == 0) {
      FUN_800edcbc(s_cdp_init_c_807ad45c,0xd8,0x102,PTR_s_internal_error_8072c904);
    }
    FUN_800f4ddc(_DAT_809d39b4,s_CDP_cdpNeighborDataSem_807ad468,0);
    FUN_800d0920(&DAT_806a4a20);
    iVar3 = FUN_801361a0(s_SYSTEM_80746760,s_NAME___s__80747124,&DAT_807ad480);
    if (iVar3 != 0) {
      FUN_805e5570(0x809d39bc,iVar3,0x1e);
      iVar8 = FUN_805e5490(0x809d39bc);
    }
    FUN_805f2cf0(iVar8 + -0x7f62c644,s___02x_02x_02x__02x_02x_02x__807ad484,DAT_80967216,
                 DAT_80967217,DAT_80967218,DAT_80967219,DAT_8096721a,DAT_8096721b);
    if (_DAT_809d39f0 == 1) {
      FUN_800abff0(0x17,3,FUN_8026ca9c);
    }
    FUN_8026c558();
    piVar4 = (int *)FUN_8026f1cc(0,0,0xffffffff);
    if (((*(byte *)(piVar4 + 4) & 1) == 0) || ((*piVar4 != 1 && (*piVar4 != 2)))) {
      *piVar4 = 1;
      FUN_805e5050(piVar4 + 4,0xff,1);
      FUN_8026f300(piVar4,0,3);
    }
    else {
      FUN_8026c2cc(piVar4,3);
    }
    iVar8 = 1;
    do {
      piVar4 = (int *)FUN_8026efe0(0xffffffff,0,0xffffffff,0xa0,iVar8);
      if (piVar4 == (int *)0x0) {
        piVar1[1] = 2;
        *piVar1 = iVar8;
        piVar4 = piVar1;
      }
      iVar8 = iVar8 + 1;
      FUN_8026c400(piVar4,3);
    } while (iVar8 < 0x61);
    FUN_805f84f8(piVar1);
    FUN_8026c1c4();
    DAT_807ad3e0 = 1;
  }
  return;
}


/* 0x8026c1c4 */

void FUN_8026c1c4(void)

{
  FUN_800f4d4c(s_cdpShow_806a4a38,s_Show_cdp_packet_information_806a4a40);
  FUN_80162440(s_cdpShow_806a4a38,s_Show_cdp_packet_information_806a4a40,s_cdp_show_806a4a5c,
               FUN_8026c224);
  return;
}


/* 0x8026c224 */

void FUN_8026c224(void)

{
  FUN_805f2918(s_Cdp_Packet_Count____d_807ad4a0,DAT_807ad3f4);
  FUN_805f2918(s_Total_Drops____d_Bad_checksums___807ad4b8,DAT_807ad3ec,DAT_807ad3f0,DAT_807ad3e8);
  FUN_805f2918(s_Unknown_Tlvs____d_Address_TLV_Er_807ad4f8,DAT_807ad3fc,DAT_807ad3f8);
  FUN_805f2918(s_CDPv2_seen_ports__807ad528);
  FUN_80402150(&DAT_809d44a0);
  FUN_805f2918(&DAT_807ad53c);
  return;
}


/* 0x8026c2cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026c2cc(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 auStack_60 [80];

  if (param_2 != 3) {
    return;
  }
  FUN_80621c94(_DAT_809d39b8,0xffffffff);
  if ((*(byte *)(param_1 + 4) & 1) == 0) goto LAB_8026c3d8;
  if (((DAT_807ad3e0 == 0) && (*param_1 == 1)) || ((_DAT_809d39f0 != *param_1 && (*param_1 == 1))))
  {
    DAT_807ad3e4 = 1;
    FUN_800abff0(0x17,3,FUN_8026ca9c);
    FUN_805f2cf0(auStack_60,*(undefined4 *)(_DAT_80969194 + 4));
    uVar1 = 0x1a1;
LAB_8026c3c4:
    FUN_800cfcf0(uVar1,auStack_60);
  }
  else if ((DAT_807ad3e0 != 0) && (*param_1 == 2)) {
    FUN_800ac0a4(0x17,3);
    FUN_805f2cf0(auStack_60,*(undefined4 *)(_DAT_80969198 + 4));
    uVar1 = 0x1a2;
    goto LAB_8026c3c4;
  }
  _DAT_809d39f0 = *param_1;
LAB_8026c3d8:
  FUN_80621a38(_DAT_809d39b8);
  return;
}


/* 0x8026c400 */

void FUN_8026c400(int *param_1)

{
  if (param_1[1] == 1) {
    *(undefined4 *)(*param_1 * 4 + -0x7f62bcf0) = 1;
  }
  else {
    *(undefined4 *)(*param_1 * 4 + -0x7f62bcf0) = 0;
  }
  return;
}


/* 0x8026c444 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026c444(undefined4 param_1)

{
  int iVar1;

  FUN_80621c94(_DAT_809d39b8,0xffffffff);
  FUN_805e5570(0x809d39bc,param_1,0x1e);
  DAT_809d39da = 0;
  iVar1 = FUN_805e5490(0x809d39bc);
  FUN_805f2cf0(iVar1 + -0x7f62c644,s___02x_02x_02x__02x_02x_02x__807ad540,DAT_80967216,DAT_80967217,
               DAT_80967218,DAT_80967219,DAT_8096721a,DAT_8096721b);
  FUN_80621a38(_DAT_809d39b8);
  return;
}


/* 0x8026c4f8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026c4f8(void)

{
  FUN_80621c94(_DAT_809d39b8,0xffffffff);
  FUN_805e52d0(0x8093b9e0,0x809d39bc);
  FUN_80621a38(_DAT_809d39b8);
  return 0x8093b9e0;
}


/* 0x8026c558 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026c558(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char acStack_b0 [160];

  uVar1 = FUN_80404d88();
  FUN_805f2cf0(acStack_b0,&DAT_807ad55c,uVar1);
  iVar2 = FUN_805e5490(acStack_b0);
  pcVar3 = acStack_b0 + iVar2;
  if (*pcVar3 != ' ') {
    do {
      pcVar3 = pcVar3 + -1;
      iVar2 = iVar2 + -1;
    } while (*pcVar3 != ' ');
  }
  uVar1 = FUN_80404cc8();
  FUN_805f2cf0(0x809d3830,&DAT_807ad560,uVar1,acStack_b0 + iVar2);
  _DAT_8091d884 = FUN_805e5490(0x809d3830);
  FUN_805f2cf0(0x809d3760,s_Revision__s__s_807ad568,PTR_s_Y_11_52_806455ec_0xe_80645604,
               PTR_s__sw_code_build_cod_806455a0_0x10_806455c4);
  _DAT_8091d888 = FUN_805e5490(0x809d3760);
  return;
}


/* 0x8026c644 */

void FUN_8026c644(uint param_1)

{
  int iVar1;
  uint local_38 [6];
  undefined1 local_20;
  undefined1 auStack_1f [15];

  local_20 = DAT_807ad578;
  FUN_805e5050(auStack_1f,0,0xb);
  local_38[0] = param_1 & 0xffff;
  FUN_805f2cf0(&local_20,&DAT_807ad57c);
  iVar1 = FUN_80135840(&DAT_80746778,s_CDP_PORT_STATUS__s_80747ddc,&local_20,local_38 + 1);
  if (iVar1 == 0) {
    local_38[1] = 2;
  }
  FUN_8026c400(local_38,3);
  return;
}


/* 0x8026c6e0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026c6e0(void)

{
  FUN_80621c94(_DAT_809d39b4,0xffffffff);
  FUN_8026e1ec();
  FUN_80621a38(_DAT_809d39b4);
  return;
}


/* 0x8026c740 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026c740(int param_1)

{
  int iVar1;

  FUN_80621c94(_DAT_809d39b8,0xffffffff);
  if (_DAT_809d39f0 == 1) {
    iVar1 = *(int *)(param_1 + 0x38);
    if (iVar1 == 0x380003) goto LAB_8026c860;
    if (iVar1 < 0x380004) {
      if (iVar1 == 0x380001) goto LAB_8026c860;
      if (iVar1 == 0x380002) {
        DAT_807ad3f4 = DAT_807ad3f4 + 1;
        FUN_8026cc30(param_1);
        goto LAB_8026c860;
      }
    }
    else if (iVar1 == 0x2200060) {
      FUN_8026c88c(param_1);
    }
    else if (iVar1 == 0x2200061) {
      FUN_8026c984(param_1);
    }
  }
  else if ((*(int *)(param_1 + 0x38) != 0x380002) &&
          ((*(int *)(param_1 + 0x38) == 0x380003 || (*(int *)(param_1 + 0x38) == 0x380001))))
  goto LAB_8026c860;
  FUN_800e8ac4(param_1);
LAB_8026c860:
  FUN_80621a38(_DAT_809d39b8);
  return 0;
}


/* 0x8026c88c */

void FUN_8026c88c(undefined4 param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;

  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  uVar2 = (uint)puVar1[1];
  uVar5 = 0;
  if (uVar2 < 0x61) {
    uVar4 = uVar2 - 1;
    do {
      if (*puVar1 <= uVar5) {
        return;
      }
      if ((puVar1 + 2 == (ushort *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(puVar1 + 2 + (uVar4 >> 5) * 2) & 1 << (uVar4 & 0x1f);
      }
      if (uVar3 != 0) {
        uVar5 = uVar5 + 1;
        FUN_8026d680(uVar2,0);
      }
      uVar2 = uVar2 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar2 < 0x61);
  }
  return;
}


/* 0x8026c984 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026c984(undefined4 param_1)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;

  puVar1 = (ushort *)FUN_800ece90(param_1,1);
  uVar2 = (uint)puVar1[1];
  uVar5 = 0;
  if (uVar2 < 0x61) {
    uVar4 = uVar2 - 1;
    do {
      if (*puVar1 <= uVar5) {
        return;
      }
      if ((puVar1 + 2 == (ushort *)0x0) || (uVar2 == 0 || 0x60 < uVar2)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(uint *)(puVar1 + 2 + (uVar4 >> 5) * 2) & 1 << (uVar4 & 0x1f);
      }
      if (uVar3 != 0) {
        FUN_80621c94(_DAT_809d39b4,0xffffffff);
        FUN_8026e260(uVar2);
        uVar5 = uVar5 + 1;
        FUN_80621a38(_DAT_809d39b4);
      }
      uVar2 = uVar2 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar2 < 0x61);
  }
  return;
}


/* 0x8026ca9c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026ca9c(int *param_1)

{
  ushort uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;

  piVar6 = (int *)param_1[1];
  if (*param_1 == param_1[1]) {
    puVar2 = (undefined4 *)param_1[1];
  }
  else {
    puVar2 = (undefined4 *)*param_1;
  }
  *puVar2 = 0;
  iVar4 = *piVar6;
  piVar5 = piVar6;
  while (iVar4 != 0) {
    piVar5 = piVar5 + 1;
    *(undefined4 *)(iVar4 + 0x38) = 0x380002;
    uVar1 = *(ushort *)(iVar4 + 0xce);
    FUN_80621c94(_DAT_809d39b8,0xffffffff);
    if ((((_DAT_809d39f0 == 0) || (iVar3 = FUN_800f0888(_DAT_809d39a0), iVar3 == 0)) ||
        (DAT_807ad3e0 == 0)) || (*(int *)((uint)uVar1 * 4 + -0x7f62bcf0) == 0)) {
      FUN_800e8ac4(iVar4);
    }
    else {
      FUN_800f0700(_DAT_809d39a0,iVar4);
    }
    FUN_80621a38(_DAT_809d39b8);
    iVar4 = *piVar5;
  }
  *param_1 = (int)piVar6;
  return;
}


/* 0x8026cbd4 */

uint FUN_8026cbd4(ushort *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  for (; 1 < param_2; param_2 = param_2 + -2) {
    uVar2 = *param_1 + uVar2;
    param_1 = param_1 + 1;
  }
  if (0 < param_2) {
    uVar1 = (*param_1 & 0xff) << 8;
    goto LAB_8026cc14;
  }
  for (; uVar2 >> 0x10 != 0; uVar2 = uVar1 + uVar2) {
    uVar1 = uVar2 & 0xffff;
    uVar2 = uVar2 >> 0x10;
LAB_8026cc14:
  }
  return ~uVar2 & 0xffff;
}


/* 0x8026cc30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026cc30(int param_1)

{
  byte bVar1;
  short sVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int local_38;
  undefined4 local_34;
  ushort local_30;
  ushort local_2e;
  undefined4 local_2c;

  uVar5 = (uint)*(ushort *)(param_1 + 0xce);
  local_38 = 0;
  local_34 = 0;
  uVar7 = 0;
  pbVar6 = (byte *)(param_1 + *(int *)(param_1 + 0xbc) +
                   *(int *)(&DAT_806635c0 + *(int *)(param_1 + 0xe0) * 4));
  iVar9 = (*(int *)(param_1 + 0x34) - *(int *)(param_1 + 0xbc)) -
          *(int *)(&DAT_806635c0 + *(int *)(param_1 + 0xe0) * 4);
  sVar2 = FUN_8026cbd4(pbVar6,iVar9);
  if (sVar2 == 0 || sVar2 == -1) {
    _DAT_809d3808 = (uint)pbVar6[1];
    bVar1 = *pbVar6;
    *(byte *)(_DAT_809d3804 + 0x20) = bVar1;
    if (bVar1 == 2) {
      cVar3 = FUN_8015b840(0x15,0);
      if ((cVar3 != '\0') && (uVar5 != 0 && uVar5 < 0x61)) {
        *(uint *)(&DAT_809d44a0 + (uVar5 - 1 >> 5) * 4) =
             *(uint *)(&DAT_809d44a0 + (uVar5 - 1 >> 5) * 4) | 1 << (uVar5 - 1 & 0x1f);
      }
    }
    pbVar6 = pbVar6 + 4;
    uVar8 = iVar9 - 4;
    if (2 < bVar1) {
LAB_8026d018:
      DAT_807ad3ec = DAT_807ad3ec + 1;
      FUN_800e8ac4(param_1);
      return;
    }
    for (; 3 < uVar8; uVar8 = uVar8 - local_2e) {
      FUN_805e4eb0(&local_30,pbVar6,2);
      FUN_805e4eb0(&local_2e,pbVar6 + 2,2);
      uVar4 = (uint)local_2e;
      if (uVar8 < uVar4) goto LAB_8026d018;
      if (uVar4 < 4) {
        uVar4 = 4;
      }
      local_2e = (ushort)uVar4;
      switch(local_30) {
      case 1:
        uVar7 = uVar7 | 1 << (local_30 - 1 & 0x1f);
        FUN_8026d0b4(pbVar6,uVar4);
        break;
      case 2:
        uVar7 = uVar7 | 1 << (local_30 - 1 & 0x1f);
        FUN_8026d118(pbVar6,uVar4);
        break;
      case 3:
        uVar7 = uVar7 | 1 << (local_30 - 1 & 0x1f);
        FUN_8026d288(pbVar6,uVar4);
        break;
      case 4:
        uVar7 = uVar7 | 1 << (local_30 - 1 & 0x1f);
        FUN_805e4eb0(&local_2c,pbVar6 + 4,4);
        *(undefined4 *)(_DAT_809d3804 + 0x14) = local_2c;
        break;
      case 5:
        uVar7 = uVar7 | 1 << (local_30 - 1 & 0x1f);
        FUN_8026d2e4(pbVar6,uVar4);
        break;
      case 6:
        uVar7 = uVar7 | 1 << (local_30 - 1 & 0x1f);
        FUN_8026d348(pbVar6,uVar4);
        break;
      default:
        if (bVar1 == 2) {
          if (local_30 == 0xb) {
            FUN_805e4eb0(&local_2c,pbVar6 + 4,2);
            _DAT_809d3824 = local_2c;
          }
          else if (local_30 < 0xc) {
            if (local_30 != 10) goto LAB_8026cf78;
            FUN_805e4eb0(&local_2c,pbVar6 + 4,2);
            _DAT_809d3820 = local_2c;
          }
          else if (local_30 == 0xf) {
            FUN_8026d3ac(&local_38,pbVar6);
          }
          else {
            if (local_30 != 0x10) goto LAB_8026cf78;
            FUN_8026d510(pbVar6,uVar4);
          }
        }
        else {
LAB_8026cf78:
          DAT_807ad3fc = DAT_807ad3fc + 1;
        }
        if (iVar9 == 0x2a) {
          local_2e = (ushort)uVar8;
        }
      }
      pbVar6 = pbVar6 + local_2e;
    }
    _DAT_809d3810 = uVar5;
    if (((bVar1 == 1) && ((uVar7 & 5) == 5)) || ((bVar1 == 2 && ((uVar7 & 0x3f) == 0x3f)))) {
      FUN_8026e868(param_1);
    }
    else {
      DAT_807ad3ec = DAT_807ad3ec + 1;
    }
  }
  else {
    DAT_807ad3ec = DAT_807ad3ec + 1;
    DAT_807ad3f0 = DAT_807ad3f0 + 1;
  }
  FUN_800e8ac4(param_1);
  if (local_38 != 0) {
    FUN_8026d680(uVar5,local_34);
  }
  return;
}


/* 0x8026d0b4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026d0b4(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0x31;
  if (param_2 + -4 < 0x31) {
    iVar1 = param_2 + -4;
  }
  FUN_805e5570(*(undefined4 *)(_DAT_809d3804 + 0x10),param_1 + 4,iVar1);
  *(undefined1 *)(*(int *)(_DAT_809d3804 + 0x10) + iVar1) = 0;
  return;
}


/* 0x8026d118 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026d118(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined1 local_30 [4];
  ushort local_2c [6];

  bVar2 = 1;
  local_2c[0] = 0;
  FUN_805e4eb0(local_30,param_1 + 4,4);
  pbVar4 = (byte *)(param_1 + 8);
  iVar6 = 0;
  if (0 < param_2 + -4) {
    do {
      uVar3 = (uint)*pbVar4;
      if ((uVar3 == 1 && pbVar4[1] != 1) || (uVar3 == 2)) {
        DAT_807ad3f8 = DAT_807ad3f8 + 1;
        return;
      }
      pbVar5 = pbVar4 + 2;
      iVar7 = iVar6 + 2;
      if (uVar3 == 1) {
        bVar1 = pbVar4[2];
        FUN_805e4eb0(local_2c,pbVar4 + 3,2);
        pbVar4 = pbVar4 + 5;
        iVar6 = iVar6 + 5;
        pbVar5 = pbVar4;
        iVar7 = iVar6;
        if (bVar1 != 0xcc) goto LAB_8026d244;
        bVar2 = 0;
        _DAT_809d3814 = uVar3;
        FUN_805e4eb0(_DAT_809d381c,pbVar4,4);
      }
      else {
LAB_8026d244:
        pbVar4 = pbVar5 + local_2c[0];
        iVar6 = iVar7 + (uint)local_2c[0];
      }
    } while ((bool)(bVar2 & iVar6 < param_2 + -4));
  }
  return;
}


/* 0x8026d288 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026d288(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0x1d;
  if (param_2 + -4 < 0x1d) {
    iVar1 = param_2 + -4;
  }
  FUN_805e5570(_DAT_809d380c,param_1 + 4,iVar1);
  *(undefined1 *)(_DAT_809d380c + iVar1) = 0;
  return;
}


/* 0x8026d2e4 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026d2e4(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0x9f;
  if (param_2 + -4 < 0x9f) {
    iVar1 = param_2 + -4;
  }
  FUN_805e5570(*(undefined4 *)(_DAT_809d3804 + 0x18),param_1 + 4,iVar1);
  *(undefined1 *)(*(int *)(_DAT_809d3804 + 0x18) + iVar1) = 0;
  return;
}


/* 0x8026d348 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026d348(int param_1,int param_2)

{
  int iVar1;

  iVar1 = 0x9f;
  if (param_2 + -4 < 0x9f) {
    iVar1 = param_2 + -4;
  }
  FUN_805e5570(*(undefined4 *)(_DAT_809d3804 + 0x1c),param_1 + 4,iVar1);
  *(undefined1 *)(*(int *)(_DAT_809d3804 + 0x1c) + iVar1) = 0;
  return;
}


/* 0x8026d3ac */

uint * FUN_8026d3ac(uint *param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint local_68;
  uint local_64;
  undefined1 auStack_60 [56];
  undefined2 local_28;

  iVar3 = DAT_807ad580;
  local_28 = 0;
  local_68 = 0;
  local_64 = 0;
  iVar1 = FUN_80405e80(0);
  if ((2 < (uint)(iVar1 - DAT_807ad580)) || (2 < (uint)(DAT_807ad580 - iVar1))) {
    DAT_807ad580 = iVar1;
  }
  if (DAT_807ad580 != iVar3) {
    FUN_805e4eb0(&local_28,param_2 + 4,2);
    uVar2 = (byte)local_28 & 0xf;
    if (uVar2 - 1 < 2) {
      if (local_28 >> 4 == 0) {
        if (uVar2 == 1) goto LAB_8026d4d4;
      }
      else {
        if (param_3 + -4 < (int)((local_28 >> 4) + 2)) goto LAB_8026d4d4;
        if (uVar2 == 1) {
          iVar3 = FUN_805e5520(auStack_60,param_2 + 6);
          if (iVar3 == 0) {
            local_68 = uVar2;
          }
          goto LAB_8026d4d4;
        }
        FUN_805e4eb0(&local_28,param_2 + 4,2);
        local_64 = (uint)local_28;
        if (local_64 != 1) {
          local_64 = 0;
          goto LAB_8026d4d4;
        }
      }
      local_68 = uVar2;
    }
  }
LAB_8026d4d4:
  *param_1 = local_68;
  param_1[1] = local_64;
  return param_1;
}


/* 0x8026d510 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026d510(int param_1,int param_2)

{
  ushort local_10 [2];
  uint local_c;

  if (param_2 == 6) {
    FUN_805e4eb0(local_10,param_1 + 4,2);
    local_c = (uint)local_10[0];
  }
  else {
    if (param_2 != 8) {
      return;
    }
    FUN_805e4eb0(&local_c,param_1 + 4,4);
  }
  *(uint *)(_DAT_809d3804 + 0x24) = local_c;
  return;
}


/* 0x8026d584 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026d584(void)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 auStack_30 [4];
  undefined4 *local_2c;
  undefined4 local_20;

  local_2c = (undefined4 *)FUN_800ee6b8(0x28);
  local_20 = 0;
  *local_2c = 0;
  FUN_80621c94(_DAT_809d39b4,0xffffffff);
  puVar2 = auStack_30;
  while (puVar1 = (undefined1 *)
                  FUN_8026db30(0xa1,*(undefined4 *)(puVar2 + 0x10),**(undefined4 **)(puVar2 + 4)),
        puVar1 != (undefined1 *)0x0) {
    *(int *)(puVar1 + 8) = *(int *)(puVar1 + 8) - _DAT_809d39a8;
    if (*(int *)(puVar1 + 8) < 1) {
      FUN_8026e5e4();
    }
    else {
      puVar2 = puVar1;
    }
  }
  FUN_80621a38(_DAT_809d39b4);
  FUN_805f84f8(local_2c);
  return;
}


/* 0x8026d63c */

void FUN_8026d63c(void)

{
  ushort uVar1;

  uVar1 = 1;
  do {
    FUN_8026d680(uVar1,0);
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x61);
  return;
}


/* 0x8026d680 */

void FUN_8026d680(void)

{
  return;
}


/* 0x8026d688 */

int FUN_8026d688(int param_1,short *param_2)

{
  undefined4 uVar1;
  short sVar2;
  ushort uVar3;
  undefined2 local_18;
  ushort local_16 [3];

  local_18 = 1;
  FUN_805e4eb0(param_1,&local_18,2);
  uVar1 = FUN_805e5490(0x809d39bc);
  FUN_805e4eb0(param_1 + 4,0x809d39bc,uVar1);
  sVar2 = FUN_805e5490(0x809d39bc);
  uVar3 = sVar2 + 4;
  *param_2 = *param_2 + uVar3;
  local_16[0] = uVar3;
  FUN_805e4eb0(param_1 + 2,local_16,2);
  return param_1 + (uint)uVar3;
}


/* 0x8026d728 */

int FUN_8026d728(int param_1,short *param_2,undefined2 param_3)

{
  int iVar1;
  undefined1 auStack_30 [3];
  undefined1 local_2d;
  undefined4 local_28;
  undefined2 local_24;
  undefined2 local_22;
  undefined2 local_20 [4];

  local_24 = 2;
  FUN_805e5050(auStack_30,0,4);
  local_2d = 1;
  local_22 = 4;
  iVar1 = FUN_8021f9d0(param_3,&local_28);
  if (iVar1 == 0) {
    local_28 = 0x7f000001;
  }
  FUN_805e4eb0(param_1,&local_24,2);
  FUN_805e4eb0(param_1 + 4,auStack_30,4);
  *(undefined1 *)(param_1 + 8) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)(param_1 + 10) = 0xcc;
  FUN_805e4eb0(param_1 + 0xb,&local_22,2);
  FUN_805e4eb0(param_1 + 0xd,&local_28,4);
  *param_2 = *param_2 + 0x11;
  local_20[0] = 0x11;
  FUN_805e4eb0(param_1 + 2,local_20,2);
  return param_1 + 0x11;
}


/* 0x8026d830 */

int FUN_8026d830(int param_1,short *param_2,undefined2 param_3)

{
  int iVar1;
  undefined1 auStack_28 [16];
  undefined2 local_18;
  short local_16 [3];

  local_18 = 3;
  FUN_800d7698(param_3,auStack_28);
  iVar1 = FUN_805e5490(auStack_28);
  FUN_805e4eb0(param_1,&local_18,2);
  FUN_805e4eb0(param_1 + 4,auStack_28,iVar1);
  local_16[0] = (short)(iVar1 + 4U);
  *param_2 = *param_2 + local_16[0];
  FUN_805e4eb0(param_1 + 2,local_16,2);
  return param_1 + (iVar1 + 4U & 0xffff);
}


/* 0x8026d8d4 */

int FUN_8026d8d4(int param_1,short *param_2)

{
  undefined2 local_20 [2];
  undefined4 local_1c;
  undefined2 local_18 [4];

  local_20[0] = 4;
  local_1c = 8;
  FUN_805e4eb0(param_1,local_20,2);
  FUN_805e4eb0(param_1 + 4,&local_1c,4);
  *param_2 = *param_2 + 8;
  local_18[0] = 8;
  FUN_805e4eb0(param_1 + 2,local_18,2);
  return param_1 + 8;
}


/* 0x8026d958 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8026d958(int param_1,short *param_2)

{
  ushort uVar1;
  undefined2 local_18;
  ushort local_16 [3];

  local_18 = 5;
  FUN_805e4eb0(param_1,&local_18,2);
  FUN_805e4eb0(param_1 + 4,0x809d3760,_DAT_8091d888);
  uVar1 = _DAT_8091d88a + 4;
  *param_2 = *param_2 + uVar1;
  local_16[0] = uVar1;
  FUN_805e4eb0(param_1 + 2,local_16,2);
  return param_1 + (uint)uVar1;
}


/* 0x8026d9f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8026d9f0(int param_1,short *param_2)

{
  ushort uVar1;
  undefined2 local_18;
  ushort local_16 [3];

  local_18 = 6;
  FUN_805e4eb0(param_1,&local_18,2);
  FUN_805e4eb0(param_1 + 4,0x809d3830,_DAT_8091d884);
  uVar1 = _DAT_8091d886 + 4;
  *param_2 = *param_2 + uVar1;
  local_16[0] = uVar1;
  FUN_805e4eb0(param_1 + 2,local_16,2);
  return param_1 + (uint)uVar1;
}


/* 0x8026da88 */

int FUN_8026da88(int param_1,short *param_2,undefined2 param_3)

{
  undefined2 local_18;
  undefined2 local_16;
  ushort local_14 [2];

  local_18 = 10;
  local_14[0] = FUN_800b4bf8(param_3);
  if (local_14[0] != 0xfff) {
    FUN_805e4eb0(param_1,&local_18,2);
    *param_2 = *param_2 + 6;
    local_16 = 6;
    FUN_805e4eb0(param_1 + 2,&local_16,2);
    FUN_805e4eb0(param_1 + 4,local_14,2);
    param_1 = param_1 + 6;
  }
  return param_1;
}


/* 0x8026db30 */

int * FUN_8026db30(int param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;

  if ((param_1 != 0xa1) && (param_2 == 0 || 0x60 < param_2)) {
    return (int *)0x0;
  }
  if (param_2 < 0x61) {
    piVar1 = *(int **)(&DAT_809d35d0 + param_2 * 4);
    if (piVar1 != (int *)0x0) {
      do {
        if (param_3 <= *(uint *)piVar1[1]) break;
        piVar1 = (int *)*piVar1;
      } while (piVar1 != (int *)0x0);
      if (piVar1 != (int *)0x0) {
        if ((param_1 == 0xa0) && (*(uint *)piVar1[1] == param_3)) goto LAB_8026dc68;
        if (param_1 != 0xa1) {
          return (int *)0x0;
        }
        if (param_3 < *(uint *)piVar1[1]) goto LAB_8026dc68;
      }
    }
    if (param_1 != 0xa1) {
      return (int *)0x0;
    }
    if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
      return (int *)*piVar1;
    }
    if (param_2 + 1 < 0x61) {
      piVar1 = *(int **)(&DAT_809d35d0 + (param_2 + 1) * 4);
      if (param_2 + 2 < 0x61 && piVar1 == (int *)0x0) {
        uVar2 = (param_2 + 2) * 4;
        do {
          piVar1 = *(int **)(&DAT_809d35d0 + uVar2);
          uVar2 = uVar2 + 4;
        } while (uVar2 < 0x184 && piVar1 == (int *)0x0);
      }
      goto LAB_8026dc68;
    }
  }
  piVar1 = (int *)0x0;
LAB_8026dc68:
  return piVar1;
}


/* 0x8026dc70 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8026dc70(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  uVar5 = 0;
  FUN_80621c94(_DAT_809d39b4,0xffffffff);
  iVar1 = FUN_8026db30(param_1,param_2,param_3);
  if (iVar1 != 0) {
    puVar4 = *(undefined4 **)(iVar1 + 4);
    FUN_805e52d0(*_DAT_809d3974,puVar4[4]);
    uVar2 = FUN_805e5490(*_DAT_809d3974);
    _DAT_809d3974[1] = uVar2;
    FUN_805e52d0(*_DAT_809d397c,puVar4[7]);
    uVar2 = FUN_805e5490(*_DAT_809d397c);
    _DAT_809d397c[1] = uVar2;
    FUN_805e52d0(*_DAT_809d3970,puVar4[6]);
    uVar2 = FUN_805e5490(*_DAT_809d3970);
    _DAT_809d3970[1] = uVar2;
    FUN_805f2cf0(*_DAT_809d3980,&DAT_807ad598,puVar4[5]);
    uVar2 = FUN_805e5490(*_DAT_809d3980);
    _DAT_809d3980[1] = uVar2;
    _DAT_809d3964 = *puVar4;
    FUN_805e52d0(*_DAT_809d3984,*(undefined4 *)(iVar1 + 0x18));
    uVar2 = FUN_805e5490(*_DAT_809d3984);
    _DAT_809d3984[1] = uVar2;
    FUN_805e52d0(*_DAT_809d3978,*(undefined4 *)(iVar1 + 0xc));
    uVar2 = FUN_805e5490(*_DAT_809d3978);
    _DAT_809d3978[1] = uVar2;
    if (*(int *)(iVar1 + 0x14) == 1) {
      uVar5 = 4;
      FUN_805e4eb0(*_DAT_809d396c,*(undefined4 *)(iVar1 + 0x1c),4);
    }
    else {
      *_DAT_809d396c = 0;
    }
    _DAT_809d396c[1] = uVar5;
    _DAT_809d3968 = *(undefined4 *)(iVar1 + 0x14);
    _DAT_809d3960 = *(undefined4 *)(iVar1 + 0x10);
  }
  FUN_80621a38(_DAT_809d39b4);
  puVar3 = (undefined1 *)0x0;
  if (iVar1 != 0) {
    puVar3 = &DAT_809d3960;
  }
  return puVar3;
}


/* 0x8026ded0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026ded0(int param_1,int param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  int iVar12;
  byte *pbVar13;
  byte *pbVar14;

  bVar9 = false;
  FUN_80621c94(_DAT_809d39b4,0xffffffff);
  if (param_1 == *(int *)(param_2 + 0x10)) {
    puVar10 = (undefined4 *)FUN_8026e188(*(undefined4 *)(&DAT_809d35d0 + param_1 * 4),param_2);
    if (puVar10 == (undefined4 *)0x0) {
      if (0xd3 < DAT_807ad590) {
        DAT_807ad3e8 = DAT_807ad3e8 + 1;
        goto LAB_8026df74;
      }
      DAT_807ad590 = DAT_807ad590 + 1;
      puVar10 = (undefined4 *)FUN_800ee708(1,0x28);
      *puVar10 = 0;
      uVar11 = FUN_8026e48c(*(undefined4 *)(param_2 + 4));
      puVar10[1] = uVar11;
      *(int *)(puVar10[1] + 0xc) = *(int *)(puVar10[1] + 0xc) + 1;
      iVar12 = FUN_805e5490(*(undefined4 *)(param_2 + 0xc));
      uVar11 = FUN_800ee708(1,iVar12 + 1);
      puVar10[3] = uVar11;
      FUN_805e52d0(puVar10[3],*(undefined4 *)(param_2 + 0xc));
      uVar11 = FUN_800ee708(1,5);
      puVar10[7] = uVar11;
      iVar12 = FUN_805e5490(*(undefined4 *)(param_2 + 0x18));
      uVar11 = FUN_800ee708(1,iVar12 + 2);
      puVar10[6] = uVar11;
      bVar9 = true;
      FUN_805e52d0(puVar10[6],&DAT_807ad59c);
    }
    if (*(char *)(puVar10[1] + 0x20) == '\x02') {
      puVar10[9] = *(undefined4 *)(param_2 + 0x24);
      puVar10[8] = *(undefined4 *)(param_2 + 0x20);
      if (*(int *)(puVar10[1] + 0x24) != *(int *)(*(int *)(param_2 + 4) + 0x24)) {
        *(undefined4 *)(puVar10[1] + 0x24) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x24);
      }
    }
    else {
      puVar10[9] = 0;
      puVar10[8] = 0;
    }
    pbVar14 = (byte *)puVar10[7];
    puVar10[2] = *(undefined4 *)(param_2 + 8);
    puVar10[4] = *(undefined4 *)(param_2 + 0x10);
    pbVar13 = *(byte **)(param_2 + 0x1c);
    bVar1 = *pbVar13;
    bVar2 = pbVar13[1];
    bVar3 = pbVar13[2];
    bVar4 = pbVar13[3];
    bVar5 = *pbVar14;
    bVar6 = pbVar14[1];
    bVar7 = pbVar14[2];
    bVar8 = pbVar14[3];
    if (*(int *)(puVar10[1] + 0x14) != *(int *)(*(int *)(param_2 + 4) + 0x14)) {
      *(undefined4 *)(puVar10[1] + 0x14) = *(undefined4 *)(*(int *)(param_2 + 4) + 0x14);
    }
    if (((uint)bVar8 | (uint)bVar5 << 0x18 | (uint)bVar6 << 0x10 | (uint)bVar7 << 8) !=
        ((uint)bVar4 | (uint)bVar1 << 0x18 | (uint)bVar2 << 0x10 | (uint)bVar3 << 8)) {
      puVar10[5] = *(undefined4 *)(param_2 + 0x14);
      FUN_805e4eb0(puVar10[7],*(undefined4 *)(param_2 + 0x1c),4);
    }
    FUN_805e4eb0(puVar10[7],*(undefined4 *)(param_2 + 0x1c),4);
    puVar10[5] = *(undefined4 *)(param_2 + 0x14);
    if (bVar9) {
      FUN_8026e7e4(&DAT_809d35d0 + param_1 * 4,puVar10);
    }
    FUN_80621a38(_DAT_809d39b4);
    uVar11 = 1;
  }
  else {
LAB_8026df74:
    FUN_80621a38(_DAT_809d39b4);
    uVar11 = 0;
  }
  return uVar11;
}


/* 0x8026e188 */

int FUN_8026e188(int *param_1,int param_2)

{
  int iVar1;

  while ((param_1 != (int *)0x0 &&
         (iVar1 = thunk_FUN_805e5124(*(undefined4 *)(*(int *)(param_2 + 4) + 0x10),
                                     *(undefined4 *)(param_1[1] + 0x10)), iVar1 != 0))) {
    param_1 = (int *)*param_1;
  }
  return (int)param_1;
}


/* 0x8026e1ec */

void FUN_8026e1ec(void)

{
  int *piVar1;
  int iVar2;

  iVar2 = 0;
  piVar1 = (int *)&DAT_809d35d0;
  do {
    while (*piVar1 != 0) {
      FUN_8026e5e4(*piVar1);
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 < 0x61);
  DAT_807ad594 = 1;
  DAT_807ad590 = 0;
  return;
}


/* 0x8026e260 */

void FUN_8026e260(int param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)(&DAT_809d35d0 + param_1 * 4);
  iVar1 = *piVar2;
  while (iVar1 != 0) {
    FUN_8026e5e4(*piVar2);
    iVar1 = *piVar2;
  }
  return;
}


/* 0x8026e2b4 */

void FUN_8026e2b4(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_1 + 8);
  if (*(int *)(param_1 + 8) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(param_1 + 4);
  }
  FUN_8026e2f8();
  return;
}


/* 0x8026e2f8 */

void FUN_8026e2f8(int param_1)

{
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x18));
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(int *)(param_1 + 0x1c) != 0) {
    FUN_805f84f8(*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
  }
  FUN_805f84f8(param_1);
  return;
}


/* 0x8026e378 */

void FUN_8026e378(void)

{
  int iVar1;

  iVar1 = 0x180;
  do {
    *(undefined4 *)(&DAT_809d35d0 + iVar1) = 0;
    iVar1 = iVar1 + -4;
  } while (-1 < iVar1);
  FUN_8026e448();
  DAT_807ad590 = 0;
  return;
}


/* 0x8026e3bc */

void FUN_8026e3bc(int param_1,int param_2)

{
  int iVar1;

  *(undefined4 *)(param_2 + 8) = 0;
  iVar1 = *(int *)(param_1 + 8);
  while (iVar1 != 0) {
    param_1 = *(int *)(param_1 + 8);
    iVar1 = *(int *)(param_1 + 8);
  }
  *(int *)(param_1 + 8) = param_2;
  *(int *)(param_2 + 4) = param_1;
  return;
}


/* 0x8026e3ec */

int FUN_8026e3ec(byte *param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = 0;
  bVar1 = *param_1;
  while (bVar1 != 0) {
    bVar1 = *param_1;
    param_1 = param_1 + 1;
    iVar2 = (uint)bVar1 + iVar2;
    bVar1 = *param_1;
  }
  return iVar2 % 0xb;
}


/* 0x8026e448 */

void FUN_8026e448(void)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  iVar1 = 0;
  do {
    *(undefined4 *)(iVar1 + -0x7f62c730) = 0;
    *(undefined4 *)(iVar1 + -0x7f62c728) = 0;
    *(undefined4 *)(iVar1 + -0x7f62c72c) = 0;
    iVar2 = iVar2 + 1;
    iVar1 = iVar1 + 0xc;
  } while (iVar2 < 0xb);
  return;
}


/* 0x8026e48c */

int * FUN_8026e48c(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = FUN_8026e3ec(*(undefined4 *)(param_1 + 0x10));
  piVar3 = *(int **)(iVar1 * 0xc + -0x7f62c728);
  if (piVar3 != (int *)0x0) {
    do {
      iVar2 = thunk_FUN_805e5124(piVar3[4],*(undefined4 *)(param_1 + 0x10));
      if (iVar2 == 0) break;
      piVar3 = (int *)piVar3[2];
    } while (piVar3 != (int *)0x0);
    if (piVar3 != (int *)0x0) {
      return piVar3;
    }
  }
  piVar3 = (int *)FUN_800ee6b8(0x28);
  FUN_805e4eb0(piVar3,param_1,0x28);
  iVar2 = FUN_805e5490(*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_800ee6b8(iVar2 + 1);
  piVar3[4] = iVar2;
  FUN_805e52d0(piVar3[4],*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_805e5490(*(undefined4 *)(param_1 + 0x18));
  iVar2 = FUN_800ee6b8(iVar2 + 1);
  piVar3[6] = iVar2;
  FUN_805e52d0(piVar3[6],*(undefined4 *)(param_1 + 0x18));
  iVar2 = FUN_805e5490(*(undefined4 *)(param_1 + 0x1c));
  iVar2 = FUN_800ee6b8(iVar2 + 1);
  piVar3[7] = iVar2;
  FUN_805e52d0(piVar3[7],*(undefined4 *)(param_1 + 0x1c));
  iVar2 = DAT_807ad594 + 1;
  *piVar3 = DAT_807ad594;
  DAT_807ad594 = iVar2;
  piVar3[2] = 0;
  piVar3[1] = 0;
  piVar3[3] = 0;
  FUN_8026e3bc(iVar1 * 0xc + -0x7f62c730,piVar3);
  return piVar3;
}


/* 0x8026e5e4 */

void FUN_8026e5e4(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;

  uVar6 = *(uint *)(param_1 + 0x10);
  piVar4 = (int *)(&DAT_809d35d0 + uVar6 * 4);
  if (((*piVar4 == 0) || (**(int **)(*piVar4 + 4) != **(int **)(param_1 + 4))) ||
     (iVar1 = thunk_FUN_805e5124(*(undefined4 *)(*piVar4 + 0xc),*(undefined4 *)(param_1 + 0xc)),
     iVar1 != 0)) {
    puVar5 = *(undefined4 **)*piVar4;
    puVar3 = (undefined4 *)*piVar4;
    while (puVar2 = puVar5, puVar5 = (undefined4 *)0x0, puVar2 != (undefined4 *)0x0) {
      if ((*(int *)puVar2[1] == **(int **)(param_1 + 4)) ||
         (iVar1 = thunk_FUN_805e5124(puVar2[3],*(undefined4 *)(param_1 + 0xc)), iVar1 != 0)) {
        if (puVar2 != (undefined4 *)0x0) {
          *puVar3 = *puVar2;
          puVar5 = puVar2;
        }
        break;
      }
      puVar3 = puVar2;
      puVar5 = (undefined4 *)*puVar2;
    }
  }
  else {
    puVar5 = (undefined4 *)*piVar4;
    *piVar4 = *(int *)*piVar4;
  }
  iVar1 = puVar5[1];
  *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
  if (*(int *)(iVar1 + 0xc) == 0) {
    FUN_8026e2b4(puVar5[1]);
  }
  FUN_8026e794(puVar5);
  if ((*piVar4 == 0) && (uVar6 != 0 && uVar6 < 0x61)) {
    *(uint *)(&DAT_809d44a0 + (uVar6 - 1 >> 5) * 4) =
         *(uint *)(&DAT_809d44a0 + (uVar6 - 1 >> 5) * 4) & ~(1 << (uVar6 - 1 & 0x1f));
  }
  DAT_807ad590 = DAT_807ad590 + -1;
  return;
}


/* 0x8026e794 */

void FUN_8026e794(int param_1)

{
  FUN_805f84f8(*(undefined4 *)(param_1 + 0x1c));
  FUN_805f84f8(*(undefined4 *)(param_1 + 0x18));
  FUN_805f84f8(*(undefined4 *)(param_1 + 0xc));
  FUN_805f84f8(param_1);
  return;
}


/* 0x8026e7e4 */

void FUN_8026e7e4(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;

  if (*param_1 != 0) {
    puVar2 = (undefined4 *)*param_1;
    if (*(int *)puVar2[1] <= *(int *)param_2[1]) {
      param_1 = (int *)*param_1;
      for (piVar1 = (int *)*puVar2;
          (piVar1 != (int *)0x0 && (*(int *)piVar1[1] < *(int *)param_2[1]));
          piVar1 = (int *)*piVar1) {
        param_1 = piVar1;
      }
      *param_2 = (int)piVar1;
      goto LAB_8026e85c;
    }
  }
  *param_2 = *param_1;
LAB_8026e85c:
  *param_1 = (int)param_2;
  return;
}


/* 0x8026e868 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8026e868(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 local_28;
  ushort local_26 [3];

  iVar2 = *(int *)(param_1 + 0xbc);
  uVar1 = *(undefined2 *)(param_1 + 0xce);
  iVar3 = FUN_800e8f04();
  if (iVar3 != 0) {
    FUN_805e4eb0(iVar3 + 0x134,&DAT_806dffb8,6);
    FUN_805e4eb0(iVar3 + 0x13a,param_1 + iVar2 + 6,6);
    local_28 = 0x88cc;
    FUN_805e4eb0(iVar3 + 0x140,&local_28,2);
    local_26[0] = 0xe;
    iVar2 = FUN_8026ea00(iVar3 + 0x142,local_26);
    iVar4 = iVar3 + 0x142 + iVar2;
    if (iVar2 != -1) {
      iVar2 = FUN_8026eac8(iVar4,local_26);
      iVar4 = iVar4 + iVar2;
      if (iVar2 != -1) {
        iVar2 = FUN_8026eb90(iVar4,local_26);
        iVar4 = iVar4 + iVar2;
        if (iVar2 != -1) {
          iVar2 = FUN_8026ec14(iVar4,local_26);
          if (iVar2 != -1) {
            iVar4 = iVar4 + iVar2;
          }
          iVar2 = FUN_8026ed0c(iVar4,local_26);
          if (iVar2 != -1) {
            iVar4 = iVar4 + iVar2;
          }
          iVar2 = FUN_8026ee30(iVar4,local_26);
          if (iVar2 != -1) {
            iVar4 = iVar4 + iVar2;
          }
          iVar2 = FUN_8026ef60(iVar4,local_26);
          if (iVar2 != -1) {
            *(undefined4 *)(iVar3 + 0xe0) = 1;
            *(undefined2 *)(iVar3 + 0xce) = uVar1;
            *(undefined2 *)(iVar3 + 0xcc) = *(undefined2 *)(param_1 + 0xcc);
            *(undefined2 *)(iVar3 + 0xf0) = *(undefined2 *)(param_1 + 0xf0);
            *(undefined4 *)(iVar3 + 0x38) = 0x4b0006;
            *(undefined4 *)(iVar3 + 0xbc) = 0x134;
            *(uint *)(iVar3 + 0x34) = local_26[0] + 0x134;
            FUN_800f0700(_DAT_809d4304,iVar3);
            return;
          }
        }
      }
    }
    FUN_800e8ac4(iVar3);
  }
  return;
}


/* 0x8026ea00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8026ea00(int param_1,ushort *param_2)

{
  short sVar2;
  int iVar1;
  uint uVar3;

  sVar2 = FUN_805e5490(*(undefined4 *)(_DAT_809d3804 + 0x10));
  uVar3 = (uint)(ushort)(sVar2 + 1U);
  if (*param_2 + uVar3 + 2 < 0x5eb) {
    FUN_8026efbc(param_1,1,uVar3);
    *(undefined1 *)(param_1 + 2) = 7;
    FUN_805e4eb0(param_1 + 3,*(undefined4 *)(_DAT_809d3804 + 0x10),uVar3 - 1);
    iVar1 = uVar3 + 2;
    *param_2 = *param_2 + sVar2 + 1U + 2;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x8026eac8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8026eac8(int param_1,ushort *param_2)

{
  short sVar2;
  int iVar1;
  uint uVar3;

  sVar2 = FUN_805e5490(_DAT_809d380c);
  uVar3 = (uint)(ushort)(sVar2 + 1U);
  if (*param_2 + uVar3 + 2 < 0x5eb) {
    FUN_8026efbc(param_1,2,uVar3);
    *(undefined1 *)(param_1 + 2) = 7;
    FUN_805e4eb0(param_1 + 3,_DAT_809d380c,uVar3 - 1);
    iVar1 = uVar3 + 2;
    *param_2 = *param_2 + sVar2 + 1U + 2;
  }
  else {
    iVar1 = -1;
  }
  return iVar1;
}


/* 0x8026eb90 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026eb90(int param_1,ushort *param_2)

{
  undefined4 uVar1;
  undefined2 local_18 [4];

  if (*param_2 + 4 < 0x5eb) {
    local_18[0] = _DAT_809d380a;
    FUN_8026efbc(param_1,3,2);
    FUN_805e4eb0(param_1 + 2,local_18,2);
    uVar1 = 4;
    *param_2 = *param_2 + 4;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8026ec14 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026ec14(int param_1,ushort *param_2)

{
  undefined4 uVar1;
  undefined4 local_28 [2];

  if ((_DAT_809d3814 == 1) && (*param_2 + 0xe < 0x5eb)) {
    FUN_8026efbc(param_1,8,0xc);
    *(undefined1 *)(param_1 + 2) = 5;
    *(undefined1 *)(param_1 + 3) = 1;
    FUN_805e4eb0(param_1 + 4,_DAT_809d381c,4);
    *(undefined1 *)(param_1 + 8) = 2;
    local_28[0] = 0;
    FUN_805e4eb0(param_1 + 9,local_28,4);
    *(undefined1 *)(param_1 + 0xd) = 0;
    uVar1 = 0xe;
    *param_2 = *param_2 + 0xe;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8026ed0c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026ed0c(int param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  ushort uStack_1a;
  ushort local_18;
  ushort local_16 [3];

  local_18 = 0;
  uStack_1a = 0;
  uVar2 = *(uint *)(_DAT_809d3804 + 0x14);
  if (*param_2 + 6 < 0x5eb) {
    if ((uVar2 & 1) != 0) {
      local_18 = 0x10;
      uStack_1a = 0x10;
    }
    if ((uVar2 & 8) != 0) {
      local_18 = local_18 | 4;
      uStack_1a = uStack_1a | 4;
    }
    if ((uVar2 & 0x40) != 0) {
      local_18 = local_18 | 2;
      uStack_1a = uStack_1a | 2;
    }
    local_16[0] = uStack_1a;
    FUN_8026efbc(param_1,7,4,param_4,local_18);
    FUN_805e4eb0(param_1 + 2,&local_18,2);
    FUN_805e4eb0(param_1 + 4,local_16,2);
    uVar1 = 6;
    *param_2 = *param_2 + 6;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8026ee30 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_8026ee30(int param_1,ushort *param_2)

{
  short sVar3;
  short sVar4;
  undefined4 uVar1;
  int iVar2;
  uint uVar5;

  sVar3 = FUN_805e5490(*(undefined4 *)(_DAT_809d3804 + 0x18));
  sVar4 = FUN_805e5490(*(undefined4 *)(_DAT_809d3804 + 0x1c));
  uVar5 = (uint)(ushort)(sVar3 + sVar4);
  if (*param_2 + uVar5 + 2 < 0x5eb) {
    FUN_8026efbc(param_1,6,uVar5);
    uVar1 = FUN_805e5490(*(undefined4 *)(_DAT_809d3804 + 0x18));
    FUN_805e4eb0(param_1 + 2,*(undefined4 *)(_DAT_809d3804 + 0x18),uVar1);
    iVar2 = FUN_805e5490(*(undefined4 *)(_DAT_809d3804 + 0x18));
    uVar1 = FUN_805e5490(*(undefined4 *)(_DAT_809d3804 + 0x1c));
    FUN_805e4eb0(param_1 + 2 + iVar2,*(undefined4 *)(_DAT_809d3804 + 0x1c),uVar1);
    FUN_805e5490(*(undefined4 *)(_DAT_809d3804 + 0x1c));
    iVar2 = uVar5 + 2;
    *param_2 = *param_2 + sVar3 + sVar4 + 2;
  }
  else {
    iVar2 = -1;
  }
  return iVar2;
}


/* 0x8026ef60 */

undefined4 FUN_8026ef60(undefined4 param_1,ushort *param_2)

{
  undefined4 uVar1;

  if (*param_2 + 2 < 0x5eb) {
    FUN_8026efbc(param_1,0,0);
    uVar1 = 2;
    *param_2 = *param_2 + 2;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x8026efbc */

void FUN_8026efbc(byte *param_1,char param_2,undefined4 param_3)

{
  *param_1 = param_2 << 1 | (byte)((uint)param_3 >> 8) & 1;
  param_1[1] = (byte)param_3;
  return;
}


/* 0x8026efe0 */

undefined4 FUN_8026efe0(void)

{
  int iVar1;
  int in_a3;
  int in_stack_00000010;
  undefined1 auStack_20 [16];

  if (in_stack_00000010 < 0x61) {
    if (in_stack_00000010 < 1 && in_a3 == 0xa0) {
      return 0;
    }
    if (in_stack_00000010 == 0) {
      in_stack_00000010 = 1;
    }
    if (in_stack_00000010 < 1) {
      return 0;
    }
    FUN_80604a5c(0x8093ba20,0x18);
    FUN_805f2cf0(auStack_20,&DAT_807ad5a0,in_stack_00000010);
    iVar1 = FUN_80135704(&DAT_80746778,auStack_20);
    if ((iVar1 != 0) ||
       ((in_a3 != 0xa0 && (iVar1 = FUN_801370e8(&DAT_80746778,auStack_20), iVar1 != 0)))) {
      FUN_805f3c44(auStack_20,&DAT_807ad5a4,0x8093ba20);
      DAT_8093ba34 = DAT_8093ba34 | 1;
      iVar1 = FUN_80135840(&DAT_80746778,s_CDP_PORT_STATUS__s_80747ddc,auStack_20,0x8093ba24);
      if (iVar1 != 0) {
        DAT_8093ba34 = DAT_8093ba34 | 2;
        return 0x8093ba20;
      }
    }
  }
  return 0;
}


/* 0x8026f0f8 */

undefined4 FUN_8026f0f8(void)

{
  return 0;
}


/* 0x8026f100 */

undefined4 FUN_8026f100(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8026f110 */

undefined4 FUN_8026f110(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  FUN_805f2cf0(auStack_18,&DAT_807ad5a8,*param_1);
  iVar1 = FUN_801362e8(&DAT_80746778,s_CDP_PORT_STATUS__s_80747ddc,auStack_18,param_1[1]);
  if (iVar1 == 0) {
    uVar2 = 5;
  }
  else {
    FUN_8026c400(param_1,3);
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x8026f180 */

int FUN_8026f180(void)

{
  int iVar1;
  undefined4 in_a3;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;

  iVar1 = FUN_802a7d84(in_stack_00000010,in_stack_00000014,in_a3);
  if (iVar1 != 0) {
    FUN_805e5050(iVar1 + 0x30,0xff,2);
  }
  return iVar1;
}


/* 0x8026f1cc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8026f1cc(void)

{
  int *piVar1;
  int iVar2;

  if (DAT_807ad5ac != 0) {
    _DAT_8093ba4c = (int *)FUN_805f84d4(8);
    DAT_807ad5ac = 0;
  }
  FUN_80604a5c(_DAT_8093ba4c,8);
  FUN_80604a5c(0x8093ba38,0x14);
  _DAT_8093ba44 = _DAT_8093ba4c;
  iVar2 = FUN_80135840(s_SYSTEM_80746760,s_CDP_ENABLE__s_80747d94,&DAT_807ad5b0,0x8093ba38);
  if (iVar2 != 0) {
    DAT_8093ba48 = DAT_8093ba48 | 1;
  }
  iVar2 = FUN_8026c4f8();
  piVar1 = _DAT_8093ba44;
  *_DAT_8093ba44 = iVar2;
  if (*piVar1 != 0) {
    iVar2 = FUN_805e5490(*_DAT_8093ba44);
    _DAT_8093ba44[1] = iVar2;
    DAT_8093ba48 = DAT_8093ba48 | 8;
  }
  return 0x8093ba38;
}


/* 0x8026f2c4 */

undefined4 FUN_8026f2c4(int param_1)

{
  undefined4 uVar1;

  uVar1 = 3;
  if ((*(char *)(param_1 + 10) != '\x02') && (uVar1 = 0, *(char *)(param_1 + 10) == '\x01')) {
    uVar1 = 3;
  }
  return uVar1;
}


/* 0x8026f2f0 */

undefined4 FUN_8026f2f0(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8026f300 */

undefined4 FUN_8026f300(undefined4 *param_1)

{
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    FUN_801362e8(s_SYSTEM_80746760,s_CDP_ENABLE__s_80747d94,&DAT_807ad5b4,*param_1);
  }
  if ((*(byte *)(param_1 + 4) & 2) != 0) {
    FUN_801362e8(s_SYSTEM_80746760,s_CDP_TX_INTERVAL__s_80747db8,&DAT_807ad5b8,param_1[1]);
  }
  if ((*(byte *)(param_1 + 4) & 4) != 0) {
    FUN_801362e8(s_SYSTEM_80746760,s_CDP_HOLD_TIME__s_80747da4,&DAT_807ad5bc,param_1[2]);
  }
  FUN_8026c2cc(param_1,3);
  return 0;
}


/* 0x8026f3d0 */

undefined4 FUN_8026f3d0(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;

  FUN_80604a5c(0x8093ba50,0xc);
  iVar1 = FUN_80135840(s_AUTHENTICATION_80746cd0,s_AUTHEN_NUM_ATTEMPT__s_80746d58,&DAT_807ad5c0,
                       0x8093ba50);
  if (iVar1 != 0) {
    DAT_8093ba58 = DAT_8093ba58 | 1;
  }
  iVar1 = FUN_80135840(s_AUTHENTICATION_80746cd0,s_AUTHEN_PRIV__s_80746d70,&DAT_807ad5c4,0x8093ba54)
  ;
  if (iVar1 != 0) {
    DAT_8093ba58 = DAT_8093ba58 | 2;
  }
  if (param_3 != -1) {
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093ba58)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        == 0) {
      return 0;
    }
  }
  return 0x8093ba50;
}


/* 0x8026f4c4 */

undefined4 FUN_8026f4c4(void)

{
  return 0;
}


/* 0x8026f4cc */

undefined4 FUN_8026f4cc(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8026f4dc */

undefined4 FUN_8026f4dc(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (((*(byte *)(param_1 + 2) & 1) != 0) &&
     (iVar1 = FUN_801362e8(s_AUTHENTICATION_80746cd0,s_AUTHEN_NUM_ATTEMPT__s_80746d58,&DAT_807ad5c8,
                           *param_1), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 2) & 2) == 0) ||
     (iVar1 = FUN_801362e8(s_AUTHENTICATION_80746cd0,s_AUTHEN_PRIV__s_80746d70,&DAT_807ad5cc,
                           param_1[1]), iVar1 != 0)) {
    uVar2 = FUN_80271930(param_1);
    return uVar2;
  }
  return 5;
}


/* 0x8026f580 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8026f580(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined1 auStack_28 [16];

  while( true ) {
    FUN_80604a5c(&DAT_8093ba60,0x18);
    FUN_805f2cf0(auStack_28,&DAT_807ad5d0,param_5);
    iVar1 = FUN_80135704(s_AUTHEN_TASK_80746ce0,auStack_28);
    if ((iVar1 == 0) &&
       ((param_4 == 0xa0 || (iVar1 = FUN_801370e8(s_AUTHEN_TASK_80746ce0,auStack_28), iVar1 == 0))))
    {
      return (undefined1 *)0x0;
    }
    FUN_805f3c44(auStack_28,&DAT_807ad5d4,&param_5);
    if (8 < param_5) {
      return (undefined1 *)0x0;
    }
    _DAT_8093ba60 = param_5;
    DAT_8093ba74 = DAT_8093ba74 | 1;
    iVar1 = FUN_80135840(s_AUTHEN_TASK_80746ce0,s_AUTHEN_LOGIN_PRI__s_80746d00,auStack_28,0x8093ba64
                        );
    if (iVar1 != 0) {
      DAT_8093ba74 = DAT_8093ba74 | 2;
    }
    iVar1 = FUN_80135840(s_AUTHEN_TASK_80746ce0,s_AUTHEN_LOGIN_SEC__s_80746d14,auStack_28,0x8093ba68
                        );
    if (iVar1 != 0) {
      DAT_8093ba74 = DAT_8093ba74 | 4;
    }
    iVar1 = FUN_80135840(s_AUTHEN_TASK_80746ce0,s_AUTHEN_ENABLE_PRI__s_80746d28,auStack_28,
                         0x8093ba6c);
    if (iVar1 != 0) {
      DAT_8093ba74 = DAT_8093ba74 | 8;
    }
    iVar1 = FUN_80135840(s_AUTHEN_TASK_80746ce0,s_AUTHEN_ENABLE_SEC__s_80746d40,auStack_28,
                         0x8093ba70);
    if (iVar1 != 0) {
      DAT_8093ba74 = DAT_8093ba74 | 0x10;
    }
    if (param_3 == -1) break;
    iVar1 = param_3;
    if (param_3 < 0) {
      iVar1 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093ba74)[iVar1 >> 3] >> (param_3 + (iVar1 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      return (undefined1 *)0x0;
    }
    param_5 = param_5 + 1;
  }
  return &DAT_8093ba60;
}


/* 0x8026f768 */

undefined4 FUN_8026f768(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;

  piVar2 = *(int **)(param_3 + 0x1c);
  uVar1 = 0;
  if ((((*(byte *)(piVar2 + 5) & 1) != 0) &&
      (((*piVar2 == 6 || (uVar1 = 0, *piVar2 == 7)) && (uVar1 = 10, piVar2[1] == 5)))) &&
     (((uVar1 = 10, piVar2[2] != 1 && (uVar1 = 10, piVar2[3] == 1)) && (uVar1 = 10, piVar2[4] == 2))
     )) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x8026f7e4 */

undefined4 FUN_8026f7e4(void)

{
  bool bVar1;
  int *piVar2;
  int in_a3;

  piVar2 = *(int **)(in_a3 + 0x1c);
  bVar1 = false;
  if ((piVar2[1] == 1) && (piVar2[2] == 1)) {
    bVar1 = true;
  }
  else if ((piVar2[3] == 1) && (piVar2[4] == 1)) {
    bVar1 = true;
  }
  if (!bVar1) {
    if (*piVar2 == 1) {
      if ((piVar2[1] == 2) && (piVar2[2] == 2)) {
        bVar1 = true;
      }
      else if ((piVar2[3] == 2) && (piVar2[4] == 2)) {
        bVar1 = true;
      }
    }
    if (!bVar1) {
      *(undefined2 *)(in_a3 + 0x14) = 3;
      return 0;
    }
  }
  *(undefined2 *)(in_a3 + 0x14) = 1;
  *(undefined4 *)(in_a3 + 0x18) = 0xc;
  return 0;
}


/* 0x8026f8a0 */

undefined4 FUN_8026f8a0(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18 [16];

  FUN_805f2cf0(auStack_18,&DAT_807ad5d8,*param_1);
  if (((*(byte *)(param_1 + 5) & 2) != 0) &&
     (iVar1 = FUN_801362e8(s_AUTHEN_TASK_80746ce0,s_AUTHEN_LOGIN_PRI__s_80746d00,auStack_18,
                           param_1[1]), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 5) & 4) != 0) &&
     (iVar1 = FUN_801362e8(s_AUTHEN_TASK_80746ce0,s_AUTHEN_LOGIN_SEC__s_80746d14,auStack_18,
                           param_1[2]), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 5) & 8) != 0) &&
     (iVar1 = FUN_801362e8(s_AUTHEN_TASK_80746ce0,s_AUTHEN_ENABLE_PRI__s_80746d28,auStack_18,
                           param_1[3]), iVar1 == 0)) {
    return 5;
  }
  if (((*(byte *)(param_1 + 5) & 0x10) == 0) ||
     (iVar1 = FUN_801362e8(s_AUTHEN_TASK_80746ce0,s_AUTHEN_ENABLE_SEC__s_80746d40,auStack_18,
                           param_1[4]), iVar1 != 0)) {
    uVar2 = FUN_80271998(param_1);
    return uVar2;
  }
  return 5;
}


/* 0x8026f9b0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 * FUN_8026f9b0(undefined4 param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_158 [16];
  undefined1 auStack_148 [72];
  undefined1 auStack_100 [72];
  undefined1 auStack_b8 [72];
  undefined1 auStack_70 [72];

  while( true ) {
    FUN_80604a5c(&DAT_8093ba78,0x20);
    FUN_805f2cf0(auStack_158,&DAT_807ad5fc,param_5);
    if (1 < param_5) {
      return (undefined1 *)0x0;
    }
    DAT_8093ba94 = DAT_8093ba94 | 1;
    _DAT_8093ba78 = param_5;
    FUN_8016358c(auStack_148,auStack_100,auStack_b8,auStack_70);
    uVar1 = FUN_805e5490(auStack_70);
    FUN_805e5570(DAT_807ad5dc,auStack_70,uVar1);
    DAT_807ad5e0 = FUN_805e5490(auStack_70);
    _DAT_8093ba7c = &DAT_807ad5dc;
    DAT_8093ba94 = DAT_8093ba94 | 2;
    uVar1 = FUN_805e5490(auStack_100);
    FUN_805e5570(DAT_807ad5e4,auStack_100,uVar1);
    DAT_807ad5e8 = FUN_805e5490(auStack_100);
    _DAT_8093ba80 = &DAT_807ad5e4;
    DAT_8093ba94 = DAT_8093ba94 | 4;
    uVar1 = FUN_805e5490(auStack_b8);
    FUN_805e5570(DAT_807ad5ec,auStack_b8,uVar1);
    DAT_807ad5f0 = FUN_805e5490(auStack_b8);
    _DAT_8093ba84 = &DAT_807ad5ec;
    DAT_8093ba94 = DAT_8093ba94 | 8;
    uVar1 = FUN_805e5490(auStack_148);
    FUN_805e5570(DAT_807ad5f4,auStack_148,uVar1);
    DAT_807ad5f8 = FUN_805e5490(auStack_148);
    _DAT_8093ba88 = &DAT_807ad5f4;
    DAT_8093ba94 = DAT_8093ba94 | 0x30;
    if (param_3 == -1) break;
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 7;
    }
    if (((int)(uint)(byte)(&DAT_8093ba94)[iVar2 >> 3] >> (param_3 + (iVar2 >> 3) * -8 & 0x1fU) & 1U)
        != 0) break;
    if (param_4 != 0xa1) {
      _DAT_8093ba88 = &DAT_807ad5f4;
      return (undefined1 *)0x0;
    }
    param_5 = param_5 + 1;
  }
  _DAT_8093ba88 = &DAT_807ad5f4;
  return &DAT_8093ba78;
}


/* 0x8026fbd0 */

undefined4 FUN_8026fbd0(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;

  if ((**(int **)(param_3 + 0x1c) < 2) && (0 < **(int **)(param_3 + 0x1c))) {
    if (*(char *)(param_1 + 10) == '\x01') {
      iVar2 = FUN_800ca200(*(undefined4 *)(param_2 + 4));
      if (iVar2 == 0) {
        return 10;
      }
      if (0x40 < *(int *)(*(int *)(param_2 + 4) + 4)) {
        return 10;
      }
    }
    if (*(char *)(param_1 + 10) == '\x02') {
      iVar2 = FUN_800ca200(*(undefined4 *)(param_2 + 4));
      if (iVar2 == 0) {
        return 10;
      }
      if (0x40 < *(int *)(*(int *)(param_2 + 4) + 4)) {
        return 10;
      }
    }
    if (*(char *)(param_1 + 10) == '\x03') {
      iVar2 = FUN_800ca200(*(undefined4 *)(param_2 + 4));
      if (iVar2 == 0) {
        return 10;
      }
      if (0x40 < *(int *)(*(int *)(param_2 + 4) + 4)) {
        return 10;
      }
    }
    if (*(char *)(param_1 + 10) == '\x04') {
      iVar2 = FUN_800ca200(*(undefined4 *)(param_2 + 4));
      if (iVar2 == 0) {
        return 10;
      }
      if (0x40 < *(int *)(*(int *)(param_2 + 4) + 4)) {
        return 10;
      }
    }
    uVar1 = 0;
    if (((*(char *)(param_1 + 10) == '\x05') && (uVar1 = 10, 0 < *(int *)(param_2 + 4))) &&
       (uVar1 = 0, 6 < *(int *)(param_2 + 4))) {
      uVar1 = 10;
    }
  }
  else {
    uVar1 = 0xb;
  }
  return uVar1;
}


/* 0x8026fd34 */

undefined4 FUN_8026fd34(void)

{
  int in_a3;

  *(undefined2 *)(in_a3 + 0x14) = 3;
  return 0;
}


/* 0x8026fd44 */

undefined4 FUN_8026fd44(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined2 *)(param_1 + 0x14) = 8;
  *(undefined4 *)(iVar1 + 0x14) = 0;
  *(byte *)(iVar1 + 0x1c) = *(byte *)(iVar1 + 0x1c) | 1;
  return 0;
}


/* 0x8026fd68 */

undefined4 FUN_8026fd68(int param_1)

{
  if (((*(byte *)(param_1 + 0x1c) & 0x20) == 0) || (*(int *)(param_1 + 0x14) != 6)) {
    if ((*(byte *)(param_1 + 0x1c) & 2) != 0) {
      FUN_805e5050(&DAT_80992130,0,0x40);
      FUN_805e4eb0(&DAT_80992130,**(undefined4 **)(param_1 + 4),(*(undefined4 **)(param_1 + 4))[1]);
    }
    if ((*(byte *)(param_1 + 0x1c) & 4) != 0) {
      FUN_805e5050(&DAT_80992170,0,0x40);
      FUN_805e4eb0(&DAT_80992170,**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    }
    if ((*(byte *)(param_1 + 0x1c) & 8) != 0) {
      FUN_805e5050(&DAT_809920b0,0,0x40);
      FUN_805e4eb0(&DAT_809920b0,**(undefined4 **)(param_1 + 0xc),
                   (*(undefined4 **)(param_1 + 0xc))[1]);
      if (*(int *)(*(int *)(param_1 + 0xc) + 4) < 1) {
        FUN_805e5050(0x80992054,0,4);
      }
      else {
        FUN_805e5570(0x80992054,&DAT_807ad600,4);
      }
    }
    if ((*(byte *)(param_1 + 0x1c) & 0x10) != 0) {
      FUN_805e5050(&DAT_809920f0,0,0x40);
      FUN_805e4eb0(&DAT_809920f0,**(undefined4 **)(param_1 + 0x10),
                   (*(undefined4 **)(param_1 + 0x10))[1]);
      if (*(int *)(*(int *)(param_1 + 0x10) + 4) < 1) {
        FUN_805e5050(0x80992068,0,4);
      }
      else {
        FUN_805e5570(0x80992068,&DAT_807ad604,4);
      }
    }
  }
  else {
    FUN_801630e0();
  }
  FUN_80163234();
  return 0;
}


/* 0x8026ff20 */

void FUN_8026ff20(undefined4 param_1)

{
  FUN_80621c94(DAT_807ad748,0xffffffff);
  FUN_800ef598(&DAT_807ad740,param_1);
  FUN_80621a38(DAT_807ad748);
  FUN_805f84f8(param_1);
  return;
}


/* 0x8026ff80 */

int FUN_8026ff80(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800ef550(&DAT_807ad740);
  while ((iVar2 = 0, iVar1 != 0 && (iVar2 = iVar1, param_1 != *(int *)(iVar1 + 8)))) {
    iVar1 = FUN_800ef568(&DAT_807ad740);
  }
  return iVar2;
}


/* 0x8026ffe8 */

bool FUN_8026ffe8(undefined4 param_1,undefined1 *param_2,undefined4 *param_3,int param_4,
                 undefined4 *param_5,int param_6)

{
  int iVar1;
  undefined1 uVar3;
  undefined4 uVar2;
  int iVar4;

  FUN_80621c94(DAT_807ad748,0xffffffff);
  iVar1 = FUN_8026ff80(param_1);
  if (param_2 != (undefined1 *)0x0) {
    uVar3 = 0xff;
    if (iVar1 != 0) {
      uVar3 = *(undefined1 *)(iVar1 + 0x18);
    }
    *param_2 = uVar3;
  }
  if (param_3 != (undefined4 *)0x0) {
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x1c);
    }
    *param_3 = uVar2;
  }
  if (param_4 != 0) {
    iVar4 = -0x7f8529d0;
    if (iVar1 != 0) {
      iVar4 = iVar1 + 0x28;
    }
    FUN_805e52d0(param_4,iVar4);
  }
  if (param_5 != (undefined4 *)0x0) {
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 0x20);
    }
    *param_5 = uVar2;
  }
  if (param_6 != 0) {
    iVar4 = -0x7f8529cc;
    if (iVar1 != 0) {
      iVar4 = iVar1 + 0x69;
    }
    FUN_805e52d0(param_6,iVar4);
  }
  FUN_80621a38(DAT_807ad748);
  return iVar1 != 0;
}

