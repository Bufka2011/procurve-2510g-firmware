/* Ghidra pseudocode, grouped by entry address. */

/* 0x800309c4 */

void FUN_800309c4(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;

  uVar7 = (*param_3 & 0xffff) * (*param_2 >> 0x10);
  iVar3 = (*param_2 >> 0x10) * (*param_3 >> 0x10);
  uVar5 = (*param_3 >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar1 = (*param_2 & 0xffff) * (*param_3 & 0xffff) + uVar5 * 0x10000;
  *param_1 = uVar1;
  uVar7 = (param_3[1] & 0xffff) * (*param_2 >> 0x10);
  iVar4 = (*param_2 >> 0x10) * (param_3[1] >> 0x10);
  uVar6 = (param_3[1] >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar4 = iVar4 + 0x10000;
  }
  uVar2 = (*param_2 & 0xffff) * (param_3[1] & 0xffff) + uVar6 * 0x10000;
  uVar1 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar1 < uVar5 * 0x10000) + uVar2;
  uVar7 = (*param_3 & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (*param_3 >> 0x10);
  uVar5 = (*param_3 >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (*param_3 & 0xffff) + uVar5 * 0x10000;
  uVar11 = uVar1 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar11 < uVar7);
  uVar6 = iVar4 + (uVar6 >> 0x10) + (uint)(uVar2 < uVar6 * 0x10000) + (uint)(uVar1 < uVar2) + uVar5;
  param_1[1] = uVar11;
  uVar7 = (*param_3 & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (*param_3 >> 0x10);
  uVar1 = (*param_3 >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar1 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (*param_3 & 0xffff) + uVar1 * 0x10000;
  uVar2 = uVar6 + uVar7;
  uVar1 = iVar3 + (uVar1 >> 0x10) + (uint)(uVar7 < uVar1 * 0x10000) + (uint)(uVar2 < uVar7);
  uVar6 = (uVar6 < uVar5) + uVar1;
  uVar7 = (param_3[1] & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (param_3[1] >> 0x10);
  uVar5 = (param_3[1] >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (param_3[1] & 0xffff) + uVar5 * 0x10000;
  uVar2 = uVar2 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar2 < uVar7);
  uVar8 = uVar6 + uVar5;
  uVar7 = (param_3[2] & 0xffff) * (*param_2 >> 0x10);
  iVar3 = (*param_2 >> 0x10) * (param_3[2] >> 0x10);
  uVar11 = (param_3[2] >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar11 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (*param_2 & 0xffff) * (param_3[2] & 0xffff) + uVar11 * 0x10000;
  uVar2 = uVar2 + uVar7;
  uVar11 = iVar3 + (uVar11 >> 0x10) + (uint)(uVar7 < uVar11 * 0x10000) + (uint)(uVar2 < uVar7);
  uVar9 = uVar8 + uVar11;
  param_1[2] = uVar2;
  uVar7 = (param_3[3] & 0xffff) * (*param_2 >> 0x10);
  iVar3 = (*param_2 >> 0x10) * (param_3[3] >> 0x10);
  uVar2 = (param_3[3] >> 0x10) * (*param_2 & 0xffff) + uVar7;
  if (uVar2 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (*param_2 & 0xffff) * (param_3[3] & 0xffff) + uVar2 * 0x10000;
  uVar10 = uVar9 + uVar7;
  uVar2 = iVar3 + (uVar2 >> 0x10) + (uint)(uVar7 < uVar2 * 0x10000) + (uint)(uVar10 < uVar7);
  uVar1 = (uint)(uVar6 < uVar1) + (uint)(uVar8 < uVar5) + (uint)(uVar9 < uVar11) + uVar2;
  uVar7 = (param_3[2] & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (param_3[2] >> 0x10);
  uVar5 = (param_3[2] >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (param_3[2] & 0xffff) + uVar5 * 0x10000;
  uVar10 = uVar10 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar10 < uVar7);
  uVar11 = uVar1 + uVar5;
  uVar7 = (param_3[1] & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (param_3[1] >> 0x10);
  uVar6 = (param_3[1] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (param_3[1] & 0xffff) + uVar6 * 0x10000;
  uVar10 = uVar10 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar10 < uVar7);
  uVar9 = uVar11 + uVar6;
  uVar7 = (*param_3 & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (*param_3 >> 0x10);
  uVar8 = (*param_3 >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar8 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (*param_3 & 0xffff) + uVar8 * 0x10000;
  uVar10 = uVar10 + uVar7;
  uVar8 = iVar3 + (uVar8 >> 0x10) + (uint)(uVar7 < uVar8 * 0x10000) + (uint)(uVar10 < uVar7);
  uVar12 = uVar9 + uVar8;
  param_1[3] = uVar10;
  uVar7 = (param_3[1] & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (param_3[1] >> 0x10);
  uVar10 = (param_3[1] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar10 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_3[1] & 0xffff) + uVar10 * 0x10000;
  uVar13 = uVar12 + uVar7;
  uVar10 = iVar3 + (uVar10 >> 0x10) + (uint)(uVar7 < uVar10 * 0x10000) + (uint)(uVar13 < uVar7);
  uVar1 = (uint)(uVar1 < uVar2) + (uint)(uVar11 < uVar5) + (uint)(uVar9 < uVar6) +
          (uint)(uVar12 < uVar8) + uVar10;
  uVar7 = (param_3[2] & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (param_3[2] >> 0x10);
  uVar5 = (param_3[2] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (param_3[2] & 0xffff) + uVar5 * 0x10000;
  uVar13 = uVar13 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar13 < uVar7);
  uVar2 = uVar1 + uVar5;
  uVar7 = (param_3[3] & 0xffff) * (param_2[1] >> 0x10);
  iVar3 = (param_2[1] >> 0x10) * (param_3[3] >> 0x10);
  uVar6 = (param_3[3] >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (param_3[3] & 0xffff) + uVar6 * 0x10000;
  uVar13 = uVar13 + uVar7;
  uVar6 = iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar13 < uVar7);
  uVar8 = uVar2 + uVar6;
  param_1[4] = uVar13;
  uVar7 = (param_3[3] & 0xffff) * (param_2[2] >> 0x10);
  iVar3 = (param_2[2] >> 0x10) * (param_3[3] >> 0x10);
  uVar11 = (param_3[3] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar11 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (param_3[3] & 0xffff) + uVar11 * 0x10000;
  uVar9 = uVar8 + uVar7;
  uVar11 = iVar3 + (uVar11 >> 0x10) + (uint)(uVar7 < uVar11 * 0x10000) + (uint)(uVar9 < uVar7);
  uVar1 = (uint)(uVar1 < uVar10) + (uint)(uVar2 < uVar5) + (uint)(uVar8 < uVar6) + uVar11;
  uVar7 = (param_3[2] & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (param_3[2] >> 0x10);
  uVar5 = (param_3[2] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar5 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_3[2] & 0xffff) + uVar5 * 0x10000;
  uVar9 = uVar9 + uVar7;
  uVar5 = iVar3 + (uVar5 >> 0x10) + (uint)(uVar7 < uVar5 * 0x10000) + (uint)(uVar9 < uVar7);
  uVar2 = uVar1 + uVar5;
  param_1[5] = uVar9;
  uVar7 = (param_3[3] & 0xffff) * (param_2[3] >> 0x10);
  iVar3 = (param_2[3] >> 0x10) * (param_3[3] >> 0x10);
  uVar6 = (param_3[3] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar6 < uVar7) {
    iVar3 = iVar3 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_3[3] & 0xffff) + uVar6 * 0x10000;
  uVar8 = uVar2 + uVar7;
  param_1[6] = uVar8;
  param_1[7] = (uint)(uVar1 < uVar11) + (uint)(uVar2 < uVar5) +
               iVar3 + (uVar6 >> 0x10) + (uint)(uVar7 < uVar6 * 0x10000) + (uint)(uVar8 < uVar7);
  return;
}


/* 0x800313f8 */

void FUN_800313f8(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;

  uVar2 = *param_2 & 0xffff;
  uVar1 = *param_2 >> 0x10;
  uVar4 = uVar2 * uVar1 * 0x20000;
  uVar3 = uVar2 * uVar2 + uVar4;
  *param_1 = uVar3;
  uVar9 = (*param_2 & 0xffff) * (param_2[1] >> 0x10);
  iVar5 = (param_2[1] >> 0x10) * (*param_2 >> 0x10);
  uVar10 = (*param_2 >> 0x10) * (param_2[1] & 0xffff) + uVar9;
  if (uVar10 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[1] & 0xffff) * (*param_2 & 0xffff) + uVar10 * 0x10000;
  iVar5 = iVar5 + (uVar10 >> 0x10) + (uint)(uVar9 < uVar10 * 0x10000);
  uVar1 = uVar1 * uVar1 + (uVar2 * uVar1 >> 0xf) + (uint)(uVar3 < uVar4) + uVar9;
  uVar3 = uVar1 + uVar9;
  uVar2 = iVar5 + (uint)(uVar3 < uVar9);
  uVar10 = iVar5 + (uint)(uVar1 < uVar9) + uVar2;
  param_1[1] = uVar3;
  uVar3 = param_2[1] & 0xffff;
  uVar9 = param_2[1] >> 0x10;
  uVar1 = uVar3 * uVar9 * 0x20000;
  uVar4 = uVar3 * uVar3 + uVar1;
  uVar11 = uVar10 + uVar4;
  uVar1 = uVar9 * uVar9 + (uVar3 * uVar9 >> 0xf) + (uint)(uVar4 < uVar1) + (uint)(uVar11 < uVar4);
  uVar3 = (uVar10 < uVar2) + uVar1;
  uVar9 = (*param_2 & 0xffff) * (param_2[2] >> 0x10);
  iVar5 = (param_2[2] >> 0x10) * (*param_2 >> 0x10);
  uVar2 = (*param_2 >> 0x10) * (param_2[2] & 0xffff) + uVar9;
  if (uVar2 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[2] & 0xffff) * (*param_2 & 0xffff) + uVar2 * 0x10000;
  iVar5 = iVar5 + (uVar2 >> 0x10) + (uint)(uVar9 < uVar2 * 0x10000);
  uVar11 = uVar11 + uVar9;
  uVar2 = iVar5 + (uint)(uVar11 < uVar9);
  uVar15 = uVar3 + uVar2;
  uVar11 = uVar11 + uVar9;
  uVar4 = iVar5 + (uint)(uVar11 < uVar9);
  uVar16 = uVar15 + uVar4;
  param_1[2] = uVar11;
  uVar9 = (*param_2 & 0xffff) * (param_2[3] >> 0x10);
  iVar5 = (param_2[3] >> 0x10) * (*param_2 >> 0x10);
  uVar10 = (*param_2 >> 0x10) * (param_2[3] & 0xffff) + uVar9;
  if (uVar10 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[3] & 0xffff) * (*param_2 & 0xffff) + uVar10 * 0x10000;
  iVar5 = iVar5 + (uVar10 >> 0x10) + (uint)(uVar9 < uVar10 * 0x10000);
  uVar11 = uVar16 + uVar9;
  uVar10 = iVar5 + (uint)(uVar11 < uVar9);
  uVar3 = (uint)(uVar3 < uVar1) + (uint)(uVar15 < uVar2) + (uint)(uVar16 < uVar4) + uVar10;
  uVar11 = uVar11 + uVar9;
  uVar1 = iVar5 + (uint)(uVar11 < uVar9);
  uVar4 = uVar3 + uVar1;
  uVar9 = (param_2[1] & 0xffff) * (param_2[2] >> 0x10);
  iVar5 = (param_2[2] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = (param_2[1] >> 0x10) * (param_2[2] & 0xffff) + uVar9;
  if (uVar2 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar15 = (param_2[2] & 0xffff) * (param_2[1] & 0xffff) + uVar2 * 0x10000;
  iVar5 = iVar5 + (uVar2 >> 0x10) + (uint)(uVar15 < uVar2 * 0x10000);
  uVar11 = uVar11 + uVar15;
  uVar9 = iVar5 + (uint)(uVar11 < uVar15);
  uVar20 = uVar4 + uVar9;
  uVar11 = uVar11 + uVar15;
  uVar15 = iVar5 + (uint)(uVar11 < uVar15);
  uVar21 = uVar20 + uVar15;
  param_1[3] = uVar11;
  uVar16 = param_2[2] & 0xffff;
  uVar2 = param_2[2] >> 0x10;
  uVar11 = uVar16 * uVar2 * 0x20000;
  uVar6 = uVar16 * uVar16 + uVar11;
  uVar22 = uVar21 + uVar6;
  uVar2 = uVar2 * uVar2 + (uVar16 * uVar2 >> 0xf) + (uint)(uVar6 < uVar11) + (uint)(uVar22 < uVar6);
  uVar3 = (uint)(uVar3 < uVar10) + (uint)(uVar4 < uVar1) + (uint)(uVar20 < uVar9) +
          (uint)(uVar21 < uVar15) + uVar2;
  uVar9 = (param_2[1] & 0xffff) * (param_2[3] >> 0x10);
  iVar5 = (param_2[3] >> 0x10) * (param_2[1] >> 0x10);
  uVar1 = (param_2[1] >> 0x10) * (param_2[3] & 0xffff) + uVar9;
  if (uVar1 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[3] & 0xffff) * (param_2[1] & 0xffff) + uVar1 * 0x10000;
  iVar5 = iVar5 + (uVar1 >> 0x10) + (uint)(uVar9 < uVar1 * 0x10000);
  uVar22 = uVar22 + uVar9;
  uVar1 = iVar5 + (uint)(uVar22 < uVar9);
  uVar11 = uVar3 + uVar1;
  uVar22 = uVar22 + uVar9;
  uVar4 = iVar5 + (uint)(uVar22 < uVar9);
  uVar15 = uVar11 + uVar4;
  uVar9 = (*param_2 & 0xffff) * (param_2[4] >> 0x10);
  iVar5 = (param_2[4] >> 0x10) * (*param_2 >> 0x10);
  uVar10 = (*param_2 >> 0x10) * (param_2[4] & 0xffff) + uVar9;
  if (uVar10 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[4] & 0xffff) * (*param_2 & 0xffff) + uVar10 * 0x10000;
  iVar5 = iVar5 + (uVar10 >> 0x10) + (uint)(uVar9 < uVar10 * 0x10000);
  uVar22 = uVar22 + uVar9;
  uVar10 = iVar5 + (uint)(uVar22 < uVar9);
  uVar20 = uVar15 + uVar10;
  uVar22 = uVar22 + uVar9;
  uVar16 = iVar5 + (uint)(uVar22 < uVar9);
  uVar21 = uVar20 + uVar16;
  param_1[4] = uVar22;
  uVar9 = (*param_2 & 0xffff) * (param_2[5] >> 0x10);
  iVar5 = (param_2[5] >> 0x10) * (*param_2 >> 0x10);
  uVar6 = (*param_2 >> 0x10) * (param_2[5] & 0xffff) + uVar9;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[5] & 0xffff) * (*param_2 & 0xffff) + uVar6 * 0x10000;
  iVar5 = iVar5 + (uVar6 >> 0x10) + (uint)(uVar9 < uVar6 * 0x10000);
  uVar22 = uVar21 + uVar9;
  uVar6 = iVar5 + (uint)(uVar22 < uVar9);
  uVar3 = (uint)(uVar3 < uVar2) + (uint)(uVar11 < uVar1) + (uint)(uVar15 < uVar4) +
          (uint)(uVar20 < uVar10) + (uint)(uVar21 < uVar16) + uVar6;
  uVar22 = uVar22 + uVar9;
  uVar1 = iVar5 + (uint)(uVar22 < uVar9);
  uVar4 = uVar3 + uVar1;
  uVar9 = (param_2[1] & 0xffff) * (param_2[4] >> 0x10);
  iVar5 = (param_2[4] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = (param_2[1] >> 0x10) * (param_2[4] & 0xffff) + uVar9;
  if (uVar2 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[4] & 0xffff) * (param_2[1] & 0xffff) + uVar2 * 0x10000;
  iVar5 = iVar5 + (uVar2 >> 0x10) + (uint)(uVar9 < uVar2 * 0x10000);
  uVar22 = uVar22 + uVar9;
  uVar2 = iVar5 + (uint)(uVar22 < uVar9);
  uVar15 = uVar4 + uVar2;
  uVar22 = uVar22 + uVar9;
  uVar10 = iVar5 + (uint)(uVar22 < uVar9);
  uVar16 = uVar15 + uVar10;
  uVar9 = (param_2[2] & 0xffff) * (param_2[3] >> 0x10);
  iVar5 = (param_2[3] >> 0x10) * (param_2[2] >> 0x10);
  uVar11 = (param_2[2] >> 0x10) * (param_2[3] & 0xffff) + uVar9;
  if (uVar11 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar20 = (param_2[3] & 0xffff) * (param_2[2] & 0xffff) + uVar11 * 0x10000;
  iVar5 = iVar5 + (uVar11 >> 0x10) + (uint)(uVar20 < uVar11 * 0x10000);
  uVar22 = uVar22 + uVar20;
  uVar9 = iVar5 + (uint)(uVar22 < uVar20);
  uVar17 = uVar16 + uVar9;
  uVar22 = uVar22 + uVar20;
  uVar21 = iVar5 + (uint)(uVar22 < uVar20);
  uVar18 = uVar17 + uVar21;
  param_1[5] = uVar22;
  uVar22 = param_2[3] & 0xffff;
  uVar11 = param_2[3] >> 0x10;
  uVar20 = uVar22 * uVar11 * 0x20000;
  uVar7 = uVar22 * uVar22 + uVar20;
  uVar19 = uVar18 + uVar7;
  uVar11 = uVar11 * uVar11 + (uVar22 * uVar11 >> 0xf) + (uint)(uVar7 < uVar20) +
           (uint)(uVar19 < uVar7);
  uVar2 = (uint)(uVar3 < uVar6) + (uint)(uVar4 < uVar1) + (uint)(uVar15 < uVar2) +
          (uint)(uVar16 < uVar10) + (uint)(uVar17 < uVar9) + (uint)(uVar18 < uVar21) + uVar11;
  uVar9 = (param_2[2] & 0xffff) * (param_2[4] >> 0x10);
  iVar5 = (param_2[4] >> 0x10) * (param_2[2] >> 0x10);
  uVar1 = (param_2[2] >> 0x10) * (param_2[4] & 0xffff) + uVar9;
  if (uVar1 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[4] & 0xffff) * (param_2[2] & 0xffff) + uVar1 * 0x10000;
  iVar5 = iVar5 + (uVar1 >> 0x10) + (uint)(uVar9 < uVar1 * 0x10000);
  uVar19 = uVar19 + uVar9;
  uVar1 = iVar5 + (uint)(uVar19 < uVar9);
  uVar10 = uVar2 + uVar1;
  uVar19 = uVar19 + uVar9;
  uVar3 = iVar5 + (uint)(uVar19 < uVar9);
  uVar15 = uVar10 + uVar3;
  uVar9 = (param_2[1] & 0xffff) * (param_2[5] >> 0x10);
  iVar5 = (param_2[5] >> 0x10) * (param_2[1] >> 0x10);
  uVar4 = (param_2[1] >> 0x10) * (param_2[5] & 0xffff) + uVar9;
  if (uVar4 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[5] & 0xffff) * (param_2[1] & 0xffff) + uVar4 * 0x10000;
  iVar5 = iVar5 + (uVar4 >> 0x10) + (uint)(uVar9 < uVar4 * 0x10000);
  uVar19 = uVar19 + uVar9;
  uVar4 = iVar5 + (uint)(uVar19 < uVar9);
  uVar20 = uVar15 + uVar4;
  uVar19 = uVar19 + uVar9;
  uVar16 = iVar5 + (uint)(uVar19 < uVar9);
  uVar21 = uVar20 + uVar16;
  uVar9 = (*param_2 & 0xffff) * (param_2[6] >> 0x10);
  iVar5 = (param_2[6] >> 0x10) * (*param_2 >> 0x10);
  uVar6 = (*param_2 >> 0x10) * (param_2[6] & 0xffff) + uVar9;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[6] & 0xffff) * (*param_2 & 0xffff) + uVar6 * 0x10000;
  iVar5 = iVar5 + (uVar6 >> 0x10) + (uint)(uVar9 < uVar6 * 0x10000);
  uVar19 = uVar19 + uVar9;
  uVar6 = iVar5 + (uint)(uVar19 < uVar9);
  uVar17 = uVar21 + uVar6;
  uVar19 = uVar19 + uVar9;
  uVar22 = iVar5 + (uint)(uVar19 < uVar9);
  uVar18 = uVar17 + uVar22;
  param_1[6] = uVar19;
  uVar9 = (*param_2 & 0xffff) * (param_2[7] >> 0x10);
  iVar5 = (param_2[7] >> 0x10) * (*param_2 >> 0x10);
  uVar7 = (*param_2 >> 0x10) * (param_2[7] & 0xffff) + uVar9;
  if (uVar7 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[7] & 0xffff) * (*param_2 & 0xffff) + uVar7 * 0x10000;
  iVar5 = iVar5 + (uVar7 >> 0x10) + (uint)(uVar9 < uVar7 * 0x10000);
  uVar19 = uVar18 + uVar9;
  uVar7 = iVar5 + (uint)(uVar19 < uVar9);
  uVar3 = (uint)(uVar2 < uVar11) + (uint)(uVar10 < uVar1) + (uint)(uVar15 < uVar3) +
          (uint)(uVar20 < uVar4) + (uint)(uVar21 < uVar16) + (uint)(uVar17 < uVar6) +
          (uint)(uVar18 < uVar22) + uVar7;
  uVar19 = uVar19 + uVar9;
  uVar1 = iVar5 + (uint)(uVar19 < uVar9);
  uVar4 = uVar3 + uVar1;
  uVar9 = (param_2[1] & 0xffff) * (param_2[6] >> 0x10);
  iVar5 = (param_2[6] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = (param_2[1] >> 0x10) * (param_2[6] & 0xffff) + uVar9;
  if (uVar2 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[6] & 0xffff) * (param_2[1] & 0xffff) + uVar2 * 0x10000;
  iVar5 = iVar5 + (uVar2 >> 0x10) + (uint)(uVar9 < uVar2 * 0x10000);
  uVar19 = uVar19 + uVar9;
  uVar2 = iVar5 + (uint)(uVar19 < uVar9);
  uVar15 = uVar4 + uVar2;
  uVar19 = uVar19 + uVar9;
  uVar10 = iVar5 + (uint)(uVar19 < uVar9);
  uVar16 = uVar15 + uVar10;
  uVar9 = (param_2[2] & 0xffff) * (param_2[5] >> 0x10);
  iVar5 = (param_2[5] >> 0x10) * (param_2[2] >> 0x10);
  uVar11 = (param_2[2] >> 0x10) * (param_2[5] & 0xffff) + uVar9;
  if (uVar11 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[5] & 0xffff) * (param_2[2] & 0xffff) + uVar11 * 0x10000;
  iVar5 = iVar5 + (uVar11 >> 0x10) + (uint)(uVar9 < uVar11 * 0x10000);
  uVar19 = uVar19 + uVar9;
  uVar11 = iVar5 + (uint)(uVar19 < uVar9);
  uVar21 = uVar16 + uVar11;
  uVar19 = uVar19 + uVar9;
  uVar6 = iVar5 + (uint)(uVar19 < uVar9);
  uVar22 = uVar21 + uVar6;
  uVar9 = (param_2[3] & 0xffff) * (param_2[4] >> 0x10);
  iVar5 = (param_2[4] >> 0x10) * (param_2[3] >> 0x10);
  uVar20 = (param_2[3] >> 0x10) * (param_2[4] & 0xffff) + uVar9;
  if (uVar20 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar17 = (param_2[4] & 0xffff) * (param_2[3] & 0xffff) + uVar20 * 0x10000;
  iVar5 = iVar5 + (uVar20 >> 0x10) + (uint)(uVar17 < uVar20 * 0x10000);
  uVar19 = uVar19 + uVar17;
  uVar9 = iVar5 + (uint)(uVar19 < uVar17);
  uVar12 = uVar22 + uVar9;
  uVar19 = uVar19 + uVar17;
  uVar18 = iVar5 + (uint)(uVar19 < uVar17);
  uVar13 = uVar12 + uVar18;
  param_1[7] = uVar19;
  uVar19 = param_2[4] & 0xffff;
  uVar20 = param_2[4] >> 0x10;
  uVar17 = uVar19 * uVar20 * 0x20000;
  uVar8 = uVar19 * uVar19 + uVar17;
  uVar14 = uVar13 + uVar8;
  uVar20 = uVar20 * uVar20 + (uVar19 * uVar20 >> 0xf) + (uint)(uVar8 < uVar17) +
           (uint)(uVar14 < uVar8);
  uVar2 = (uint)(uVar3 < uVar7) + (uint)(uVar4 < uVar1) + (uint)(uVar15 < uVar2) +
          (uint)(uVar16 < uVar10) + (uint)(uVar21 < uVar11) + (uint)(uVar22 < uVar6) +
          (uint)(uVar12 < uVar9) + (uint)(uVar13 < uVar18) + uVar20;
  uVar9 = (param_2[3] & 0xffff) * (param_2[5] >> 0x10);
  iVar5 = (param_2[5] >> 0x10) * (param_2[3] >> 0x10);
  uVar1 = (param_2[3] >> 0x10) * (param_2[5] & 0xffff) + uVar9;
  if (uVar1 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[5] & 0xffff) * (param_2[3] & 0xffff) + uVar1 * 0x10000;
  iVar5 = iVar5 + (uVar1 >> 0x10) + (uint)(uVar9 < uVar1 * 0x10000);
  uVar14 = uVar14 + uVar9;
  uVar1 = iVar5 + (uint)(uVar14 < uVar9);
  uVar10 = uVar2 + uVar1;
  uVar14 = uVar14 + uVar9;
  uVar3 = iVar5 + (uint)(uVar14 < uVar9);
  uVar11 = uVar10 + uVar3;
  uVar9 = (param_2[2] & 0xffff) * (param_2[6] >> 0x10);
  iVar5 = (param_2[6] >> 0x10) * (param_2[2] >> 0x10);
  uVar4 = (param_2[2] >> 0x10) * (param_2[6] & 0xffff) + uVar9;
  if (uVar4 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[6] & 0xffff) * (param_2[2] & 0xffff) + uVar4 * 0x10000;
  iVar5 = iVar5 + (uVar4 >> 0x10) + (uint)(uVar9 < uVar4 * 0x10000);
  uVar14 = uVar14 + uVar9;
  uVar4 = iVar5 + (uint)(uVar14 < uVar9);
  uVar6 = uVar11 + uVar4;
  uVar14 = uVar14 + uVar9;
  uVar15 = iVar5 + (uint)(uVar14 < uVar9);
  uVar21 = uVar6 + uVar15;
  uVar9 = (param_2[1] & 0xffff) * (param_2[7] >> 0x10);
  iVar5 = (param_2[7] >> 0x10) * (param_2[1] >> 0x10);
  uVar16 = (param_2[1] >> 0x10) * (param_2[7] & 0xffff) + uVar9;
  if (uVar16 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[7] & 0xffff) * (param_2[1] & 0xffff) + uVar16 * 0x10000;
  iVar5 = iVar5 + (uVar16 >> 0x10) + (uint)(uVar9 < uVar16 * 0x10000);
  uVar14 = uVar14 + uVar9;
  uVar16 = iVar5 + (uint)(uVar14 < uVar9);
  uVar17 = uVar21 + uVar16;
  uVar14 = uVar14 + uVar9;
  uVar22 = iVar5 + (uint)(uVar14 < uVar9);
  uVar18 = uVar17 + uVar22;
  param_1[8] = uVar14;
  uVar9 = (param_2[2] & 0xffff) * (param_2[7] >> 0x10);
  iVar5 = (param_2[7] >> 0x10) * (param_2[2] >> 0x10);
  uVar7 = (param_2[2] >> 0x10) * (param_2[7] & 0xffff) + uVar9;
  if (uVar7 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[7] & 0xffff) * (param_2[2] & 0xffff) + uVar7 * 0x10000;
  iVar5 = iVar5 + (uVar7 >> 0x10) + (uint)(uVar9 < uVar7 * 0x10000);
  uVar19 = uVar18 + uVar9;
  uVar7 = iVar5 + (uint)(uVar19 < uVar9);
  uVar3 = (uint)(uVar2 < uVar20) + (uint)(uVar10 < uVar1) + (uint)(uVar11 < uVar3) +
          (uint)(uVar6 < uVar4) + (uint)(uVar21 < uVar15) + (uint)(uVar17 < uVar16) +
          (uint)(uVar18 < uVar22) + uVar7;
  uVar19 = uVar19 + uVar9;
  uVar1 = iVar5 + (uint)(uVar19 < uVar9);
  uVar4 = uVar3 + uVar1;
  uVar9 = (param_2[3] & 0xffff) * (param_2[6] >> 0x10);
  iVar5 = (param_2[6] >> 0x10) * (param_2[3] >> 0x10);
  uVar2 = (param_2[3] >> 0x10) * (param_2[6] & 0xffff) + uVar9;
  if (uVar2 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[6] & 0xffff) * (param_2[3] & 0xffff) + uVar2 * 0x10000;
  iVar5 = iVar5 + (uVar2 >> 0x10) + (uint)(uVar9 < uVar2 * 0x10000);
  uVar19 = uVar19 + uVar9;
  uVar2 = iVar5 + (uint)(uVar19 < uVar9);
  uVar15 = uVar4 + uVar2;
  uVar19 = uVar19 + uVar9;
  uVar10 = iVar5 + (uint)(uVar19 < uVar9);
  uVar16 = uVar15 + uVar10;
  uVar9 = (param_2[4] & 0xffff) * (param_2[5] >> 0x10);
  iVar5 = (param_2[5] >> 0x10) * (param_2[4] >> 0x10);
  uVar11 = (param_2[4] >> 0x10) * (param_2[5] & 0xffff) + uVar9;
  if (uVar11 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar6 = (param_2[5] & 0xffff) * (param_2[4] & 0xffff) + uVar11 * 0x10000;
  iVar5 = iVar5 + (uVar11 >> 0x10) + (uint)(uVar6 < uVar11 * 0x10000);
  uVar19 = uVar19 + uVar6;
  uVar9 = iVar5 + (uint)(uVar19 < uVar6);
  uVar17 = uVar16 + uVar9;
  uVar19 = uVar19 + uVar6;
  uVar20 = iVar5 + (uint)(uVar19 < uVar6);
  uVar18 = uVar17 + uVar20;
  param_1[9] = uVar19;
  uVar21 = param_2[5] & 0xffff;
  uVar11 = param_2[5] >> 0x10;
  uVar6 = uVar21 * uVar11 * 0x20000;
  uVar22 = uVar21 * uVar21 + uVar6;
  uVar19 = uVar18 + uVar22;
  uVar11 = uVar11 * uVar11 + (uVar21 * uVar11 >> 0xf) + (uint)(uVar22 < uVar6) +
           (uint)(uVar19 < uVar22);
  uVar2 = (uint)(uVar3 < uVar7) + (uint)(uVar4 < uVar1) + (uint)(uVar15 < uVar2) +
          (uint)(uVar16 < uVar10) + (uint)(uVar17 < uVar9) + (uint)(uVar18 < uVar20) + uVar11;
  uVar9 = (param_2[4] & 0xffff) * (param_2[6] >> 0x10);
  iVar5 = (param_2[6] >> 0x10) * (param_2[4] >> 0x10);
  uVar1 = (param_2[4] >> 0x10) * (param_2[6] & 0xffff) + uVar9;
  if (uVar1 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[6] & 0xffff) * (param_2[4] & 0xffff) + uVar1 * 0x10000;
  iVar5 = iVar5 + (uVar1 >> 0x10) + (uint)(uVar9 < uVar1 * 0x10000);
  uVar19 = uVar19 + uVar9;
  uVar1 = iVar5 + (uint)(uVar19 < uVar9);
  uVar10 = uVar2 + uVar1;
  uVar19 = uVar19 + uVar9;
  uVar3 = iVar5 + (uint)(uVar19 < uVar9);
  uVar15 = uVar10 + uVar3;
  uVar9 = (param_2[3] & 0xffff) * (param_2[7] >> 0x10);
  iVar5 = (param_2[7] >> 0x10) * (param_2[3] >> 0x10);
  uVar4 = (param_2[3] >> 0x10) * (param_2[7] & 0xffff) + uVar9;
  if (uVar4 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[7] & 0xffff) * (param_2[3] & 0xffff) + uVar4 * 0x10000;
  iVar5 = iVar5 + (uVar4 >> 0x10) + (uint)(uVar9 < uVar4 * 0x10000);
  uVar19 = uVar19 + uVar9;
  uVar4 = iVar5 + (uint)(uVar19 < uVar9);
  uVar20 = uVar15 + uVar4;
  uVar19 = uVar19 + uVar9;
  uVar16 = iVar5 + (uint)(uVar19 < uVar9);
  uVar21 = uVar20 + uVar16;
  param_1[10] = uVar19;
  uVar9 = (param_2[4] & 0xffff) * (param_2[7] >> 0x10);
  iVar5 = (param_2[7] >> 0x10) * (param_2[4] >> 0x10);
  uVar6 = (param_2[4] >> 0x10) * (param_2[7] & 0xffff) + uVar9;
  if (uVar6 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[7] & 0xffff) * (param_2[4] & 0xffff) + uVar6 * 0x10000;
  iVar5 = iVar5 + (uVar6 >> 0x10) + (uint)(uVar9 < uVar6 * 0x10000);
  uVar22 = uVar21 + uVar9;
  uVar6 = iVar5 + (uint)(uVar22 < uVar9);
  uVar3 = (uint)(uVar2 < uVar11) + (uint)(uVar10 < uVar1) + (uint)(uVar15 < uVar3) +
          (uint)(uVar20 < uVar4) + (uint)(uVar21 < uVar16) + uVar6;
  uVar22 = uVar22 + uVar9;
  uVar1 = iVar5 + (uint)(uVar22 < uVar9);
  uVar4 = uVar3 + uVar1;
  uVar9 = (param_2[5] & 0xffff) * (param_2[6] >> 0x10);
  iVar5 = (param_2[6] >> 0x10) * (param_2[5] >> 0x10);
  uVar2 = (param_2[5] >> 0x10) * (param_2[6] & 0xffff) + uVar9;
  if (uVar2 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar10 = (param_2[6] & 0xffff) * (param_2[5] & 0xffff) + uVar2 * 0x10000;
  iVar5 = iVar5 + (uVar2 >> 0x10) + (uint)(uVar10 < uVar2 * 0x10000);
  uVar22 = uVar22 + uVar10;
  uVar9 = iVar5 + (uint)(uVar22 < uVar10);
  uVar20 = uVar4 + uVar9;
  uVar22 = uVar22 + uVar10;
  uVar11 = iVar5 + (uint)(uVar22 < uVar10);
  uVar21 = uVar20 + uVar11;
  param_1[0xb] = uVar22;
  uVar15 = param_2[6] & 0xffff;
  uVar2 = param_2[6] >> 0x10;
  uVar10 = uVar15 * uVar2 * 0x20000;
  uVar16 = uVar15 * uVar15 + uVar10;
  uVar22 = uVar21 + uVar16;
  uVar2 = uVar2 * uVar2 + (uVar15 * uVar2 >> 0xf) + (uint)(uVar16 < uVar10) +
          (uint)(uVar22 < uVar16);
  uVar3 = (uint)(uVar3 < uVar6) + (uint)(uVar4 < uVar1) + (uint)(uVar20 < uVar9) +
          (uint)(uVar21 < uVar11) + uVar2;
  uVar9 = (param_2[5] & 0xffff) * (param_2[7] >> 0x10);
  iVar5 = (param_2[7] >> 0x10) * (param_2[5] >> 0x10);
  uVar1 = (param_2[5] >> 0x10) * (param_2[7] & 0xffff) + uVar9;
  if (uVar1 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar9 = (param_2[7] & 0xffff) * (param_2[5] & 0xffff) + uVar1 * 0x10000;
  iVar5 = iVar5 + (uVar1 >> 0x10) + (uint)(uVar9 < uVar1 * 0x10000);
  uVar22 = uVar22 + uVar9;
  uVar1 = iVar5 + (uint)(uVar22 < uVar9);
  uVar11 = uVar3 + uVar1;
  uVar22 = uVar22 + uVar9;
  uVar4 = iVar5 + (uint)(uVar22 < uVar9);
  uVar15 = uVar11 + uVar4;
  param_1[0xc] = uVar22;
  uVar9 = (param_2[6] & 0xffff) * (param_2[7] >> 0x10);
  iVar5 = (param_2[7] >> 0x10) * (param_2[6] >> 0x10);
  uVar10 = (param_2[6] >> 0x10) * (param_2[7] & 0xffff) + uVar9;
  if (uVar10 < uVar9) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar16 = (param_2[7] & 0xffff) * (param_2[6] & 0xffff) + uVar10 * 0x10000;
  iVar5 = iVar5 + (uVar10 >> 0x10) + (uint)(uVar16 < uVar10 * 0x10000);
  uVar10 = uVar15 + uVar16;
  uVar9 = iVar5 + (uint)(uVar10 < uVar16);
  uVar11 = (uint)(uVar3 < uVar2) + (uint)(uVar11 < uVar1) + (uint)(uVar15 < uVar4) + uVar9;
  uVar10 = uVar10 + uVar16;
  uVar3 = iVar5 + (uint)(uVar10 < uVar16);
  uVar15 = uVar11 + uVar3;
  param_1[0xd] = uVar10;
  uVar4 = param_2[7] & 0xffff;
  uVar1 = param_2[7] >> 0x10;
  uVar2 = uVar4 * uVar1 * 0x20000;
  uVar10 = uVar4 * uVar4 + uVar2;
  uVar16 = uVar15 + uVar10;
  param_1[0xe] = uVar16;
  param_1[0xf] = (uint)(uVar11 < uVar9) + (uint)(uVar15 < uVar3) +
                 uVar1 * uVar1 + (uVar4 * uVar1 >> 0xf) + (uint)(uVar10 < uVar2) +
                 (uint)(uVar16 < uVar10);
  return;
}


/* 0x80032c10 */

void FUN_80032c10(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;

  uVar2 = *param_2 & 0xffff;
  uVar1 = *param_2 >> 0x10;
  uVar4 = uVar2 * uVar1 * 0x20000;
  uVar3 = uVar2 * uVar2 + uVar4;
  *param_1 = uVar3;
  uVar7 = (*param_2 & 0xffff) * (param_2[1] >> 0x10);
  iVar5 = (param_2[1] >> 0x10) * (*param_2 >> 0x10);
  uVar8 = (*param_2 >> 0x10) * (param_2[1] & 0xffff) + uVar7;
  if (uVar8 < uVar7) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar7 = (param_2[1] & 0xffff) * (*param_2 & 0xffff) + uVar8 * 0x10000;
  iVar5 = iVar5 + (uVar8 >> 0x10) + (uint)(uVar7 < uVar8 * 0x10000);
  uVar1 = uVar1 * uVar1 + (uVar2 * uVar1 >> 0xf) + (uint)(uVar3 < uVar4) + uVar7;
  uVar3 = uVar1 + uVar7;
  uVar2 = iVar5 + (uint)(uVar3 < uVar7);
  uVar8 = iVar5 + (uint)(uVar1 < uVar7) + uVar2;
  param_1[1] = uVar3;
  uVar3 = param_2[1] & 0xffff;
  uVar7 = param_2[1] >> 0x10;
  uVar1 = uVar3 * uVar7 * 0x20000;
  uVar4 = uVar3 * uVar3 + uVar1;
  uVar9 = uVar8 + uVar4;
  uVar1 = uVar7 * uVar7 + (uVar3 * uVar7 >> 0xf) + (uint)(uVar4 < uVar1) + (uint)(uVar9 < uVar4);
  uVar3 = (uVar8 < uVar2) + uVar1;
  uVar7 = (*param_2 & 0xffff) * (param_2[2] >> 0x10);
  iVar5 = (param_2[2] >> 0x10) * (*param_2 >> 0x10);
  uVar2 = (*param_2 >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar2 < uVar7) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar7 = (param_2[2] & 0xffff) * (*param_2 & 0xffff) + uVar2 * 0x10000;
  iVar5 = iVar5 + (uVar2 >> 0x10) + (uint)(uVar7 < uVar2 * 0x10000);
  uVar9 = uVar9 + uVar7;
  uVar2 = iVar5 + (uint)(uVar9 < uVar7);
  uVar10 = uVar3 + uVar2;
  uVar9 = uVar9 + uVar7;
  uVar4 = iVar5 + (uint)(uVar9 < uVar7);
  uVar11 = uVar10 + uVar4;
  param_1[2] = uVar9;
  uVar7 = (*param_2 & 0xffff) * (param_2[3] >> 0x10);
  iVar5 = (param_2[3] >> 0x10) * (*param_2 >> 0x10);
  uVar8 = (*param_2 >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar8 < uVar7) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (*param_2 & 0xffff) + uVar8 * 0x10000;
  iVar5 = iVar5 + (uVar8 >> 0x10) + (uint)(uVar7 < uVar8 * 0x10000);
  uVar9 = uVar11 + uVar7;
  uVar8 = iVar5 + (uint)(uVar9 < uVar7);
  uVar3 = (uint)(uVar3 < uVar1) + (uint)(uVar10 < uVar2) + (uint)(uVar11 < uVar4) + uVar8;
  uVar9 = uVar9 + uVar7;
  uVar1 = iVar5 + (uint)(uVar9 < uVar7);
  uVar4 = uVar3 + uVar1;
  uVar7 = (param_2[1] & 0xffff) * (param_2[2] >> 0x10);
  iVar5 = (param_2[2] >> 0x10) * (param_2[1] >> 0x10);
  uVar2 = (param_2[1] >> 0x10) * (param_2[2] & 0xffff) + uVar7;
  if (uVar2 < uVar7) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar10 = (param_2[2] & 0xffff) * (param_2[1] & 0xffff) + uVar2 * 0x10000;
  iVar5 = iVar5 + (uVar2 >> 0x10) + (uint)(uVar10 < uVar2 * 0x10000);
  uVar9 = uVar9 + uVar10;
  uVar7 = iVar5 + (uint)(uVar9 < uVar10);
  uVar12 = uVar4 + uVar7;
  uVar9 = uVar9 + uVar10;
  uVar10 = iVar5 + (uint)(uVar9 < uVar10);
  uVar13 = uVar12 + uVar10;
  param_1[3] = uVar9;
  uVar11 = param_2[2] & 0xffff;
  uVar2 = param_2[2] >> 0x10;
  uVar9 = uVar11 * uVar2 * 0x20000;
  uVar6 = uVar11 * uVar11 + uVar9;
  uVar14 = uVar13 + uVar6;
  uVar2 = uVar2 * uVar2 + (uVar11 * uVar2 >> 0xf) + (uint)(uVar6 < uVar9) + (uint)(uVar14 < uVar6);
  uVar3 = (uint)(uVar3 < uVar8) + (uint)(uVar4 < uVar1) + (uint)(uVar12 < uVar7) +
          (uint)(uVar13 < uVar10) + uVar2;
  uVar7 = (param_2[1] & 0xffff) * (param_2[3] >> 0x10);
  iVar5 = (param_2[3] >> 0x10) * (param_2[1] >> 0x10);
  uVar1 = (param_2[1] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar1 < uVar7) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar7 = (param_2[3] & 0xffff) * (param_2[1] & 0xffff) + uVar1 * 0x10000;
  iVar5 = iVar5 + (uVar1 >> 0x10) + (uint)(uVar7 < uVar1 * 0x10000);
  uVar14 = uVar14 + uVar7;
  uVar1 = iVar5 + (uint)(uVar14 < uVar7);
  uVar9 = uVar3 + uVar1;
  uVar14 = uVar14 + uVar7;
  uVar4 = iVar5 + (uint)(uVar14 < uVar7);
  uVar10 = uVar9 + uVar4;
  param_1[4] = uVar14;
  uVar7 = (param_2[2] & 0xffff) * (param_2[3] >> 0x10);
  iVar5 = (param_2[3] >> 0x10) * (param_2[2] >> 0x10);
  uVar8 = (param_2[2] >> 0x10) * (param_2[3] & 0xffff) + uVar7;
  if (uVar8 < uVar7) {
    iVar5 = iVar5 + 0x10000;
  }
  uVar11 = (param_2[3] & 0xffff) * (param_2[2] & 0xffff) + uVar8 * 0x10000;
  iVar5 = iVar5 + (uVar8 >> 0x10) + (uint)(uVar11 < uVar8 * 0x10000);
  uVar8 = uVar10 + uVar11;
  uVar7 = iVar5 + (uint)(uVar8 < uVar11);
  uVar9 = (uint)(uVar3 < uVar2) + (uint)(uVar9 < uVar1) + (uint)(uVar10 < uVar4) + uVar7;
  uVar8 = uVar8 + uVar11;
  uVar3 = iVar5 + (uint)(uVar8 < uVar11);
  uVar10 = uVar9 + uVar3;
  param_1[5] = uVar8;
  uVar4 = param_2[3] & 0xffff;
  uVar1 = param_2[3] >> 0x10;
  uVar2 = uVar4 * uVar1 * 0x20000;
  uVar8 = uVar4 * uVar4 + uVar2;
  uVar11 = uVar10 + uVar8;
  param_1[6] = uVar11;
  param_1[7] = (uint)(uVar9 < uVar7) + (uint)(uVar10 < uVar3) +
               uVar1 * uVar1 + (uVar4 * uVar1 >> 0xf) + (uint)(uVar8 < uVar2) +
               (uint)(uVar11 < uVar8);
  return;
}


/* 0x80033240 */

int FUN_80033240(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = FUN_80014db8(0x14,s_bn_blind_c_806c4cb0,0x46);
  if (iVar1 != 0) {
    FUN_805e5050(iVar1,0,0x14);
    uVar2 = FUN_80036490();
    *(undefined4 *)(iVar1 + 4) = uVar2;
    if (*(int *)(iVar1 + 4) != 0) {
      uVar2 = FUN_80036490();
      *(undefined4 *)(iVar1 + 8) = uVar2;
      if (((*(int *)(iVar1 + 8) != 0) &&
          (iVar3 = FUN_8003685c(*(undefined4 *)(iVar1 + 4),param_1), iVar3 != 0)) &&
         (iVar3 = FUN_8003685c(*(undefined4 *)(iVar1 + 8),param_2), iVar3 != 0)) {
        *(undefined4 *)(iVar1 + 0xc) = param_3;
        return iVar1;
      }
    }
    if (iVar1 == 0) {
      return 0;
    }
    FUN_80033328(iVar1);
  }
  return 0;
}


/* 0x80033328 */

void FUN_80033328(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_800363e4(*(undefined4 *)(param_1 + 4));
    }
    if (*(int *)(param_1 + 8) != 0) {
      FUN_800363e4(*(undefined4 *)(param_1 + 8));
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x80033388 */

bool FUN_80033388(int param_1,undefined4 param_2)

{
  int iVar1;
  bool bVar2;

  bVar2 = false;
  if ((*(int *)(param_1 + 4) != 0) && (bVar2 = false, *(int *)(param_1 + 8) != 0)) {
    iVar1 = FUN_800374cc(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 4),
                         *(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0xc),param_2);
    bVar2 = false;
    if (iVar1 != 0) {
      iVar1 = FUN_800374cc(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 8),
                           *(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),param_2);
      bVar2 = iVar1 != 0;
    }
  }
  return bVar2;
}


/* 0x80033420 */

undefined4 FUN_80033420(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if (*(int *)(param_2 + 4) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = FUN_800374cc(param_1,param_1,*(undefined4 *)(param_2 + 4),
                           *(undefined4 *)(param_2 + 0xc),param_3);
    }
  }
  return uVar1;
}


/* 0x80033468 */

int FUN_80033468(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;

  if (*(int *)(param_2 + 4) != 0) {
    if (*(int *)(param_2 + 8) == 0) {
      return 0;
    }
    iVar1 = FUN_800374cc(param_1,param_1,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc)
                         ,param_3);
    if (iVar1 < 0) {
      return iVar1;
    }
    iVar2 = FUN_80033388(param_2,param_3);
    if (iVar2 != 0) {
      return iVar1;
    }
  }
  return 0;
}


/* 0x800334f0 */

int FUN_800334f0(void)

{
  int iVar1;

  iVar1 = FUN_80014db8(0x2c0,s_bn_ctx_c_806c4cc0,0x49);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_80033544(iVar1);
    *(undefined4 *)(iVar1 + 0x284) = 1;
  }
  return iVar1;
}


/* 0x80033544 */

void FUN_80033544(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x2c0);
  return;
}


/* 0x80033568 */

void FUN_80033568(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar2 = 0;
    iVar1 = 4;
    do {
      FUN_80036344(param_1 + iVar1);
      iVar2 = iVar2 + 1;
      iVar1 = iVar1 + 0x14;
    } while (iVar2 < 0x20);
    if ((*(uint *)(param_1 + 0x284) & 1) != 0) {
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x800335d8 */

undefined4 FUN_800335d8(undefined4 *param_1)

{
  if ((int)param_1[0xa2] < 0xc) {
    param_1[param_1[0xa2] + 0xa3] = *param_1;
  }
  param_1[0xa2] = param_1[0xa2] + 1;
  return param_1[0xa2];
}


/* 0x80033614 */

int * FUN_80033614(int *param_1)

{
  int *piVar1;

  if ((param_1[0xa2] < 0xd) && (*param_1 < 0x20)) {
    piVar1 = param_1 + *param_1 * 5 + 1;
    *param_1 = *param_1 + 1;
  }
  else if (param_1[0xaf] == 0) {
    param_1[0xaf] = 1;
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)0x0;
  }
  return piVar1;
}


/* 0x80033678 */

void FUN_80033678(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    if (param_1[0xa2] == 0) {
      FUN_800335d8();
    }
    param_1[0xaf] = 0;
    param_1[0xa2] = param_1[0xa2] + -1;
    if ((int)param_1[0xa2] < 0xc) {
      *param_1 = param_1[param_1[0xa2] + 0xa3];
    }
  }
  return;
}


/* 0x800336f0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_800336f0(int *param_1,undefined4 *param_2,int param_3,undefined4 *param_4,undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  uint uVar14;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  undefined4 *local_6c;
  int local_64;
  int local_5c;
  int local_54;
  int *local_4c;
  int *local_44;
  uint *local_3c;
  int local_34;

  if (param_4[1] == 0) {
    return 0;
  }
  if ((param_4[1] == 1) && (*(int *)*param_4 == 0)) {
    return 0;
  }
  local_6c = param_2;
  local_64 = param_3;
  iVar1 = FUN_80036dbc(param_3,param_4);
  if (iVar1 < 0) {
    if ((local_6c != (undefined4 *)0x0) && (iVar1 = FUN_8003685c(local_6c,local_64), iVar1 == 0)) {
      return 0;
    }
    if (param_1 == (int *)0x0) {
      return 1;
    }
    FUN_80036ad0(param_1,0);
    return 1;
  }
  FUN_800335d8(param_5);
  local_4c = (int *)FUN_80033614(param_5);
  piVar2 = (int *)FUN_80033614(param_5);
  local_44 = (int *)FUN_80033614(param_5);
  if (param_1 == (int *)0x0) {
    param_1 = (int *)FUN_80033614(param_5);
  }
  if (local_44 != (int *)0x0 && param_1 != (int *)0x0) {
    local_4c[3] = 0;
    iVar3 = FUN_800362ec(param_4);
    iVar1 = iVar3;
    if (iVar3 < 0) {
      iVar1 = iVar3 + 0x1f;
    }
    local_5c = 0x20 - (iVar3 + (iVar1 >> 5) * -0x20);
    iVar1 = FUN_8003bb70(local_44,param_4,local_5c);
    if (iVar1 != 0) {
      local_44[3] = 0;
      local_5c = local_5c + 0x20;
      iVar1 = FUN_8003bb70(piVar2,local_64,local_5c);
      if (iVar1 != 0) {
        piVar2[3] = 0;
        local_34 = local_44[1];
        iVar3 = piVar2[1];
        uVar14 = 0;
        FUN_8003646c(&local_88);
        local_54 = iVar3 - local_34;
        local_88 = *piVar2 + local_54 * 4;
        local_84 = local_34;
        local_80 = piVar2[2] + 1;
        iVar1 = local_34 * 4 + *local_44;
        uVar12 = *(uint *)(iVar1 + -4);
        if (local_34 != 1) {
          uVar14 = *(uint *)(iVar1 + -8);
        }
        iVar1 = *piVar2;
        param_1[3] = *(uint *)(local_64 + 0xc) ^ param_4[3];
        puVar13 = (uint *)(iVar1 + iVar3 * 4 + -4);
        piVar4 = param_1;
        if (param_1[2] < local_54 + 1) {
          piVar4 = (int *)FUN_8003675c(param_1);
        }
        if (piVar4 != (int *)0x0) {
          param_1[1] = local_54;
          local_3c = (uint *)(*param_1 + local_54 * 4 + -4);
          piVar4 = local_4c;
          if (local_4c[2] < local_34 + 1) {
            piVar4 = (int *)FUN_8003675c(local_4c);
          }
          if (piVar4 != (int *)0x0) {
            iVar1 = FUN_80036dbc(&local_88,local_44);
            if (iVar1 < 0) {
              param_1[1] = param_1[1] + -1;
            }
            else {
              iVar1 = FUN_8003ccdc(&local_88,&local_88,local_44);
              if (iVar1 == 0) goto LAB_80033cf0;
              *local_3c = 1;
              *(undefined4 *)(param_1[1] * 4 + *param_1 + -4) = 1;
            }
            if (param_1[1] == 0) {
              param_1[3] = 0;
            }
            local_3c = local_3c + -1;
            iVar1 = 0;
            if (0 < local_54 + -1) {
              do {
                iVar3 = FUN_80614f78();
                if (_DAT_8091d854 == iVar3) {
                  FUN_8025a55c();
                }
                uVar10 = puVar13[-1];
                if (*puVar13 == uVar12) {
                  uVar11 = 0xffffffff;
                }
                else {
                  uVar11 = FUN_8002dd44(*puVar13,uVar10,uVar12);
                  uVar8 = (uVar11 & 0xffff) * (uVar14 >> 0x10);
                  iVar3 = (uVar14 >> 0x10) * (uVar11 >> 0x10);
                  uVar7 = (uVar11 >> 0x10) * (uVar14 & 0xffff) + uVar8;
                  uVar10 = uVar10 - uVar11 * uVar12;
                  if (uVar7 < uVar8) {
                    iVar3 = iVar3 + 0x10000;
                  }
                  uVar8 = (uVar14 & 0xffff) * (uVar11 & 0xffff) + uVar7 * 0x10000;
                  uVar7 = iVar3 + (uVar7 >> 0x10) + (uint)(uVar8 < uVar7 * 0x10000);
                  while( true ) {
                    iVar3 = FUN_80614f78();
                    if (_DAT_8091d854 == iVar3) {
                      FUN_8025a55c();
                    }
                    if ((uVar7 < uVar10) || ((uVar7 == uVar10 && (uVar8 <= puVar13[-2])))) break;
                    uVar10 = uVar10 + uVar12;
                    uVar11 = uVar11 - 1;
                    if (uVar10 < uVar12) break;
                    uVar7 = uVar7 - (uVar8 < uVar14);
                    uVar8 = uVar8 - uVar14;
                  }
                }
                uVar5 = FUN_8002d904(*local_4c,*local_44,local_34,uVar11);
                iVar9 = local_34 + 1;
                local_88 = local_88 + -4;
                iVar3 = local_84 + 1;
                *(undefined4 *)(local_34 * 4 + *local_4c) = uVar5;
                if (0 < iVar9) {
                  iVar6 = iVar9 * 4 + *local_4c;
                  do {
                    if (*(int *)(iVar6 + -4) != 0) break;
                    iVar9 = iVar9 + -1;
                    iVar6 = iVar6 + -4;
                  } while (0 < iVar9);
                }
                local_4c[1] = iVar9;
                local_84 = iVar3;
                iVar6 = FUN_8003ceec(&local_88,&local_88,local_4c);
                iVar9 = local_84;
                if (iVar6 == 0) goto LAB_80033cf0;
                piVar2[1] = (piVar2[1] + local_84) - iVar3;
                if (local_7c != 0) {
                  uVar11 = uVar11 - 1;
                  iVar3 = FUN_8003ca60(&local_88,&local_88,local_44);
                  if (iVar3 == 0) goto LAB_80033cf0;
                  piVar2[1] = piVar2[1] + (local_84 - iVar9);
                }
                *local_3c = uVar11;
                local_3c = local_3c + -1;
                iVar1 = iVar1 + 1;
                puVar13 = puVar13 + -1;
              } while (iVar1 < local_54 + -1);
            }
            if (local_6c != (undefined4 *)0x0) {
              uVar5 = *(undefined4 *)(local_64 + 0xc);
              FUN_8003bd54(local_6c,piVar2,local_5c);
              if ((local_6c[1] != 0) && ((local_6c[1] != 1 || (*(int *)*local_6c != 0)))) {
                local_6c[3] = uVar5;
              }
            }
            FUN_80033678(param_5);
            return 1;
          }
        }
      }
    }
  }
LAB_80033cf0:
  FUN_80033678(param_5);
  return 0;
}


/* 0x80033d60 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80033d60(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;

  uVar6 = 0;
  FUN_800335d8(param_4);
  puVar1 = param_1;
  if (param_1 == param_2 || param_1 == param_3) {
    puVar1 = (undefined4 *)FUN_80033614(param_4);
  }
  iVar2 = FUN_80033614(param_4);
  if ((iVar2 != 0) && (iVar3 = FUN_8003685c(iVar2,param_2), iVar3 != 0)) {
    iVar3 = FUN_800362ec(param_3);
    if (((int)param_3[1] < 1) || ((*(uint *)*param_3 & 1) == 0)) {
      iVar4 = FUN_80036ad0(puVar1,1);
    }
    else {
      iVar4 = FUN_8003685c(puVar1,param_2);
    }
    if (iVar4 != 0) {
      iVar4 = 1;
      if (iVar3 < 2) {
        uVar6 = 1;
      }
      else {
        do {
          iVar5 = FUN_80614f78();
          if (_DAT_8091d854 == iVar5) {
            FUN_8025a55c(iVar2);
          }
          iVar5 = FUN_8003bf40(iVar2,iVar2,param_4);
          if ((iVar5 == 0) ||
             ((iVar5 = FUN_800370c8(param_3,iVar4), iVar5 != 0 &&
              (iVar5 = FUN_80038f14(puVar1,puVar1,iVar2,param_4), iVar5 == 0)))) goto LAB_80033ec4;
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
        uVar6 = 1;
      }
    }
  }
LAB_80033ec4:
  if (param_1 != puVar1) {
    FUN_8003685c(param_1,puVar1);
  }
  FUN_80033678(param_4);
  return uVar6;
}


/* 0x80033f10 */

void FUN_80033f10(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
                 undefined4 param_5)

{
  if (((int)param_4[1] < 1) || ((*(uint *)*param_4 & 1) == 0)) {
    FUN_80033f9c();
  }
  else if ((param_2[1] == 1) && (param_2[3] == 0)) {
    FUN_800348a0(param_1,*(undefined4 *)*param_2,param_3,param_4,param_5,0);
  }
  else {
    FUN_80034358();
  }
  return;
}


/* 0x80033f9c */

undefined4
FUN_80033f9c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int **ppiVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *local_310;
  int local_30c;
  undefined1 auStack_2fc [620];
  undefined1 auStack_90 [60];
  undefined4 local_54;
  int local_4c;
  undefined4 local_44;
  int local_3c;

  local_44 = 0;
  local_3c = 0;
  local_54 = param_3;
  local_4c = FUN_800362ec(param_3);
  if (local_4c == 0) {
    uVar2 = FUN_80036ad0(param_1,1);
    return uVar2;
  }
  FUN_800335d8(param_5);
  iVar3 = FUN_80033614(param_5);
  if (iVar3 != 0) {
    FUN_8003b350(auStack_90);
    if (*(int *)(param_4 + 0xc) == 0) {
      iVar4 = param_4;
    }
    else {
      iVar4 = FUN_8003685c(iVar3,param_4);
      if (iVar4 == 0) goto LAB_800342e4;
      *(undefined4 *)(iVar3 + 0xc) = 0;
      iVar4 = iVar3;
    }
    iVar4 = FUN_8003b42c(auStack_90,iVar4,param_5);
    if (0 < iVar4) {
      FUN_8003646c(&local_310);
      local_3c = 1;
      iVar4 = FUN_800372d0(&local_310,param_2,param_4,param_5);
      if (iVar4 != 0) {
        if ((local_30c == 0) || ((local_30c == local_3c && (*local_310 == 0)))) {
          local_44 = FUN_80036ad0(param_1,0);
        }
        else {
          if (local_4c < 0x2a0) {
            if (local_4c < 0xf0) {
              if (local_4c < 0x50) {
                uVar11 = -(local_4c < 0x18 ^ 1) & 3 | 1;
              }
              else {
                uVar11 = 4;
              }
            }
            else {
              uVar11 = 5;
            }
          }
          else {
            uVar11 = 6;
          }
          if (1 < uVar11) {
            iVar4 = FUN_8003b49c(iVar3,&local_310,&local_310,auStack_90,param_5);
            if (iVar4 == 0) goto LAB_800342e4;
            iVar10 = 1 << (uVar11 - 1 & 0x1f);
            iVar4 = 1;
            if (1 < iVar10) {
              iVar9 = 0;
              puVar6 = auStack_2fc;
              do {
                FUN_8003646c(puVar6);
                iVar5 = FUN_8003b49c(puVar6,auStack_2fc + iVar9 + -0x14,iVar3,auStack_90,param_5);
                iVar4 = iVar4 + 1;
                if (iVar5 == 0) goto LAB_800342e4;
                iVar9 = iVar9 + 0x14;
                puVar6 = puVar6 + 0x14;
              } while (iVar4 < iVar10);
            }
            local_3c = iVar4;
          }
          bVar1 = true;
          iVar4 = local_4c + -1;
          iVar3 = FUN_80036ad0(param_1,1);
          if (iVar3 != 0) {
            do {
              while (iVar3 = FUN_800370c8(local_54,iVar4), iVar3 == 0) {
                if ((!bVar1) &&
                   (iVar3 = FUN_8003b49c(param_1,param_1,param_1,auStack_90,param_5), iVar3 == 0))
                goto LAB_800342e4;
                if (iVar4 == 0) goto LAB_800342e0;
                iVar4 = iVar4 + -1;
              }
              uVar7 = 1;
              iVar10 = 1;
              iVar3 = 0;
              if (1 < uVar11) {
                iVar9 = iVar4 + -1;
                do {
                  if (iVar9 < 0) break;
                  iVar9 = FUN_800370c8(local_54);
                  if (iVar9 != 0) {
                    uVar7 = uVar7 << (iVar10 - iVar3 & 0x1fU) | 1;
                    iVar3 = iVar10;
                  }
                  iVar10 = iVar10 + 1;
                  iVar9 = iVar4 - iVar10;
                } while (iVar10 < (int)uVar11);
              }
              if ((!bVar1) && (iVar10 = 0, 0 < iVar3 + 1)) {
                do {
                  iVar9 = FUN_8003b49c(param_1,param_1,param_1,auStack_90,param_5);
                  iVar10 = iVar10 + 1;
                  if (iVar9 == 0) goto LAB_800342e4;
                } while (iVar10 < iVar3 + 1);
              }
              iVar10 = FUN_8003b49c(param_1,param_1,auStack_2fc + ((int)uVar7 >> 1) * 0x14 + -0x14,
                                    auStack_90,param_5);
              if (iVar10 == 0) goto LAB_800342e4;
              iVar4 = (iVar4 + -1) - iVar3;
              bVar1 = false;
            } while (-1 < iVar4);
LAB_800342e0:
            local_44 = 1;
          }
        }
      }
    }
  }
LAB_800342e4:
  FUN_80033678(param_5);
  iVar3 = 0;
  if (0 < local_3c) {
    ppiVar8 = &local_310;
    do {
      FUN_80036344(ppiVar8);
      iVar3 = iVar3 + 1;
      ppiVar8 = ppiVar8 + 5;
    } while (iVar3 < local_3c);
  }
  FUN_8003b3dc(auStack_90);
  return local_44;
}


/* 0x80034358 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80034358(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,int param_6)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  undefined4 local_2e0 [5];
  undefined1 auStack_2cc [624];
  undefined4 local_5c;
  undefined4 local_54;
  int local_4c;
  undefined4 local_44;
  int local_3c;

  local_44 = 0;
  local_3c = 0;
  iVar12 = 0;
  if ((*(uint *)*param_4 & 1) == 0) {
    return 0;
  }
  local_5c = param_1;
  local_54 = param_3;
  local_4c = FUN_800362ec(param_3);
  if (local_4c == 0) {
    uVar2 = FUN_80036ad0(local_5c,1);
    return uVar2;
  }
  FUN_800335d8(param_5);
  iVar3 = FUN_80033614(param_5);
  iVar4 = FUN_80033614(param_5);
  if (iVar3 != 0 && iVar4 != 0) {
    if (param_6 == 0) {
      iVar12 = FUN_80037d34();
      if ((iVar12 == 0) || (iVar5 = FUN_80037e3c(iVar12,param_4,param_5), iVar5 == 0))
      goto LAB_80034810;
    }
    else {
      iVar12 = param_6;
    }
    FUN_8003646c(local_2e0);
    local_3c = 1;
    if ((param_2[3] != 0) || (iVar5 = FUN_80036dbc(param_2,param_4), -1 < iVar5)) {
      iVar5 = FUN_800372d0(local_2e0,param_2,param_4,param_5);
      param_2 = local_2e0;
      if (iVar5 == 0) goto LAB_80034810;
    }
    if ((param_2[1] == 0) || ((param_2[1] == 1 && (*(int *)*param_2 == 0)))) {
      local_44 = FUN_80036ad0(local_5c,0);
    }
    else {
      iVar5 = FUN_80037890(local_2e0,param_2,iVar12 + 4,iVar12,param_5);
      if (iVar5 != 0) {
        if (local_4c < 0x2a0) {
          if (local_4c < 0xf0) {
            if (local_4c < 0x50) {
              uVar13 = -(local_4c < 0x18 ^ 1) & 3 | 1;
            }
            else {
              uVar13 = 4;
            }
          }
          else {
            uVar13 = 5;
          }
        }
        else {
          uVar13 = 6;
        }
        if (1 < uVar13) {
          iVar5 = FUN_80037890(iVar3,local_2e0,local_2e0,iVar12,param_5);
          if (iVar5 == 0) goto LAB_80034810;
          iVar11 = 1 << (uVar13 - 1 & 0x1f);
          iVar5 = 1;
          iVar10 = 0;
          if (1 < iVar11) {
            puVar7 = auStack_2cc;
            do {
              iVar6 = FUN_80614f78();
              if (_DAT_8091d854 == iVar6) {
                FUN_8025a55c();
              }
              FUN_8003646c(puVar7);
              iVar6 = FUN_80037890(puVar7,(int)local_2e0 + iVar10,iVar3,iVar12,param_5);
              iVar5 = iVar5 + 1;
              if (iVar6 == 0) goto LAB_80034810;
              iVar10 = iVar10 + 0x14;
              puVar7 = puVar7 + 0x14;
            } while (iVar5 < iVar11);
          }
          local_3c = iVar5;
        }
        bVar1 = true;
        iVar5 = local_4c + -1;
        uVar2 = FUN_80036208();
        iVar3 = FUN_80037890(iVar4,uVar2,iVar12 + 4,iVar12,param_5);
        if (iVar3 != 0) {
          do {
            while( true ) {
              iVar3 = FUN_80614f78();
              if (_DAT_8091d854 == iVar3) {
                FUN_8025a55c();
              }
              iVar3 = FUN_800370c8(local_54,iVar5);
              if (iVar3 != 0) break;
              if ((!bVar1) && (iVar3 = FUN_80037890(iVar4,iVar4,iVar4,iVar12,param_5), iVar3 == 0))
              goto LAB_80034810;
              if (iVar5 == 0) goto LAB_800347f0;
              iVar5 = iVar5 + -1;
            }
            uVar8 = 1;
            iVar10 = 1;
            iVar3 = 0;
            if (1 < uVar13) {
              do {
                iVar11 = FUN_80614f78();
                if (_DAT_8091d854 == iVar11) {
                  FUN_8025a55c();
                }
                if (iVar5 - iVar10 < 0) break;
                iVar11 = FUN_800370c8(local_54);
                if (iVar11 != 0) {
                  uVar8 = uVar8 << (iVar10 - iVar3 & 0x1fU) | 1;
                  iVar3 = iVar10;
                }
                iVar10 = iVar10 + 1;
              } while (iVar10 < (int)uVar13);
            }
            if ((!bVar1) && (iVar10 = 0, 0 < iVar3 + 1)) {
              do {
                iVar11 = FUN_80614f78();
                if (_DAT_8091d854 == iVar11) {
                  FUN_8025a55c();
                }
                iVar11 = FUN_80037890(iVar4,iVar4,iVar4,iVar12,param_5);
                iVar10 = iVar10 + 1;
                if (iVar11 == 0) goto LAB_80034810;
              } while (iVar10 < iVar3 + 1);
            }
            iVar10 = FUN_80614f78();
            if (_DAT_8091d854 == iVar10) {
              FUN_8025a55c();
            }
            iVar10 = FUN_80037890(iVar4,iVar4,local_2e0 + ((int)uVar8 >> 1) * 5,iVar12,param_5);
            if (iVar10 == 0) goto LAB_80034810;
            iVar10 = FUN_80614f78();
            if (_DAT_8091d854 == iVar10) {
              FUN_8025a55c();
            }
            iVar5 = (iVar5 + -1) - iVar3;
            bVar1 = false;
          } while (-1 < iVar5);
LAB_800347f0:
          iVar3 = FUN_8003796c(local_5c,iVar4,iVar12,param_5);
          if (iVar3 != 0) {
            local_44 = 1;
          }
        }
      }
    }
  }
LAB_80034810:
  if (param_6 == 0 && iVar12 != 0) {
    FUN_80037ddc(iVar12);
  }
  iVar12 = 0;
  FUN_80033678(param_5);
  if (0 < local_3c) {
    puVar9 = local_2e0;
    do {
      FUN_80036344(puVar9);
      iVar12 = iVar12 + 1;
      puVar9 = puVar9 + 5;
    } while (iVar12 < local_3c);
  }
  return local_44;
}


/* 0x800348a0 */

undefined4
FUN_800348a0(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,int param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined4 local_2c;

  local_2c = 0;
  iVar10 = 0;
  if ((param_4[1] == 0) || ((*(uint *)*param_4 & 1) == 0)) {
    return 0;
  }
  if ((param_4[1] == 1) && (uVar2 = *(uint *)*param_4, param_2 = param_2 % uVar2, uVar2 == 0)) {
    trap(0x1c00);
  }
  iVar3 = FUN_800362ec(param_3);
  if (iVar3 == 0) {
    uVar4 = FUN_80036ad0(param_1,1);
    return uVar4;
  }
  if (param_2 == 0) {
    uVar4 = FUN_80036ad0(param_1,0);
    return uVar4;
  }
  FUN_800335d8(param_5);
  iVar5 = FUN_80033614(param_5);
  iVar6 = FUN_80033614(param_5);
  iVar7 = FUN_80033614(param_5);
  if ((iVar5 == 0 || iVar6 == 0) || (iVar7 == 0)) goto LAB_80034c60;
  if (param_6 == 0) {
    iVar10 = FUN_80037d34();
    if ((iVar10 == 0) || (iVar5 = FUN_80037e3c(iVar10,param_4,param_5), iVar5 == 0))
    goto LAB_80034c60;
  }
  else {
    iVar10 = param_6;
  }
  iVar3 = iVar3 + -2;
  bVar1 = true;
  uVar2 = param_2;
  if (-1 < iVar3) {
    uVar9 = param_2 * param_2;
    iVar5 = iVar6;
    do {
      if (uVar2 == 0) {
        trap(0x1c00);
      }
      iVar6 = iVar5;
      if (uVar9 / uVar2 != uVar2) {
        if (bVar1) {
          iVar8 = FUN_80036ad0(iVar5,uVar2);
          if (iVar8 == 0) goto LAB_80034c60;
          iVar5 = FUN_80037890(iVar5,iVar5,iVar10 + 4,iVar10,param_5);
          bVar1 = false;
          if (iVar5 == 0) goto LAB_80034c60;
          uVar9 = 1;
        }
        else {
          iVar6 = FUN_8003c990(iVar5,uVar2);
          if ((iVar6 == 0) || (iVar6 = FUN_800336f0(0,iVar7,iVar5,param_4,param_5), iVar6 == 0))
          goto LAB_80034c60;
          uVar9 = 1;
          iVar6 = iVar7;
          iVar7 = iVar5;
        }
      }
      if ((!bVar1) && (iVar5 = FUN_80037890(iVar6,iVar6,iVar6,iVar10,param_5), iVar5 == 0))
      goto LAB_80034c60;
      iVar5 = FUN_800370c8(param_3,iVar3);
      uVar2 = uVar9;
      if (iVar5 != 0) {
        if (param_2 == 0) {
          trap(0x1c00);
        }
        uVar2 = uVar9 * param_2;
        if ((uVar9 * param_2) / param_2 != uVar9) {
          if (bVar1) {
            iVar5 = FUN_80036ad0(iVar6,uVar9);
            if (iVar5 == 0) goto LAB_80034c60;
            iVar8 = FUN_80037890(iVar6,iVar6,iVar10 + 4,iVar10,param_5);
            bVar1 = false;
            iVar5 = iVar7;
          }
          else {
            iVar5 = FUN_8003c990(iVar6,uVar9);
            if (iVar5 == 0) goto LAB_80034c60;
            iVar8 = FUN_800336f0(0,iVar7,iVar6,param_4,param_5);
            iVar5 = iVar6;
            iVar6 = iVar7;
          }
          iVar7 = iVar5;
          uVar2 = param_2;
          if (iVar8 == 0) goto LAB_80034c60;
        }
      }
      iVar3 = iVar3 + -1;
      uVar9 = uVar2 * uVar2;
      iVar5 = iVar6;
    } while (-1 < iVar3);
  }
  if (uVar2 != 1) {
    if (bVar1) {
      iVar3 = FUN_80036ad0(iVar6,uVar2);
      if (iVar3 == 0) goto LAB_80034c60;
      iVar3 = FUN_80037890(iVar6,iVar6,iVar10 + 4,iVar10,param_5);
      bVar1 = false;
    }
    else {
      iVar3 = FUN_8003c990(iVar6,uVar2);
      if (iVar3 == 0) goto LAB_80034c60;
      iVar3 = FUN_800336f0(0,iVar7,iVar6,param_4,param_5);
      iVar6 = iVar7;
    }
    if (iVar3 == 0) goto LAB_80034c60;
  }
  if (bVar1) {
    iVar3 = FUN_80036ad0(param_1,1);
  }
  else {
    iVar3 = FUN_8003796c(param_1,iVar6,iVar10,param_5);
  }
  if (iVar3 != 0) {
    local_2c = 1;
  }
LAB_80034c60:
  if (param_6 == 0 && iVar10 != 0) {
    FUN_80037ddc(iVar10);
  }
  FUN_80033678(param_5);
  return local_2c;
}


/* 0x80034cc0 */

undefined4
FUN_80034cc0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  int **ppiVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int *local_2d8;
  int local_2d4;
  undefined1 auStack_2c4 [624];
  undefined4 local_54;
  undefined4 local_4c;
  int local_44;
  int local_3c;

  local_4c = 0;
  local_44 = 0;
  local_54 = param_3;
  iVar2 = FUN_800362ec(param_3);
  if (iVar2 == 0) {
    uVar3 = FUN_80036ad0(param_1,1);
    return uVar3;
  }
  FUN_800335d8(param_5);
  local_3c = FUN_80033614(param_5);
  if (local_3c != 0) {
    FUN_8003646c(&local_2d8);
    local_44 = 1;
    iVar4 = FUN_800372d0(&local_2d8,param_2,param_4,param_5);
    if (iVar4 != 0) {
      if ((local_2d4 == 0) || ((local_2d4 == local_44 && (*local_2d8 == 0)))) {
        local_4c = FUN_80036ad0(param_1,0);
      }
      else {
        if (iVar2 < 0x2a0) {
          if (iVar2 < 0xf0) {
            if (iVar2 < 0x50) {
              uVar11 = -(iVar2 < 0x18 ^ 1) & 3 | 1;
            }
            else {
              uVar11 = 4;
            }
          }
          else {
            uVar11 = 5;
          }
        }
        else {
          uVar11 = 6;
        }
        if (1 < uVar11) {
          iVar4 = FUN_800374cc(local_3c,&local_2d8,&local_2d8,param_4,param_5);
          if (iVar4 == 0) goto LAB_80034fc8;
          iVar10 = 1 << (uVar11 - 1 & 0x1f);
          iVar4 = 1;
          if (1 < iVar10) {
            iVar9 = 0;
            puVar6 = auStack_2c4;
            do {
              FUN_8003646c(puVar6);
              iVar5 = FUN_800374cc(puVar6,auStack_2c4 + iVar9 + -0x14,local_3c,param_4,param_5);
              iVar4 = iVar4 + 1;
              if (iVar5 == 0) goto LAB_80034fc8;
              iVar9 = iVar9 + 0x14;
              puVar6 = puVar6 + 0x14;
            } while (iVar4 < iVar10);
          }
          local_44 = iVar4;
        }
        bVar1 = true;
        iVar2 = iVar2 + -1;
        iVar4 = FUN_80036ad0(param_1,1);
        if (iVar4 != 0) {
          do {
            while (iVar4 = FUN_800370c8(local_54,iVar2), iVar4 == 0) {
              if ((!bVar1) &&
                 (iVar4 = FUN_800374cc(param_1,param_1,param_1,param_4,param_5), iVar4 == 0))
              goto LAB_80034fc8;
              if (iVar2 == 0) goto LAB_80034fc4;
              iVar2 = iVar2 + -1;
            }
            uVar7 = 1;
            iVar10 = 1;
            iVar4 = 0;
            if (1 < uVar11) {
              iVar9 = iVar2 + -1;
              do {
                if (iVar9 < 0) break;
                iVar9 = FUN_800370c8(local_54);
                if (iVar9 != 0) {
                  uVar7 = uVar7 << (iVar10 - iVar4 & 0x1fU) | 1;
                  iVar4 = iVar10;
                }
                iVar10 = iVar10 + 1;
                iVar9 = iVar2 - iVar10;
              } while (iVar10 < (int)uVar11);
            }
            if ((!bVar1) && (iVar10 = 0, 0 < iVar4 + 1)) {
              do {
                iVar9 = FUN_800374cc(param_1,param_1,param_1,param_4,param_5);
                iVar10 = iVar10 + 1;
                if (iVar9 == 0) goto LAB_80034fc8;
              } while (iVar10 < iVar4 + 1);
            }
            iVar10 = FUN_800374cc(param_1,param_1,auStack_2c4 + ((int)uVar7 >> 1) * 0x14 + -0x14,
                                  param_4,param_5);
            if (iVar10 == 0) goto LAB_80034fc8;
            iVar2 = (iVar2 + -1) - iVar4;
            bVar1 = false;
          } while (-1 < iVar2);
LAB_80034fc4:
          local_4c = 1;
        }
      }
    }
  }
LAB_80034fc8:
  iVar2 = 0;
  FUN_80033678(param_5);
  if (0 < local_44) {
    ppiVar8 = &local_2d8;
    do {
      FUN_80036344(ppiVar8);
      iVar2 = iVar2 + 1;
      ppiVar8 = ppiVar8 + 5;
    } while (iVar2 < local_44);
  }
  return local_4c;
}


/* 0x80035040 */

undefined4
FUN_80035040(undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 param_5,undefined4 *param_6,undefined4 param_7,int param_8)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 local_580 [5];
  undefined1 auStack_56c [620];
  undefined4 local_300 [5];
  undefined1 auStack_2ec [624];
  undefined4 local_7c;
  undefined4 local_74;
  int local_6c;
  undefined4 local_64;
  uint local_5c;
  uint local_54;
  int local_4c;
  int local_44;
  undefined4 *local_3c;

  local_64 = 0;
  local_4c = 0;
  local_44 = 0;
  iVar13 = 0;
  if ((*(uint *)*param_6 & 1) == 0) {
    return 0;
  }
  local_7c = param_1;
  local_74 = param_3;
  iVar2 = FUN_800362ec(param_3);
  iVar3 = FUN_800362ec(param_5);
  if (iVar2 == 0 && iVar3 == 0) {
    uVar4 = FUN_80036ad0(local_7c,1);
    return uVar4;
  }
  local_6c = iVar2;
  if (iVar2 < iVar3) {
    local_6c = iVar3;
  }
  FUN_800335d8(param_7);
  iVar5 = FUN_80033614(param_7);
  iVar6 = FUN_80033614(param_7);
  if (iVar5 == 0 || iVar6 == 0) goto LAB_800356d8;
  if (param_8 == 0) {
    iVar13 = FUN_80037d34();
    if ((iVar13 == 0) || (iVar12 = FUN_80037e3c(iVar13,param_6,param_7), iVar12 == 0))
    goto LAB_800356d8;
  }
  else {
    iVar13 = param_8;
  }
  if (iVar2 < 0x2a0) {
    if (iVar2 < 0xf0) {
      if (iVar2 < 0x50) {
        local_5c = -(iVar2 < 0x18 ^ 1) & 3 | 1;
      }
      else {
        local_5c = 4;
      }
    }
    else {
      local_5c = 5;
    }
  }
  else {
    local_5c = 6;
  }
  if (iVar3 < 0x2a0) {
    if (iVar3 < 0xf0) {
      if (iVar3 < 0x50) {
        local_54 = -(iVar3 < 0x18 ^ 1) & 3 | 1;
      }
      else {
        local_54 = 4;
      }
    }
    else {
      local_54 = 5;
    }
  }
  else {
    local_54 = 6;
  }
  FUN_8003646c(local_580);
  local_4c = 1;
  if ((param_2[3] != 0) || (iVar2 = FUN_80036dbc(param_2,param_6), -1 < iVar2)) {
    iVar2 = FUN_800336f0(0,local_580,param_2,param_6,param_7);
    param_2 = local_580;
    if (iVar2 == 0) goto LAB_800356d8;
  }
  if ((param_2[1] != 0) && ((param_2[1] != 1 || (*(int *)*param_2 != 0)))) {
    iVar2 = FUN_80037890(local_580,param_2,iVar13 + 4,iVar13,param_7);
    if (iVar2 == 0) goto LAB_800356d8;
    iVar2 = local_4c;
    if (1 < (int)local_5c) {
      iVar2 = FUN_80037890(iVar5,local_580,local_580,iVar13,param_7);
      if (iVar2 == 0) goto LAB_800356d8;
      iVar3 = 1 << (local_5c - 1 & 0x1f);
      iVar2 = 1;
      if (iVar3 < 2) {
        local_4c = 1;
        iVar2 = local_4c;
      }
      else {
        iVar12 = 0;
        puVar10 = auStack_56c;
        do {
          FUN_8003646c(puVar10);
          iVar7 = FUN_80037890(puVar10,(int)local_580 + iVar12,iVar5,iVar13,param_7);
          iVar2 = iVar2 + 1;
          if (iVar7 == 0) goto LAB_800356d8;
          iVar12 = iVar12 + 0x14;
          puVar10 = puVar10 + 0x14;
        } while (iVar2 < iVar3);
      }
    }
    local_4c = iVar2;
    FUN_8003646c(local_300);
    local_44 = 1;
    if (param_4[3] == 0) {
      iVar2 = FUN_80036dbc(param_4,param_6);
      if (-1 < iVar2) goto LAB_80035374;
    }
    else {
LAB_80035374:
      iVar2 = FUN_800336f0(0,local_300,param_4,param_6,param_7);
      param_4 = local_300;
      if (iVar2 == 0) goto LAB_800356d8;
    }
    if ((param_4[1] != 0) && ((param_4[1] != 1 || (*(int *)*param_4 != 0)))) {
      iVar2 = FUN_80037890(local_300,param_4,iVar13 + 4,iVar13,param_7);
      if (iVar2 != 0) {
        if (1 < (int)local_54) {
          iVar2 = FUN_80037890(iVar5,local_300,local_300,iVar13,param_7);
          if (iVar2 == 0) goto LAB_800356d8;
          iVar3 = 1 << (local_54 - 1 & 0x1f);
          iVar2 = 1;
          if (1 < iVar3) {
            iVar12 = 0;
            puVar10 = auStack_2ec;
            do {
              FUN_8003646c(puVar10);
              iVar7 = FUN_80037890(puVar10,(int)local_300 + iVar12,iVar5,iVar13,param_7);
              iVar2 = iVar2 + 1;
              if (iVar7 == 0) goto LAB_800356d8;
              iVar12 = iVar12 + 0x14;
              puVar10 = puVar10 + 0x14;
            } while (iVar2 < iVar3);
          }
          local_44 = iVar2;
        }
        bVar1 = true;
        iVar5 = 0;
        iVar12 = 0;
        iVar2 = 0;
        iVar3 = 0;
        uVar4 = FUN_80036208();
        iVar7 = FUN_80037890(iVar6,uVar4,iVar13 + 4,iVar13,param_7);
        if (iVar7 != 0) {
          iVar7 = local_6c + -1;
          if (-1 < iVar7) {
            local_3c = local_300;
            do {
              if ((!bVar1) && (iVar8 = FUN_80037890(iVar6,iVar6,iVar6,iVar13,param_7), iVar8 == 0))
              goto LAB_800356d8;
              if ((iVar5 == 0) && (iVar8 = FUN_800370c8(local_74,iVar7), iVar8 != 0)) {
                iVar2 = iVar7 - local_5c;
                do {
                  iVar2 = iVar2 + 1;
                  iVar5 = FUN_800370c8(local_74,iVar2);
                } while (iVar5 == 0);
                iVar5 = 1;
                iVar8 = iVar7;
                while (iVar8 = iVar8 + -1, iVar2 <= iVar8) {
                  iVar9 = FUN_800370c8(local_74,iVar8);
                  iVar5 = iVar5 * 2 + (uint)(iVar9 != 0);
                }
              }
              if ((iVar12 == 0) && (iVar8 = FUN_800370c8(param_5,iVar7), iVar8 != 0)) {
                iVar3 = iVar7 - local_54;
                do {
                  iVar3 = iVar3 + 1;
                  iVar12 = FUN_800370c8(param_5,iVar3);
                } while (iVar12 == 0);
                iVar12 = 1;
                iVar8 = iVar7;
                while (iVar8 = iVar8 + -1, iVar3 <= iVar8) {
                  iVar9 = FUN_800370c8(param_5,iVar8);
                  iVar12 = iVar12 * 2 + (uint)(iVar9 != 0);
                }
              }
              if (iVar5 != 0 && iVar7 == iVar2) {
                iVar5 = FUN_80037890(iVar6,iVar6,local_580 + (iVar5 >> 1) * 5,iVar13,param_7);
                if (iVar5 == 0) goto LAB_800356d8;
                iVar5 = 0;
                bVar1 = false;
              }
              if (iVar12 != 0 && iVar7 == iVar3) {
                iVar12 = FUN_80037890(iVar6,iVar6,local_3c + (iVar12 >> 1) * 5,iVar13,param_7);
                if (iVar12 == 0) goto LAB_800356d8;
                iVar12 = 0;
                bVar1 = false;
              }
              iVar7 = iVar7 + -1;
            } while (-1 < iVar7);
          }
          FUN_8003796c(local_7c,iVar6,iVar13,param_7);
          local_64 = 1;
        }
      }
      goto LAB_800356d8;
    }
  }
  local_64 = FUN_80036ad0(local_7c,0);
LAB_800356d8:
  if (param_8 == 0 && iVar13 != 0) {
    FUN_80037ddc(iVar13);
  }
  iVar13 = 0;
  FUN_80033678(param_7);
  if (0 < local_4c) {
    puVar11 = local_580;
    do {
      FUN_80036344(puVar11);
      iVar13 = iVar13 + 1;
      puVar11 = puVar11 + 5;
    } while (iVar13 < local_4c);
  }
  iVar13 = 0;
  if (0 < local_44) {
    puVar11 = local_300;
    do {
      FUN_80036344(puVar11);
      iVar13 = iVar13 + 1;
      puVar11 = puVar11 + 5;
    } while (iVar13 < local_44);
  }
  return local_64;
}


/* 0x800357a0 */

undefined4 FUN_800357a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 0;
  FUN_800335d8(param_4);
  iVar1 = FUN_80033614(param_4);
  iVar2 = FUN_80033614(param_4);
  if (((iVar1 != 0 && iVar2 != 0) && (iVar3 = FUN_8003685c(iVar1,param_2), iVar3 != 0)) &&
     (iVar3 = FUN_8003685c(iVar2,param_3), iVar3 != 0)) {
    *(undefined4 *)(iVar1 + 0xc) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    iVar4 = FUN_80036e34(iVar1,iVar2);
    iVar3 = iVar1;
    if (iVar4 < 0) {
      iVar3 = iVar2;
      iVar2 = iVar1;
    }
    iVar2 = FUN_800358b0(iVar3,iVar2);
    if ((iVar2 != 0) && (iVar2 = FUN_8003685c(param_1,iVar2), iVar2 != 0)) {
      uVar5 = 1;
    }
  }
  FUN_80033678(param_4);
  return uVar5;
}


/* 0x800358b0 */

undefined4 * FUN_800358b0(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;

  iVar1 = param_2[1];
  iVar4 = 0;
  do {
    if ((iVar1 == 0) || ((param_2[1] == 1 && (*(int *)*param_2 == 0)))) {
      if ((iVar4 == 0) || (iVar4 = FUN_8003bb70(param_1,param_1,iVar4), iVar4 != 0)) {
        return param_1;
      }
      return (undefined4 *)0x0;
    }
    puVar2 = param_1;
    puVar3 = param_2;
    if (((int)param_1[1] < 1) || ((*(uint *)*param_1 & 1) == 0)) {
      if ((0 < (int)param_2[1]) && ((*(uint *)*param_2 & 1) != 0)) goto LAB_80035984;
      iVar1 = FUN_8003ba0c(param_1,param_1);
      if (iVar1 == 0) {
        return (undefined4 *)0x0;
      }
      iVar1 = FUN_8003ba0c(param_2,param_2);
      iVar4 = iVar4 + 1;
      if (iVar1 == 0) {
        return (undefined4 *)0x0;
      }
    }
    else {
      if (((int)param_2[1] < 1) || ((*(uint *)*param_2 & 1) == 0)) {
        puVar2 = param_2;
      }
      else {
        iVar1 = FUN_8003ceec(param_1,param_1,param_2);
        if (iVar1 == 0) {
          return (undefined4 *)0x0;
        }
      }
LAB_80035984:
      iVar1 = FUN_8003ba0c(puVar2,puVar2);
      if (iVar1 == 0) {
        return (undefined4 *)0x0;
      }
      iVar1 = FUN_80036e34(param_1,param_2);
      if (iVar1 < 0) {
        puVar3 = param_1;
        param_1 = param_2;
      }
    }
    iVar1 = puVar3[1];
    param_2 = puVar3;
  } while( true );
}


/* 0x80035a20 */

int FUN_80035a20(int param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_3c;
  int local_34;
  int local_2c;

  local_3c = 0;
  local_34 = 0;
  FUN_800335d8(param_4);
  puVar3 = (undefined4 *)FUN_80033614(param_4);
  puVar4 = (undefined4 *)FUN_80033614(param_4);
  puVar5 = (undefined4 *)FUN_80033614(param_4);
  puVar6 = (undefined4 *)FUN_80033614(param_4);
  puVar7 = (undefined4 *)FUN_80033614(param_4);
  puVar8 = (undefined4 *)FUN_80033614(param_4);
  iVar9 = FUN_80033614(param_4);
  if (iVar9 != 0) {
    if (param_1 == 0) {
      local_3c = FUN_80036490();
    }
    else {
      local_3c = param_1;
    }
    if (local_3c != 0) {
      FUN_80036ad0(puVar5,1);
      FUN_80036ad0(puVar8,0);
      iVar10 = FUN_8003685c(puVar4,param_2);
      if (((iVar10 != 0) && (iVar10 = FUN_8003685c(puVar3,param_3), iVar10 != 0)) &&
         (((puVar3[3] = 0, puVar4[3] == 0 && (iVar10 = FUN_80036dbc(puVar4,puVar3), iVar10 < 0)) ||
          (iVar10 = FUN_800372d0(puVar4,puVar4,puVar3,param_4), iVar10 != 0)))) {
        local_2c = -1;
        if ((((int)param_3[1] < 1) || ((*(uint *)*param_3 & 1) == 0)) ||
           (iVar10 = FUN_800362ec(param_3), 0x800 < iVar10)) {
          iVar10 = puVar4[1];
          puVar2 = puVar3;
          while ((puVar1 = puVar5, puVar3 = puVar2, iVar10 != 0 &&
                 ((puVar4[1] != 1 || (*(int *)*puVar4 != 0))))) {
            iVar10 = FUN_800362ec(puVar3);
            iVar11 = FUN_800362ec(puVar4);
            if (iVar10 == iVar11) {
              iVar10 = FUN_80036ad0(puVar6,1);
              if (iVar10 == 0) goto LAB_8003608c;
              iVar10 = FUN_8003ceec(puVar7,puVar3,puVar4);
            }
            else {
              iVar10 = FUN_800362ec(puVar3);
              iVar11 = FUN_800362ec(puVar4);
              if (iVar10 == iVar11 + 1) {
                iVar10 = FUN_8003b8e0(iVar9,puVar4);
                if (iVar10 == 0) goto LAB_8003608c;
                iVar10 = FUN_80036dbc(puVar3,iVar9);
                if (iVar10 < 0) {
                  iVar10 = FUN_80036ad0(puVar6,1);
                  if (iVar10 == 0) goto LAB_8003608c;
                  iVar10 = FUN_8003ceec(puVar7,puVar3,puVar4);
                }
                else {
                  iVar10 = FUN_8003ceec(puVar7,puVar3,iVar9);
                  if ((iVar10 == 0) || (iVar10 = FUN_8003ca60(puVar6,iVar9,puVar4), iVar10 == 0))
                  goto LAB_8003608c;
                  iVar10 = FUN_80036dbc(puVar3,puVar6);
                  if (iVar10 < 0) {
                    iVar10 = FUN_80036ad0(puVar6,2);
                  }
                  else {
                    iVar10 = FUN_80036ad0(puVar6,3);
                    if (iVar10 == 0) goto LAB_8003608c;
                    iVar10 = FUN_8003ceec(puVar7,puVar7,puVar4);
                  }
                }
              }
              else {
                iVar10 = FUN_800336f0(puVar6,puVar7,puVar3,puVar4,param_4);
              }
            }
            if (iVar10 == 0) goto LAB_8003608c;
            if (((puVar6[1] == 1) && (*(int *)*puVar6 == 1)) && (puVar6[3] == 0)) {
              puVar5 = puVar1;
            }
            else {
              if (((puVar6[1] == 1) && (*(int *)*puVar6 == 2)) && (puVar6[3] == 0)) {
                iVar10 = FUN_8003b8e0(puVar3,puVar1);
              }
              else if (((puVar6[1] == 1) && (*(int *)*puVar6 == 4)) && (puVar6[3] == 0)) {
                iVar10 = FUN_8003bb70(puVar3,puVar1,2);
              }
              else if (puVar6[1] == 1) {
                iVar10 = FUN_8003685c(puVar3,puVar1);
                if (iVar10 == 0) goto LAB_8003608c;
                iVar10 = FUN_8003c990(puVar3,*(undefined4 *)*puVar6);
              }
              else {
                iVar10 = FUN_80038f14(puVar3,puVar6,puVar1,param_4);
              }
              if (iVar10 == 0) goto LAB_8003608c;
              puVar5 = puVar3;
            }
            iVar10 = FUN_8003ca60(puVar3,puVar5,puVar8);
            if (iVar10 == 0) goto LAB_8003608c;
            iVar10 = puVar7[1];
            local_2c = -local_2c;
            puVar2 = puVar4;
            puVar4 = puVar7;
            puVar5 = puVar3;
            puVar7 = puVar8;
            puVar8 = puVar1;
          }
LAB_80035fe8:
          if ((((-1 < local_2c) || (iVar9 = FUN_8003ceec(puVar8,param_3,puVar8), iVar9 != 0)) &&
              (puVar3[1] == 1)) && ((*(int *)*puVar3 == 1 && (puVar3[3] == 0)))) {
            if ((puVar8[3] == 0) && (iVar9 = FUN_80036dbc(puVar8,param_3), iVar9 < 0)) {
              iVar9 = FUN_8003685c(local_3c,puVar8);
            }
            else {
              iVar9 = FUN_800372d0(local_3c,puVar8,param_3,param_4);
            }
            if (iVar9 != 0) {
              local_34 = local_3c;
            }
          }
        }
        else {
          while( true ) {
            if ((puVar4[1] == 0) || ((puVar4[1] == 1 && (*(int *)*puVar4 == 0)))) goto LAB_80035fe8;
            iVar9 = 0;
            while (iVar10 = FUN_800370c8(puVar4,iVar9), iVar10 == 0) {
              iVar9 = iVar9 + 1;
              if ((((0 < (int)puVar5[1]) && ((*(uint *)*puVar5 & 1) != 0)) &&
                  (iVar10 = FUN_8003cb48(puVar5,puVar5,param_3), iVar10 == 0)) ||
                 (iVar10 = FUN_8003ba0c(puVar5,puVar5), iVar10 == 0)) goto LAB_8003608c;
            }
            if ((0 < iVar9) && (iVar9 = FUN_8003bd54(puVar4,puVar4,iVar9), iVar9 == 0)) break;
            iVar9 = 0;
            while (iVar10 = FUN_800370c8(puVar3,iVar9), iVar10 == 0) {
              iVar9 = iVar9 + 1;
              if ((((0 < (int)puVar8[1]) && ((*(uint *)*puVar8 & 1) != 0)) &&
                  (iVar10 = FUN_8003cb48(puVar8,puVar8,param_3), iVar10 == 0)) ||
                 (iVar10 = FUN_8003ba0c(puVar8,puVar8), iVar10 == 0)) goto LAB_8003608c;
            }
            if ((0 < iVar9) && (iVar9 = FUN_8003bd54(puVar3,puVar3,iVar9), iVar9 == 0)) break;
            iVar9 = FUN_80036dbc(puVar4,puVar3);
            if (iVar9 < 0) {
              iVar9 = FUN_8003cb48(puVar8,puVar8,puVar5);
              if (iVar9 == 0) break;
              puVar7 = puVar3;
              puVar6 = puVar4;
            }
            else {
              iVar9 = FUN_8003cb48(puVar5,puVar5,puVar8);
              if (iVar9 == 0) break;
              puVar7 = puVar4;
              puVar6 = puVar3;
            }
            iVar9 = FUN_8003ccdc(puVar7,puVar7,puVar6);
            if (iVar9 == 0) break;
          }
        }
      }
    }
  }
LAB_8003608c:
  if (local_34 == 0 && param_1 == 0) {
    FUN_800363e4(local_3c);
  }
  FUN_80033678(param_4);
  return local_34;
}


/* 0x80036208 */

undefined ** FUN_80036208(void)

{
  return &PTR_DAT_806c4d38;
}


/* 0x80036218 */

undefined4 FUN_80036218(void)

{
  if (DAT_806c4d4c == 0) {
    DAT_806c4d4c = 1;
    FUN_805f2cf0(0x80923bd0,s_bn__d__d__806c4d50,0x20,0x20);
  }
  return 0x80923bd0;
}


/* 0x8003626c */

uint FUN_8003626c(uint param_1)

{
  uint uVar1;

  if ((param_1 & 0xffff0000) == 0) {
    if ((param_1 & 0xff00) == 0) {
      uVar1 = (uint)(byte)(&DAT_80647420)[param_1];
    }
    else {
      uVar1 = (byte)(&DAT_80647420)[param_1 >> 8] + 8;
    }
  }
  else if ((param_1 & 0xff000000) == 0) {
    uVar1 = (byte)(&DAT_80647420)[param_1 >> 0x10] + 0x10;
  }
  else {
    uVar1 = (byte)(&DAT_80647420)[param_1 >> 0x18] + 0x18;
  }
  return uVar1;
}


/* 0x800362ec */

int FUN_800362ec(int *param_1)

{
  int iVar1;
  int iVar2;

  if (param_1[1] == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = param_1[1];
    iVar1 = FUN_8003626c(*(undefined4 *)(param_1[1] * 4 + *param_1 + -4));
    iVar1 = (iVar2 + -1) * 0x20 + iVar1;
  }
  return iVar1;
}


/* 0x80036344 */

void FUN_80036344(int *param_1)

{
  uint uVar1;

  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && (FUN_800151c0(*param_1,param_1[2] << 2), (param_1[4] & 2U) == 0)) {
      FUN_8009be80(*param_1,1);
      FUN_800150b8(*param_1);
    }
    uVar1 = param_1[4];
    FUN_800151c0(param_1,0x14);
    if ((uVar1 & 1) != 0) {
      FUN_8009be80(param_1,1);
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x800363e4 */

void FUN_800363e4(int *param_1)

{
  if (param_1 != (int *)0x0) {
    if ((*param_1 != 0) && ((param_1[4] & 2U) == 0)) {
      FUN_8009be80(*param_1,1);
      FUN_800150b8(*param_1);
    }
    param_1[4] = param_1[4] | 0x8000;
    if ((param_1[4] & 1U) != 0) {
      FUN_8009be80(param_1,1);
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x8003646c */

void FUN_8003646c(undefined4 param_1)

{
  FUN_805e5050(param_1,0,0x14);
  return;
}


/* 0x80036490 */

undefined4 * FUN_80036490(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_80014db8(0x14,s_bn_lib_c_806c4d5c,0x141);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_8009bb80(0,puVar1);
    puVar1[4] = 1;
    puVar1[1] = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    *puVar1 = 0;
  }
  return puVar1;
}


/* 0x80036500 */

undefined4 * FUN_80036500(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;

  if (param_2 < 0x1000000) {
    if ((param_1[4] & 2) != 0) {
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined4 *)FUN_80014db8((param_2 + 1) * 4,s_bn_lib_c_806c4d68,0x165);
    FUN_8009bb80(0,puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)*param_1;
      if (puVar8 != (undefined4 *)0x0) {
        puVar9 = puVar1;
        for (iVar7 = (int)param_1[1] >> 2; 0 < iVar7; iVar7 = iVar7 + -1) {
          uVar2 = *puVar8;
          uVar3 = puVar8[1];
          uVar5 = puVar8[2];
          uVar6 = puVar8[3];
          puVar8 = puVar8 + 4;
          *puVar9 = uVar2;
          puVar9[1] = uVar3;
          puVar9[2] = uVar5;
          puVar9[3] = uVar6;
          puVar9 = puVar9 + 4;
        }
        uVar4 = param_1[1] & 3;
        if (uVar4 != 1) {
          if (uVar4 < 2) goto LAB_8003660c;
          if (uVar4 != 2) {
            if (uVar4 != 3) goto LAB_8003660c;
            puVar9[2] = puVar8[2];
          }
          puVar9[1] = puVar8[1];
        }
        *puVar9 = *puVar8;
      }
LAB_8003660c:
      puVar8 = puVar1 + param_1[1];
      for (iVar7 = param_2 - param_1[1] >> 3; 0 < iVar7; iVar7 = iVar7 + -1) {
        *puVar8 = 0;
        puVar8[1] = 0;
        puVar8[2] = 0;
        puVar8[3] = 0;
        puVar8[4] = 0;
        puVar8[5] = 0;
        puVar8[6] = 0;
        puVar8[7] = 0;
        puVar8 = puVar8 + 8;
      }
      uVar4 = param_2 - param_1[1] & 7;
      if (uVar4 == 0) {
        return puVar1;
      }
      do {
        *puVar8 = 0;
        uVar4 = uVar4 - 1;
        puVar8 = puVar8 + 1;
      } while (0 < (int)uVar4);
      return puVar1;
    }
  }
  return (undefined4 *)0x0;
}


/* 0x8003669c */

int * FUN_8003669c(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_1 + 8) < param_2) {
    iVar1 = FUN_80036500();
    piVar2 = (int *)0x0;
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_80036490();
      if (piVar2 == (int *)0x0) {
        FUN_8009be80(iVar1,1);
        FUN_800150b8(iVar1);
      }
      else {
        piVar2[1] = *(int *)(param_1 + 4);
        piVar2[2] = param_2;
        piVar2[3] = *(int *)(param_1 + 0xc);
        *piVar2 = iVar1;
      }
    }
  }
  else {
    piVar2 = (int *)FUN_800367f0(param_1);
  }
  return piVar2;
}


/* 0x8003675c */

int * FUN_8003675c(int *param_1,int param_2)

{
  int iVar1;

  if (param_1[2] < param_2) {
    iVar1 = FUN_80036500();
    if (iVar1 == 0) {
      param_1 = (int *)0x0;
    }
    else {
      if (*param_1 != 0) {
        FUN_8009be80(*param_1,1);
        FUN_800150b8(*param_1);
      }
      *param_1 = iVar1;
      param_1[2] = param_2;
    }
  }
  return param_1;
}


/* 0x800367f0 */

int FUN_800367f0(int param_1)

{
  int iVar1;
  int iVar2;

  if ((param_1 == 0) || (iVar1 = FUN_80036490(), iVar1 == 0)) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_8003685c(iVar1,param_1);
    if (iVar2 == 0) {
      FUN_800363e4(iVar1);
    }
  }
  return iVar2;
}


/* 0x8003685c */

int * FUN_8003685c(int *param_1,int *param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;

  if (param_1 == param_2) {
    return param_1;
  }
  piVar1 = param_1;
  if (param_1[2] < param_2[1]) {
    piVar1 = (int *)FUN_8003675c(param_1,param_2[1]);
  }
  if (piVar1 == (int *)0x0) {
    return (int *)0x0;
  }
  puVar8 = (undefined4 *)*param_1;
  puVar7 = (undefined4 *)*param_2;
  for (iVar9 = param_2[1] >> 2; 0 < iVar9; iVar9 = iVar9 + -1) {
    uVar2 = *puVar7;
    uVar3 = puVar7[1];
    uVar5 = puVar7[2];
    uVar6 = puVar7[3];
    puVar7 = puVar7 + 4;
    *puVar8 = uVar2;
    puVar8[1] = uVar3;
    puVar8[2] = uVar5;
    puVar8[3] = uVar6;
    puVar8 = puVar8 + 4;
  }
  uVar4 = param_2[1] & 3;
  if (uVar4 != 1) {
    if (uVar4 < 2) goto LAB_80036944;
    if (uVar4 != 2) {
      if (uVar4 != 3) goto LAB_80036944;
      puVar8[2] = puVar7[2];
    }
    puVar8[1] = puVar7[1];
  }
  *puVar8 = *puVar7;
LAB_80036944:
  param_1[1] = param_2[1];
  if ((param_1[1] == 0) && (*param_1 != 0)) {
    *(undefined4 *)*param_1 = 0;
  }
  param_1[3] = param_2[3];
  return param_1;
}


/* 0x80036a00 */

void FUN_80036a00(int *param_1)

{
  if (*param_1 != 0) {
    FUN_805e5050(*param_1,0,param_1[2] << 2);
  }
  param_1[1] = 0;
  param_1[3] = 0;
  return;
}


/* 0x80036a4c */

undefined4 FUN_80036a4c(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;

  iVar1 = FUN_800362ec();
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  uVar3 = 0xffffffff;
  if ((uint)(iVar2 >> 3) < 5) {
    iVar1 = param_1[1] + -1;
    uVar3 = 0;
    if (-1 < iVar1) {
      puVar4 = (undefined4 *)(iVar1 * 4 + *param_1);
      do {
        uVar3 = *puVar4;
        puVar4 = puVar4 + -1;
        iVar1 = iVar1 + -1;
      } while (-1 < iVar1);
    }
  }
  return uVar3;
}


/* 0x80036ad0 */

undefined4 FUN_80036ad0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = param_1;
  if (param_1[2] == 0) {
    puVar1 = (undefined4 *)FUN_8003675c(param_1,1);
  }
  uVar2 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    param_1[3] = 0;
    param_1[1] = 0;
    *(undefined4 *)*param_1 = param_2;
    if (*(int *)*param_1 != 0) {
      param_1[1] = 1;
    }
    uVar2 = 1;
  }
  return uVar2;
}


/* 0x80036b50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * FUN_80036b50(byte *param_1,uint param_2,int *param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;

  if ((param_3 == (int *)0x0) && (param_3 = (int *)FUN_80036490(), param_3 == (int *)0x0)) {
    return (int *)0x0;
  }
  uVar8 = 0;
  if (param_2 == 0) {
    param_3[1] = 0;
    piVar6 = param_3;
  }
  else {
    piVar6 = (int *)0x0;
    if ((int)((param_2 + 2) * 8) < 0x7fffffe1) {
      iVar5 = param_2 + 5;
      if (iVar5 < 0) {
        iVar5 = param_2 + 8;
      }
      if (param_3[2] < iVar5 >> 2) {
        iVar5 = FUN_8003675c(param_3);
        if (iVar5 == 0) {
          return (int *)0x0;
        }
      }
      else if (param_3 == (int *)0x0) {
        return (int *)0x0;
      }
      uVar3 = param_2 - 1;
      iVar5 = (uVar3 >> 2) + 1;
      uVar7 = uVar3 & 3;
      param_3[1] = iVar5;
      param_3[3] = 0;
      while (uVar2 = uVar3, param_2 != 0) {
        iVar4 = FUN_80614f78();
        if (_DAT_8091d854 == iVar4) {
          FUN_8025a55c();
        }
        bVar1 = *param_1;
        param_1 = param_1 + 1;
        uVar7 = uVar7 - 1;
        uVar8 = (uint)bVar1 | uVar8 << 8;
        if (uVar7 == 0xffffffff) {
          iVar5 = iVar5 + -1;
          uVar7 = 3;
          *(uint *)(iVar5 * 4 + *param_3) = uVar8;
          uVar8 = 0;
        }
        uVar3 = uVar2 - 1;
        param_2 = uVar2;
      }
      piVar6 = param_3;
      if (0 < param_3[1]) {
        iVar5 = param_3[1];
        piVar6 = (int *)(*param_3 + param_3[1] * 4 + -4);
        while ((0 < iVar5 && (iVar5 = *piVar6, piVar6 = piVar6 + -1, iVar5 == 0))) {
          param_3[1] = param_3[1] + -1;
          iVar5 = param_3[1];
        }
        piVar6 = param_3;
      }
    }
  }
  return piVar6;
}


/* 0x80036d20 */

int FUN_80036d20(int *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = FUN_800362ec();
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  iVar1 = iVar2 >> 3;
  while (0 < iVar1) {
    iVar4 = iVar1 + -1;
    iVar3 = iVar4;
    if (iVar4 < 0) {
      iVar3 = iVar1 + 2;
    }
    *param_2 = (char)(*(uint *)((iVar3 >> 2) * 4 + *param_1) >>
                     ((iVar4 + (iVar3 >> 2) * -4) * 8 & 0x1fU));
    iVar1 = iVar4;
    param_2 = param_2 + 1;
  }
  return iVar2 >> 3;
}


/* 0x80036dbc */

uint FUN_80036dbc(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;

  uVar1 = param_1[1] - param_2[1];
  if (uVar1 == 0) {
    iVar2 = param_1[1] + -1;
    if (-1 < iVar2) {
      puVar3 = (uint *)(iVar2 * 4 + *param_2);
      puVar4 = (uint *)(iVar2 * 4 + *param_1);
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + -1;
        if (*puVar4 != uVar1) {
          return -(uVar1 < *puVar4 ^ 1) | 1;
        }
        iVar2 = iVar2 + -1;
        puVar4 = puVar4 + -1;
      } while (-1 < iVar2);
    }
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x80036e34 */

uint FUN_80036e34(int *param_1,int *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;

  if (param_1 == (int *)0x0 || param_2 == (int *)0x0) {
    uVar1 = 0xffffffff;
    if (param_1 == (int *)0x0) {
      uVar1 = (uint)(param_2 != (int *)0x0);
    }
  }
  else if (param_1[3] == param_2[3]) {
    uVar6 = 0xffffffff;
    if (param_1[3] == 0) {
      uVar6 = 1;
      uVar5 = 0xffffffff;
    }
    else {
      uVar5 = 1;
    }
    if (param_2[1] < param_1[1]) {
LAB_80036eac:
      uVar1 = uVar6;
    }
    else if (param_1[1] < param_2[1]) {
LAB_80036ec8:
      uVar1 = uVar5;
    }
    else {
      iVar3 = param_1[1] + -1;
      uVar1 = 0;
      if (-1 < iVar3) {
        puVar4 = (uint *)(iVar3 * 4 + *param_2);
        puVar2 = (uint *)(iVar3 * 4 + *param_1);
        do {
          uVar1 = *puVar4;
          if (uVar1 < *puVar2) goto LAB_80036eac;
          puVar4 = puVar4 + -1;
          if (*puVar2 < uVar1) goto LAB_80036ec8;
          iVar3 = iVar3 + -1;
          puVar2 = puVar2 + -1;
        } while (-1 < iVar3);
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = -(uint)(param_1[3] != 0) | 1;
  }
  return uVar1;
}


/* 0x80036f28 */

undefined4 FUN_80036f28(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;

  uVar1 = param_2;
  if ((int)param_2 < 0) {
    uVar1 = param_2 + 0x1f;
  }
  iVar5 = (int)uVar1 >> 5;
  if (param_1[1] <= iVar5) {
    piVar2 = param_1;
    if (param_1[2] < iVar5 + 1) {
      piVar2 = (int *)FUN_8003675c(param_1);
    }
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    for (iVar3 = param_1[1]; iVar3 < iVar5 + 1; iVar3 = iVar3 + 1) {
      *(undefined4 *)(iVar3 * 4 + *param_1) = 0;
    }
    param_1[1] = iVar5 + 1;
  }
  puVar4 = (uint *)(iVar5 * 4 + *param_1);
  *puVar4 = *puVar4 | 1 << (param_2 & 0x1f);
  return 1;
}


/* 0x800370c8 */

uint FUN_800370c8(int *param_1,uint param_2)

{
  uint uVar1;

  if (((int)param_2 < 0) || (param_1[1] <= (int)param_2 >> 5)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(uint *)(((int)param_2 >> 5) * 4 + *param_1) >> (param_2 & 0x1f) & 1;
  }
  return uVar1;
}


/* 0x80037110 */

undefined4 FUN_80037110(int *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;

  iVar1 = param_2;
  if (param_2 < 0) {
    iVar1 = param_2 + 0x1f;
  }
  iVar1 = iVar1 >> 5;
  uVar5 = param_2 + iVar1 * -0x20;
  if (iVar1 < param_1[1]) {
    if (uVar5 == 0) {
      param_1[1] = iVar1;
    }
    else {
      param_1[1] = iVar1 + 1;
      puVar4 = (uint *)(iVar1 * 4 + *param_1);
      *puVar4 = *puVar4 & ~(-1 << (uVar5 & 0x1f));
    }
    uVar2 = 1;
    if (0 < param_1[1]) {
      iVar1 = param_1[1];
      piVar3 = (int *)(*param_1 + param_1[1] * 4 + -4);
      while ((0 < iVar1 && (iVar1 = *piVar3, piVar3 = piVar3 + -1, iVar1 == 0))) {
        param_1[1] = param_1[1] + -1;
        iVar1 = param_1[1];
      }
      uVar2 = 1;
    }
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 0x800371dc */

uint FUN_800371dc(int param_1,int param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;

  uVar3 = *(uint *)(param_3 * 4 + param_1 + -4);
  uVar2 = *(uint *)(param_3 * 4 + param_2 + -4);
  if (uVar3 == uVar2) {
    param_3 = param_3 + -2;
    if (-1 < param_3) {
      puVar5 = (uint *)(param_3 * 4 + param_2);
      puVar4 = (uint *)(param_3 * 4 + param_1);
      do {
        bVar1 = *puVar5 < *puVar4;
        if (*puVar4 != *puVar5) goto LAB_800371fc;
        puVar5 = puVar5 + -1;
        param_3 = param_3 + -1;
        puVar4 = puVar4 + -1;
      } while (-1 < param_3);
    }
    uVar2 = 0;
  }
  else {
    bVar1 = uVar2 < uVar3;
LAB_800371fc:
    uVar2 = -(bVar1 ^ 1) | 1;
  }
  return uVar2;
}


/* 0x80037248 */

undefined4 FUN_80037248(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_4 < 0) {
    iVar3 = param_4;
    do {
      iVar1 = (param_3 + -1) - iVar3;
      iVar3 = iVar3 + 1;
      if (*(int *)(iVar1 * 4 + param_2) != 0) {
        return 0xffffffff;
      }
    } while (iVar3 < 0);
  }
  do {
    if (param_4 < 1) {
      uVar2 = FUN_800371dc();
      return uVar2;
    }
    iVar3 = param_3 + -1 + param_4;
    param_4 = param_4 + -1;
  } while (*(int *)(iVar3 * 4 + param_1) == 0);
  return 1;
}


/* 0x800372d0 */

undefined4 FUN_800372d0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;

  iVar1 = FUN_800336f0(0,param_1,param_2,param_3,param_4);
  uVar2 = 0;
  if ((iVar1 != 0) && (uVar2 = 1, *(int *)(param_1 + 0xc) != 0)) {
    pcVar3 = FUN_8003ca60;
    if (*(int *)(param_3 + 0xc) != 0) {
      pcVar3 = FUN_8003ceec;
    }
    uVar2 = (*pcVar3)(param_1,param_1,param_3);
  }
  return uVar2;
}


/* 0x80037358 */

undefined4
FUN_80037358(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8003ca60();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800372d0(param_1,param_1,param_4,param_5);
  }
  return uVar2;
}


/* 0x800373b0 */

undefined4 FUN_800373b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8003ca60();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_80036dbc(param_1,param_4);
    if (iVar1 < 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_8003ccdc(param_1,param_1,param_4);
    }
  }
  return uVar2;
}


/* 0x80037418 */

undefined4
FUN_80037418(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8003ceec();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800372d0(param_1,param_1,param_4,param_5);
  }
  return uVar2;
}


/* 0x80037470 */

undefined4 FUN_80037470(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8003ceec();
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xc) == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_8003ca60(param_1,param_1,param_4);
    }
  }
  return uVar2;
}


/* 0x800374cc */

undefined4
FUN_800374cc(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  FUN_800335d8(param_5);
  iVar1 = FUN_80033614(param_5);
  if (iVar1 != 0) {
    if (param_2 == param_3) {
      iVar2 = FUN_8003bf40(iVar1,param_3,param_5);
    }
    else {
      iVar2 = FUN_80038f14(iVar1,param_2,param_3,param_5);
    }
    if ((iVar2 != 0) && (iVar1 = FUN_800372d0(param_1,iVar1,param_4,param_5), iVar1 != 0)) {
      uVar3 = 1;
    }
  }
  FUN_80033678(param_5);
  return uVar3;
}


/* 0x800375a8 */

undefined4 FUN_800375a8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8003bf40(param_1,param_2,param_4);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800336f0(0,param_1,param_1,param_3,param_4);
  }
  return uVar2;
}


/* 0x80037614 */

undefined4 FUN_80037614(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8003b8e0();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_800372d0(param_1,param_1,param_3,param_4);
  }
  return uVar2;
}


/* 0x80037678 */

undefined4 FUN_80037678(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8003b8e0();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_80036e34(param_1,param_3);
    if (iVar1 < 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = FUN_8003ceec(param_1,param_1,param_3);
    }
  }
  return uVar2;
}


/* 0x800376e0 */

undefined4
FUN_800376e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = 0;
  iVar1 = FUN_800372d0(param_1,param_2,param_4,param_5);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (*(int *)(param_4 + 0xc) != 0) {
      iVar3 = FUN_800367f0(param_4);
      if (iVar3 == 0) {
        return 0;
      }
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    iVar1 = iVar3;
    if (iVar3 == 0) {
      iVar1 = param_4;
    }
    uVar2 = FUN_80037790(param_1,param_1,param_3,iVar1);
    if (iVar3 != 0) {
      FUN_800363e4(iVar3);
    }
  }
  return uVar2;
}


/* 0x80037790 */

undefined4 FUN_80037790(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  if ((param_1 == param_2) || (iVar1 = FUN_8003685c(), iVar1 != 0)) {
    while( true ) {
      if (param_3 < 1) {
        return 1;
      }
      iVar1 = FUN_800362ec(param_4);
      iVar2 = FUN_800362ec(param_1);
      iVar1 = iVar1 - iVar2;
      if (iVar1 < 0) break;
      if (param_3 < iVar1) {
        iVar1 = param_3;
      }
      if (iVar1 == 0) {
        iVar2 = FUN_8003b8e0(param_1,param_1);
        param_3 = param_3 + -1;
      }
      else {
        iVar2 = FUN_8003bb70(param_1,param_1,iVar1);
        param_3 = param_3 - iVar1;
      }
      if (iVar2 == 0) {
        return 0;
      }
      iVar1 = FUN_80036e34(param_1,param_4);
      if ((-1 < iVar1) && (iVar1 = FUN_8003ceec(param_1,param_1,param_4), iVar1 == 0)) {
        return 0;
      }
    }
  }
  return 0;
}


/* 0x80037890 */

undefined4
FUN_80037890(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  FUN_800335d8(param_5);
  iVar1 = FUN_80033614(param_5);
  if (iVar1 != 0) {
    if (param_2 == param_3) {
      iVar2 = FUN_8003bf40(iVar1,param_3,param_5);
    }
    else {
      iVar2 = FUN_80038f14(iVar1,param_2,param_3,param_5);
    }
    if ((iVar2 != 0) && (iVar1 = FUN_8003796c(param_1,iVar1,param_4,param_5), iVar1 != 0)) {
      uVar3 = 1;
    }
  }
  FUN_80033678(param_5);
  return uVar3;
}


/* 0x8003796c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8003796c(undefined4 *param_1,int param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint *puVar14;
  int iVar15;
  int *piVar16;
  undefined4 *puVar17;
  int iVar18;
  int iVar19;
  undefined4 local_44;

  local_44 = 0;
  FUN_800335d8(param_4);
  piVar1 = (int *)FUN_80033614(param_4);
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_8003685c(piVar1,param_2), iVar2 != 0)) {
    iVar2 = *param_3;
    if (iVar2 < 0) {
      iVar2 = iVar2 + 0x1f;
    }
    iVar18 = param_3[7];
    iVar2 = iVar2 >> 5;
    if (iVar2 == 0 || iVar18 == 0) {
      piVar1[1] = 0;
      return 1;
    }
    iVar15 = iVar18 + iVar2 + 1;
    if ((iVar15 <= piVar1[2]) || (iVar3 = FUN_8003675c(piVar1,iVar15), iVar3 != 0)) {
      puVar4 = param_1;
      if ((int)param_1[2] < iVar15) {
        puVar4 = (undefined4 *)FUN_8003675c(param_1,iVar15);
      }
      if (puVar4 != (undefined4 *)0x0) {
        piVar1[3] = *(uint *)(param_2 + 0xc) ^ param_3[9];
        iVar19 = param_3[6];
        piVar16 = (int *)*piVar1;
        iVar7 = *piVar1;
        for (iVar3 = piVar1[1]; iVar3 < iVar15; iVar3 = iVar3 + 1) {
          *(undefined4 *)(iVar3 * 4 + *piVar1) = 0;
        }
        iVar3 = 0;
        piVar1[1] = iVar15;
        iVar15 = param_3[0x10];
        puVar8 = (uint *)(iVar7 + iVar18 * 4);
        if (0 < iVar18) {
          do {
            iVar7 = FUN_80614f78();
            if (_DAT_8091d854 == iVar7) {
              FUN_8025a55c();
            }
            puVar14 = puVar8 + 1;
            uVar5 = FUN_8002d5e0(piVar16,iVar19,iVar18,*piVar16 * iVar15);
            *puVar8 = *puVar8 + uVar5;
            piVar16 = piVar16 + 1;
            if ((((*puVar8 < uVar5) && (*puVar14 = *puVar14 + 1, *puVar14 == 0)) &&
                (puVar8[2] = puVar8[2] + 1, puVar8[2] == 0)) &&
               (puVar8[3] = puVar8[3] + 1, puVar8[3] == 0)) {
              for (puVar8 = puVar8 + 4; *puVar8 = *puVar8 + 1, *puVar8 == 0; puVar8 = puVar8 + 1) {
              }
            }
            iVar3 = iVar3 + 1;
            puVar8 = puVar14;
          } while (iVar3 < iVar18);
        }
        if (0 < piVar1[1]) {
          iVar18 = piVar1[1];
          piVar16 = (int *)(*piVar1 + piVar1[1] * 4 + -4);
          while ((0 < iVar18 && (iVar18 = *piVar16, piVar16 = piVar16 + -1, iVar18 == 0))) {
            piVar1[1] = piVar1[1] + -1;
            iVar18 = piVar1[1];
          }
        }
        param_1[3] = piVar1[3];
        puVar17 = (undefined4 *)*param_1;
        puVar4 = (undefined4 *)(*piVar1 + iVar2 * 4);
        if (piVar1[1] < iVar2) {
          iVar2 = 0;
        }
        else {
          iVar2 = piVar1[1] - iVar2;
        }
        param_1[1] = iVar2;
        iVar18 = 0;
        if (0 < iVar2 + -4) {
          puVar12 = puVar4;
          puVar13 = puVar17;
          do {
            uVar6 = *puVar12;
            uVar9 = puVar12[1];
            uVar10 = puVar12[2];
            uVar11 = puVar12[3];
            puVar12 = puVar12 + 4;
            iVar18 = iVar18 + 4;
            *puVar13 = uVar6;
            puVar13[1] = uVar9;
            puVar13[2] = uVar10;
            puVar13[3] = uVar11;
            puVar13 = puVar13 + 4;
          } while (iVar18 < iVar2 + -4);
        }
        if (iVar18 < iVar2) {
          puVar17 = puVar17 + iVar18;
          puVar4 = puVar4 + iVar18;
          do {
            uVar6 = *puVar4;
            puVar4 = puVar4 + 1;
            iVar18 = iVar18 + 1;
            *puVar17 = uVar6;
            puVar17 = puVar17 + 1;
          } while (iVar18 < iVar2);
        }
        iVar2 = FUN_80036dbc(param_1,param_3 + 6);
        if ((iVar2 < 0) || (iVar2 = FUN_8003ccdc(param_1,param_1,param_3 + 6), iVar2 != 0)) {
          local_44 = 1;
        }
      }
    }
  }
  FUN_80033678(param_4);
  return local_44;
}


/* 0x80037d34 */

int FUN_80037d34(void)

{
  int iVar1;

  iVar1 = FUN_80014db8(0x48,s_bn_mont_c_806c4d80,0xf8);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_8009bb80(0,iVar1);
    FUN_80037d98(iVar1);
    *(undefined4 *)(iVar1 + 0x44) = 1;
  }
  return iVar1;
}


/* 0x80037d98 */

void FUN_80037d98(undefined4 *param_1)

{
  *param_1 = 0;
  FUN_8003646c(param_1 + 1);
  FUN_8003646c(param_1 + 6);
  FUN_8003646c(param_1 + 0xb);
  param_1[0x11] = 0;
  return;
}


/* 0x80037ddc */

void FUN_80037ddc(int param_1)

{
  if (param_1 != 0) {
    FUN_800363e4(param_1 + 4);
    FUN_800363e4(param_1 + 0x18);
    FUN_800363e4(param_1 + 0x2c);
    if ((*(uint *)(param_1 + 0x44) & 1) != 0) {
      FUN_8009be80(param_1,1);
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x80037e3c */

undefined4 FUN_80037e3c(int *param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *local_50;
  int local_4c;
  undefined4 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_1c;

  FUN_8003646c(&local_50);
  FUN_8003685c(param_1 + 6,param_2);
  param_1[9] = 0;
  piVar3 = param_1 + 1;
  iVar1 = FUN_800362ec(param_2);
  iVar2 = iVar1 + 0x1f;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0x3e;
  }
  *param_1 = (iVar2 >> 5) << 5;
  iVar1 = FUN_80036ad0(piVar3,0);
  if (iVar1 != 0) {
    iVar1 = FUN_80036f28(piVar3,0x20);
    if (iVar1 != 0) {
      local_20 = *(undefined4 *)*param_2;
      local_38 = &local_20;
      local_1c = 0;
      local_34 = 1;
      local_30 = 2;
      local_2c = 0;
      iVar1 = FUN_80035a20(&local_50,piVar3,&local_38,param_3);
      if (iVar1 != 0) {
        iVar1 = FUN_8003bb70(&local_50,&local_50,0x20);
        if (iVar1 == 0) {
          return 0;
        }
        if ((local_4c == 0) || ((local_4c == 1 && (*local_50 == 0)))) {
          iVar1 = FUN_80036ad0(&local_50,0xffffffff);
        }
        else {
          iVar1 = FUN_8003c834(&local_50,1);
        }
        if (iVar1 != 0) {
          iVar1 = FUN_800336f0(&local_50,0,&local_50,&local_38,param_3);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = 0;
          if (0 < local_4c) {
            iVar1 = *local_50;
          }
          param_1[0x10] = iVar1;
          FUN_800363e4(&local_50);
          piVar3 = param_1 + 1;
          iVar1 = FUN_80036ad0(piVar3,0);
          if (iVar1 == 0) {
            return 0;
          }
          iVar1 = FUN_80036f28(piVar3,*param_1 << 1);
          if ((iVar1 != 0) &&
             (iVar1 = FUN_800336f0(0,piVar3,piVar3,param_1 + 6,param_3), iVar1 != 0)) {
            return 1;
          }
        }
      }
    }
  }
  return 0;
}


/* 0x80038010 */

undefined4 * FUN_80038010(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;

  if (param_1 != param_2) {
    iVar1 = FUN_8003685c(param_1 + 1,param_2 + 1);
    if (iVar1 != 0) {
      iVar1 = FUN_8003685c(param_1 + 6,param_2 + 6);
      if (iVar1 != 0) {
        iVar1 = FUN_8003685c(param_1 + 0xb,param_2 + 0xb);
        if (iVar1 == 0) {
          return (undefined4 *)0x0;
        }
        *param_1 = *param_2;
        param_1[0x10] = param_2[0x10];
        return param_1;
      }
    }
    param_1 = (undefined4 *)0x0;
  }
  return param_1;
}


/* 0x800380a0 */

void FUN_800380a0(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;

  iVar9 = param_4 / 2;
  if (param_4 == 8) {
    FUN_8002e0d0();
    return;
  }
  if (param_4 < 0x10) {
    FUN_8003929c(param_1,param_2,param_4,param_3,param_4);
    return;
  }
  iVar3 = FUN_800371dc(param_2,param_2 + iVar9 * 4,iVar9);
  iVar4 = FUN_800371dc(param_3 + iVar9 * 4,param_3,iVar9);
  bVar2 = false;
  bVar1 = false;
  switch(iVar3 * 3 + iVar4) {
  case 2:
    FUN_8002e008(param_5,param_2,param_2 + iVar9 * 4,iVar9);
    iVar3 = param_3;
    iVar4 = param_3 + iVar9 * 4;
LAB_80038200:
    FUN_8002e008(param_5 + iVar9 * 4,iVar3,iVar4,iVar9);
    bVar2 = true;
    goto switchD_80038184_default;
  case 4:
    FUN_8002e008(param_5,param_2,param_2 + iVar9 * 4,iVar9);
    iVar3 = param_3 + iVar9 * 4;
    iVar4 = param_3;
    break;
  case -4:
    FUN_8002e008(param_5,param_2 + iVar9 * 4,param_2,iVar9);
    iVar4 = param_3 + iVar9 * 4;
    iVar3 = param_3;
    break;
  case -3:
  case -1:
  case 0:
  case 1:
  case 3:
    bVar1 = true;
    goto switchD_80038184_default;
  case -2:
    FUN_8002e008(param_5,param_2 + iVar9 * 4,param_2,iVar9);
    iVar3 = param_3 + iVar9 * 4;
    iVar4 = param_3;
    goto LAB_80038200;
  default:
    goto switchD_80038184_default;
  }
  FUN_8002e008(param_5 + iVar9 * 4,iVar3,iVar4,iVar9);
switchD_80038184_default:
  if (iVar9 == 4) {
    if (bVar1) {
      FUN_805e5050(param_5 + param_4 * 4,0,0x20);
    }
    else {
      FUN_800309c4(param_5 + param_4 * 4,param_5,param_5 + 0x10);
    }
    FUN_800309c4(param_1,param_2,param_3);
    FUN_800309c4(param_1 + param_4 * 4,param_2 + 0x10,param_3 + 0x10);
  }
  else if (iVar9 == 8) {
    if (bVar1) {
      FUN_805e5050(param_5 + param_4 * 4,0,0x40);
    }
    else {
      FUN_8002e0d0(param_5 + param_4 * 4,param_5,param_5 + 0x20);
    }
    FUN_8002e0d0(param_1,param_2,param_3);
    FUN_8002e0d0(param_1 + param_4 * 4,param_2 + 0x20,param_3 + 0x20);
  }
  else {
    iVar3 = param_5 + param_4 * 8;
    if (bVar1) {
      FUN_805e5050(param_5 + param_4 * 4,0);
    }
    else {
      FUN_800380a0(param_5 + param_4 * 4,param_5,param_5 + iVar9 * 4,iVar9,iVar3);
    }
    FUN_800380a0(param_1,param_2,param_3,iVar9,iVar3);
    FUN_800380a0(param_1 + param_4 * 4,param_2 + iVar9 * 4,param_3 + iVar9 * 4,iVar9,iVar3);
  }
  iVar4 = param_4 * 4;
  iVar3 = FUN_8002df1c(param_5,param_1,param_1 + iVar4,param_4);
  if (bVar2) {
    iVar4 = FUN_8002e008(param_5 + iVar4,param_5,param_5 + iVar4,param_4);
    iVar4 = -iVar4;
  }
  else {
    iVar4 = FUN_8002df1c(param_5 + iVar4,param_5 + iVar4,param_5,param_4);
  }
  iVar6 = param_1 + iVar9 * 4;
  iVar6 = FUN_8002df1c(iVar6,iVar6,param_5 + param_4 * 4,param_4);
  uVar8 = iVar3 + iVar4 + iVar6;
  if (uVar8 != 0) {
    puVar7 = (uint *)(param_1 + (iVar9 + param_4) * 4);
    uVar5 = *puVar7;
    *puVar7 = uVar5 + uVar8;
    if (uVar5 + uVar8 < uVar8) {
      do {
        puVar7 = puVar7 + 1;
        uVar8 = *puVar7;
        *puVar7 = uVar8 + 1;
      } while (uVar8 + 1 == 0);
    }
  }
  return;
}


/* 0x8003847c */

void FUN_8003847c(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;

  iVar10 = param_5 * 2;
  if (param_5 < 8) {
    FUN_8003929c(param_1,param_2,param_4 + param_5,param_3,param_4 + param_5);
    return;
  }
  iVar2 = FUN_800371dc(param_2,param_2 + param_5 * 4,param_5);
  iVar3 = FUN_800371dc(param_3 + param_5 * 4,param_3,param_5);
  bVar1 = false;
  switch(iVar2 * 3 + iVar3) {
  case 3:
  case 4:
    FUN_8002e008(param_6,param_2,param_2 + param_5 * 4,param_5);
    iVar2 = param_3 + param_5 * 4;
    iVar3 = param_3;
LAB_80038620:
    FUN_8002e008(param_6 + param_5 * 4,iVar2,iVar3,param_5);
    break;
  case -4:
    FUN_8002e008(param_6,param_2 + param_5 * 4,param_2,param_5);
    iVar3 = param_3 + param_5 * 4;
    iVar2 = param_3;
    goto LAB_80038620;
  case -3:
  case -2:
    iVar2 = param_5 * 4;
    FUN_8002e008(param_6,param_2 + iVar2,param_2,param_5);
    FUN_8002e008(param_6 + iVar2,param_3 + iVar2,param_3,param_5);
    bVar1 = true;
    break;
  case -1:
  case 0:
  case 1:
  case 2:
    iVar2 = param_5 * 4;
    FUN_8002e008(param_6,param_2,param_2 + iVar2,param_5);
    FUN_8002e008(param_6 + iVar2,param_3,param_3 + iVar2,param_5);
    bVar1 = true;
  }
  if (param_5 == 8) {
    FUN_8002e0d0(param_6 + 0x40,param_6,param_6 + 0x20);
    FUN_8002e0d0(param_1,param_2,param_3);
    FUN_8003929c(param_1 + 0x40,param_2 + 0x20,param_4,param_3 + 0x20,param_4);
LAB_80038740:
    iVar2 = param_4 << 1;
  }
  else {
    iVar9 = param_5 * 8;
    iVar5 = param_6 + param_5 * 0x10;
    iVar7 = param_5 * 4;
    FUN_800380a0(param_6 + iVar9,param_6,param_6 + iVar7,param_5,iVar5);
    FUN_800380a0(param_1,param_2,param_3,param_5,iVar5);
    iVar2 = param_5 / 2;
    iVar3 = param_4 - iVar2;
    if (iVar3 != 0) {
      if (iVar3 < 1) {
        FUN_805e5050(param_1 + iVar9,0,iVar9);
        if (param_4 < 0x10) {
          FUN_8003929c(param_1 + iVar9,param_2 + iVar7,param_4,param_3 + iVar7,param_4);
        }
        else {
          do {
            iVar2 = iVar2 / 2;
            if (iVar2 < param_4) {
              FUN_8003847c(param_1 + param_5 * 8,param_2 + param_5 * 4,param_3 + param_5 * 4,
                           param_4 - iVar2,iVar2,iVar5);
              goto LAB_80038814;
            }
          } while (iVar2 != param_4);
          FUN_800380a0(param_1 + iVar9,param_2 + iVar7,param_3 + iVar7,iVar2,iVar5);
        }
        goto LAB_80038814;
      }
      FUN_8003847c(param_1 + iVar9,param_2 + iVar7,param_3 + iVar7,iVar3,iVar2,iVar5);
      goto LAB_80038740;
    }
    FUN_800380a0(param_1 + iVar9,param_2 + iVar7,param_3 + iVar7,iVar2,iVar5);
    iVar2 = iVar2 * 2;
  }
  FUN_805e5050(param_1 + (iVar10 + iVar2) * 4,0,(iVar10 - iVar2) * 4);
LAB_80038814:
  iVar3 = param_5 * 8;
  iVar2 = FUN_8002df1c(param_6,param_1,param_1 + iVar3,iVar10);
  if (bVar1) {
    iVar3 = FUN_8002e008(param_6 + iVar3,param_6,param_6 + iVar3,iVar10);
    iVar3 = -iVar3;
  }
  else {
    iVar3 = FUN_8002df1c(param_6 + iVar3,param_6 + iVar3,param_6,iVar10);
  }
  iVar5 = param_1 + param_5 * 4;
  iVar10 = FUN_8002df1c(iVar5,iVar5,param_6 + param_5 * 8,iVar10);
  uVar8 = iVar2 + iVar3 + iVar10;
  if (uVar8 != 0) {
    puVar6 = (uint *)(param_1 + param_5 * 0xc);
    uVar4 = *puVar6;
    *puVar6 = uVar4 + uVar8;
    if (uVar4 + uVar8 < uVar8) {
      do {
        puVar6 = puVar6 + 1;
        uVar8 = *puVar6;
        *puVar6 = uVar8 + 1;
      } while (uVar8 + 1 == 0);
    }
  }
  return;
}


/* 0x80038914 */

void FUN_80038914(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar3 = param_4 / 2;
  iVar1 = param_5;
  FUN_800380a0();
  if (iVar3 < 0x20) {
    iVar2 = iVar3 * 4;
    FUN_800393c8(param_5,param_2,param_3 + iVar2,iVar3,iVar1);
    iVar1 = param_5 + iVar2;
    FUN_800393c8(iVar1,param_2 + iVar2,param_3,iVar3);
    param_1 = param_1 + iVar2;
    FUN_8002df1c(param_1,param_1,param_5,iVar3);
  }
  else {
    iVar1 = iVar3 * 4;
    iVar2 = param_5 + param_4 * 4;
    FUN_80038914(param_5,param_2,param_3 + iVar1,iVar3,iVar2);
    param_1 = param_1 + iVar1;
    FUN_8002df1c(param_1,param_1,param_5,iVar3);
    FUN_80038914(param_5,param_2 + iVar1,param_3,iVar3,iVar2);
    iVar1 = param_5;
  }
  FUN_8002df1c(param_1,param_1,iVar1,iVar3);
  return;
}


/* 0x80038a54 */

void FUN_80038a54(uint *param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;

  bVar1 = false;
  iVar9 = param_5 / 2;
  iVar2 = FUN_800371dc(param_2,param_2 + iVar9 * 4,iVar9);
  iVar3 = FUN_800371dc(param_3 + iVar9 * 4,param_3,iVar9);
  switch(iVar2 * 3 + iVar3) {
  case 2:
    FUN_8002e008(param_1,param_2,param_2 + iVar9 * 4,iVar9);
    iVar2 = param_3;
    iVar3 = param_3 + iVar9 * 4;
LAB_80038b74:
    FUN_8002e008(param_1 + iVar9,iVar2,iVar3,iVar9);
    bVar1 = true;
    goto switchD_80038af8_caseD_fffffffd;
  case 4:
    FUN_8002e008(param_1,param_2,param_2 + iVar9 * 4,iVar9);
    iVar2 = param_3 + iVar9 * 4;
    iVar3 = param_3;
    break;
  case -4:
    FUN_8002e008(param_1,param_2 + iVar9 * 4,param_2,iVar9);
    iVar3 = param_3 + iVar9 * 4;
    iVar2 = param_3;
    break;
  default:
    goto switchD_80038af8_caseD_fffffffd;
  case -2:
    FUN_8002e008(param_1,param_2 + iVar9 * 4,param_2,iVar9);
    iVar2 = param_3 + iVar9 * 4;
    iVar3 = param_3;
    goto LAB_80038b74;
  }
  FUN_8002e008(param_1 + iVar9,iVar2,iVar3,iVar9);
switchD_80038af8_caseD_fffffffd:
  if (iVar9 == 8) {
    FUN_8002e0d0(param_6,param_1,param_1 + 8);
    FUN_8002e0d0(param_1,param_2 + 0x20,param_3 + 0x20);
  }
  else {
    iVar2 = param_6 + param_5 * 4;
    FUN_800380a0(param_6,param_1,param_1 + iVar9,iVar9,iVar2);
    FUN_800380a0(param_1,param_2 + iVar9 * 4,param_3 + iVar9 * 4,iVar9,iVar2);
  }
  if (param_4 == 0) {
    puVar5 = param_1;
  }
  else {
    puVar5 = (uint *)(param_6 + (param_5 + iVar9) * 4);
    FUN_8002df1c(puVar5,param_1,param_4,iVar9);
  }
  if (bVar1) {
    FUN_8002e008(param_6 + param_5 * 4,puVar5,param_6,iVar9);
  }
  else {
    FUN_8002df1c(param_6 + param_5 * 4,puVar5,param_6,iVar9);
  }
  if (param_4 == 0) {
    piVar6 = (int *)(param_6 + (param_5 + iVar9) * 4);
    iVar2 = 0;
    puVar5 = (uint *)(param_6 + param_5 * 4);
    if (0 < iVar9) {
      do {
        uVar10 = *puVar5;
        puVar5 = puVar5 + 1;
        iVar2 = iVar2 + 1;
        *piVar6 = ~uVar10 + 1;
        piVar6 = piVar6 + 1;
      } while (iVar2 < iVar9);
    }
  }
  else {
    FUN_8002e008(param_6 + (param_5 + iVar9) * 4,param_4 + iVar9 * 4,param_6 + param_5 * 4,iVar9);
  }
  if (param_4 == 0) {
    iVar3 = param_6 + (param_5 + iVar9) * 4;
    iVar2 = 0;
  }
  else {
    iVar3 = param_6 + param_5 * 4;
    iVar2 = FUN_8002df1c(iVar3,param_6 + (param_5 + iVar9) * 4,param_4,iVar9);
  }
  iVar8 = param_6 + param_5 * 4;
  iVar3 = FUN_8002df1c(iVar8,iVar3,param_1,iVar9);
  if (bVar1) {
    iVar8 = FUN_8002e008(iVar8,iVar8,param_6,iVar9);
    iVar8 = -iVar8;
  }
  else {
    iVar8 = FUN_8002df1c(iVar8,iVar8,param_6,iVar9);
  }
  uVar10 = iVar2 + iVar3 + iVar8;
  iVar2 = FUN_8002df1c(param_1,param_1,param_6 + (param_5 + iVar9) * 4,iVar9);
  iVar3 = FUN_8002df1c(param_1,param_1,param_1 + iVar9,iVar9);
  if (bVar1) {
    iVar8 = FUN_8002e008(param_1,param_1,param_6 + iVar9 * 4,iVar9);
    iVar8 = -iVar8;
  }
  else {
    iVar8 = FUN_8002df1c(param_1,param_1,param_6 + iVar9 * 4,iVar9);
  }
  uVar7 = iVar2 + iVar3 + iVar8;
  if (uVar10 != 0) {
    if ((int)uVar10 < 1) {
      uVar10 = -uVar10;
      puVar5 = param_1;
      do {
        uVar4 = *puVar5;
        *puVar5 = uVar4 - uVar10;
        uVar10 = (uint)(uVar4 < uVar10);
        puVar5 = puVar5 + 1;
      } while (uVar10 != 0);
    }
    else {
      puVar5 = param_1;
      do {
        uVar4 = *puVar5;
        *puVar5 = uVar4 + uVar10;
        uVar10 = (uint)(uVar4 + uVar10 < uVar10);
        puVar5 = puVar5 + 1;
      } while (uVar10 != 0);
    }
  }
  if (uVar7 != 0) {
    if ((int)uVar7 < 1) {
      uVar7 = -uVar7;
      param_1 = param_1 + iVar9;
      do {
        uVar10 = *param_1;
        *param_1 = uVar10 - uVar7;
        uVar7 = (uint)(uVar10 < uVar7);
        param_1 = param_1 + 1;
      } while (uVar7 != 0);
    }
    else {
      param_1 = param_1 + iVar9;
      do {
        uVar10 = *param_1;
        *param_1 = uVar10 + uVar7;
        uVar7 = (uint)(uVar10 + uVar7 < uVar7);
        param_1 = param_1 + 1;
      } while (uVar7 != 0);
    }
  }
  return;
}


/* 0x80038f14 */

undefined4 FUN_80038f14(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 local_2c;

  iVar7 = param_2[1];
  iVar9 = param_3[1];
  local_2c = 0;
  if (iVar7 == 0 || iVar9 == 0) {
    iVar7 = FUN_80036ad0(param_1,0);
    if (iVar7 != 0) {
      return 1;
    }
    goto LAB_80039258;
  }
  iVar11 = iVar7 + iVar9;
  FUN_800335d8(param_4);
  if (param_1 == param_2 || param_1 == param_3) {
    piVar1 = (int *)FUN_80033614(param_4);
    if (piVar1 == (int *)0x0) goto LAB_80039258;
  }
  else {
    piVar1 = param_1;
  }
  iVar6 = iVar7 - iVar9;
  piVar1[3] = param_2[3] ^ param_3[3];
  if ((iVar6 == 0) && (iVar7 == 8)) {
    piVar4 = piVar1;
    if (piVar1[2] < 0x10) {
      piVar4 = (int *)FUN_8003675c(piVar1,0x10);
    }
    if (piVar4 == (int *)0x0) goto LAB_80039258;
    piVar1[1] = 0x10;
    FUN_8002e0d0(*piVar1,*param_2,*param_3);
  }
  else {
    if (0xf < iVar7 && 0xf < iVar9) {
      if (((iVar6 == 1) && ((param_3[4] & 2U) == 0)) && (iVar9 < param_3[2])) {
        iVar5 = *param_3;
        iVar8 = iVar7;
        iVar10 = iVar9 + 1;
        iVar7 = iVar9;
LAB_800390d0:
        iVar6 = 0;
        *(undefined4 *)(iVar7 * 4 + iVar5) = 0;
        iVar7 = iVar8;
        iVar9 = iVar10;
      }
      else if (((iVar6 == -1) && ((param_2[4] & 2U) == 0)) && (iVar7 < param_2[2])) {
        iVar5 = *param_2;
        iVar8 = iVar7 + 1;
        iVar10 = iVar9;
        goto LAB_800390d0;
      }
      if (iVar6 == 0) {
        iVar6 = FUN_8003626c(iVar7);
        iVar6 = 1 << (iVar6 - 1U & 0x1f);
        puVar2 = (undefined4 *)FUN_80033614(param_4);
        if (iVar7 == iVar6) {
          puVar3 = puVar2;
          if ((int)puVar2[2] < iVar7 << 2) {
            puVar3 = (undefined4 *)FUN_8003675c(puVar2);
          }
          if (puVar3 == (undefined4 *)0x0) goto LAB_80039258;
          piVar4 = piVar1;
          if (piVar1[2] < iVar6 << 2) {
            piVar4 = (int *)FUN_8003675c(piVar1);
          }
          if (piVar4 == (int *)0x0) goto LAB_80039258;
          FUN_800380a0(*piVar1,*param_2,*param_3,iVar7,*puVar2);
          piVar1[1] = iVar11;
          goto LAB_800391e8;
        }
      }
    }
    piVar4 = piVar1;
    if (piVar1[2] < iVar11) {
      piVar4 = (int *)FUN_8003675c(piVar1,iVar11);
    }
    if (piVar4 == (int *)0x0) goto LAB_80039258;
    piVar1[1] = iVar11;
    FUN_8003929c(*piVar1,*param_2,iVar7,*param_3,iVar9);
  }
LAB_800391e8:
  if (0 < piVar1[1]) {
    iVar7 = piVar1[1];
    piVar4 = (int *)(*piVar1 + piVar1[1] * 4 + -4);
    while ((0 < iVar7 && (iVar7 = *piVar4, piVar4 = piVar4 + -1, iVar7 == 0))) {
      piVar1[1] = piVar1[1] + -1;
      iVar7 = piVar1[1];
    }
  }
  if (param_1 != piVar1) {
    FUN_8003685c(param_1,piVar1);
  }
  local_2c = 1;
LAB_80039258:
  FUN_80033678(param_4);
  return local_2c;
}


/* 0x8003929c */

void FUN_8003929c(int param_1,undefined4 *param_2,int param_3,undefined4 *param_4,int param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;

  iVar3 = param_5;
  puVar4 = param_4;
  if (param_3 < param_5) {
    iVar3 = param_3;
    puVar4 = param_2;
    param_3 = param_5;
    param_2 = param_4;
  }
  puVar5 = (undefined4 *)(param_1 + param_3 * 4);
  uVar2 = FUN_8002d904(param_1,param_2,param_3,*puVar4);
  *puVar5 = uVar2;
  while( true ) {
    if (iVar3 + -1 < 1) {
      return;
    }
    uVar2 = FUN_8002d5e0(param_1 + 4,param_2,param_3,puVar4[1]);
    puVar5[1] = uVar2;
    if (iVar3 + -2 < 1) {
      return;
    }
    uVar2 = FUN_8002d5e0(param_1 + 8,param_2,param_3,puVar4[2]);
    puVar5[2] = uVar2;
    if (iVar3 + -3 < 1) {
      return;
    }
    uVar2 = FUN_8002d5e0(param_1 + 0xc,param_2,param_3,puVar4[3]);
    iVar3 = iVar3 + -4;
    puVar5[3] = uVar2;
    param_1 = param_1 + 0x10;
    if (iVar3 < 1) break;
    puVar1 = puVar4 + 4;
    puVar4 = puVar4 + 4;
    uVar2 = FUN_8002d5e0(param_1,param_2,param_3,*puVar1);
    puVar5[4] = uVar2;
    puVar5 = puVar5 + 4;
  }
  return;
}


/* 0x800393c8 */

void FUN_800393c8(int param_1,undefined4 param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;

  FUN_8002d904(param_1,param_2,param_4,*param_3);
  while( true ) {
    if (param_4 + -1 < 1) {
      return;
    }
    FUN_8002d5e0(param_1 + 4,param_2,param_4 + -1,param_3[1]);
    if (param_4 + -2 < 1) {
      return;
    }
    iVar2 = param_4 + -3;
    FUN_8002d5e0(param_1 + 8,param_2,param_4 + -2,param_3[2]);
    if (iVar2 < 1) {
      return;
    }
    param_4 = param_4 + -4;
    FUN_8002d5e0(param_1 + 0xc,param_2,iVar2,param_3[3]);
    param_1 = param_1 + 0x10;
    if (param_4 < 1) break;
    puVar1 = param_3 + 4;
    param_3 = param_3 + 4;
    FUN_8002d5e0(param_1,param_2,param_4,*puVar1);
  }
  return;
}


/* 0x800394a0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_800394a0(uint param_1,int param_2,int param_3,int param_4,undefined4 param_5,code *param_6,
                 undefined4 param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined1 auStack_70 [28];
  uint local_54;
  int local_4c;
  int local_44;
  int local_3c;
  int local_34;

  uVar6 = 0;
  local_3c = 0;
  local_34 = 0;
  if (param_2 < 0x514) {
    if (param_2 < 0x352) {
      if (param_2 < 0x28a) {
        if (param_2 < 0x226) {
          if (param_2 < 0x1c2) {
            if (param_2 < 400) {
              if (param_2 < 0x15e) {
                if (param_2 < 300) {
                  if (param_2 < 0xfa) {
                    if (param_2 < 200) {
                      uVar5 = -(uint)(param_2 < 0x96) & 0x1b | 0x12;
                    }
                    else {
                      uVar5 = 0xf;
                    }
                  }
                  else {
                    uVar5 = 0xc;
                  }
                }
                else {
                  uVar5 = 9;
                }
              }
              else {
                uVar5 = 8;
              }
            }
            else {
              uVar5 = 7;
            }
          }
          else {
            uVar5 = 6;
          }
        }
        else {
          uVar5 = 5;
        }
      }
      else {
        uVar5 = 4;
      }
    }
    else {
      uVar5 = 3;
    }
  }
  else {
    uVar5 = 2;
  }
  local_54 = param_1;
  local_4c = param_3;
  local_44 = param_4;
  FUN_8003646c(auStack_70);
  iVar1 = FUN_800334f0();
  if (iVar1 != 0) {
    if (local_54 == 0) {
      uVar6 = FUN_80036490();
      if (uVar6 == 0) goto LAB_8003982c;
    }
    else {
      uVar6 = local_54;
    }
LAB_800395e8:
    do {
      iVar2 = FUN_80614f78();
      if (_DAT_8091d854 == iVar2) {
        FUN_8025a55c();
      }
      if (local_44 == 0) {
        iVar2 = FUN_80039f00(uVar6,param_2);
      }
      else if (local_4c == 0) {
        iVar2 = FUN_8003a068(uVar6,param_2,local_44,param_5,iVar1);
      }
      else {
        iVar2 = FUN_8003a1d4(uVar6,param_2,local_44,param_5,iVar1);
      }
      if (iVar2 == 0) goto LAB_8003982c;
      iVar2 = FUN_80614f78();
      if (_DAT_8091d854 == iVar2) {
        FUN_8025a55c();
      }
      iVar2 = local_34;
      if (param_6 != (code *)0x0) {
        local_34 = local_34 + 1;
        (*param_6)(0,iVar2,param_7);
      }
      if (local_4c != 0) {
        iVar2 = FUN_8003ba0c(auStack_70,uVar6);
        if (iVar2 == 0) goto LAB_8003982c;
        iVar2 = 0;
        if (uVar5 == 0) break;
        while( true ) {
          iVar3 = FUN_80614f78();
          if (_DAT_8091d854 == iVar3) {
            FUN_8025a55c(uVar6);
          }
          iVar3 = FUN_800398d8(uVar6,1,param_6,iVar1,param_7,0);
          iVar4 = FUN_80614f78();
          if (_DAT_8091d854 == iVar4) {
            FUN_8025a55c();
          }
          if (iVar3 == -1) goto LAB_8003982c;
          if (iVar3 == 0) break;
          iVar3 = FUN_800398d8(auStack_70,1,param_6,iVar1,param_7,0);
          iVar4 = FUN_80614f78();
          if (_DAT_8091d854 == iVar4) {
            FUN_8025a55c();
          }
          if (iVar3 == -1) goto LAB_8003982c;
          if (iVar3 == 0) break;
          if (param_6 != (code *)0x0) {
            (*param_6)(2,local_34 + -1,param_7);
          }
          iVar2 = iVar2 + 1;
          if ((int)uVar5 <= iVar2) goto LAB_80039804;
        }
        goto LAB_800395e8;
      }
      iVar2 = FUN_800398d8(uVar6,uVar5,param_6,iVar1,param_7,0);
      iVar3 = FUN_80614f78();
      if (_DAT_8091d854 == iVar3) {
        FUN_8025a55c();
      }
      if (iVar2 == -1) goto LAB_8003982c;
    } while (iVar2 == 0);
LAB_80039804:
    iVar2 = FUN_80614f78();
    if (_DAT_8091d854 == iVar2) {
      FUN_8025a55c();
    }
    local_3c = 1;
  }
LAB_8003982c:
  if ((local_3c == 0 && local_54 == 0) && (uVar6 != 0)) {
    FUN_800363e4(uVar6);
  }
  FUN_800363e4(auStack_70);
  if (iVar1 != 0) {
    FUN_80033568(iVar1);
  }
  return uVar6 & -local_3c;
}


/* 0x800398b0 */

void FUN_800398b0(void)

{
  FUN_800398d8();
  return;
}


/* 0x800398d8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_800398d8(undefined4 *param_1,uint param_2,code *param_3,int param_4,undefined4 param_5,
            int param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined4 local_3c;

  iVar10 = 0;
  local_3c = 0xffffffff;
  uVar1 = FUN_80036208();
  iVar2 = FUN_80036e34(param_1,uVar1);
  if (iVar2 < 1) {
    return 0;
  }
  if (param_2 == 0) {
    iVar2 = FUN_800362ec(param_1);
    if (iVar2 < 0x514) {
      iVar2 = FUN_800362ec(param_1);
      if (iVar2 < 0x352) {
        iVar2 = FUN_800362ec(param_1);
        if (iVar2 < 0x28a) {
          iVar2 = FUN_800362ec(param_1);
          if (iVar2 < 0x226) {
            iVar2 = FUN_800362ec(param_1);
            if (iVar2 < 0x1c2) {
              iVar2 = FUN_800362ec(param_1);
              if (iVar2 < 400) {
                iVar2 = FUN_800362ec(param_1);
                if (iVar2 < 0x15e) {
                  iVar2 = FUN_800362ec(param_1);
                  if (iVar2 < 300) {
                    iVar2 = FUN_800362ec(param_1);
                    param_2 = 0xc;
                    if (iVar2 < 0xfa) {
                      iVar2 = FUN_800362ec(param_1);
                      param_2 = 0xf;
                      if (iVar2 < 200) {
                        iVar2 = FUN_800362ec(param_1);
                        param_2 = -(uint)(iVar2 < 0x96) & 0x1b | 0x12;
                      }
                    }
                  }
                  else {
                    param_2 = 9;
                  }
                }
                else {
                  param_2 = 8;
                }
              }
              else {
                param_2 = 7;
              }
            }
            else {
              param_2 = 6;
            }
          }
          else {
            param_2 = 5;
          }
        }
        else {
          param_2 = 4;
        }
      }
      else {
        param_2 = 3;
      }
    }
    else {
      param_2 = 2;
    }
  }
  if ((int)param_1[1] < 1) {
    return 0;
  }
  if ((*(uint *)*param_1 & 1) == 0) {
    return 0;
  }
  if (param_6 != 0) {
    iVar2 = 1;
    puVar9 = &DAT_806475a4;
    do {
      iVar3 = FUN_80614f78();
      if (_DAT_8091d854 == iVar3) {
        FUN_8025a55c();
      }
      iVar3 = FUN_8003c530(param_1,*puVar9);
      iVar2 = iVar2 + 1;
      if (iVar3 == 0) {
        return 0;
      }
      puVar9 = puVar9 + 1;
    } while (iVar2 < 0x800);
    if (param_3 != (code *)0x0) {
      (*param_3)(1,0xffffffff,param_5);
    }
  }
  if (param_4 == 0) {
    iVar2 = FUN_800334f0();
    if (iVar2 == 0) goto LAB_80039d08;
  }
  else {
    iVar2 = param_4;
  }
  FUN_800335d8(iVar2);
  puVar9 = param_1;
  if (param_1[3] == 0) {
LAB_80039b14:
    puVar4 = (undefined4 *)FUN_80033614(iVar2);
    uVar1 = FUN_80033614(iVar2);
    iVar3 = FUN_80033614(iVar2);
    if (((iVar3 != 0) && (iVar5 = FUN_8003685c(puVar4,puVar9), iVar5 != 0)) &&
       (iVar5 = FUN_8003c834(puVar4,1), iVar5 != 0)) {
      if (puVar4[1] == 0) {
        local_3c = 0;
      }
      else {
        if (puVar4[1] == 1) {
          if (*(int *)*puVar4 == 0) {
            local_3c = 0;
            goto LAB_80039ce4;
          }
          iVar5 = 1;
        }
        else {
          iVar5 = 1;
        }
        while (iVar6 = FUN_800370c8(puVar4,iVar5), iVar6 == 0) {
          iVar6 = FUN_80614f78();
          iVar5 = iVar5 + 1;
          if (_DAT_8091d854 == iVar6) {
            FUN_8025a55c();
          }
        }
        iVar6 = FUN_8003bd54(uVar1,puVar4,iVar5);
        if (((iVar6 != 0) && (iVar10 = FUN_80037d34(), iVar10 != 0)) &&
           (iVar6 = FUN_80037e3c(iVar10,puVar9,iVar2), iVar6 != 0)) {
          iVar6 = 0;
          if (0 < (int)param_2) {
            do {
              iVar7 = FUN_80614f78();
              if (_DAT_8091d854 == iVar7) {
                FUN_8025a55c(iVar3);
              }
              iVar7 = FUN_8003b318(iVar3,puVar4);
              if ((iVar7 == 0) || (iVar7 = FUN_8003c6fc(iVar3,1), iVar7 == 0)) goto LAB_80039ce4;
              iVar7 = FUN_80039d50(iVar3,puVar9,puVar4,uVar1,iVar5,iVar2,iVar10);
              iVar8 = FUN_80614f78();
              if (_DAT_8091d854 == iVar8) {
                FUN_8025a55c();
              }
              if (iVar7 == -1) goto LAB_80039ce4;
              if (iVar7 != 0) {
                local_3c = 0;
                goto LAB_80039ce4;
              }
              if (param_3 != (code *)0x0) {
                (*param_3)(1,iVar6,param_5);
              }
              iVar6 = iVar6 + 1;
            } while (iVar6 < (int)param_2);
          }
          local_3c = 1;
        }
      }
    }
  }
  else {
    puVar9 = (undefined4 *)FUN_80033614(iVar2);
    if (puVar9 != (undefined4 *)0x0) {
      FUN_8003685c(puVar9,param_1);
      puVar9[3] = 0;
      goto LAB_80039b14;
    }
  }
LAB_80039ce4:
  if ((iVar2 != 0) && (FUN_80033678(iVar2), param_4 == 0)) {
    FUN_80033568(iVar2);
  }
LAB_80039d08:
  if (iVar10 != 0) {
    FUN_80037ddc(iVar10);
  }
  return local_3c;
}


/* 0x80039d50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_80039d50(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80034358(param_1,param_1,param_4,param_2,param_6,param_7);
  uVar2 = 0xffffffff;
  if (iVar1 != 0) {
    iVar1 = FUN_80614f78();
    if (_DAT_8091d854 == iVar1) {
      FUN_8025a55c();
    }
    if (((param_1[1] != 1) || (*(int *)*param_1 != 1)) || (uVar2 = 0, param_1[3] != 0)) {
      iVar1 = FUN_80614f78();
      if (_DAT_8091d854 == iVar1) {
        FUN_8025a55c(param_1);
      }
      iVar1 = FUN_80036e34(param_1,param_3);
      uVar2 = 0;
      if (iVar1 != 0) {
        iVar1 = FUN_80614f78();
        param_5 = param_5 + -1;
        if (_DAT_8091d854 == iVar1) {
          FUN_8025a55c();
        }
        uVar2 = 1;
        if (param_5 != 0) {
          do {
            iVar1 = FUN_800374cc(param_1,param_1,param_1,param_2,param_6);
            if (iVar1 == 0) {
              return 0xffffffff;
            }
            if (((param_1[1] == 1) && (*(int *)*param_1 == 1)) && (param_1[3] == 0)) break;
            iVar1 = FUN_80036e34(param_1,param_3);
            if (iVar1 == 0) {
              return 0;
            }
            iVar1 = FUN_80614f78();
            param_5 = param_5 + -1;
            if (_DAT_8091d854 == iVar1) {
              FUN_8025a55c();
            }
          } while (param_5 != 0);
          uVar2 = 1;
        }
      }
    }
  }
  return uVar2;
}


/* 0x80039f00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_80039f00(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  uint *puVar8;
  int local_201c [2047];

  do {
    iVar2 = FUN_8003b0ac(param_1,param_2,1,1);
    iVar6 = 1;
    if (iVar2 == 0) {
      return false;
    }
    piVar7 = local_201c;
    puVar4 = &DAT_806475a4;
    do {
      iVar2 = FUN_80614f78();
      if (_DAT_8091d854 == iVar2) {
        FUN_8025a55c(param_1);
      }
      uVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      iVar6 = iVar6 + 1;
      iVar2 = FUN_8003c530(param_1,uVar3);
      *piVar7 = iVar2;
      piVar7 = piVar7 + 1;
    } while (iVar6 < 0x800);
    uVar5 = 0;
    do {
      iVar2 = 1;
      puVar8 = &DAT_806475a4;
      piVar7 = local_201c;
      while( true ) {
        iVar6 = FUN_80614f78();
        if (_DAT_8091d854 == iVar6) {
          FUN_8025a55c();
        }
        if (*puVar8 == 0) {
          trap(0x1c00);
        }
        if ((*piVar7 + uVar5) % *puVar8 < 2) break;
        puVar8 = puVar8 + 1;
        iVar2 = iVar2 + 1;
        piVar7 = piVar7 + 1;
        if (0x7ff < iVar2) {
          iVar2 = FUN_8003c6fc(param_1,uVar5);
          return iVar2 != 0;
        }
      }
      bVar1 = uVar5 <= uVar5 + 2;
      uVar5 = uVar5 + 2;
    } while (bVar1);
  } while( true );
}


/* 0x8003a068 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_8003a068(undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;

  uVar5 = 0;
  FUN_800335d8(param_5);
  iVar1 = FUN_80033614(param_5);
  if ((((iVar1 != 0) && (iVar2 = FUN_8003b0ac(param_1,param_2,0,1), iVar2 != 0)) &&
      (iVar2 = FUN_800336f0(0,iVar1,param_1,param_3,param_5), iVar2 != 0)) &&
     (iVar1 = FUN_8003ceec(param_1,param_1,iVar1), iVar1 != 0)) {
    if (param_4 != 0) goto LAB_8003a128;
    iVar1 = FUN_8003c6fc(param_1,1);
    while (iVar1 != 0) {
      iVar1 = 1;
      puVar4 = &DAT_806475a4;
      while( true ) {
        iVar2 = FUN_80614f78();
        if (_DAT_8091d854 == iVar2) {
          FUN_8025a55c();
        }
        uVar3 = FUN_8003c530(param_1,*puVar4);
        iVar1 = iVar1 + 1;
        if (uVar3 < 2) break;
        puVar4 = puVar4 + 1;
        if (0x7ff < iVar1) {
          uVar5 = 1;
          goto LAB_8003a19c;
        }
      }
      param_4 = param_3;
LAB_8003a128:
      iVar1 = FUN_8003ca60(param_1,param_1,param_4);
    }
  }
LAB_8003a19c:
  FUN_80033678(param_5);
  return uVar5;
}


/* 0x8003a1d4 */

undefined4
FUN_8003a1d4(undefined4 param_1,int param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;

  uVar7 = 0;
  FUN_800335d8(param_5);
  uVar1 = FUN_80033614(param_5);
  uVar2 = FUN_80033614(param_5);
  iVar3 = FUN_80033614(param_5);
  if ((((iVar3 != 0) && (iVar4 = FUN_8003ba0c(iVar3,param_3), iVar4 != 0)) &&
      (iVar4 = FUN_8003b0ac(uVar2,param_2 + -1,0,1), iVar4 != 0)) &&
     ((iVar4 = FUN_800336f0(0,uVar1,uVar2,iVar3,param_5), iVar4 != 0 &&
      (iVar4 = FUN_8003ceec(uVar2,uVar2,uVar1), iVar4 != 0)))) {
    if (param_4 == 0) {
      iVar4 = FUN_8003c6fc(uVar2,1);
    }
    else {
      iVar4 = FUN_8003ba0c(uVar1,param_4);
      if (iVar4 == 0) goto LAB_8003a374;
      iVar4 = FUN_8003ca60(uVar2,uVar2,uVar1);
    }
    if ((iVar4 != 0) && (iVar4 = FUN_8003b8e0(param_1,uVar2), iVar4 != 0)) {
      iVar4 = FUN_8003c6fc(param_1,1);
      while (iVar4 != 0) {
        iVar4 = 1;
        puVar6 = &DAT_806475a4;
        while ((iVar5 = FUN_8003c530(param_1,*puVar6), iVar5 != 0 &&
               (iVar5 = FUN_8003c530(uVar2,*puVar6), iVar5 != 0))) {
          iVar4 = iVar4 + 1;
          puVar6 = puVar6 + 1;
          if (0x7ff < iVar4) {
            uVar7 = 1;
            goto LAB_8003a374;
          }
        }
        iVar4 = FUN_8003ca60(param_1,param_1,param_3);
        if (iVar4 == 0) break;
        iVar4 = FUN_8003ca60(uVar2,uVar2,iVar3);
      }
    }
  }
LAB_8003a374:
  FUN_80033678(param_5);
  return uVar7;
}


/* 0x8003a3c0 */

undefined1 * FUN_8003a3c0(int *param_1)

{
  bool bVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  uint uVar7;

  bVar1 = false;
  puVar2 = (undefined1 *)FUN_80014db8(param_1[1] << 3 | 2,s_bn_print_c_806c4da8,0x4b);
  if (puVar2 != (undefined1 *)0x0) {
    puVar5 = puVar2;
    if (param_1[3] != 0) {
      *puVar2 = 0x2d;
      puVar5 = puVar2 + 1;
    }
    if (param_1[1] == 0) {
      *puVar5 = 0x30;
      puVar5 = puVar5 + 1;
    }
    iVar3 = param_1[1];
    while (iVar3 = iVar3 + -1, -1 < iVar3) {
      uVar7 = 0x18;
      do {
        uVar6 = *(uint *)(iVar3 * 4 + *param_1) >> (uVar7 & 0x1f);
        uVar4 = uVar6 & 0xff;
        if (bVar1 || uVar4 != 0) {
          *puVar5 = PTR_s_0123456789ABCDEF_806c4da4[(int)uVar4 >> 4];
          bVar1 = true;
          puVar5[1] = PTR_s_0123456789ABCDEF_806c4da4[uVar6 & 0xf];
          puVar5 = puVar5 + 2;
        }
        uVar7 = uVar7 - 8;
      } while (-1 < (int)uVar7);
    }
    *puVar5 = 0;
  }
  return puVar2;
}


/* 0x8003a4dc */

char * FUN_8003a4dc(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;

  iVar2 = FUN_800362ec();
  iVar2 = (iVar2 * 3) / 10 + (iVar2 * 3) / 1000;
  puVar8 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)FUN_80014db8(((iVar2 + 4) / 9 + 1) * 4,s_bn_print_c_806c4db4,0x72);
  pcVar4 = (char *)FUN_80014db8(iVar2 + 7,s_bn_print_c_806c4dc0,0x73);
  if ((pcVar4 != (char *)0x0 && puVar3 != (undefined4 *)0x0) &&
     (puVar8 = (undefined4 *)FUN_800367f0(param_1), puVar8 != (undefined4 *)0x0)) {
    pcVar6 = pcVar4;
    if (puVar8[3] != 0) {
      *pcVar4 = '-';
      pcVar6 = pcVar4 + 1;
    }
    if (puVar8[1] == 0) {
      *pcVar6 = '0';
      pcVar6[1] = '\0';
    }
    else {
      iVar2 = puVar8[1];
      puVar7 = puVar3;
      while ((iVar2 != 0 && ((puVar8[1] != 1 || (*(int *)*puVar8 != 0))))) {
        uVar5 = FUN_8003c614(puVar8,1000000000);
        *puVar7 = uVar5;
        iVar2 = puVar8[1];
        puVar7 = puVar7 + 1;
      }
      FUN_805f2cf0(pcVar6,&DAT_806c4dcc,puVar7[-1]);
      cVar1 = *pcVar6;
      while (cVar1 != '\0') {
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
      }
      if (puVar7 + -1 != puVar3) {
        puVar7 = puVar7 + -2;
        while( true ) {
          FUN_805f2cf0(pcVar6,s__09lu_806c4dd0,*puVar7);
          cVar1 = *pcVar6;
          while (cVar1 != '\0') {
            pcVar6 = pcVar6 + 1;
            cVar1 = *pcVar6;
          }
          if (puVar7 == puVar3) break;
          puVar7 = puVar7 + -1;
        }
      }
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    FUN_800150b8(puVar3);
  }
  if (puVar8 != (undefined4 *)0x0) {
    FUN_800363e4(puVar8);
  }
  return pcVar4;
}


/* 0x8003a724 */

int FUN_8003a724(int *param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  int iVar10;
  uint uVar11;
  int iVar12;

  piVar9 = (int *)0x0;
  if (param_2 != (byte *)0x0) {
    if (*param_2 == 0) {
      return 0;
    }
    bVar1 = *param_2;
    iVar10 = 0;
    if (bVar1 == 0x2d) {
      param_2 = param_2 + 1;
    }
    uVar11 = (uint)(bVar1 == 0x2d);
    pbVar4 = param_2;
    do {
      if ((PTR_PTR_80916aa0[*pbVar4] & 0x40) == 0) break;
      iVar10 = iVar10 + 1;
      pbVar4 = pbVar4 + 1;
    } while (iVar10 < 0x20000000);
    if (iVar10 < 0x20000000) {
      iVar12 = iVar10 + uVar11;
      if (param_1 == (int *)0x0) {
        return iVar12;
      }
      if (*param_1 == 0) {
        piVar9 = (int *)FUN_80036490();
        if (piVar9 == (int *)0x0) {
          return 0;
        }
      }
      else {
        piVar9 = (int *)*param_1;
        FUN_80036ad0(piVar9,0);
      }
      iVar5 = iVar10 + 7;
      if (iVar10 << 2 < 0x7fffffe1) {
        if (iVar5 < 0) {
          iVar5 = iVar10 + 0xe;
        }
        piVar2 = piVar9;
        if (piVar9[2] < iVar5 >> 3) {
          piVar2 = (int *)FUN_8003675c(piVar9);
        }
        if (piVar2 != (int *)0x0) {
          iVar5 = 0;
          for (; 0 < iVar10; iVar10 = iVar10 + -8) {
            iVar7 = 8;
            if (iVar10 < 8) {
              iVar7 = iVar10;
            }
            uVar8 = 0;
            do {
              uVar3 = (uint)param_2[iVar10 - iVar7];
              uVar6 = uVar3 - 0x30;
              if (((9 < uVar6) && (uVar6 = uVar3 - 0x57, 5 < uVar3 - 0x61)) &&
                 (uVar6 = 0, uVar3 - 0x41 < 6)) {
                uVar6 = uVar3 - 0x37;
              }
              iVar7 = iVar7 + -1;
              uVar8 = uVar8 << 4 | uVar6;
            } while (0 < iVar7);
            iVar7 = iVar5 * 4;
            iVar5 = iVar5 + 1;
            *(uint *)(iVar7 + *piVar9) = uVar8;
          }
          piVar9[1] = iVar5;
          if (0 < piVar9[1]) {
            iVar10 = piVar9[1];
            piVar2 = (int *)(*piVar9 + piVar9[1] * 4 + -4);
            while ((0 < iVar10 && (iVar10 = *piVar2, piVar2 = piVar2 + -1, iVar10 == 0))) {
              piVar9[1] = piVar9[1] + -1;
              iVar10 = piVar9[1];
            }
          }
          piVar9[3] = uVar11;
          *param_1 = (int)piVar9;
          return iVar12;
        }
      }
    }
    if (*param_1 != 0) {
      return 0;
    }
    FUN_800363e4(piVar9);
  }
  return 0;
}


/* 0x8003a9a4 */

int FUN_8003a9a4(int *param_1,byte *param_2)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int iVar9;

  piVar6 = (int *)0x0;
  if (param_2 != (byte *)0x0) {
    if (*param_2 == 0) {
      return 0;
    }
    bVar1 = *param_2;
    iVar7 = 0;
    if (bVar1 == 0x2d) {
      param_2 = param_2 + 1;
    }
    uVar8 = (uint)(bVar1 == 0x2d);
    pbVar3 = param_2;
    do {
      if ((PTR_PTR_80916aa0[*pbVar3] & 4) == 0) break;
      iVar7 = iVar7 + 1;
      pbVar3 = pbVar3 + 1;
    } while (iVar7 < 0x20000000);
    if (iVar7 < 0x20000000) {
      iVar9 = iVar7 + uVar8;
      if (param_1 == (int *)0x0) {
        return iVar9;
      }
      if (*param_1 == 0) {
        piVar6 = (int *)FUN_80036490();
        if (piVar6 == (int *)0x0) {
          return 0;
        }
      }
      else {
        piVar6 = (int *)*param_1;
        FUN_80036ad0(piVar6,0);
      }
      iVar4 = iVar7 + 7;
      if (iVar7 << 2 < 0x7fffffe1) {
        if (iVar4 < 0) {
          iVar4 = iVar7 + 0xe;
        }
        piVar2 = piVar6;
        if (piVar6[2] < iVar4 >> 3) {
          piVar2 = (int *)FUN_8003675c(piVar6);
        }
        if (piVar2 != (int *)0x0) {
          iVar4 = 0;
          uVar5 = 9 - iVar7 % 9;
          uVar5 = uVar5 & -(uint)(uVar5 != 9);
          if (*param_2 != 0) {
            iVar7 = 0;
            do {
              bVar1 = *param_2;
              param_2 = param_2 + 1;
              uVar5 = uVar5 + 1;
              iVar4 = (uint)bVar1 + (iVar7 + iVar4) * 2 + -0x30;
              if (uVar5 == 9) {
                FUN_8003c990(piVar6,1000000000);
                FUN_8003c6fc(piVar6,iVar4);
                iVar4 = 0;
                uVar5 = 0;
              }
              iVar7 = iVar4 << 2;
            } while (*param_2 != 0);
          }
          piVar6[3] = uVar8;
          if (0 < piVar6[1]) {
            iVar7 = piVar6[1];
            piVar2 = (int *)(*piVar6 + piVar6[1] * 4 + -4);
            while ((0 < iVar7 && (iVar7 = *piVar2, piVar2 = piVar2 + -1, iVar7 == 0))) {
              piVar6[1] = piVar6[1] + -1;
              iVar7 = piVar6[1];
            }
          }
          *param_1 = (int)piVar6;
          return iVar9;
        }
      }
    }
    if (*param_1 != 0) {
      return 0;
    }
    FUN_800363e4(piVar6);
  }
  return 0;
}


/* 0x8003ac3c */

undefined4 FUN_8003ac3c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;

  uVar1 = FUN_800298b8();
  iVar2 = FUN_80028ab0(uVar1);
  if (iVar2 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_80029194(iVar2,0x6a,0,param_1);
    uVar1 = FUN_8003acc0(iVar2,param_2);
    FUN_80028be0(iVar2);
  }
  return uVar1;
}


/* 0x8003acc0 */

undefined4 FUN_8003acc0(undefined4 param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;

  bVar1 = false;
  if ((param_2[3] != 0) && (iVar2 = FUN_80028dd0(param_1,&DAT_806c4dd8,1), iVar2 != 1)) {
    return 0;
  }
  if ((param_2[1] == 0) && (iVar2 = FUN_80028dd0(param_1,&DAT_806c4ddc,1), iVar2 != 1)) {
    return 0;
  }
  iVar2 = param_2[1];
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return 1;
    }
    uVar5 = 0x1c;
    do {
      uVar4 = *(uint *)(iVar2 * 4 + *param_2) >> (uVar5 & 0x1f) & 0xf;
      if (bVar1 || uVar4 != 0) {
        iVar3 = FUN_80028dd0(param_1,PTR_s_0123456789ABCDEF_806c4da4 + uVar4,1);
        if (iVar3 != 1) {
          return 0;
        }
        bVar1 = true;
      }
      uVar5 = uVar5 - 4;
    } while (-1 < (int)uVar5);
  } while( true );
}


/* 0x8003ae00 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_8003ae00(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 auStack_30 [4];
  byte local_2c [4];

  uVar9 = 0;
  if (param_3 == 0) {
    FUN_80036ad0(param_2,0);
    return 1;
  }
  iVar1 = param_3 + 7;
  if (iVar1 < 0) {
    iVar1 = param_3 + 0xe;
  }
  iVar6 = param_3 + -1;
  iVar1 = iVar1 >> 3;
  iVar5 = iVar6;
  if (iVar6 < 0) {
    iVar5 = param_3 + 6;
  }
  uVar8 = iVar6 + (iVar5 >> 3) * -8;
  pbVar2 = (byte *)FUN_80014db8(iVar1,s_bn_rand_c_806c4de0,0x89);
  if (pbVar2 == (byte *)0x0) {
    return 0;
  }
  FUN_805e6fe0(auStack_30);
  FUN_8005dc54(auStack_30,4,0);
  if (param_1 == 0) {
    iVar5 = FUN_8005dcc0(pbVar2,iVar1);
    if (iVar5 < 1) goto LAB_8003b058;
  }
  else {
    iVar5 = FUN_8005dd1c(pbVar2,iVar1);
    if (iVar5 == -1) goto LAB_8003b058;
  }
  iVar5 = FUN_80614f78();
  if (_DAT_8091d854 == iVar5) {
    FUN_8025a55c();
  }
  if ((param_1 == 2) && (0 < iVar1)) {
    pbVar7 = pbVar2;
    do {
      iVar5 = FUN_80614f78();
      if (_DAT_8091d854 == iVar5) {
        FUN_8025a55c(local_2c);
      }
      FUN_8005dd1c(local_2c,1);
      if (local_2c[0] < 0x80 || (int)pbVar7 < (int)(pbVar2 + 1)) {
        if (local_2c[0] < 0x2a) {
          *pbVar7 = 0;
        }
        else {
          bVar3 = 0xff;
          if (local_2c[0] < 0x54) goto LAB_8003afac;
        }
      }
      else {
        bVar3 = pbVar7[-1];
LAB_8003afac:
        *pbVar7 = bVar3;
      }
      pbVar7 = pbVar7 + 1;
    } while ((int)pbVar7 < (int)(pbVar2 + iVar1));
  }
  if (param_4 != -1) {
    if (param_4 == 0) {
      bVar3 = *pbVar2;
      bVar4 = (byte)(1 << (uVar8 & 0x1f));
    }
    else {
      if (uVar8 == 0) {
        *pbVar2 = 1;
        pbVar2[1] = pbVar2[1] | 0x80;
        goto LAB_8003b01c;
      }
      bVar3 = *pbVar2;
      bVar4 = (byte)(3 << (uVar8 - 1 & 0x1f));
    }
    *pbVar2 = bVar3 | bVar4;
  }
LAB_8003b01c:
  *pbVar2 = *pbVar2 & ~(byte)(0xff << (uVar8 + 1 & 0x1f));
  if (param_5 != 0) {
    pbVar2[iVar1 + -1] = pbVar2[iVar1 + -1] | 1;
  }
  iVar5 = FUN_80036b50(pbVar2,iVar1,param_2);
  if (iVar5 != 0) {
    uVar9 = 1;
  }
LAB_8003b058:
  if (pbVar2 != (byte *)0x0) {
    FUN_800151c0(pbVar2,iVar1);
    FUN_800150b8(pbVar2);
  }
  return uVar9;
}


/* 0x8003b0ac */

void FUN_8003b0ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8003ae00(0,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8003b0e8 */

void FUN_8003b0e8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8003ae00(1,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8003b124 */

void FUN_8003b124(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_8003ae00(2,param_1,param_2,param_3,param_4);
  return;
}


/* 0x8003b160 */

undefined4 FUN_8003b160(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;

  pcVar4 = FUN_8003b0ac;
  if (param_1 != 0) {
    pcVar4 = FUN_8003b0e8;
  }
  uVar1 = 0;
  if (((param_3[3] == 0) && (uVar1 = 0, param_3[1] != 0)) &&
     ((param_3[1] != 1 || (uVar1 = 0, *(int *)*param_3 != 0)))) {
    iVar2 = FUN_800362ec(param_3);
    if (iVar2 == 1) {
      iVar2 = FUN_80036ad0(param_2,0);
      uVar1 = 1;
      if (iVar2 == 0) {
LAB_8003b1f8:
        uVar1 = 0;
      }
    }
    else {
      iVar3 = FUN_800370c8(param_3,iVar2 + -2);
      if ((iVar3 == 0) && (iVar3 = FUN_800370c8(param_3,iVar2 + -3), iVar3 == 0)) {
        do {
          iVar3 = (*pcVar4)(param_2,iVar2 + 1,0xffffffff,0);
          if (iVar3 == 0) goto LAB_8003b1f8;
          iVar3 = FUN_80036e34(param_2,param_3);
          if (-1 < iVar3) {
            iVar3 = FUN_8003ceec(param_2,param_2,param_3);
            if (iVar3 == 0) goto LAB_8003b1f8;
            iVar3 = FUN_80036e34(param_2,param_3);
            if ((-1 < iVar3) && (iVar3 = FUN_8003ceec(param_2,param_2,param_3), iVar3 == 0)) {
              return 0;
            }
          }
          iVar3 = FUN_80036e34(param_2,param_3);
        } while (-1 < iVar3);
        uVar1 = 1;
      }
      else {
        do {
          iVar3 = (*pcVar4)(param_2,iVar2,0xffffffff,0);
          if (iVar3 == 0) goto LAB_8003b1f8;
          iVar3 = FUN_80036e34(param_2,param_3);
        } while (-1 < iVar3);
        uVar1 = 1;
      }
    }
  }
  return uVar1;
}


/* 0x8003b2ec */

void FUN_8003b2ec(undefined4 param_1,undefined4 param_2)

{
  FUN_8003b160(0,param_1,param_2);
  return;
}


/* 0x8003b318 */

void FUN_8003b318(undefined4 param_1,undefined4 param_2)

{
  FUN_8003b160(1,param_1,param_2);
  return;
}


/* 0x8003b350 */

void FUN_8003b350(int param_1)

{
  FUN_8003646c();
  FUN_8003646c(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}


/* 0x8003b388 */

int FUN_8003b388(void)

{
  int iVar1;

  iVar1 = FUN_80014db8(0x34,s_bn_recp_c_806c4df0,0x4b);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    FUN_8003b350(iVar1);
    *(undefined4 *)(iVar1 + 0x30) = 1;
  }
  return iVar1;
}


/* 0x8003b3dc */

void FUN_8003b3dc(int param_1)

{
  if (param_1 != 0) {
    FUN_800363e4();
    FUN_800363e4(param_1 + 0x14);
    if ((*(uint *)(param_1 + 0x30) & 1) != 0) {
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x8003b42c */

undefined4 FUN_8003b42c(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  iVar1 = FUN_8003685c();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_80036ad0(param_1 + 0x14,0);
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar3 = FUN_800362ec(param_2);
      uVar2 = 1;
      *(undefined4 *)(param_1 + 0x28) = uVar3;
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
  }
  return uVar2;
}


/* 0x8003b49c */

undefined4
FUN_8003b49c(undefined4 param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  uVar3 = 0;
  FUN_800335d8(param_5);
  iVar1 = FUN_80033614(param_5);
  if (iVar1 != 0) {
    if (param_3 != 0) {
      if (param_2 == param_3) {
        iVar2 = FUN_8003bf40(iVar1,param_2,param_5);
      }
      else {
        iVar2 = FUN_80038f14(iVar1,param_2,param_3,param_5);
      }
      param_2 = iVar1;
      if (iVar2 == 0) goto LAB_8003b54c;
    }
    uVar3 = FUN_8003b584(0,param_1,param_2,param_4,param_5);
  }
LAB_8003b54c:
  FUN_80033678(param_5);
  return uVar3;
}


/* 0x8003b584 */

undefined4 FUN_8003b584(int param_1,undefined4 *param_2,int param_3,int param_4,undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_2c;

  local_2c = 0;
  FUN_800335d8(param_5);
  iVar2 = FUN_80033614(param_5);
  iVar3 = FUN_80033614(param_5);
  if (param_1 == 0) {
    param_1 = FUN_80033614(param_5);
  }
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)FUN_80033614(param_5);
  }
  if ((iVar2 != 0 && iVar3 != 0) && (param_1 != 0 && param_2 != (undefined4 *)0x0)) {
    iVar4 = FUN_80036dbc(param_3,param_4);
    if (iVar4 < 0) {
      iVar2 = FUN_80036ad0(param_1,0);
      if ((iVar2 == 0) || (iVar2 = FUN_8003685c(param_2,param_3), iVar2 == 0)) {
        return 0;
      }
      FUN_80033678(param_5);
      return 1;
    }
    iVar4 = FUN_800362ec(param_3);
    iVar6 = *(int *)(param_4 + 0x28) << 1;
    if (iVar4 < iVar6) {
      iVar4 = iVar6;
    }
    if (iVar4 != *(int *)(param_4 + 0x2c)) {
      uVar5 = FUN_8003b834(param_4 + 0x14,param_4,iVar4,param_5);
      *(undefined4 *)(param_4 + 0x2c) = uVar5;
    }
    if ((((*(int *)(param_4 + 0x2c) != -1) &&
         (iVar6 = FUN_8003bd54(iVar2,param_3,*(undefined4 *)(param_4 + 0x28)), iVar6 != 0)) &&
        (iVar2 = FUN_80038f14(iVar3,iVar2,param_4 + 0x14,param_5), iVar2 != 0)) &&
       (iVar2 = FUN_8003bd54(param_1,iVar3,iVar4 - *(int *)(param_4 + 0x28)), iVar2 != 0)) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      iVar2 = FUN_80038f14(iVar3,param_4,param_1,param_5);
      if ((iVar2 != 0) && (iVar2 = FUN_8003ccdc(param_2,param_3,iVar3), iVar2 != 0)) {
        param_2[3] = 0;
        iVar2 = 0;
        while (iVar3 = FUN_80036dbc(param_2,param_4), -1 < iVar3) {
          bVar1 = 2 < iVar2;
          iVar2 = iVar2 + 1;
          if (((bVar1) || (iVar3 = FUN_8003ccdc(param_2,param_2,param_4), iVar3 == 0)) ||
             (iVar3 = FUN_8003c6fc(param_1,1), iVar3 == 0)) goto LAB_8003b7f4;
        }
        uVar5 = 0;
        if ((param_2[1] != 0) && ((param_2[1] != 1 || (uVar5 = 0, *(int *)*param_2 != 0)))) {
          uVar5 = *(undefined4 *)(param_3 + 0xc);
        }
        param_2[3] = uVar5;
        local_2c = 1;
        *(uint *)(param_1 + 0xc) = *(uint *)(param_3 + 0xc) ^ *(uint *)(param_4 + 0xc);
      }
    }
  }
LAB_8003b7f4:
  FUN_80033678(param_5);
  return local_2c;
}


/* 0x8003b834 */

undefined4 FUN_8003b834(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_30 [24];

  uVar2 = 0xffffffff;
  FUN_8003646c(auStack_30);
  iVar1 = FUN_80036ad0(auStack_30,0);
  if ((iVar1 != 0) && (iVar1 = FUN_80036f28(auStack_30,param_3), iVar1 != 0)) {
    iVar1 = FUN_800336f0(param_1,0,auStack_30,param_2,param_4);
    if (iVar1 != 0) {
      uVar2 = param_3;
    }
  }
  FUN_800363e4(auStack_30);
  return uVar2;
}


/* 0x8003b8e0 */

undefined4 FUN_8003b8e0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;

  if (param_1 == param_2) {
    puVar1 = param_1;
    if ((int)param_1[2] < param_1[1] + 1) {
      puVar1 = (undefined4 *)FUN_8003675c(param_1,param_1[1] + 1);
    }
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
  }
  else {
    param_1[3] = param_2[3];
    puVar1 = param_1;
    if ((int)param_1[2] < param_2[1] + 1) {
      puVar1 = (undefined4 *)FUN_8003675c(param_1,param_2[1] + 1);
    }
    if (puVar1 == (undefined4 *)0x0) {
      return 0;
    }
    param_1[1] = param_2[1];
  }
  puVar6 = (uint *)*param_2;
  puVar4 = (uint *)*param_1;
  iVar5 = 0;
  uVar3 = 0;
  if (0 < (int)param_2[1]) {
    do {
      uVar2 = *puVar6;
      puVar6 = puVar6 + 1;
      iVar5 = iVar5 + 1;
      *puVar4 = uVar2 << 1 | uVar3;
      puVar4 = puVar4 + 1;
      uVar3 = uVar2 >> 0x1f;
    } while (iVar5 < (int)param_2[1]);
  }
  if (uVar3 != 0) {
    *puVar4 = 1;
    param_1[1] = param_1[1] + 1;
  }
  return 1;
}


/* 0x8003ba0c */

undefined4 FUN_8003ba0c(int *param_1,int *param_2)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;

  if ((param_2[1] == 0) || ((param_2[1] == 1 && (*(int *)*param_2 == 0)))) {
    FUN_80036ad0(param_1,0);
  }
  else {
    if (param_2 != param_1) {
      piVar1 = param_1;
      if (param_1[2] < param_2[1]) {
        piVar1 = (int *)FUN_8003675c(param_1,param_2[1]);
      }
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      param_1[1] = param_2[1];
      param_1[3] = param_2[3];
    }
    iVar4 = param_2[1] + -1;
    uVar7 = 0;
    if (-1 < iVar4) {
      puVar6 = (uint *)(iVar4 * 4 + *param_1);
      puVar5 = (uint *)(iVar4 * 4 + *param_2);
      do {
        uVar2 = *puVar5;
        puVar5 = puVar5 + -1;
        iVar4 = iVar4 + -1;
        uVar3 = uVar2 >> 1 | uVar7;
        uVar7 = -(uVar2 & 1) & 0x80000000;
        *puVar6 = uVar3;
        puVar6 = puVar6 + -1;
      } while (-1 < iVar4);
    }
    if (0 < param_1[1]) {
      iVar4 = param_1[1];
      piVar1 = (int *)(*param_1 + param_1[1] * 4 + -4);
      while ((0 < iVar4 && (iVar4 = *piVar1, piVar1 = piVar1 + -1, iVar4 == 0))) {
        param_1[1] = param_1[1] + -1;
        iVar4 = param_1[1];
      }
    }
  }
  return 1;
}


/* 0x8003bb70 */

undefined4 FUN_8003bb70(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  uint uVar9;
  int iVar10;

  param_1[3] = param_2[3];
  iVar3 = param_3;
  if (param_3 < 0) {
    iVar3 = param_3 + 0x1f;
  }
  iVar3 = iVar3 >> 5;
  piVar1 = param_1;
  if (param_1[2] < param_2[1] + iVar3 + 1) {
    piVar1 = (int *)FUN_8003675c(param_1,param_2[1] + iVar3 + 1);
  }
  uVar4 = 0;
  if (piVar1 != (int *)0x0) {
    iVar2 = param_3;
    if (param_3 < 0) {
      iVar2 = param_3 + 0x1f;
    }
    uVar9 = param_3 + (iVar2 >> 5) * -0x20;
    iVar2 = *param_2;
    iVar10 = *param_1;
    *(undefined4 *)((param_2[1] + iVar3) * 4 + iVar10) = 0;
    if (uVar9 == 0) {
      iVar7 = param_2[1] + -1;
      if (-1 < iVar7) {
        puVar5 = (undefined4 *)(iVar7 * 4 + iVar2);
        do {
          uVar4 = *puVar5;
          puVar5 = puVar5 + -1;
          iVar2 = iVar3 + iVar7;
          iVar7 = iVar7 + -1;
          *(undefined4 *)(iVar2 * 4 + iVar10) = uVar4;
        } while (-1 < iVar7);
      }
    }
    else {
      iVar7 = param_2[1] + -1;
      if (-1 < iVar7) {
        puVar8 = (uint *)(iVar7 * 4 + iVar2);
        do {
          uVar6 = *puVar8;
          puVar8 = puVar8 + -1;
          piVar1 = (int *)((iVar3 + iVar7) * 4 + iVar10);
          iVar7 = iVar7 + -1;
          piVar1[1] = piVar1[1] | uVar6 >> (0x20 - uVar9 & 0x1f);
          *piVar1 = uVar6 << (uVar9 & 0x1f);
        } while (-1 < iVar7);
      }
    }
    FUN_805e5050(iVar10,0,iVar3 << 2);
    param_1[1] = param_2[1] + iVar3 + 1;
    uVar4 = 1;
    if (0 < param_1[1]) {
      iVar3 = param_1[1];
      piVar1 = (int *)(*param_1 + param_1[1] * 4 + -4);
      while ((0 < iVar3 && (iVar3 = *piVar1, piVar1 = piVar1 + -1, iVar3 == 0))) {
        param_1[1] = param_1[1] + -1;
        iVar3 = param_1[1];
      }
      uVar4 = 1;
    }
  }
  return uVar4;
}


/* 0x8003bd54 */

undefined4 FUN_8003bd54(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  int iVar8;

  piVar1 = param_3;
  if ((int)param_3 < 0) {
    piVar1 = (int *)((int)param_3 + 0x1f);
  }
  iVar8 = (int)piVar1 >> 5;
  piVar1 = param_3 + iVar8 * -8;
  if ((param_2[1] < iVar8) || (param_2[1] == 0)) {
    FUN_80036ad0(param_1,0);
    uVar2 = 1;
  }
  else {
    if (param_1 == param_2) {
      uVar2 = 1;
    }
    else {
      param_1[3] = param_2[3];
      if (param_1[2] < (param_2[1] - iVar8) + 1) {
        param_3 = (int *)FUN_8003675c(param_1,(param_2[1] - iVar8) + 1);
        uVar2 = 0;
      }
      else {
        uVar2 = 0;
        param_3 = param_1;
      }
    }
    if (param_3 != (int *)0x0) {
      puVar7 = (uint *)*param_1;
      puVar5 = (uint *)(*param_2 + iVar8 * 4);
      iVar8 = param_2[1] - iVar8;
      param_1[1] = iVar8;
      iVar6 = iVar8 + 1;
      if (piVar1 == (int *)0x0) {
        for (; 0 < iVar6; iVar6 = iVar6 + -1) {
          uVar3 = *puVar5;
          puVar5 = puVar5 + 1;
          *puVar7 = uVar3;
          puVar7 = puVar7 + 1;
        }
      }
      else {
        uVar3 = *puVar5;
        iVar6 = 1;
        if (1 < iVar8) {
          do {
            puVar5 = puVar5 + 1;
            uVar4 = uVar3 >> ((uint)piVar1 & 0x1f);
            uVar3 = *puVar5;
            iVar6 = iVar6 + 1;
            *puVar7 = uVar4 | uVar3 << (0x20U - (int)piVar1 & 0x1f);
            puVar7 = puVar7 + 1;
          } while (iVar6 < iVar8);
        }
        *puVar7 = uVar3 >> ((uint)piVar1 & 0x1f);
        puVar7 = puVar7 + 1;
      }
      *puVar7 = 0;
      uVar2 = 1;
      if (0 < param_1[1]) {
        iVar8 = param_1[1];
        piVar1 = (int *)(*param_1 + param_1[1] * 4 + -4);
        while ((0 < iVar8 && (iVar8 = *piVar1, piVar1 = piVar1 + -1, iVar8 == 0))) {
          param_1[1] = param_1[1] + -1;
          iVar8 = param_1[1];
        }
        uVar2 = 1;
      }
    }
  }
  return uVar2;
}


/* 0x8003bf40 */

undefined4 FUN_8003bf40(int *param_1,int *param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStack_a8 [128];

  iVar7 = param_2[1];
  uVar9 = 0;
  if (iVar7 < 1) {
    param_1[1] = 0;
    return 1;
  }
  FUN_800335d8(param_3);
  piVar1 = param_1;
  if (param_2 == param_1) {
    piVar1 = (int *)FUN_80033614(param_3);
  }
  piVar2 = (int *)FUN_80033614(param_3);
  if (piVar2 == (int *)0x0) goto LAB_8003c14c;
  iVar8 = iVar7 * 2;
  piVar3 = piVar1;
  if (piVar1[2] < iVar8 + 1) {
    piVar3 = (int *)FUN_8003675c(piVar1);
  }
  if (piVar3 == (int *)0x0) goto LAB_8003c14c;
  if (iVar7 == 4) {
    FUN_80032c10(*piVar1,*param_2);
  }
  else if (iVar7 == 8) {
    FUN_800313f8(*piVar1,*param_2);
  }
  else {
    if (iVar7 < 0x10) {
      iVar4 = *piVar1;
      iVar5 = *param_2;
      puVar6 = auStack_a8;
    }
    else {
      iVar4 = FUN_8003626c(iVar7);
      if (iVar7 == 1 << (iVar4 - 1U & 0x1f)) {
        piVar3 = piVar2;
        if (piVar2[2] < iVar7 << 2) {
          piVar3 = (int *)FUN_8003675c(piVar2);
        }
        if (piVar3 == (int *)0x0) goto LAB_8003c14c;
        FUN_8003c2dc(*piVar1,*param_2,iVar7,*piVar2);
        goto LAB_8003c104;
      }
      piVar3 = piVar2;
      if (piVar2[2] < iVar8) {
        piVar3 = (int *)FUN_8003675c(piVar2,iVar8);
      }
      if (piVar3 == (int *)0x0) goto LAB_8003c14c;
      iVar4 = *piVar1;
      iVar5 = *param_2;
      puVar6 = (undefined1 *)*piVar2;
    }
    FUN_8003c188(iVar4,iVar5,iVar7,puVar6);
  }
LAB_8003c104:
  piVar1[1] = iVar8;
  piVar1[3] = 0;
  if ((0 < iVar8) && (*(int *)(iVar7 * 8 + *piVar1 + -4) == 0)) {
    piVar1[1] = piVar1[1] + -1;
  }
  if (piVar1 != param_1) {
    FUN_8003685c(param_1,piVar1);
  }
  uVar9 = 1;
LAB_8003c14c:
  FUN_80033678(param_3);
  return uVar9;
}


/* 0x8003c188 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003c188(undefined4 *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;

  param_1[param_3 * 2 + -1] = 0;
  puVar6 = param_1 + 1;
  iVar5 = param_3 + -1;
  *param_1 = param_1[param_3 * 2 + -1];
  puVar7 = param_2;
  if (0 < iVar5) {
    puVar7 = param_2 + 1;
    uVar1 = FUN_8002d904(puVar6,puVar7,iVar5,*param_2);
    puVar3 = puVar6 + iVar5;
    puVar6 = param_1 + 3;
    *puVar3 = uVar1;
  }
  for (iVar4 = param_3 + -2; 0 < iVar4; iVar4 = iVar4 + -1) {
    iVar2 = FUN_80614f78(param_1);
    iVar5 = iVar5 + -1;
    if (_DAT_8091d854 == iVar2) {
      FUN_8025a55c();
    }
    uVar1 = FUN_8002d5e0(puVar6,puVar7 + 1,iVar5,*puVar7);
    puVar3 = puVar6 + iVar5;
    puVar6 = puVar6 + 2;
    *puVar3 = uVar1;
    puVar7 = puVar7 + 1;
  }
  FUN_8002df1c(param_1,param_1,param_1,param_3 << 1);
  FUN_8002db74(param_4,param_2,param_3);
  FUN_8002df1c(param_1,param_1,param_4,param_3 << 1);
  return;
}


/* 0x8003c2dc */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_8003c2dc(int param_1,int param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;

  iVar9 = param_3 / 2;
  if (param_3 == 4) {
    FUN_80032c10();
    return;
  }
  if (param_3 == 8) {
    FUN_800313f8(param_1,param_2);
    return;
  }
  if (param_3 < 0x10) {
    FUN_8003c188(param_1,param_2,param_3,param_4);
    return;
  }
  iVar4 = param_2 + iVar9 * 4;
  iVar2 = FUN_800371dc(param_2,iVar4,iVar9);
  bVar1 = false;
  if (iVar2 < 1) {
    if (-1 < iVar2) {
      bVar1 = true;
      goto LAB_8003c3d8;
    }
    iVar2 = iVar4;
    iVar4 = param_2;
  }
  else {
    iVar2 = param_2;
  }
  FUN_8002e008(param_4,iVar2,iVar4,iVar9);
LAB_8003c3d8:
  iVar4 = param_4 + param_3 * 8;
  if (bVar1) {
    FUN_805e5050(param_4 + param_3 * 4,0);
  }
  else {
    FUN_8003c2dc(param_4 + param_3 * 4,param_4,iVar9,iVar4);
  }
  FUN_8003c2dc(param_1,param_2,iVar9,iVar4);
  iVar2 = param_1 + param_3 * 4;
  FUN_8003c2dc(iVar2,param_2 + iVar9 * 4,iVar9,iVar4);
  iVar4 = FUN_8002df1c(param_4,param_1,iVar2,param_3);
  iVar5 = param_4 + param_3 * 4;
  iVar2 = FUN_8002e008(iVar5,param_4,iVar5,param_3);
  iVar6 = param_1 + iVar9 * 4;
  iVar5 = FUN_8002df1c(iVar6,iVar6,iVar5,param_3);
  uVar7 = (iVar4 - iVar2) + iVar5;
  if (uVar7 != 0) {
    puVar8 = (uint *)(param_1 + (iVar9 + param_3) * 4);
    uVar3 = *puVar8;
    *puVar8 = uVar3 + uVar7;
    if (uVar3 + uVar7 < uVar7) {
      do {
        iVar9 = FUN_80614f78();
        puVar8 = puVar8 + 1;
        if (_DAT_8091d854 == iVar9) {
          FUN_8025a55c();
        }
        uVar7 = *puVar8;
        *puVar8 = uVar7 + 1;
      } while (uVar7 + 1 == 0);
    }
  }
  return;
}


/* 0x8003c530 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_8003c530(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;

  iVar1 = param_1[1];
  uVar4 = 0;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    iVar2 = FUN_80614f78();
    if (_DAT_8091d854 == iVar2) {
      FUN_8025a55c();
    }
    puVar3 = (uint *)(iVar1 * 4 + *param_1);
    if (param_2 == 0) {
      trap(0x1c00);
    }
    uVar4 = ((uVar4 << 0x10 | *puVar3 >> 0x10) % param_2 << 0x10 | *puVar3 & 0xffff) % param_2;
    if (param_2 == 0) {
      trap(0x1c00);
    }
  }
  return uVar4;
}


/* 0x8003c614 */

int FUN_8003c614(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1[1] == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = param_1[1];
    iVar1 = 0;
    while (iVar2 = iVar2 + -1, -1 < iVar2) {
      iVar3 = *(int *)(iVar2 * 4 + *param_1);
      iVar1 = FUN_8002dd44(iVar1,iVar3,param_2);
      *(int *)(iVar2 * 4 + *param_1) = iVar1;
      iVar1 = iVar3 - iVar1 * param_2;
    }
    if ((0 < param_1[1]) && (*(int *)(param_1[1] * 4 + *param_1 + -4) == 0)) {
      param_1[1] = param_1[1] + -1;
    }
  }
  return iVar1;
}


/* 0x8003c6fc */

undefined4 FUN_8003c6fc(int *param_1,uint param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;

  if (param_1[3] == 0) {
    if (param_1[2] < param_1[1] + 1) {
      iVar3 = FUN_8003675c(param_1,param_1[1] + 1);
      if (iVar3 == 0) {
        return 0;
      }
    }
    else if (param_1 == (int *)0x0) {
      return 0;
    }
    iVar5 = 0;
    iVar3 = 0;
    while( true ) {
      uVar4 = param_2;
      if (iVar5 < param_1[1]) {
        uVar4 = *(int *)(iVar3 + *param_1) + param_2;
      }
      *(uint *)(iVar3 + *param_1) = uVar4;
      bVar1 = param_2 <= uVar4;
      param_2 = 1;
      if (bVar1) break;
      iVar3 = iVar3 + 4;
      iVar5 = iVar5 + 1;
    }
    uVar2 = 1;
    if (param_1[1] <= iVar5) {
      param_1[1] = param_1[1] + 1;
      uVar2 = 1;
    }
  }
  else {
    param_1[3] = 0;
    uVar2 = FUN_8003c834();
    if (param_1[1] != 0) {
      if ((param_1[1] == 1) && (*(int *)*param_1 == 0)) {
        return uVar2;
      }
      param_1[3] = (uint)(param_1[3] == 0);
    }
  }
  return uVar2;
}


/* 0x8003c834 */

undefined4 FUN_8003c834(int *param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  int iVar5;

  if ((param_1[1] == 0) || (((param_1[1] == 1 && (*(int *)*param_1 == 0)) || (param_1[3] != 0)))) {
    param_1[3] = 0;
    uVar1 = FUN_8003c6fc(param_1);
    param_1[3] = 1;
  }
  else if ((param_1[1] == 1) && (puVar4 = (uint *)*param_1, *puVar4 < param_2)) {
    uVar1 = 1;
    *puVar4 = param_2 - *puVar4;
    param_1[3] = 1;
  }
  else {
    iVar5 = 0;
    if (*(uint *)*param_1 < param_2) {
      do {
        piVar3 = (int *)(iVar5 * 4 + *param_1);
        *piVar3 = *piVar3 - param_2;
        iVar5 = iVar5 + 1;
        param_2 = 1;
      } while (*(int *)(iVar5 * 4 + *param_1) == 0);
      piVar3 = (int *)(iVar5 * 4 + *param_1);
      iVar2 = *piVar3 + -1;
    }
    else {
      piVar3 = (int *)*param_1;
      iVar2 = *piVar3 - param_2;
    }
    *piVar3 = iVar2;
    uVar1 = 1;
    if ((*(int *)(iVar5 * 4 + *param_1) == 0) && (uVar1 = 1, iVar5 == param_1[1] + -1)) {
      param_1[1] = param_1[1] + -1;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x8003c990 */

undefined4 FUN_8003c990(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;

  if (param_1[1] != 0) {
    if (param_2 == 0) {
      FUN_80036ad0(param_1,0);
      return 1;
    }
    iVar1 = FUN_8002d904(*param_1,*param_1,param_1[1]);
    if (iVar1 == 0) {
      return 1;
    }
    piVar2 = param_1;
    if (param_1[2] < param_1[1] + 1) {
      piVar2 = (int *)FUN_8003675c(param_1,param_1[1] + 1);
    }
    if (piVar2 == (int *)0x0) {
      return 0;
    }
    iVar3 = param_1[1];
    param_1[1] = iVar3 + 1;
    *(int *)(iVar3 * 4 + *param_1) = iVar1;
  }
  return 1;
}


/* 0x8003ca60 */

undefined4 FUN_8003ca60(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = *(int *)(param_2 + 0xc);
  if (iVar2 == *(int *)(param_3 + 0xc)) {
    iVar1 = FUN_8003cb48(param_1,param_2,param_3);
    if (iVar1 != 0) {
      if (iVar2 != 0) goto LAB_8003cb14;
      goto LAB_8003cb20;
    }
  }
  else {
    iVar1 = param_2;
    if (iVar2 != 0) {
      iVar1 = param_3;
      param_3 = param_2;
    }
    iVar2 = FUN_80036dbc(iVar1,param_3);
    if (-1 < iVar2) {
      iVar2 = FUN_8003ccdc(param_1,iVar1,param_3);
      if (iVar2 == 0) {
        return 0;
      }
LAB_8003cb20:
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 1;
    }
    iVar2 = FUN_8003ccdc(param_1,param_3,iVar1);
    if (iVar2 != 0) {
LAB_8003cb14:
      *(undefined4 *)(param_1 + 0xc) = 1;
      return 1;
    }
  }
  return 0;
}


/* 0x8003cb48 */

undefined4 FUN_8003cb48(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  int iVar11;
  int iVar12;

  piVar6 = param_2;
  if (param_2[1] < param_3[1]) {
    piVar6 = param_3;
    param_3 = param_2;
  }
  iVar11 = piVar6[1];
  iVar12 = param_3[1];
  piVar1 = param_1;
  if (param_1[2] < iVar11 + 1) {
    piVar1 = (int *)FUN_8003675c(param_1);
  }
  uVar4 = 0;
  if (piVar1 != (int *)0x0) {
    param_1[1] = iVar11;
    iVar9 = *piVar6;
    iVar7 = *param_1;
    iVar2 = FUN_8002df1c(iVar7,iVar9,*param_3,iVar12);
    puVar8 = (uint *)(iVar7 + iVar12 * 4);
    puVar10 = (uint *)(iVar9 + iVar12 * 4);
    if (iVar2 != 0) {
      do {
        if (iVar11 <= iVar12) goto LAB_8003cc54;
        uVar3 = *puVar10;
        iVar12 = iVar12 + 1;
        *puVar8 = uVar3 + 1;
        uVar5 = *puVar8;
        puVar10 = puVar10 + 1;
        puVar8 = puVar8 + 1;
      } while (uVar5 < uVar3);
      iVar2 = 0;
LAB_8003cc54:
      if (iVar11 <= iVar12 && iVar2 != 0) {
        *puVar8 = 1;
        puVar8 = puVar8 + 1;
        param_1[1] = param_1[1] + 1;
      }
    }
    if (puVar8 != puVar10) {
      for (; iVar12 < iVar11; iVar12 = iVar12 + 1) {
        uVar3 = *puVar10;
        puVar10 = puVar10 + 1;
        *puVar8 = uVar3;
        puVar8 = puVar8 + 1;
      }
    }
    param_1[3] = 0;
    uVar4 = 1;
  }
  return uVar4;
}


/* 0x8003ccdc */

undefined4 FUN_8003ccdc(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  int iVar10;
  int iVar11;

  if ((int)param_2[1] < (int)param_3[1]) {
LAB_8003cd4c:
    uVar3 = 0;
  }
  else {
    iVar10 = param_2[1];
    iVar11 = param_3[1];
    if (param_1[2] < iVar10) {
      iVar2 = FUN_8003675c(param_1,iVar10);
      if (iVar2 == 0) {
        return 0;
      }
    }
    else if (param_1 == (int *)0x0) goto LAB_8003cd4c;
    puVar7 = (uint *)*param_2;
    puVar8 = (uint *)*param_3;
    puVar9 = (uint *)*param_1;
    bVar1 = false;
    iVar2 = 0;
    if (0 < iVar11) {
      do {
        uVar6 = *puVar7;
        puVar7 = puVar7 + 1;
        uVar4 = *puVar8;
        puVar8 = puVar8 + 1;
        if (bVar1) {
          bVar1 = uVar6 <= uVar4;
          uVar6 = (uVar6 - uVar4) - 1;
        }
        else {
          bVar1 = uVar6 < uVar4;
          uVar6 = uVar6 - uVar4;
        }
        *puVar9 = uVar6;
        iVar2 = iVar2 + 1;
        puVar9 = puVar9 + 1;
      } while (iVar2 < iVar11);
    }
    if (bVar1) {
      do {
        if (iVar10 <= iVar2) break;
        uVar6 = *puVar7;
        iVar2 = iVar2 + 1;
        puVar7 = puVar7 + 1;
        uVar4 = uVar6 - 1;
        *puVar9 = uVar4;
        puVar9 = puVar9 + 1;
      } while (uVar6 <= uVar4);
    }
    if (puVar9 != puVar7) {
      while (iVar2 < iVar10) {
        *puVar9 = *puVar7;
        if (iVar10 <= iVar2 + 1) break;
        iVar11 = iVar2 + 3;
        puVar9[1] = puVar7[1];
        if (iVar10 <= iVar2 + 2) break;
        iVar2 = iVar2 + 4;
        puVar9[2] = puVar7[2];
        if (iVar10 <= iVar11) break;
        puVar8 = puVar7 + 3;
        puVar7 = puVar7 + 4;
        puVar9[3] = *puVar8;
        puVar9 = puVar9 + 4;
      }
    }
    param_1[1] = iVar10;
    param_1[3] = 0;
    uVar3 = 1;
    if (0 < param_1[1]) {
      iVar10 = param_1[1];
      piVar5 = (int *)(*param_1 + param_1[1] * 4 + -4);
      while ((0 < iVar10 && (iVar10 = *piVar5, piVar5 = piVar5 + -1, iVar10 == 0))) {
        param_1[1] = param_1[1] + -1;
        iVar10 = param_1[1];
      }
      uVar3 = 1;
    }
  }
  return uVar3;
}


/* 0x8003ceec */

undefined4 FUN_8003ceec(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;

  bVar1 = false;
  uVar4 = 0;
  iVar2 = param_3;
  if (*(int *)(param_2 + 0xc) == 0) {
    if (*(int *)(param_3 + 0xc) != 0) {
      bVar1 = true;
    }
  }
  else if (*(int *)(param_3 + 0xc) == 0) {
    bVar1 = true;
    uVar4 = 1;
  }
  else {
    iVar2 = param_2;
    param_2 = param_3;
  }
  if (bVar1) {
    iVar2 = FUN_8003cb48(param_1,param_2,iVar2);
    if (iVar2 == 0) {
      return 0;
    }
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    return 1;
  }
  if (*(int *)(iVar2 + 4) < *(int *)(param_2 + 4)) {
    iVar3 = *(int *)(param_2 + 4);
  }
  else {
    iVar3 = *(int *)(iVar2 + 4);
  }
  if (*(int *)(param_1 + 8) < iVar3) {
    iVar3 = FUN_8003675c(param_1);
    if (iVar3 == 0) {
      return 0;
    }
  }
  else if (param_1 == 0) {
    return 0;
  }
  iVar3 = FUN_80036dbc(param_2,iVar2);
  if (iVar3 < 0) {
    iVar2 = FUN_8003ccdc(param_1,iVar2,param_2);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0xc) = 1;
      return 1;
    }
  }
  else {
    iVar2 = FUN_8003ccdc(param_1,param_2,iVar2);
    if (iVar2 != 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return 1;
    }
  }
  return 0;
}


/* 0x8003d060 */

undefined4 * FUN_8003d060(void)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)FUN_80014db8(0xc,s_buffer_c_806c4e10,0x43);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    *puVar1 = 0;
    puVar1[2] = 0;
    puVar1[1] = 0;
  }
  return puVar1;
}


/* 0x8003d0a0 */

void FUN_8003d0a0(int param_1)

{
  if (param_1 != 0) {
    if (*(int *)(param_1 + 4) != 0) {
      FUN_805e5050(*(undefined4 *)(param_1 + 4),0,*(undefined4 *)(param_1 + 8));
      FUN_800150b8(*(undefined4 *)(param_1 + 4));
    }
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8003d0f8 */

int FUN_8003d0f8(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*param_1 < param_2) {
    if (param_2 <= param_1[2]) {
      FUN_805e5050(param_1[1] + *param_1,0,param_2 - *param_1);
      *param_1 = param_2;
      return param_2;
    }
    iVar2 = ((param_2 + 3) / 3) * 4;
    if (param_1[1] == 0) {
      iVar1 = FUN_80014db8(iVar2,s_buffer_c_806c4e1c,0x6e);
    }
    else {
      iVar1 = FUN_80014ea8(param_1[1],iVar2,s_buffer_c_806c4e28,0x70);
    }
    if (iVar1 == 0) {
      return 0;
    }
    param_1[1] = iVar1;
    param_1[2] = iVar2;
    FUN_805e5050(param_1[1] + *param_1,0,param_2 - *param_1);
  }
  *param_1 = param_2;
  return param_2;
}


/* 0x8003d218 */

int FUN_8003d218(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;

  if (*param_1 < param_2) {
    if (param_1[2] < param_2) {
      iVar1 = ((param_2 + 3) / 3) * 4;
      if (param_1[1] == 0) {
        iVar2 = FUN_80014db8(iVar1,s_buffer_c_806c4e34,0x93);
      }
      else {
        iVar2 = FUN_80014f94(param_1[1],param_1[2],iVar1,s_buffer_c_806c4e40,0x95);
      }
      if (iVar2 == 0) {
        param_2 = 0;
      }
      else {
        param_1[1] = iVar2;
        param_1[2] = iVar1;
        FUN_805e5050(param_1[1] + *param_1,0,param_2 - *param_1);
        *param_1 = param_2;
      }
      return param_2;
    }
    iVar1 = param_1[1] + *param_1;
    iVar2 = param_2 - *param_1;
  }
  else {
    iVar1 = param_1[1] + param_2;
    iVar2 = *param_1 - param_2;
  }
  FUN_805e5050(iVar1,0,iVar2);
  *param_1 = param_2;
  return param_2;
}


/* 0x8003d35c */

int FUN_8003d35c(int param_1)

{
  int iVar1;
  int iVar2;

  if (param_1 != 0) {
    iVar1 = FUN_805e5490(param_1);
    iVar2 = FUN_80014db8(iVar1 + 1,s_buffer_c_806c4e4c,0xad);
    if (iVar2 != 0) {
      FUN_805e4eb0(iVar2,param_1,iVar1 + 1);
      return iVar2;
    }
  }
  return 0;
}


/* 0x8003d3d8 */

int FUN_8003d3d8(char *param_1,char *param_2,uint param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  for (; (1 < param_3 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    iVar2 = iVar2 + 1;
    param_3 = param_3 - 1;
    *param_1 = *param_2;
    param_1 = param_1 + 1;
  }
  if (param_3 != 0) {
    *param_1 = '\0';
  }
  iVar1 = FUN_805e5490();
  return iVar2 + iVar1;
}


/* 0x8003d44c */

int FUN_8003d44c(char *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = 0;
  for (; (param_3 != 0 && (*param_1 != '\0')); param_1 = param_1 + 1) {
    iVar2 = iVar2 + 1;
    param_3 = param_3 + -1;
  }
  iVar1 = FUN_8003d3d8();
  return iVar2 + iVar1;
}


/* 0x8003d4c0 */

void FUN_8003d4c0(int param_1,undefined4 param_2)

{
  if (DAT_806c4e9c == 0) {
    DAT_806c4e9c = FUN_8003dbd0();
  }
  (**(code **)(DAT_806c4e9c + 8))(param_1);
  *(undefined4 *)(param_1 + 8) = param_2;
  return;
}


/* 0x8003d534 */

undefined4 FUN_8003d534(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80029790(param_2,&DAT_806c4ea0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8003d620(param_1,iVar1,param_3);
    FUN_80028be0(iVar1);
  }
  return uVar2;
}


/* 0x8003d5ac */

undefined4 FUN_8003d5ac(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8002984c(param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8003d620(param_1,iVar1,param_3);
    FUN_80028be0(iVar1);
  }
  return uVar2;
}


/* 0x8003d620 */

undefined4 FUN_8003d620(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_20 [8];
  undefined4 local_18;

  FUN_8003d4c0(auStack_20,param_1);
  iVar1 = FUN_8003d9a4(auStack_20,param_2,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = local_18;
  }
  return uVar2;
}


/* 0x8003d67c */

undefined4 FUN_8003d67c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 auStack_18 [16];

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    FUN_8003d4c0(auStack_18,param_1);
    uVar1 = FUN_8003d9dc(auStack_18,param_2);
  }
  return uVar1;
}


/* 0x8003d6cc */

void FUN_8003d6cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 auStack_20 [16];

  if (param_1 == 0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    FUN_8003d4c0(auStack_20,param_1);
    puVar1 = auStack_20;
  }
  FUN_8003da14(puVar1,param_2,param_3);
  return;
}


/* 0x8003d728 */

undefined4 FUN_8003d728(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined4 local_28 [2];
  undefined1 auStack_20 [16];

  local_28[0] = 0;
  if (param_1 == 0) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = auStack_20;
    FUN_8003d4c0(puVar1,param_1);
  }
  FUN_8003da84(puVar1,param_2,param_3,local_28);
  return local_28[0];
}


/* 0x8003d79c */

void FUN_8003d79c(undefined4 param_1)

{
  undefined1 auStack_18 [16];

  FUN_8003d4c0(auStack_18,param_1);
  FUN_8003d8cc(auStack_18);
  return;
}


/* 0x8003d7c8 */

undefined4 FUN_8003d7c8(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8002984c(param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8003d82c(param_1,iVar1);
    FUN_80028be0(iVar1);
  }
  return uVar2;
}


/* 0x8003d82c */

void FUN_8003d82c(undefined4 param_1,undefined4 param_2)

{
  undefined1 auStack_18 [16];

  FUN_8003d4c0(auStack_18,param_1);
  FUN_8003db98(auStack_18,param_2);
  return;
}


/* 0x8003d86c */

void FUN_8003d86c(int param_1)

{
  if (param_1 == 0) {
    param_1 = FUN_8003dbd0();
  }
  (**(code **)(param_1 + 4))();
  return;
}


/* 0x8003d8a0 */

void FUN_8003d8a0(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))();
  }
  return;
}


/* 0x8003d8cc */

void FUN_8003d8cc(int *param_1)

{
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x10))();
  }
  return;
}


/* 0x8003d8f8 */

undefined4 FUN_8003d8f8(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x24))();
  }
  return uVar1;
}


/* 0x8003d930 */

undefined4 FUN_8003d930(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8002984c(param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8003d9a4(param_1,iVar1,param_3);
    FUN_80028be0(iVar1);
  }
  return uVar2;
}


/* 0x8003d9a4 */

undefined4 FUN_8003d9a4(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x14))();
  }
  return uVar1;
}


/* 0x8003d9dc */

undefined4 FUN_8003d9dc(int param_1,int param_2)

{
  undefined4 uVar1;

  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = 0;
    if (param_2 != 0) {
      uVar1 = FUN_8003ed58();
    }
  }
  return uVar1;
}


/* 0x8003da14 */

int FUN_8003da14(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;

  iVar1 = FUN_8003ee30();
  if (iVar1 == 0) {
    if (param_1 != 0) {
      FUN_8004a190(4,s_group__806c4ea4,param_2,s_name__806c4eac,param_3);
    }
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8003da84 */

undefined4 FUN_8003da84(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  int iVar3;

  if ((param_4 == (int *)0x0) ||
     (puVar1 = (undefined1 *)FUN_8003da14(param_1), puVar1 == (undefined1 *)0x0)) {
    uVar2 = 0;
  }
  else {
    *param_4 = 0;
    while( true ) {
      iVar3 = (**(code **)(*param_1 + 0x1c))(param_1,*puVar1);
      uVar2 = 1;
      if (iVar3 == 0) break;
      iVar3 = (**(code **)(*param_1 + 0x20))(param_1,*puVar1);
      puVar1 = puVar1 + 1;
      *param_4 = *param_4 * 10 + iVar3;
    }
  }
  return uVar2;
}


/* 0x8003db34 */

undefined4 FUN_8003db34(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8002984c(param_2,0);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8003db98(param_1,iVar1);
    FUN_80028be0(iVar1);
  }
  return uVar2;
}


/* 0x8003db98 */

undefined4 FUN_8003db98(int *param_1)

{
  undefined4 uVar1;

  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0x18))();
  }
  return uVar1;
}


/* 0x8003dbd0 */

undefined ** FUN_8003dbd0(void)

{
  return &PTR_s_OpenSSL_default_806c52f0;
}


/* 0x8003dbf0 */

int FUN_8003dbf0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_80014db8(0x10,s_conf_def_c_806c5358,0x84);
  if ((iVar1 != 0) && (iVar2 = (**(code **)(param_1 + 8))(iVar1), iVar2 == 0)) {
    FUN_800150b8(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8003dcd0 */

bool FUN_8003dcd0(undefined4 param_1)

{
  int iVar1;

  iVar1 = FUN_8003dd0c();
  if (iVar1 != 0) {
    FUN_800150b8(param_1);
  }
  return iVar1 != 0;
}


/* 0x8003dd0c */

bool FUN_8003dd0c(int param_1)

{
  if (param_1 != 0) {
    FUN_8003ef64();
  }
  return param_1 != 0;
}


/* 0x8003dd3c */

undefined4 FUN_8003dd3c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_80029790(param_2,&DAT_806c5364);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_8003ddb4(param_1,iVar1,param_3);
    FUN_80028be0(iVar1);
  }
  return uVar2;
}


/* 0x8003ddb4 */

undefined4 FUN_8003ddb4(int param_1,undefined4 param_2,int *param_3)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  undefined4 uVar9;
  byte *pbVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  undefined1 auStack_70 [16];
  byte *local_60 [3];
  undefined4 local_54;
  int *local_4c;
  int local_44;
  uint local_3c;
  int local_34;
  int local_2c;

  local_34 = 0;
  local_60[0] = (byte *)0x0;
  local_2c = *(int *)(param_1 + 8);
  iVar12 = 0;
  local_54 = param_2;
  local_4c = param_3;
  local_44 = FUN_8003d060();
  if (local_44 != 0) {
    local_60[0] = (byte *)FUN_80014db8(10,s_conf_def_c_806c5368,0xe8);
    if (local_60[0] != (byte *)0x0) {
      FUN_805e52d0(local_60[0],s_default_806c5374);
      iVar2 = FUN_8003ef04(param_1);
      if ((iVar2 != 0) && (iVar2 = FUN_8003f1b4(param_1,local_60[0]), iVar2 != 0)) {
        iVar13 = 0;
        local_3c = 0;
        do {
          while( true ) {
            do {
              do {
                iVar12 = 0;
                iVar3 = FUN_8003d0f8(local_44,iVar13 + 0x200);
                if (iVar3 == 0) goto LAB_8003e2d4;
                puVar7 = (undefined1 *)(*(int *)(local_44 + 4) + iVar13);
                *puVar7 = 0;
                FUN_80028fcc(local_54,puVar7,0x1ff);
                puVar7[0x1ff] = 0;
                iVar3 = FUN_805e5490(puVar7);
                iVar12 = iVar3;
                if (iVar3 == 0 && local_3c == 0) {
                  if (local_44 != 0) {
                    FUN_8003d0a0(local_44);
                  }
                  if (local_60[0] == (byte *)0x0) {
                    return 1;
                  }
                  FUN_800150b8();
                  return 1;
                }
                for (; (0 < iVar12 &&
                       ((puVar7[iVar12 + -1] == '\r' || (puVar7[iVar12 + -1] == '\n'))));
                    iVar12 = iVar12 + -1) {
                }
                if (iVar3 == 0 || iVar12 != iVar3) {
                  puVar7[iVar12] = 0;
                  local_34 = local_34 + 1;
                }
                local_3c = (uint)(iVar3 != 0 && iVar12 == iVar3);
                iVar13 = iVar13 + iVar12;
                iVar12 = 0;
                if (0 < iVar13) {
                  pbVar8 = (byte *)(*(int *)(local_44 + 4) + iVar13 + -1);
                  if (((*(ushort *)((uint)*pbVar8 * 2 + *(int *)(param_1 + 4)) & 0x20) != 0) &&
                     ((iVar13 < 2 ||
                      ((*(ushort *)((uint)pbVar8[-1] * 2 + *(int *)(param_1 + 4)) & 0x20) == 0)))) {
                    local_3c = 1;
                    iVar13 = iVar13 + -1;
                  }
                }
              } while (local_3c != 0);
              uVar9 = *(undefined4 *)(local_44 + 4);
              FUN_8003e3e0(param_1,uVar9);
              FUN_805e5490(uVar9);
              pbVar8 = (byte *)FUN_8003ea04(param_1,uVar9);
              iVar13 = 0;
            } while ((*(ushort *)((uint)*pbVar8 * 2 + *(int *)(param_1 + 4)) & 8) != 0);
            if (*pbVar8 != 0x5b) break;
            pcVar4 = (char *)FUN_8003ea04(param_1,pbVar8 + 1);
            pcVar5 = pcVar4;
            while( true ) {
              puVar7 = (undefined1 *)FUN_8003ea54(param_1,pcVar5);
              pcVar5 = (char *)FUN_8003ea04(param_1,puVar7);
              if (*pcVar5 == ']') break;
              if (*pcVar5 == '\0') goto LAB_8003e2d4;
            }
            *puVar7 = 0;
            iVar2 = FUN_8003e528(param_1,0,local_60,pcVar4);
            if ((iVar2 == 0) ||
               ((iVar2 = FUN_8003ed10(param_1,local_60[0]), iVar2 == 0 &&
                (iVar2 = FUN_8003f1b4(param_1,local_60[0]), iVar2 == 0)))) goto LAB_8003e2d4;
          }
          pcVar5 = (char *)FUN_8003ea54(param_1);
          pbVar10 = (byte *)0x0;
          pbVar11 = pbVar8;
          if ((*pcVar5 == ':') && (pcVar5[1] == ':')) {
            *pcVar5 = '\0';
            pbVar11 = (byte *)(pcVar5 + 2);
            pcVar5 = (char *)FUN_8003ea54(param_1,pbVar11);
            pbVar10 = pbVar8;
          }
          pcVar4 = (char *)FUN_8003ea04(param_1,pcVar5);
          pbVar8 = (byte *)(pcVar4 + 1);
          if (*pcVar4 != '=') break;
          *pcVar5 = '\0';
          pbVar6 = (byte *)FUN_8003ea04(param_1,pbVar8);
          if ((*(ushort *)((uint)*pbVar8 * 2 + *(int *)(param_1 + 4)) & 8) == 0) {
            pbVar8 = (byte *)(pcVar4 + 2);
            while ((*(ushort *)((uint)*pbVar8 * 2 + *(int *)(param_1 + 4)) & 8) == 0) {
              pbVar8 = pbVar8 + 1;
            }
          }
          if (pbVar8 + -1 != pbVar6) {
            pbVar1 = pbVar8 + -1;
            do {
              pbVar8 = pbVar1;
              if ((*(ushort *)((uint)*pbVar8 * 2 + *(int *)(param_1 + 4)) & 0x10) == 0) {
                pbVar8 = pbVar8 + 1;
                break;
              }
              pbVar1 = pbVar8 + -1;
            } while (pbVar8 + -1 != pbVar6);
          }
          *pbVar8 = 0;
          iVar12 = FUN_80014db8(0xc,s_conf_def_c_806c537c,0x17c);
          if (iVar12 == 0) break;
          if (pbVar10 == (byte *)0x0) {
            pbVar10 = local_60[0];
          }
          iVar3 = FUN_805e5490(pbVar11);
          uVar9 = FUN_80014db8(iVar3 + 1,s_conf_def_c_806c5388,0x183);
          *(undefined4 *)(iVar12 + 4) = uVar9;
          *(undefined4 *)(iVar12 + 8) = 0;
          if (*(int *)(iVar12 + 4) == 0) break;
          FUN_805e52d0(*(undefined4 *)(iVar12 + 4),pbVar11);
          iVar3 = FUN_8003e528(param_1,pbVar10,iVar12 + 8,pbVar6);
          if (iVar3 == 0) break;
          iVar3 = thunk_FUN_805e5124(pbVar10,local_60[0]);
          if (iVar3 == 0) {
            iVar3 = iVar2;
          }
          else {
            iVar3 = FUN_8003ed10(param_1,pbVar10);
            if ((iVar3 == 0) && (iVar3 = FUN_8003f1b4(param_1,pbVar10), iVar3 == 0)) break;
          }
          iVar3 = FUN_8003ed8c(param_1,iVar3,iVar12);
        } while (iVar3 != 0);
      }
    }
LAB_8003e2d4:
    if (local_44 != 0) {
      FUN_8003d0a0(local_44);
    }
  }
  if (local_60[0] != (byte *)0x0) {
    FUN_800150b8();
  }
  if (local_4c != (int *)0x0) {
    *local_4c = local_34;
  }
  FUN_805f2cf0(auStack_70,&DAT_806c5394,local_34);
  FUN_8004a190(2,s_line_806c5398,auStack_70);
  if ((local_2c != *(int *)(param_1 + 8)) && (*(int *)(param_1 + 8) != 0)) {
    FUN_8003d79c(*(undefined4 *)(param_1 + 8));
    *(undefined4 *)(param_1 + 8) = 0;
  }
  if (iVar12 != 0) {
    if (*(int *)(iVar12 + 4) != 0) {
      FUN_800150b8(*(undefined4 *)(iVar12 + 4));
    }
    if (*(int *)(iVar12 + 8) != 0) {
      FUN_800150b8(*(undefined4 *)(iVar12 + 8));
    }
    FUN_800150b8(iVar12);
  }
  return 0;
}


/* 0x8003e3e0 */

void FUN_8003e3e0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;

  while ((*(ushort *)((uint)*param_2 * 2 + *(int *)(param_1 + 4)) & 0x800) == 0) {
    if ((*(ushort *)((uint)*param_2 * 2 + *(int *)(param_1 + 4)) & 0x10) == 0) goto LAB_8003e434;
    param_2 = param_2 + 1;
  }
LAB_8003e454:
  *param_2 = 0;
  return;
LAB_8003e434:
  iVar3 = *(int *)(param_1 + 4);
  if ((*(ushort *)((uint)*param_2 * 2 + iVar3) & 0x80) != 0) goto LAB_8003e454;
  if ((*(ushort *)((uint)*param_2 * 2 + iVar3) & 0x400) == 0) {
    if ((*(ushort *)((uint)*param_2 * 2 + iVar3) & 0x40) == 0) {
      if ((*(ushort *)((uint)*param_2 * 2 + iVar3) & 0x20) != 0) {
        pbVar2 = param_2 + 1;
        if ((*(ushort *)((uint)param_2[1] * 2 + iVar3) & 8) == 0) {
          pbVar2 = param_2 + 2;
        }
        goto LAB_8003e484;
      }
      bVar1 = *param_2;
      param_2 = param_2 + 1;
      if ((*(ushort *)((uint)bVar1 * 2 + iVar3) & 8) != 0) {
        return;
      }
    }
    else {
      param_2 = (byte *)FUN_8003eac8(param_1);
    }
  }
  else {
    pbVar2 = (byte *)FUN_8003eb70(param_1);
LAB_8003e484:
    param_2 = pbVar2;
  }
  goto LAB_8003e434;
}


/* 0x8003e528 */

undefined4 FUN_8003e528(int param_1,byte *param_2,int *param_3,byte *param_4)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  byte *pbVar8;
  char *pcVar9;
  uint uVar10;
  byte bVar12;
  byte *pbVar11;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  int iVar16;
  byte *pbVar17;

  iVar16 = 0;
  bVar2 = 0;
  iVar5 = FUN_8003d060();
  if (iVar5 != 0) {
    iVar6 = FUN_805e5490(param_4);
    iVar7 = FUN_8003d0f8(iVar5,iVar6 + 1);
    if (iVar7 != 0) {
LAB_8003e5a0:
      do {
        iVar7 = *(int *)(param_1 + 4);
        if ((*(ushort *)((uint)*param_4 * 2 + iVar7) & 0x40) == 0) {
          if ((*(ushort *)((uint)*param_4 * 2 + iVar7) & 0x400) == 0) {
            if ((*(ushort *)((uint)*param_4 * 2 + iVar7) & 0x20) == 0) {
              if ((*(ushort *)((uint)*param_4 * 2 + iVar7) & 8) == 0) {
                if (*param_4 != 0x24) {
                  bVar12 = *param_4;
                  param_4 = param_4 + 1;
                  pbVar8 = (byte *)(*(int *)(iVar5 + 4) + iVar16);
                  iVar16 = iVar16 + 1;
                  *pbVar8 = bVar12;
                  goto LAB_8003e5a0;
                }
                if (param_4[1] == 0x7b) {
                  bVar12 = 0x7d;
                }
                else {
                  bVar12 = -(param_4[1] == 0x28) & 0x29;
                }
                pbVar13 = param_4 + (bVar12 != 0) + 1;
                uVar4 = *(ushort *)((uint)*pbVar13 * 2 + *(int *)(param_1 + 4));
                pbVar8 = pbVar13;
                while ((uVar4 & 0x107) != 0) {
                  pbVar8 = pbVar8 + 1;
                  uVar4 = *(ushort *)((uint)*pbVar8 * 2 + *(int *)(param_1 + 4));
                }
                pbVar11 = param_2;
                pbVar14 = pbVar13;
                pbVar15 = pbVar8;
                pbVar17 = (byte *)0x0;
                if ((*pbVar8 == 0x3a) && (pbVar8[1] == 0x3a)) {
                  bVar2 = *pbVar8;
                  *pbVar8 = 0;
                  pbVar14 = pbVar8 + 2;
                  pbVar11 = pbVar13;
                  pbVar15 = pbVar14;
                  pbVar17 = pbVar8;
                  if ((*(ushort *)((uint)*pbVar14 * 2 + *(int *)(param_1 + 4)) & 0x107) != 0) {
                    pbVar15 = pbVar8 + 3;
                    while ((*(ushort *)((uint)*pbVar15 * 2 + *(int *)(param_1 + 4)) & 0x107) != 0) {
                      pbVar15 = pbVar15 + 1;
                    }
                  }
                }
                bVar1 = *pbVar15;
                *pbVar15 = 0;
                pbVar8 = pbVar15;
                if ((bVar12 == 0) || (pbVar8 = pbVar15 + 1, bVar1 == bVar12)) {
                  pcVar9 = (char *)FUN_8003ee30(param_1,pbVar11,pbVar14);
                  if (pbVar17 != (byte *)0x0) {
                    *pbVar17 = bVar2;
                  }
                  *pbVar15 = bVar1;
                  if (pcVar9 == (char *)0x0) break;
                  iVar7 = FUN_805e5490(pcVar9);
                  FUN_8003d218(iVar5,(iVar7 + iVar6 + 1) - ((int)pbVar8 - (int)param_4));
                  param_4 = pbVar8;
                  if (*pcVar9 != '\0') {
                    do {
                      cVar3 = *pcVar9;
                      pcVar9 = pcVar9 + 1;
                      *(char *)(*(int *)(iVar5 + 4) + iVar16) = cVar3;
                      iVar16 = iVar16 + 1;
                    } while (*pcVar9 != '\0');
                  }
                  goto LAB_8003e5a0;
                }
                break;
              }
            }
            else {
              bVar12 = param_4[1];
              uVar10 = (uint)bVar12;
              if ((*(ushort *)(uVar10 * 2 + iVar7) & 8) == 0) {
                if (uVar10 == 0x72) {
                  bVar12 = 0xd;
                }
                else if (uVar10 == 0x6e) {
                  bVar12 = 10;
                }
                else if (uVar10 == 0x62) {
                  bVar12 = 8;
                }
                else if (uVar10 == 0x74) {
                  bVar12 = 9;
                }
                pbVar8 = (byte *)(*(int *)(iVar5 + 4) + iVar16);
                iVar16 = iVar16 + 1;
                *pbVar8 = bVar12;
                param_4 = param_4 + 2;
                goto LAB_8003e5a0;
              }
            }
            *(undefined1 *)(*(int *)(iVar5 + 4) + iVar16) = 0;
            if (*param_3 != 0) {
              FUN_800150b8(*param_3);
            }
            *param_3 = *(int *)(iVar5 + 4);
            FUN_800150b8(iVar5);
            return 1;
          }
          bVar12 = *param_4;
          param_4 = param_4 + 1;
          uVar4 = *(ushort *)((uint)*param_4 * 2 + iVar7);
          while ((uVar4 & 8) == 0) {
            if (*param_4 == bVar12) {
              if (param_4[1] != bVar12) break;
              param_4 = param_4 + 1;
            }
            bVar1 = *param_4;
            param_4 = param_4 + 1;
            *(byte *)(*(int *)(iVar5 + 4) + iVar16) = bVar1;
            iVar16 = iVar16 + 1;
            uVar4 = *(ushort *)((uint)*param_4 * 2 + *(int *)(param_1 + 4));
          }
        }
        else {
          bVar12 = *param_4;
          param_4 = param_4 + 1;
          uVar4 = *(ushort *)((uint)*param_4 * 2 + iVar7);
          while ((((uVar4 & 8) == 0 && (*param_4 != bVar12)) &&
                 (((*(ushort *)((uint)*param_4 * 2 + iVar7) & 0x20) == 0 ||
                  (param_4 = param_4 + 1, (*(ushort *)((uint)*param_4 * 2 + iVar7) & 8) == 0))))) {
            bVar1 = *param_4;
            param_4 = param_4 + 1;
            *(byte *)(*(int *)(iVar5 + 4) + iVar16) = bVar1;
            iVar7 = *(int *)(param_1 + 4);
            uVar4 = *(ushort *)((uint)*param_4 * 2 + iVar7);
            iVar16 = iVar16 + 1;
          }
        }
        param_4 = param_4 + (*param_4 == bVar12);
      } while( true );
    }
    if (iVar5 != 0) {
      FUN_8003d0a0(iVar5);
    }
  }
  return 0;
}


/* 0x8003ea04 */

byte * FUN_8003ea04(int param_1,byte *param_2)

{
  byte bVar1;

  bVar1 = *param_2;
  while (((*(ushort *)((uint)bVar1 * 2 + *(int *)(param_1 + 4)) & 0x10) != 0 &&
         ((*(ushort *)((uint)*param_2 * 2 + *(int *)(param_1 + 4)) & 8) == 0))) {
    param_2 = param_2 + 1;
    bVar1 = *param_2;
  }
  return param_2;
}


/* 0x8003ea54 */

byte * FUN_8003ea54(int param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 4);
  while( true ) {
    while ((*(ushort *)((uint)*param_2 * 2 + iVar2) & 0x20) != 0) {
      pbVar1 = param_2 + 1;
      if ((*(ushort *)((uint)param_2[1] * 2 + iVar2) & 8) == 0) {
        pbVar1 = param_2 + 2;
      }
      param_2 = pbVar1;
    }
    if ((*(ushort *)((uint)*param_2 * 2 + iVar2) & 0x307) == 0) break;
    param_2 = param_2 + 1;
  }
  return param_2;
}


/* 0x8003eac8 */

byte * FUN_8003eac8(int param_1,byte *param_2)

{
  ushort uVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 4);
  uVar1 = *(ushort *)((uint)param_2[1] * 2 + iVar4);
  pbVar2 = param_2 + 1;
  while (((uVar1 & 8) == 0 && (*pbVar2 != *param_2))) {
    pbVar3 = pbVar2 + 1;
    if ((*(ushort *)((uint)*pbVar2 * 2 + iVar4) & 0x20) != 0) {
      if ((*(ushort *)((uint)*pbVar3 * 2 + iVar4) & 8) != 0) {
        return pbVar3;
      }
      pbVar3 = pbVar2 + 2;
    }
    iVar4 = *(int *)(param_1 + 4);
    uVar1 = *(ushort *)((uint)*pbVar3 * 2 + iVar4);
    pbVar2 = pbVar3;
  }
  return pbVar2 + (*pbVar2 == *param_2);
}


/* 0x8003eb70 */

byte * FUN_8003eb70(int param_1,byte *param_2)

{
  byte bVar1;
  ushort uVar2;

  bVar1 = *param_2;
  param_2 = param_2 + 1;
  uVar2 = *(ushort *)((uint)*param_2 * 2 + *(int *)(param_1 + 4));
  while ((uVar2 & 8) == 0) {
    if (*param_2 == bVar1) {
      if (param_2[1] != bVar1) break;
      param_2 = param_2 + 2;
    }
    else {
      param_2 = param_2 + 1;
    }
    uVar2 = *(ushort *)((uint)*param_2 * 2 + *(int *)(param_1 + 4));
  }
  return param_2 + (*param_2 == bVar1);
}


/* 0x8003ebec */

void FUN_8003ebec(undefined4 *param_1,undefined4 param_2)

{
  if (param_1[1] == 0) {
    FUN_8002ce54(param_2,s____s___806c53ac,*param_1);
  }
  else {
    FUN_8002ce54(param_2,s___s___s__s_806c53a0,*param_1,param_1[1],param_1[2]);
  }
  return;
}


/* 0x8003ec54 */

void FUN_8003ec54(void)

{
  FUN_8003ebec();
  return;
}


/* 0x8003ec74 */

undefined4 FUN_8003ec74(int param_1,undefined4 param_2)

{
  FUN_800529ac(*(undefined4 *)(param_1 + 8),FUN_8003ec54,param_2);
  return 1;
}


/* 0x8003ecd0 */

void FUN_8003ecd0(void)

{
  FUN_8003efdc();
  return;
}


/* 0x8003ecf0 */

void FUN_8003ecf0(void)

{
  FUN_8003f00c();
  return;
}


/* 0x8003ed10 */

undefined4 FUN_8003ed10(int param_1,int param_2)

{
  undefined4 uVar1;
  int local_18 [4];

  if (param_1 == 0 || param_2 == 0) {
    uVar1 = 0;
  }
  else {
    local_18[1] = 0;
    local_18[0] = param_2;
    uVar1 = FUN_80052840(*(undefined4 *)(param_1 + 8),local_18);
  }
  return uVar1;
}


/* 0x8003ed58 */

undefined4 FUN_8003ed58(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_8003ed10();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 8);
  }
  return uVar2;
}


/* 0x8003ed8c */

undefined4 FUN_8003ed8c(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar3 = param_2[2];
  *param_3 = *param_2;
  iVar1 = FUN_8006a1e8(uVar3,param_3);
  uVar2 = 0;
  if (iVar1 != 0) {
    iVar1 = FUN_8005261c(*(undefined4 *)(param_1 + 8),param_3);
    uVar2 = 1;
    if (iVar1 != 0) {
      FUN_80069fd0(uVar3,iVar1);
      FUN_800150b8(*(undefined4 *)(iVar1 + 4));
      FUN_800150b8(*(undefined4 *)(iVar1 + 8));
      FUN_800150b8(iVar1);
      uVar2 = 1;
    }
  }
  return uVar2;
}


/* 0x8003ee30 */

int FUN_8003ee30(int param_1,char *param_2,int param_3)

{
  int iVar1;
  char *local_20;
  int local_1c;

  if (param_3 == 0) {
    return 0;
  }
  if (param_1 == 0) {
    iVar1 = FUN_805f20d0(param_3);
    return iVar1;
  }
  if (param_2 != (char *)0x0) {
    local_20 = param_2;
    local_1c = param_3;
    iVar1 = FUN_80052840(*(undefined4 *)(param_1 + 8),&local_20);
    if (iVar1 != 0) goto LAB_8003eed4;
    iVar1 = thunk_FUN_805e5124(param_2,&DAT_806c53c0);
    if ((iVar1 == 0) && (iVar1 = FUN_805f20d0(param_3), iVar1 != 0)) {
      return iVar1;
    }
  }
  local_20 = s_default_806c53c4;
  local_1c = param_3;
  iVar1 = FUN_80052840(*(undefined4 *)(param_1 + 8),&local_20);
  if (iVar1 == 0) {
    return 0;
  }
LAB_8003eed4:
  return *(int *)(iVar1 + 8);
}


/* 0x8003ef04 */

undefined4 FUN_8003ef04(int param_1)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    if (*(int *)(param_1 + 8) != 0) {
      return 1;
    }
    uVar1 = FUN_80052440(FUN_8003f0c8,FUN_8003f10c);
    *(undefined4 *)(param_1 + 8) = uVar1;
    if (*(int *)(param_1 + 8) != 0) {
      return 1;
    }
  }
  return 0;
}


/* 0x8003ef64 */

void FUN_8003ef64(int param_1)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 8) != 0)) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x20) = 0;
    FUN_800529ac(*(undefined4 *)(param_1 + 8),FUN_8003ecd0,*(undefined4 *)(param_1 + 8));
    FUN_800529ac(*(undefined4 *)(param_1 + 8),FUN_8003ecf0,*(undefined4 *)(param_1 + 8));
    FUN_80052580(*(undefined4 *)(param_1 + 8));
  }
  return;
}


/* 0x8003efdc */

void FUN_8003efdc(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 4) != 0) {
    FUN_80052750(param_2,param_1);
  }
  return;
}


/* 0x8003f00c */

void FUN_8003f00c(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1[1] == 0) {
    iVar3 = param_1[2];
    iVar1 = FUN_8006a3c4(iVar3);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      iVar2 = FUN_8006a3d8(iVar3,iVar1);
      FUN_800150b8(*(undefined4 *)(iVar2 + 8));
      FUN_800150b8(*(undefined4 *)(iVar2 + 4));
      FUN_800150b8(iVar2);
    }
    if (iVar3 != 0) {
      FUN_8006a37c(iVar3);
    }
    FUN_800150b8(*param_1);
    FUN_800150b8(param_1);
  }
  return;
}


/* 0x8003f0c8 */

uint FUN_8003f0c8(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = FUN_80052ddc(*param_1);
  uVar2 = FUN_80052ddc(param_1[1]);
  return iVar1 << 2 ^ uVar2;
}


/* 0x8003f10c */

uint FUN_8003f10c(int *param_1,int *param_2)

{
  uint uVar1;

  if ((*param_1 == *param_2) || (uVar1 = thunk_FUN_805e5124(*param_1,*param_2), uVar1 == 0)) {
    if ((param_1[1] == 0) || (param_2[1] == 0)) {
      uVar1 = 0;
      if (param_1[1] != param_2[1]) {
        uVar1 = -(uint)(param_1[1] == 0) | 1;
      }
    }
    else {
      uVar1 = thunk_FUN_805e5124(param_1[1],param_2[1]);
    }
  }
  return uVar1;
}


/* 0x8003f1b4 */

int * FUN_8003f1b4(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;

  bVar1 = false;
  piVar5 = (int *)0x0;
  iVar2 = FUN_80069dcc();
  if ((iVar2 != 0) &&
     (piVar5 = (int *)FUN_80014db8(0xc,s_conf_api_c_806c53cc,0x11d), piVar5 != (int *)0x0)) {
    iVar3 = FUN_805e5490(param_2);
    iVar4 = FUN_80014db8(iVar3 + 1,s_conf_api_c_806c53d8,0x120);
    *piVar5 = iVar4;
    if (*piVar5 != 0) {
      FUN_805e4eb0(*piVar5,param_2,iVar3 + 1);
      piVar5[1] = 0;
      piVar5[2] = iVar2;
      bVar1 = true;
      FUN_8005261c(*(undefined4 *)(param_1 + 8),piVar5);
    }
  }
  if (!bVar1) {
    if (iVar2 != 0) {
      FUN_8006a37c(iVar2);
    }
    if (piVar5 != (int *)0x0) {
      FUN_800150b8(piVar5);
    }
    piVar5 = (int *)0x0;
  }
  return piVar5;
}


/* 0x8003f2c0 */

int FUN_8003f2c0(int param_1,int *param_2)

{
  int iVar1;

  if (param_1 == 0) {
    iVar1 = FUN_8003fa94();
    *param_2 = iVar1;
    iVar1 = (uint)(*param_2 != 0) << 1;
  }
  else {
    iVar1 = 1;
    if (param_1 == 2) {
      FUN_8003fbac(*param_2);
      iVar1 = 2;
      *param_2 = 0;
    }
  }
  return iVar1;
}


/* 0x8003f324 */

void FUN_8003f324(void)

{
  FUN_8001fbd0();
  return;
}


/* 0x8003f34c */

void FUN_8003f34c(undefined4 param_1,undefined4 param_2)

{
  FUN_800212b0(param_1,param_2,&DAT_806495f4);
  return;
}


/* 0x8003f3a0 */

int FUN_8003f3a0(undefined4 param_1,int param_2,code *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;

  uVar8 = 0xffffffff;
  iVar7 = 0;
  iVar1 = FUN_8003fa94();
  uVar2 = 0;
  if (iVar1 == 0) goto LAB_8003f53c;
  iVar7 = FUN_800334f0();
  uVar2 = 0;
  if (iVar7 == 0) goto LAB_8003f53c;
  FUN_800335d8(iVar7);
  iVar3 = FUN_80033614(iVar7);
  iVar4 = FUN_80033614(iVar7);
  uVar2 = 0;
  if ((iVar3 == 0 || iVar4 == 0) || (uVar2 = 0, param_2 < 2)) goto LAB_8003f53c;
  if (param_2 == 2) {
    iVar5 = FUN_80036ad0(iVar3,0x18);
    if (iVar5 != 0) {
      iVar5 = FUN_80036ad0(iVar4,0xb);
      uVar2 = 0;
      if (iVar5 == 0) goto LAB_8003f53c;
      param_2 = 2;
      goto LAB_8003f4d4;
    }
  }
  else if (param_2 == 5) {
    iVar5 = FUN_80036ad0(iVar3,10);
    if (iVar5 != 0) {
      iVar5 = FUN_80036ad0(iVar4,3);
      uVar2 = 0;
      if (iVar5 == 0) goto LAB_8003f53c;
      param_2 = 5;
      goto LAB_8003f4d4;
    }
  }
  else {
    iVar5 = FUN_80036ad0(iVar3,2);
    if (iVar5 != 0) {
      iVar5 = FUN_80036ad0(iVar4,1);
      uVar2 = 0;
      if (iVar5 == 0) goto LAB_8003f53c;
LAB_8003f4d4:
      iVar3 = FUN_800394a0(0,param_1,1,iVar3,iVar4,param_3,param_4);
      uVar2 = 0;
      if (iVar3 == 0) goto LAB_8003f53c;
      if (param_3 != (code *)0x0) {
        (*param_3)(3,0,param_4);
      }
      *(int *)(iVar1 + 8) = iVar3;
      uVar6 = FUN_80036490();
      *(undefined4 *)(iVar1 + 0xc) = uVar6;
      iVar3 = FUN_80036ad0(*(undefined4 *)(iVar1 + 0xc),param_2);
      if (iVar3 != 0) {
        uVar8 = 1;
      }
    }
  }
  uVar2 = ~uVar8;
LAB_8003f53c:
  if (iVar7 != 0) {
    FUN_80033678(iVar7);
    FUN_80033568(iVar7);
  }
  if ((uVar8 & -(uint)(uVar2 != 0)) == 0 && iVar1 != 0) {
    FUN_8003fbac(iVar1);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x8003f5c0 */

void FUN_8003f5c0(int param_1)

{
  (**(code **)(*(int *)(param_1 + 0x44) + 4))();
  return;
}


/* 0x8003f5e8 */

void FUN_8003f5e8(undefined4 param_1,undefined4 param_2,int param_3)

{
  (**(code **)(*(int *)(param_3 + 0x44) + 8))();
  return;
}


/* 0x8003f610 */

undefined ** FUN_8003f610(void)

{
  return &PTR_s_OpenSSL_DH_Method_806c5420;
}


/* 0x8003f620 */

undefined4 FUN_8003f620(int param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;

  uVar7 = 0;
  bVar1 = false;
  iVar6 = 0;
  iVar5 = 0;
  iVar2 = FUN_800334f0();
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x18) == 0) {
      iVar5 = FUN_80036490();
      bVar1 = true;
      if (iVar5 == 0) goto LAB_8003f798;
    }
    else {
      iVar5 = *(int *)(param_1 + 0x18);
    }
    if (*(int *)(param_1 + 0x14) == 0) {
      iVar6 = FUN_80036490();
      if (iVar6 == 0) goto LAB_8003f7b4;
    }
    else {
      iVar6 = *(int *)(param_1 + 0x14);
    }
    if ((*(int *)(param_1 + 0x20) == 0) && ((*(uint *)(param_1 + 0x1c) & 1) != 0)) {
      uVar3 = FUN_80037d34();
      *(undefined4 *)(param_1 + 0x20) = uVar3;
      if ((*(int *)(param_1 + 0x20) != 0) &&
         (iVar4 = FUN_80037e3c(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 8),iVar2),
         iVar4 == 0)) goto LAB_8003f798;
    }
    uVar3 = *(undefined4 *)(param_1 + 0x20);
    if (bVar1) {
      if (*(int *)(param_1 + 0x10) == 0) {
        iVar4 = FUN_800362ec(*(undefined4 *)(param_1 + 8));
        iVar4 = iVar4 + -1;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x10);
      }
      iVar4 = FUN_8003b0ac(iVar5,iVar4,0,0);
      if (iVar4 == 0) goto LAB_8003f798;
    }
    iVar4 = (**(code **)(*(int *)(param_1 + 0x44) + 0xc))
                      (param_1,iVar6,*(undefined4 *)(param_1 + 0xc),iVar5,
                       *(undefined4 *)(param_1 + 8),iVar2,uVar3);
    if (iVar4 != 0) {
      uVar7 = 1;
      *(int *)(param_1 + 0x14) = iVar6;
      *(int *)(param_1 + 0x18) = iVar5;
    }
  }
LAB_8003f798:
  if ((iVar6 != 0) && (*(int *)(param_1 + 0x14) == 0)) {
    FUN_800363e4(iVar6);
  }
LAB_8003f7b4:
  if ((iVar5 != 0) && (*(int *)(param_1 + 0x18) == 0)) {
    FUN_800363e4(iVar5);
  }
  FUN_80033568(iVar2);
  return uVar7;
}


/* 0x8003f808 */

undefined4 FUN_8003f808(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;

  uVar5 = 0xffffffff;
  iVar1 = FUN_800334f0();
  if (iVar1 != 0) {
    FUN_800335d8(iVar1);
    uVar2 = FUN_80033614(iVar1);
    if (*(int *)(param_3 + 0x18) != 0) {
      if ((*(int *)(param_3 + 0x20) == 0) && ((*(uint *)(param_3 + 0x1c) & 1) != 0)) {
        uVar3 = FUN_80037d34();
        *(undefined4 *)(param_3 + 0x20) = uVar3;
        if ((*(int *)(param_3 + 0x20) != 0) &&
           (iVar4 = FUN_80037e3c(*(undefined4 *)(param_3 + 0x20),*(undefined4 *)(param_3 + 8),iVar1)
           , iVar4 == 0)) goto LAB_8003f8f4;
      }
      iVar4 = (**(code **)(*(int *)(param_3 + 0x44) + 0xc))
                        (param_3,uVar2,param_2,*(undefined4 *)(param_3 + 0x18),
                         *(undefined4 *)(param_3 + 8),iVar1,*(undefined4 *)(param_3 + 0x20));
      if (iVar4 != 0) {
        uVar5 = FUN_80036d20(uVar2,param_1);
      }
    }
  }
LAB_8003f8f4:
  FUN_80033678(iVar1);
  FUN_80033568(iVar1);
  return uVar5;
}


/* 0x8003f930 */

void FUN_8003f930(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  if (param_3[1] == 1) {
    FUN_800348a0(param_2,*(undefined4 *)*param_3,param_4,param_5,param_6,param_7);
  }
  else {
    FUN_80034358();
  }
  return;
}


/* 0x8003f9ac */

undefined4 FUN_8003f9ac(int param_1)

{
  if (*(int *)(param_1 + 0x20) != 0) {
    FUN_80037ddc(*(undefined4 *)(param_1 + 0x20));
  }
  return 1;
}


/* 0x8003f9f0 */

int FUN_8003f9f0(void)

{
  if (DAT_806c5498 == 0) {
    DAT_806c5498 = FUN_8003f610();
  }
  return DAT_806c5498;
}


/* 0x8003fa2c */

undefined4 FUN_8003fa2c(int param_1,int param_2)

{
  if (*(int *)(*(int *)(param_1 + 0x44) + 0x14) != 0) {
    (**(code **)(*(int *)(param_1 + 0x44) + 0x14))();
  }
  *(int *)(param_1 + 0x44) = param_2;
  if (*(int *)(param_2 + 0x10) != 0) {
    (**(code **)(param_2 + 0x10))(param_1);
  }
  return 1;
}


/* 0x8003fa94 */

void FUN_8003fa94(void)

{
  FUN_8003fab4(0);
  return;
}


/* 0x8003fab4 */

undefined4 * FUN_8003fab4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;

  puVar1 = (undefined4 *)FUN_80014db8(0x4c,s_dh_lib_c_806c549c,0x6f);
  puVar4 = (undefined4 *)0x0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_8003f9f0();
    puVar1[0x11] = uVar2;
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[9] = 0;
    puVar1[10] = 0;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[8] = 0;
    puVar1[0xe] = 1;
    puVar1[7] = *(undefined4 *)(puVar1[0x11] + 0x18);
    FUN_8001459c(8,puVar1,puVar1 + 0xf);
    puVar4 = puVar1;
    if ((*(int *)(puVar1[0x11] + 0x10) != 0) &&
       (iVar3 = (**(code **)(puVar1[0x11] + 0x10))(puVar1), iVar3 == 0)) {
      FUN_80014674(8,puVar1,puVar1 + 0xf);
      FUN_800150b8(puVar1);
      puVar4 = (undefined4 *)0x0;
    }
  }
  return puVar4;
}


/* 0x8003fbac */

void FUN_8003fbac(int param_1)

{
  int iVar1;

  if (param_1 != 0) {
    iVar1 = FUN_8001374c(param_1 + 0x38,0xffffffff,0x1a,s_dh_lib_c_806c54a8,0xb2);
    if (iVar1 < 1) {
      if (*(int *)(*(int *)(param_1 + 0x44) + 0x14) != 0) {
        (**(code **)(*(int *)(param_1 + 0x44) + 0x14))(param_1);
      }
      FUN_80014674(8,param_1,param_1 + 0x3c);
      if (*(int *)(param_1 + 8) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 8));
      }
      if (*(int *)(param_1 + 0xc) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0xc));
      }
      if (*(int *)(param_1 + 0x24) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x24));
      }
      if (*(int *)(param_1 + 0x28) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x28));
      }
      if (*(int *)(param_1 + 0x2c) != 0) {
        FUN_800150b8(*(undefined4 *)(param_1 + 0x2c));
      }
      if (*(int *)(param_1 + 0x34) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x34));
      }
      if (*(int *)(param_1 + 0x14) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x14));
      }
      if (*(int *)(param_1 + 0x18) != 0) {
        FUN_80036344(*(undefined4 *)(param_1 + 0x18));
      }
      FUN_800150b8(param_1);
    }
  }
  return;
}


/* 0x8003fcf0 */

bool FUN_8003fcf0(int param_1)

{
  int iVar1;

  iVar1 = FUN_8001374c(param_1 + 0x38,1,0x1a,s_dh_lib_c_806c54b4,0xd5);
  return 1 < iVar1;
}


/* 0x8003fd2c */

void FUN_8003fd2c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_80014500(8,param_1,param_2,param_3,param_4,param_5);
  return;
}


/* 0x8003fd70 */

void FUN_8003fd70(int param_1)

{
  FUN_800146e0(param_1 + 0x3c);
  return;
}


/* 0x8003fd90 */

void FUN_8003fd90(int param_1)

{
  FUN_8001479c(param_1 + 0x3c);
  return;
}


/* 0x8003fdb0 */

int FUN_8003fdb0(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_800362ec(*(undefined4 *)(param_1 + 8));
  iVar2 = iVar1 + 7;
  if (iVar2 < 0) {
    iVar2 = iVar1 + 0xe;
  }
  return iVar2 >> 3;
}


/* 0x8003fdf0 */

void FUN_8003fdf0(byte *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 auStack_98 [136];

  FUN_805e5050(param_2,0,8);
  iVar2 = FUN_805e5490(param_1);
  iVar6 = 0;
  if (0 < iVar2) {
    pbVar7 = param_1;
    do {
      bVar1 = *pbVar7;
      iVar3 = iVar6;
      if (iVar6 < 0) {
        iVar3 = iVar6 + 0xf;
      }
      if (iVar6 + (iVar3 >> 4) * -0x10 < 8) {
        iVar3 = iVar6;
        if (iVar6 < 0) {
          iVar3 = iVar6 + 7;
        }
        pbVar5 = (byte *)(param_2 + iVar6 + (iVar3 >> 3) * -8);
        *pbVar5 = *pbVar5 ^ bVar1 << 1;
      }
      else {
        uVar4 = ((uint)bVar1 << 4 | bVar1 >> 4 & 0x3ffffff3) << 2 |
                ((uint)bVar1 << 4 | (uint)(bVar1 >> 4)) >> 2 & 0x33;
        iVar3 = iVar6;
        if (iVar6 < 0) {
          iVar3 = iVar6 + 7;
        }
        pbVar5 = (byte *)((param_2 + 7) - (iVar6 + (iVar3 >> 3) * -8));
        *pbVar5 = *pbVar5 ^ ((byte)((uVar4 & 0x7fffffd5) << 1) | (byte)(uVar4 >> 1) & 0x55);
      }
      pbVar7 = pbVar7 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  FUN_800401e0(param_2);
  FUN_80040358(param_2,auStack_98);
  FUN_80040680(param_1,param_2,iVar2,auStack_98,param_2);
  FUN_800151c0(auStack_98,0x80);
  FUN_800401e0(param_2);
  return;
}


/* 0x8003ff68 */

void FUN_8003ff68(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  undefined1 auStack_a0 [136];

  FUN_805e5050(param_2,0,8);
  FUN_805e5050(param_3,0,8);
  iVar2 = FUN_805e5490(param_1);
  iVar6 = 0;
  if (0 < iVar2) {
    pbVar7 = param_1;
    do {
      bVar1 = *pbVar7;
      iVar3 = iVar6;
      if (iVar6 < 0) {
        iVar3 = iVar6 + 0x1f;
      }
      if (iVar6 + (iVar3 >> 5) * -0x20 < 0x10) {
        iVar3 = iVar6;
        if (iVar6 < 0) {
          iVar3 = iVar6 + 0xf;
        }
        if (iVar6 + (iVar3 >> 4) * -0x10 < 8) {
          iVar3 = iVar6;
          if (iVar6 < 0) {
            iVar3 = iVar6 + 7;
          }
          pbVar5 = (byte *)(param_2 + iVar6 + (iVar3 >> 3) * -8);
        }
        else {
          iVar3 = iVar6;
          if (iVar6 < 0) {
            iVar3 = iVar6 + 7;
          }
          pbVar5 = (byte *)(param_3 + iVar6 + (iVar3 >> 3) * -8);
        }
        *pbVar5 = *pbVar5 ^ bVar1 << 1;
      }
      else {
        uVar4 = ((uint)bVar1 << 4 | bVar1 >> 4 & 0x3ffffff3) << 2 |
                ((uint)bVar1 << 4 | (uint)(bVar1 >> 4)) >> 2 & 0x33;
        iVar3 = iVar6;
        if (iVar6 < 0) {
          iVar3 = iVar6 + 0xf;
        }
        if (iVar6 + (iVar3 >> 4) * -0x10 < 8) {
          iVar3 = iVar6;
          if (iVar6 < 0) {
            iVar3 = iVar6 + 7;
          }
          pbVar5 = (byte *)((param_2 + 7) - (iVar6 + (iVar3 >> 3) * -8));
        }
        else {
          iVar3 = iVar6;
          if (iVar6 < 0) {
            iVar3 = iVar6 + 7;
          }
          pbVar5 = (byte *)((param_3 + 7) - (iVar6 + (iVar3 >> 3) * -8));
        }
        *pbVar5 = *pbVar5 ^ ((byte)((uVar4 & 0x7fffffd5) << 1) | (byte)(uVar4 >> 1) & 0x55);
      }
      pbVar7 = pbVar7 + 1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar2);
  }
  if (iVar2 < 9) {
    FUN_805e4eb0(param_3,param_2,8);
  }
  FUN_800401e0(param_2);
  FUN_800401e0(param_3);
  FUN_80040358(param_2,auStack_a0);
  FUN_80040680(param_1,param_2,iVar2,auStack_a0,param_2);
  FUN_80040358(param_3,auStack_a0);
  FUN_80040680(param_1,param_3,iVar2,auStack_a0,param_3);
  FUN_800151c0(auStack_a0,0x80);
  FUN_800401e0(param_2);
  FUN_800401e0(param_3);
  return;
}

