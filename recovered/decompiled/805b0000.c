/* Ghidra pseudocode, grouped by entry address. */

/* 0x805b0040 */

int FUN_805b0040(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [2];

  iVar1 = FUN_805afc50();
  if (-1 < iVar1) {
    uVar2 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
    iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
    if (-1 < iVar1) {
      FUN_805a0204(param_1,0x740,local_20,0xa63,1);
      uVar2 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
      iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
      if (-1 < iVar1) {
        uVar3 = FUN_805a09a8(param_1,0x193,0xfffffff6,0);
        local_20[0] = *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4))
        ;
        FUN_805a0204(param_1,0x193,local_20,0x1580,1);
        uVar3 = FUN_805a09a8(param_1,0x193,0xfffffff6,0);
        *(undefined4 *)((uVar3 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_20[0]
        ;
        local_24 = 0;
        local_28 = 0;
        FUN_805a06d8(param_1,0x289,&local_28,0xe54,1);
        piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
        for (uVar3 = *(uint *)(*piVar8 + 0x5e0);
            (-1 < (int)uVar3 && ((int)uVar3 <= *(int *)(*piVar8 + 0x5e4))); uVar3 = uVar3 + 1) {
          uVar4 = uVar3;
          if ((int)uVar3 < 0) {
            uVar4 = uVar3 + 0x1f;
          }
          if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar8 + 0x5e8) >> (uVar3 & 0x1f) & 1) != 0) {
            uVar2 = FUN_805a09a8(param_1,0x289,uVar3,0);
            iVar1 = FUN_8059f22c(param_1,0x289,uVar2,local_28,local_24);
            if (iVar1 < 0) {
              return iVar1;
            }
          }
        }
        piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
        local_20[0] = 0;
        FUN_805a0204(param_1,0x2e9,local_20,0xd6e,*(undefined4 *)(*piVar8 + 0x5f0));
        uVar2 = FUN_805a09a8(param_1,0x2e9,0xfffffff6,0);
        iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
        if (-1 < iVar1) {
          local_20[0] = 0;
          FUN_805a0204(param_1,0x3a1,local_20,0x25f,1);
          for (uVar3 = *(uint *)(*piVar8 + 0x3c0);
              (-1 < (int)uVar3 && ((int)uVar3 <= *(int *)(*piVar8 + 0x3c4))); uVar3 = uVar3 + 1) {
            uVar4 = uVar3;
            if ((int)uVar3 < 0) {
              uVar4 = uVar3 + 0x1f;
            }
            if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar8 + 0x3c8) >> (uVar3 & 0x1f) & 1) != 0) {
              uVar2 = FUN_805a09a8(param_1,0x3a1,uVar3,0);
              iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
              if (iVar1 < 0) {
                return iVar1;
              }
            }
          }
          FUN_805a0204(param_1,0x3a1,local_20,0x25f,0);
          piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
          for (uVar3 = *(uint *)(*piVar8 + 0x3c0);
              (-1 < (int)uVar3 && ((int)uVar3 <= *(int *)(*piVar8 + 0x3c4))); uVar3 = uVar3 + 1) {
            uVar4 = uVar3;
            if ((int)uVar3 < 0) {
              uVar4 = uVar3 + 0x1f;
            }
            if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar8 + 0x3c8) >> (uVar3 & 0x1f) & 1) != 0) {
              uVar2 = FUN_805a09a8(param_1,0x3a1,uVar3,0);
              iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
              if (iVar1 < 0) {
                return iVar1;
              }
            }
          }
          FUN_805a0204(param_1,0x3a1,local_20,0x6ca,1);
          piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
          for (uVar3 = *(uint *)(*piVar8 + 0x118);
              (-1 < (int)uVar3 && ((int)uVar3 <= *(int *)(*piVar8 + 0x11c))); uVar3 = uVar3 + 1) {
            uVar4 = uVar3;
            if ((int)uVar3 < 0) {
              uVar4 = uVar3 + 0x1f;
            }
            if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar8 + 0x120) >> (uVar3 & 0x1f) & 1) != 0) {
              uVar2 = FUN_805a09a8(param_1,0x3a1,uVar3,0);
              iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
              if (iVar1 < 0) {
                return iVar1;
              }
            }
          }
          local_20[0] = 0;
          FUN_805a0204(param_1,0x9bb,local_20,0x74b,1);
          piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
          for (uVar3 = *(uint *)(*piVar8 + 0x228);
              (-1 < (int)uVar3 && ((int)uVar3 <= *(int *)(*piVar8 + 0x22c))); uVar3 = uVar3 + 1) {
            uVar4 = uVar3;
            if ((int)uVar3 < 0) {
              uVar4 = uVar3 + 0x1f;
            }
            if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar8 + 0x230) >> (uVar3 & 0x1f) & 1) != 0) {
              uVar2 = FUN_805a09a8(param_1,0x9bb,uVar3,0);
              iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
              if (iVar1 < 0) {
                return iVar1;
              }
            }
          }
          FUN_805a0204(param_1,0x9bb,local_20,0x74b,0);
          piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
          for (uVar3 = *(uint *)(*piVar8 + 0x1a0);
              (-1 < (int)uVar3 && ((int)uVar3 <= *(int *)(*piVar8 + 0x1a4))); uVar3 = uVar3 + 1) {
            uVar4 = uVar3;
            if ((int)uVar3 < 0) {
              uVar4 = uVar3 + 0x1f;
            }
            if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar8 + 0x1a8) >> (uVar3 & 0x1f) & 1) != 0) {
              uVar2 = FUN_805a09a8(param_1,0x9bb,uVar3,0);
              iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
              if (iVar1 < 0) {
                return iVar1;
              }
            }
          }
          piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
          if ((*(uint *)(*piVar8 + 0x11358) & 0x4000000) != 0) {
            for (uVar3 = *(uint *)(*piVar8 + 0x4d0);
                (-1 < (int)uVar3 && ((int)uVar3 <= *(int *)(*piVar8 + 0x4d4))); uVar3 = uVar3 + 1) {
              uVar4 = uVar3;
              if ((int)uVar3 < 0) {
                uVar4 = uVar3 + 0x1f;
              }
              if ((*(uint *)(((int)uVar4 >> 5) * 4 + *piVar8 + 0x4d8) >> (uVar3 & 0x1f) & 1) != 0)
              break;
            }
            uVar3 = FUN_805a09a8(param_1,0x9bb,uVar3,0);
            local_20[0] = 0;
            FUN_805a0204(param_1,0x9bb,local_20,0x1595,1);
            uVar4 = 0;
            do {
              uVar5 = uVar4;
              if ((int)uVar4 < 0) {
                uVar5 = uVar4 + 0x1f;
              }
              if ((((*(uint *)(((int)uVar5 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8
                              ) >> (uVar4 & 0x1f) & 1) == 0) ||
                  (*(int *)(uVar4 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x678) == 0)) &&
                 (iVar1 = FUN_8059f32c(param_1,uVar3 & 0xfffc0fff | uVar4 << 0xc,local_20[0]),
                 iVar1 < 0)) {
                return iVar1;
              }
              uVar4 = uVar4 + 1;
            } while ((int)uVar4 < 0x14);
          }
          uVar2 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
          iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
          if (-1 < iVar1) {
            FUN_805a0204(param_1,0x541,local_20,0x936,1);
            FUN_805a0204(param_1,0x541,local_20,0x8fb,0);
            FUN_805a0204(param_1,0x541,local_20,0x60,1);
            FUN_805a0204(param_1,0x541,local_20,0x61,1);
            uVar2 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
            iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
            if (-1 < iVar1) {
              uVar2 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
              iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
              if (-1 < iVar1) {
                FUN_805a0204(param_1,0x740,local_20,0x446,1);
                uVar2 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
                iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
                if (-1 < iVar1) {
                  uVar2 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
                  iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
                  if (-1 < iVar1) {
                    FUN_805a0204(param_1,0x541,local_20,0x444,1);
                    uVar2 = FUN_805a09a8(param_1,0x541,0xfffffff6,0);
                    iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
                    if (-1 < iVar1) {
                      uVar2 = FUN_805a09a8(param_1,0x27d,0xfffffff6,0);
                      iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
                      if (-1 < iVar1) {
                        FUN_805a0204(param_1,0x27d,local_20,0x444,1);
                        uVar2 = FUN_805a09a8(param_1,0x27d,0xfffffff6,0);
                        iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
                        if (-1 < iVar1) {
                          uVar2 = FUN_805a09a8(param_1,0x280,0xfffffff6,0);
                          iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
                          if (-1 < iVar1) {
                            FUN_805a0204(param_1,0x280,local_20,0xf9c,1);
                            uVar2 = FUN_805a09a8(param_1,0x280,0xfffffff6,0);
                            iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
                            if (-1 < iVar1) {
                              local_20[0] = 0;
                              FUN_805a0204(param_1,0x137,local_20,0x410,0x24);
                              FUN_805a0204(param_1,0x137,local_20,0x40f,1);
                              uVar3 = FUN_805a09a8(param_1,0x137,0xfffffff6,0);
                              *(undefined4 *)
                               ((uVar3 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) =
                                   local_20[0];
                              local_20[0] = 1;
                              uVar3 = FUN_805a09a8(param_1,0xd5,0xfffffff6,0);
                              *(undefined4 *)
                               ((uVar3 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) =
                                   local_20[0];
                              uVar2 = FUN_8055ddc8(param_1,s_defip_cam_tm_80895e1c,0x300);
                              uVar6 = FUN_805a09a8(param_1,0x631,0xfffffff6,0);
                              iVar1 = FUN_8059ef3c(param_1,uVar6,local_20);
                              if (-1 < iVar1) {
                                FUN_805a0204(param_1,0x631,local_20,0x13c,uVar2);
                                uVar2 = FUN_805a09a8(param_1,0x631,0xfffffff6,0);
                                iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
                                if (-1 < iVar1) {
                                  uVar2 = FUN_8055ddc8(param_1,s_fp_cam_tm_80895e2c,0x300);
                                  iVar1 = 0;
                                  do {
                                    uVar6 = FUN_805a09a8(param_1,0x323,0xfffffff6,iVar1);
                                    iVar7 = FUN_8059ef3c(param_1,uVar6,local_20);
                                    if (iVar7 < 0) {
                                      return iVar7;
                                    }
                                    FUN_805a0204(param_1,0x323,local_20,0x1399,uVar2);
                                    uVar6 = FUN_805a09a8(param_1,0x323,0xfffffff6,iVar1);
                                    iVar7 = FUN_8059f32c(param_1,uVar6,local_20[0]);
                                    iVar1 = iVar1 + 1;
                                    if (iVar7 < 0) {
                                      return iVar7;
                                    }
                                  } while (iVar1 < 8);
                                  uVar2 = FUN_805a09a8(param_1,0x609,0xfffffff6,0);
                                  FUN_8059ef3c(param_1,uVar2,local_20);
                                  FUN_805a0204(param_1,0x609,local_20,0x30,0x7ff);
                                  uVar2 = FUN_805a09a8(param_1,0x609,0xfffffff6,0);
                                  FUN_8059f32c(param_1,uVar2,local_20[0]);
                                  uVar2 = FUN_805a09a8(param_1,0x721,0xfffffff6,0);
                                  iVar1 = FUN_8059f32c(param_1,uVar2,0);
                                  if (-1 < iVar1) {
                                    uVar2 = FUN_805a09a8(param_1,0x720,0xfffffff6,0);
                                    iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
                                    if (-1 < iVar1) {
                                      FUN_805a0204(param_1,0x720,local_20,0xb47,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13c2,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13bc,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13ba,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13c0,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13be,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13b8,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13b6,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13b0,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13ae,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13b4,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13b2,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x13ac,1);
                                      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344
                                                    ) & 0x400) != 0) {
                                        FUN_805a0204(param_1,0x720,local_20,0xa51,1);
                                        FUN_805a0204(param_1,0x720,local_20,0xa4f,1);
                                        FUN_805a0204(param_1,0x720,local_20,0x523,1);
                                      }
                                      FUN_805a0204(param_1,0x720,local_20,0x3d0,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x3cc,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x3d2,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x3ce,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x3d5,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x3d7,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x1de,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x1e1,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x1ac,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x48,1);
                                      FUN_805a0204(param_1,0x720,local_20,0x45,1);
                                      uVar2 = FUN_805a09a8(param_1,0x720,0xfffffff6,0);
                                      iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
                                      if (-1 < iVar1) {
                                        uVar2 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
                                        iVar1 = FUN_8059ef3c(param_1,uVar2,local_20);
                                        if (-1 < iVar1) {
                                          FUN_805a0204(param_1,0x740,local_20,0xc11,1);
                                          uVar2 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
                                          iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
                                          if (-1 < iVar1) {
                                            FUN_805a0204(param_1,0x740,local_20,0xc06,1);
                                            FUN_805a0204(param_1,0x740,local_20,0xc0f,1);
                                            FUN_805a0204(param_1,0x740,local_20,0xc11,0);
                                            uVar2 = FUN_805a09a8(param_1,0x740,0xfffffff6,0);
                                            iVar1 = FUN_8059f32c(param_1,uVar2,local_20[0]);
                                            if (-1 < iVar1) {
                                              FUN_805ac660(param_1,0x10000000);
                                              iVar1 = 0;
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
  return iVar1;
}


/* 0x805b1050 */

uint FUN_805b1050(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_48 [4];
  undefined4 local_38 [4];

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  local_38[0] = 0;
  iVar7 = *(int *)(*piVar4 + 0x3bc) + 1;
  FUN_805a0204(param_1,0x8fc,local_38,0x13cc,
               iVar7 * -0x6c + 0x3000 + *(int *)(*piVar4 + 0x3bc) * -0x20);
  uVar1 = FUN_805a09a8(param_1,0x8fc,0xfffffff6,0);
  uVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
  if (-1 < (int)uVar2) {
    local_38[0] = 0;
    FUN_805a0204(param_1,0x385,local_38,0x6bd,iVar7 * 0xc);
    uVar1 = FUN_805a09a8(param_1,0x385,0xfffffff6,0);
    uVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
    if (-1 < (int)uVar2) {
      local_38[0] = 0;
      FUN_805a0204(param_1,0x7f1,local_38,0xdc4,0x48);
      for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
          uVar1 = FUN_805a09a8(param_1,0x7f1,uVar2,0);
          uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x7f0,local_38,0xdc3,0x50);
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
          uVar1 = FUN_805a09a8(param_1,0x7f0,uVar2,0);
          uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x7fd,local_38,0xdd9,0x3000);
      FUN_805a0204(param_1,0x7fd,local_38,0xdd8,0);
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
          uVar1 = FUN_805a09a8(param_1,0x7fd,uVar2,0);
          uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x7d7,local_38,0xc30,6);
      FUN_805a0204(param_1,0x7d7,local_38,0xc37,7);
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
          uVar1 = FUN_805a09a8(param_1,0x7d7,uVar2,0);
          uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x7d4,local_38,0xc2f,7);
      FUN_805a0204(param_1,0x7d4,local_38,0xc36,7);
      FUN_805a0204(param_1,0x7d4,local_38,0xc39,7);
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
          uVar1 = FUN_805a09a8(param_1,0x7d4,uVar2,0);
          uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
      }
      local_48[2] = 0;
      local_48[1] = 0;
      local_48[0] = 0;
      FUN_805a0204(param_1,0x7d3,local_48,0xc4b,0);
      FUN_805a0204(param_1,0x7d3,local_48 + 1,0xc4b,0);
      FUN_805a0204(param_1,0x7d3,local_48 + 2,0xc4b,0);
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar2 = *(uint *)(*piVar4 + 0x5e0);
      if (-1 < (int)uVar2) {
        do {
          if (*(int *)(*piVar4 + 0x5e4) < (int)uVar2) break;
          uVar3 = uVar2;
          if ((int)uVar2 < 0) {
            uVar3 = uVar2 + 0x1f;
          }
          if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
            iVar5 = 0;
            puVar6 = local_48;
            do {
              uVar1 = FUN_805a09a8(param_1,0x7d3,uVar2,iVar5);
              uVar3 = FUN_8059f32c(param_1,uVar1,*puVar6);
              iVar5 = iVar5 + 1;
              if ((int)uVar3 < 0) {
                return uVar3;
              }
              puVar6 = puVar6 + 1;
            } while (iVar5 < 3);
          }
          uVar2 = uVar2 + 1;
        } while (-1 < (int)uVar2);
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,2000,local_38,0xc48,0);
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
          iVar5 = 0;
          do {
            uVar1 = FUN_805a09a8(param_1,2000,uVar2,iVar5);
            uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
            iVar5 = iVar5 + 1;
            if ((int)uVar3 < 0) {
              return uVar3;
            }
          } while (iVar5 < 3);
        }
      }
      local_48[2] = 0;
      local_48[1] = 0;
      local_48[0] = 0;
      FUN_805a0204(param_1,1999,local_48,0xc46,0);
      FUN_805a0204(param_1,1999,local_48,0xc44,0);
      FUN_805a0204(param_1,1999,local_48 + 1,0xc46,0);
      FUN_805a0204(param_1,1999,local_48 + 1,0xc44,0);
      FUN_805a0204(param_1,1999,local_48 + 2,0xc46,0x20);
      FUN_805a0204(param_1,1999,local_48 + 2,0xc44,1);
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      uVar2 = *(uint *)(*piVar4 + 0x5e0);
      if (-1 < (int)uVar2) {
        do {
          if (*(int *)(*piVar4 + 0x5e4) < (int)uVar2) break;
          uVar3 = uVar2;
          if ((int)uVar2 < 0) {
            uVar3 = uVar2 + 0x1f;
          }
          if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
            iVar5 = 0;
            puVar6 = local_48;
            do {
              if (uVar2 == 0x14) {
                FUN_805a0204(param_1,1999,puVar6,0xc46,0);
                FUN_805a0204(param_1,1999,puVar6,0xc44,0);
              }
              uVar1 = FUN_805a09a8(param_1,1999,uVar2,iVar5);
              uVar3 = FUN_8059f32c(param_1,uVar1,*puVar6);
              iVar5 = iVar5 + 1;
              if ((int)uVar3 < 0) {
                return uVar3;
              }
              puVar6 = puVar6 + 1;
            } while (iVar5 < 3);
          }
          uVar2 = uVar2 + 1;
        } while (-1 < (int)uVar2);
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x7f3,local_38,0xc2e,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc35,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc38,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc3a,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc3b,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc3c,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc3d,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc3e,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc3f,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc40,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc31,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc32,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc33,2);
      FUN_805a0204(param_1,0x7f3,local_38,0xc34,2);
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
          uVar1 = FUN_805a09a8(param_1,0x7f3,uVar2,0);
          uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x7f9,local_38,0xdd4,0xc);
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
          uVar1 = FUN_805a09a8(param_1,0x7f9,uVar2,0);
          uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x7f5,local_38,0xdd0,0xc);
      piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
      for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
          (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
        uVar3 = uVar2;
        if ((int)uVar2 < 0) {
          uVar3 = uVar2 + 0x1f;
        }
        if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
          uVar1 = FUN_805a09a8(param_1,0x7f5,uVar2,0);
          uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
        }
      }
      local_38[0] = 0;
      FUN_805a0204(param_1,0x7a1,local_38,0xbb0,iVar7 * -0x60 + 0x3000);
      uVar1 = FUN_805a09a8(param_1,0x7a1,0xfffffff6,0);
      uVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
      if (-1 < (int)uVar2) {
        local_38[0] = 0;
        FUN_805a0204(param_1,0x7a3,local_38,2999,0x3000);
        FUN_805a0204(param_1,0x7a3,local_38,3000,0x3000);
        FUN_805a0204(param_1,0x7a3,local_38,0xdc1,0);
        piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
        for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
            (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
          uVar3 = uVar2;
          if ((int)uVar2 < 0) {
            uVar3 = uVar2 + 0x1f;
          }
          if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
            if (uVar2 == 0x14) {
              FUN_805a0204(param_1,0x7a3,local_38,2999,0x800);
              FUN_805a0204(param_1,0x7a3,local_38,3000,0x733);
              FUN_805a0204(param_1,0x7a3,local_38,0xdc1,1);
            }
            uVar1 = FUN_805a09a8(param_1,0x7a3,uVar2,0);
            uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
            if ((int)uVar3 < 0) {
              return uVar3;
            }
          }
        }
        local_38[0] = 0;
        FUN_805a0204(param_1,0x7a7,local_38,0xe8c,7);
        FUN_805a0204(param_1,0x7a7,local_38,0xe8a,0xc);
        FUN_805a0204(param_1,0x7a7,local_38,0xe89,1);
        FUN_805a0204(param_1,0x7a7,local_38,0xe88,1);
        FUN_805a0204(param_1,0x7a7,local_38,0xe8f,7);
        piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
        for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
            (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1) {
          uVar3 = uVar2;
          if ((int)uVar2 < 0) {
            uVar3 = uVar2 + 0x1f;
          }
          if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0) {
            if (uVar2 == 0x14) {
              FUN_805a0204(param_1,0x7a7,local_38,0xe89,0);
              FUN_805a0204(param_1,0x7a7,local_38,0xe88,0);
              FUN_805a0204(param_1,0x7a7,local_38,0xe8f,0x3000);
            }
            iVar7 = 0;
            do {
              uVar1 = FUN_805a09a8(param_1,0x7a7,uVar2,iVar7);
              uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
              iVar7 = iVar7 + 1;
              if ((int)uVar3 < 0) {
                return uVar3;
              }
            } while (iVar7 < 8);
            iVar7 = 8;
            do {
              uVar1 = FUN_805a09a8(param_1,0x7a7,uVar2,iVar7);
              uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
              iVar7 = iVar7 + 1;
              if ((int)uVar3 < 0) {
                return uVar3;
              }
            } while (iVar7 < 10);
          }
        }
        local_38[0] = 0;
        FUN_805a0204(param_1,0x7ac,local_38,0xb0,3);
        FUN_805a0204(param_1,0x7ac,local_38,0xb2,3);
        FUN_805a0204(param_1,0x7ac,local_38,0xb0b,7);
        FUN_805a0204(param_1,0x7ac,local_38,0x1219,0);
        uVar1 = FUN_805a09a8(param_1,0x7ac,0xfffffff6,0);
        uVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
        if (-1 < (int)uVar2) {
          local_38[0] = 0;
          FUN_805a0204(param_1,0x88,local_38,0x1d9,0x2fff);
          uVar1 = FUN_805a09a8(param_1,0x88,0xfffffff6,0);
          uVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
          if (-1 < (int)uVar2) {
            local_38[0] = 0;
            FUN_805a0204(param_1,0x8e,local_38,0x1d4,0x2f00);
            FUN_805a0204(param_1,0x8e,local_38,0x1d3,0x2e50);
            uVar1 = FUN_805a09a8(param_1,0x8e,0xfffffff6,0);
            uVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
            if (-1 < (int)uVar2) {
              local_38[0] = 0;
              FUN_805a0204(param_1,0x7f4,local_38,0xdcf,0);
              piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
              for (uVar2 = *(uint *)(*piVar4 + 0x5e0);
                  (-1 < (int)uVar2 && ((int)uVar2 <= *(int *)(*piVar4 + 0x5e4))); uVar2 = uVar2 + 1)
              {
                uVar3 = uVar2;
                if ((int)uVar2 < 0) {
                  uVar3 = uVar2 + 0x1f;
                }
                if ((*(uint *)(((int)uVar3 >> 5) * 4 + *piVar4 + 0x5e8) >> (uVar2 & 0x1f) & 1) != 0)
                {
                  uVar1 = FUN_805a09a8(param_1,0x7f4,uVar2,0);
                  uVar3 = FUN_8059f32c(param_1,uVar1,local_38[0]);
                  if ((int)uVar3 < 0) {
                    return uVar3;
                  }
                }
              }
              local_38[0] = 0;
              FUN_805a0204(param_1,0x564,local_38,0x83e,
                           *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5e8));
              uVar1 = FUN_805a09a8(param_1,0x564,0xfffffff6,0);
              uVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
              if (-1 < (int)uVar2) {
                uVar1 = FUN_805a09a8(param_1,0x7ad,0xfffffff6,0);
                uVar2 = FUN_8059f32c(param_1,uVar1,local_38[0]);
                uVar2 = (int)uVar2 >> 0x1f & uVar2;
              }
            }
          }
        }
      }
    }
  }
  return uVar2;
}


/* 0x805b22c0 */

uint FUN_805b22c0(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int local_28;
  undefined4 local_24;
  uint local_20 [4];

  iVar4 = *(int *)(&DAT_80ae8600 + param_1 * 4);
  uVar1 = FUN_805a09a8(param_1,0x721,0xfffffff6,0);
  uVar2 = FUN_8059ef3c(param_1,uVar1,&local_28);
  if (-1 < (int)uVar2) {
    if (local_28 != 0) {
      *(int *)(iVar4 + 0x1364) = *(int *)(iVar4 + 0x1364) + 1;
    }
    uVar1 = FUN_805a09a8(param_1,0x71f,0xfffffff6,0);
    uVar2 = FUN_8059ef3c(param_1,uVar1,&local_24);
    if (-1 < (int)uVar2) {
      FUN_8055d918(0x200000,s_soc_hb_mmu_parity_error_unit_____80895e38,param_1,local_28,local_24);
      iVar3 = FUN_8059fcc4(param_1,0x721,local_28,0x1dd);
      if (iVar3 != 0) {
        FUN_8055d918(0x200000,s_unit____d__CFAP_MEM_FAIL_80895e80,param_1);
      }
      iVar3 = FUN_8059fcc4(param_1,0x721,local_28,0x1e0);
      if (iVar3 != 0) {
        *(int *)(iVar4 + 5000) = *(int *)(iVar4 + 5000) + 1;
        uVar1 = FUN_805a09a8(param_1,0x90,0xfffffff6,0);
        uVar2 = FUN_8059ef3c(param_1,uVar1,&local_24);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        FUN_8055d918(0x200000,s_unit____d__CFAPPARITYERRORPTR_0x_80895e9c,param_1,local_24);
      }
      iVar3 = FUN_8059fcc4(param_1,0x721,local_28,0x1ab);
      if (iVar3 != 0) {
        *(int *)(iVar4 + 0x13a8) = *(int *)(iVar4 + 0x13a8) + 1;
        uVar1 = FUN_805a09a8(param_1,0x80,0xfffffff6,0);
        uVar2 = FUN_8059ef3c(param_1,uVar1,&local_24);
        if ((int)uVar2 < 0) {
          return uVar2;
        }
        FUN_8055d918(0x200000,s_unit____d__CCPPARITYERRORPTR_0x__80895ec4,param_1,local_24);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x44);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__AGING_CTR_parity_erro_80895eec,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x47);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__AGING_EXP_parity_erro_80895f10,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x3d6);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__DEQ_PKTHDR_CPU_ERR_80895f34,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x3d4);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__DEQ_PKTHDR0_ERR_80895f54,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x3cd);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__DEQ0_NOT_IP_ERR_80895f70,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x3d1);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__DEQ1_NOT_IP_ERR_80895f8c,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x3cb);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__DEQ0_CELLCRC_ERR_80895fa8,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x3cf);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__DEQ1_CELLCRC_ERR_80895fc8,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13ab);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ0_CELLHDR_PAR_ERR_80895fe8,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13b1);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ0_PKTHDR1_PAR_ERR_8089600c,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13b3);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ0_PKTLINK_PAR_ERR_80896030,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13ad);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ0_CELLLINK_PAR_ERR_80896054,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13af);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ0_IPMC_TBL_PAR_ERR_80896078,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13b5);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ0_VLAN_TBL_PAR_ERR_8089609c,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13b7);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ1_CELLHDR_PAR_ERR_808960c0,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13bd);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ1_PKTHDR1_PAR_ERR_808960e4,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13bf);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ1_PKTLINK_PAR_ERR_80896108,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13b9);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ1_CELLLINK_PAR_ERR_8089612c,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13bb);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ1_IPMC_TBL_PAR_ERR_80896150,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x13c1);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__TOQ1_VLAN_TBL_PAR_ERR_80896174,param_1);
      }
      iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0xb46);
      if (iVar4 != 0) {
        FUN_8055d918(0x200000,s_unit____d__MTRO_PAR_ERR_80896198,param_1);
      }
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11344) & 0x400) != 0) {
        iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0x522);
        if (iVar4 != 0) {
          uVar1 = FUN_805a09a8(param_1,0x2d4,0xfffffff6,0);
          uVar2 = FUN_8059ef3c(param_1,uVar1,local_20);
          uVar5 = 0;
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          do {
            if ((local_20[0] & 1 << (uVar5 & 0x1f)) != 0) {
              uVar1 = FUN_805a09a8(param_1,0x2d3,0xfffffff6,uVar5);
              uVar2 = FUN_8059ef3c(param_1,uVar1,&local_24);
              if ((int)uVar2 < 0) {
                return uVar2;
              }
              FUN_8055d918(0x200000,s_unit____d__ENQ_MMU_IPMC_GROUP_TB_808961b4,param_1,uVar5,
                           local_24);
            }
            uVar5 = uVar5 + 1;
          } while ((int)uVar5 < 4);
          uVar1 = FUN_805a09a8(param_1,0x2d4,0xfffffff6,0);
          uVar2 = FUN_8059f32c(param_1,uVar1,0);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
        }
        iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0xa4e);
        if (iVar4 != 0) {
          uVar1 = FUN_805a09a8(param_1,0x714,0xfffffff6,0);
          uVar2 = FUN_8059ef3c(param_1,uVar1,local_20);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          uVar2 = 0;
          do {
            if ((local_20[0] & 1 << (uVar2 & 0x1f)) != 0) {
              uVar1 = FUN_805a09a8(param_1,0x713,0xfffffff6,uVar2);
              uVar5 = FUN_8059ef3c(param_1,uVar1,&local_24);
              if ((int)uVar5 < 0) {
                return uVar5;
              }
              FUN_8055d918(0x200000,s_unit____d__ENQ_MMU_IPMC_GROUP_TB_808961f0,param_1,uVar2,
                           local_24);
            }
            uVar2 = uVar2 + 1;
          } while ((int)uVar2 < 4);
          uVar1 = FUN_805a09a8(param_1,0x714,0xfffffff6,0);
          uVar2 = FUN_8059f32c(param_1,uVar1,0);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
        }
        iVar4 = FUN_8059fcc4(param_1,0x721,local_28,0xa50);
        if (iVar4 != 0) {
          uVar1 = FUN_805a09a8(param_1,0x716,0xfffffff6,0);
          uVar2 = FUN_8059ef3c(param_1,uVar1,local_20);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
          uVar2 = 0;
          do {
            if ((local_20[0] & 1 << (uVar2 & 0x1f)) != 0) {
              uVar1 = FUN_805a09a8(param_1,0x715,0xfffffff6,uVar2);
              uVar5 = FUN_8059ef3c(param_1,uVar1,&local_24);
              if ((int)uVar5 < 0) {
                return uVar5;
              }
              FUN_8055d918(0x200000,s_unit____d__ENQ_MMU_IPMC_GROUP_TB_8089622c,param_1,uVar2,
                           local_24);
            }
            uVar2 = uVar2 + 1;
          } while ((int)uVar2 < 2);
          uVar1 = FUN_805a09a8(param_1,0x716,0xfffffff6,0);
          uVar2 = FUN_8059f32c(param_1,uVar1,0);
          if ((int)uVar2 < 0) {
            return uVar2;
          }
        }
      }
      uVar1 = FUN_805a09a8(param_1,0x721,0xfffffff6,0);
      uVar2 = FUN_8059f32c(param_1,uVar1,0);
      uVar2 = (int)uVar2 >> 0x1f & uVar2;
    }
  }
  return uVar2;
}


/* 0x805b2b34 */

int FUN_805b2b34(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;

  local_18 = 0;
  local_14 = 0;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x1000) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x611,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_8059fcc4(param_1,0x611,local_18,0xc0c);
    if (iVar2 != 0) {
      uVar1 = FUN_8059fcc4(param_1,0x611,local_18,0x11e);
      uVar3 = FUN_8059fcc4(param_1,0x611,local_18,0x52b);
      FUN_8055d918(0x200000,s__soc_hx_ipipe_parity_error_unit___80896268,param_1,local_18,uVar1,
                   uVar3);
      uVar1 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x610,&local_14,0xc10,0);
      uVar1 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x610,&local_14,0xc10,1);
      uVar1 = FUN_805a09a8(param_1,0x610,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x2000) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x642,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_8059fcc4(param_1,0x642,local_18,0xc0c);
    if (iVar2 != 0) {
      uVar1 = FUN_8059fcc4(param_1,0x642,local_18,0x11e);
      uVar3 = FUN_8059fcc4(param_1,0x642,local_18,0x52b);
      FUN_8055d918(0x200000,s__soc_hx_ipipe_parity_error_unit___808962d0,param_1,local_18,uVar1,
                   uVar3);
      uVar1 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x641,&local_14,0xc10,0);
      uVar1 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x641,&local_14,0xc10,1);
      uVar1 = FUN_805a09a8(param_1,0x641,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11350) & 0x4000) != 0) {
    uVar1 = FUN_805a09a8(param_1,0x63a,0xfffffff6,0);
    iVar2 = FUN_8059ef3c(param_1,uVar1,&local_18);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_8059fcc4(param_1,0x63a,local_18,0xc0c);
    if (iVar2 != 0) {
      uVar1 = FUN_8059fcc4(param_1,0x63a,local_18,0xa5a);
      FUN_8055d918(0x200000,s__soc_fb_ipipe_parity_error_unit___80896338,param_1,local_18,uVar1);
      uVar1 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
      iVar2 = FUN_8059ef3c(param_1,uVar1,&local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x639,&local_14,0xc10,0);
      uVar1 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
      FUN_805a0204(param_1,0x639,&local_14,0xc10,1);
      uVar1 = FUN_805a09a8(param_1,0x639,0xfffffff6,0);
      iVar2 = FUN_8059f32c(param_1,uVar1,local_14);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  return 0;
}


/* 0x805b2f84 */

void FUN_805b2f84(undefined4 param_1)

{
  FUN_805b2b34();
  FUN_805b22c0(param_1);
  FUN_805ac660(param_1,0x10000000);
  return;
}


/* 0x805b2fc0 */

int FUN_805b2fc0(undefined4 param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 local_18 [2];

  uVar1 = FUN_805a09a8(param_1,0x60a,0xfffffff6,0);
  iVar2 = FUN_8059ef3c(param_1,uVar1,local_18);
  if (-1 < iVar2) {
    uVar1 = FUN_8059fcc4(param_1,0x60a,local_18[0],0x32);
    *param_3 = uVar1;
    uVar1 = FUN_8059fcc4(param_1,0x60a,local_18[0],0x34);
    iVar2 = 0;
    *param_2 = uVar1;
  }
  return iVar2;
}


/* 0x805b3058 */

undefined4 FUN_805b3058(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_8059fcc4(param_1,0x60a,0xffffffff,0x34);
  *param_2 = uVar1;
  return 0;
}


/* 0x805b3094 */

uint FUN_805b3094(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 local_18 [2];

  local_18[0] = 0;
  FUN_805a0204(param_1,0x60a,local_18,0x32,param_3);
  FUN_805a0204(param_1,0x60a,local_18,0x34,param_2);
  uVar1 = FUN_805a09a8(param_1,0x60a,0xfffffff6,0);
  uVar2 = FUN_8059f32c(param_1,uVar1,local_18[0]);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x805b3120 */

int FUN_805b3120(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined **ppuVar2;
  int iVar3;

  iVar3 = 0;
  if (PTR_s_start_80896390 != (undefined *)0x0) {
    ppuVar2 = &PTR_s_start_80896390;
    do {
      iVar1 = thunk_FUN_805e5124(param_2,*ppuVar2);
      ppuVar2 = ppuVar2 + 1;
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (*ppuVar2 != (undefined *)0x0);
  }
  return -1;
}


/* 0x805b3198 */

undefined * FUN_805b3198(undefined4 param_1,uint param_2)

{
  undefined *puVar1;

  FUN_800ee044(s_Assertion_failed__COUNTOF_soc_pb_808963dc);
  if (param_2 < 6) {
    puVar1 = (&PTR_s_start_80896390)[param_2];
  }
  else {
    puVar1 = &DAT_80896434;
  }
  return puVar1;
}


/* 0x805b31f4 */

void FUN_805b31f4(undefined4 param_1,uint *param_2,int param_3,int param_4)

{
  byte bVar2;
  undefined4 uVar1;
  byte bVar3;

  bVar3 = (byte)param_4;
  if (param_3 == 1) {
    *(byte *)((int)param_2 + 10) = *(byte *)((int)param_2 + 10) & 0xc0 | bVar3 & 0x3f;
    return;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      *(byte *)param_2 = bVar3;
      *param_2 = *param_2 & 0xff000000;
      param_2[1] = 0;
      *(undefined2 *)(param_2 + 2) = 0;
      return;
    }
LAB_805b32b8:
    uVar1 = FUN_805b3198(param_1,param_3);
    FUN_8055d918(0x8000000,s_pbsmh_set__unit__d__Unknown_pbsm_80896438,param_1,uVar1,param_4);
  }
  else {
    if (param_3 == 2) {
      bVar3 = bVar3 & 0x1f;
      bVar2 = *(byte *)((int)param_2 + 0xb) & 0xe0;
    }
    else {
      if (param_3 != 3) goto LAB_805b32b8;
      bVar3 = (byte)(param_4 << 5);
      bVar2 = *(byte *)((int)param_2 + 0xb) & 0x1f;
    }
    *(byte *)((int)param_2 + 0xb) = bVar2 | bVar3;
  }
  return;
}


/* 0x805b32f4 */

byte FUN_805b32f4(undefined4 param_1,byte *param_2,int param_3)

{
  if (param_3 == 1) {
    return param_2[10] & 0x3f;
  }
  if (param_3 < 2) {
    if (param_3 == 0) {
      return *param_2;
    }
  }
  else {
    if (param_3 == 2) {
      return param_2[0xb] & 0x1f;
    }
    if (param_3 == 3) {
      return param_2[0xb] >> 5;
    }
  }
  FUN_8055d918(0x8000000,s_pbsmh_get__unit__d__Unknown_pbsm_80896470,param_1);
  return 0;
}


/* 0x805b3398 */

void FUN_805b3398(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  byte bVar2;

  bVar2 = (byte)param_4;
  switch(param_3) {
  case 0:
    *(byte *)param_2 = bVar2;
    *param_2 = *param_2 & 0xff000000;
    param_2[1] = 0;
    *(undefined1 *)(param_2 + 2) = 0;
    break;
  case 1:
    *(byte *)((int)param_2 + 9) = bVar2;
    break;
  case 2:
    bVar2 = bVar2 & 0x7f;
    bVar1 = *(byte *)((int)param_2 + 0xb) & 0x80;
    goto LAB_805b3440;
  case 3:
    bVar2 = bVar2 & 0xf;
    bVar1 = *(byte *)((int)param_2 + 10) & 0xf0;
    goto LAB_805b3424;
  case 4:
    bVar2 = (byte)(param_4 << 4);
    bVar1 = *(byte *)((int)param_2 + 10) & 0xf;
LAB_805b3424:
    *(byte *)((int)param_2 + 10) = bVar1 | bVar2;
    break;
  case 5:
    bVar2 = (byte)(param_4 << 7);
    bVar1 = *(byte *)((int)param_2 + 0xb) & 0x7f;
LAB_805b3440:
    *(byte *)((int)param_2 + 0xb) = bVar1 | bVar2;
    break;
  default:
    FUN_8055d918(0x8000000,s_pbsmh_set__unit__d__Unknown_pbsm_8089649c,param_1,param_3,param_4);
  }
  return;
}


/* 0x805b347c */

byte FUN_805b347c(undefined4 param_1,byte *param_2,undefined4 param_3)

{
  byte bVar1;

  switch(param_3) {
  case 0:
    bVar1 = *param_2;
    break;
  case 1:
    bVar1 = param_2[9];
    break;
  case 2:
    bVar1 = param_2[0xb] & 0x7f;
    break;
  case 3:
    bVar1 = param_2[10] & 0xf;
    break;
  case 4:
    bVar1 = param_2[10] >> 4;
    break;
  case 5:
    bVar1 = param_2[0xb] >> 7;
    break;
  default:
    FUN_8055d918(0x8000000,s_pbsmh_get__unit__d__Unknown_pbsm_808964d4,param_1);
    bVar1 = 0;
  }
  return bVar1;
}


/* 0x805b351c */

void FUN_805b351c(int param_1)

{
  switch(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d4)) {
  case 9:
  case 10:
  case 0xd:
    FUN_805b31f4();
    break;
  case 0xb:
  case 0xc:
    FUN_805b3398();
  }
  return;
}


/* 0x805b3590 */

undefined4 FUN_805b3590(int param_1)

{
  undefined4 uVar1;

  switch(*(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x110d4)) {
  case 9:
  case 10:
  case 0xd:
    uVar1 = FUN_805b32f4();
    break;
  case 0xb:
  case 0xc:
    uVar1 = FUN_805b347c();
    break;
  default:
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805b3610 */

void FUN_805b3610(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  uVar1 = FUN_805b3590(param_1,param_3,0);
  uVar2 = FUN_805b3590(param_1,param_3,3);
  uVar3 = FUN_805b3590(param_1,param_3,4);
  uVar4 = FUN_805b3590(param_1,param_3,5);
  uVar5 = FUN_805b3590(param_1,param_3,1);
  uVar6 = FUN_805b3590(param_1,param_3,2);
  FUN_8055d8c4(s__s<START_0x_02x_COS__d_PRI__d_L3_80896500,param_2,uVar1,uVar2,uVar3,uVar4,uVar5,
               uVar6);
  return;
}


/* 0x805b3718 */

void FUN_805b3718(void)

{
  FUN_8055d8c4(s_NOTICE__SOC_I2C_EVENT_LOGGING_no_80896550);
  return;
}


/* 0x805b3740 */

void FUN_805b3740(void)

{
  return;
}


/* 0x805b3748 */

undefined8 FUN_805b3748(int param_1,uint param_2)

{
  int iVar1;

  iVar1 = *(int *)(param_1 * 0x58 + -0x7f517af4);
  return CONCAT44(*(undefined4 *)(iVar1 + 0x120),*(undefined4 *)((param_2 & 0xfffffffc) + iVar1));
}


/* 0x805b3790 */

longlong FUN_805b3790(int param_1,uint param_2,undefined4 param_3)

{
  *(undefined4 *)((param_2 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = param_3;
  return (ulonglong)*(uint *)(*(int *)(param_1 * 0x58 + -0x7f517af4) + 0x120) << 0x20;
}


/* 0x805b37e4 */

void FUN_805b37e4(int param_1)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
  uVar1 = FUN_805b3748(param_1,0x128);
  FUN_805b3790(param_1,0x128,uVar1 & 0xfffffff7 | 0x14);
  if ((*puVar2 & 2) != 0) {
    FUN_805ac660(param_1,0x40000);
  }
  return;
}


/* 0x805b386c */

void FUN_805b386c(int param_1)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
  uVar1 = FUN_805b3748(param_1,0x128);
  if ((*puVar2 & 2) != 0) {
    FUN_805ac700(param_1,0x40000);
  }
  FUN_805b3790(param_1,0x128,uVar1 & 0xfffffff7 | 0x24);
  if ((*puVar2 & 2) != 0) {
    FUN_805ac660(param_1,0x40000);
  }
  return;
}


/* 0x805b3918 */

void FUN_805b3918(undefined4 param_1)

{
  FUN_805b3790(param_1,0x13c,0xff);
  FUN_8055a730(10000);
  return;
}


/* 0x805b3944 */

void FUN_805b3944(uint param_1)

{
  if ((param_1 & 0x80) != 0) {
    FUN_8055d8c4(&DAT_80896580);
  }
  if ((param_1 & 0x40) != 0) {
    FUN_8055d8c4(&DAT_80896584);
  }
  if ((param_1 & 0x20) != 0) {
    FUN_8055d8c4(&DAT_80896588);
  }
  if ((param_1 & 0x10) != 0) {
    FUN_8055d8c4(&DAT_80896590);
  }
  if ((param_1 & 8) != 0) {
    FUN_8055d8c4(&DAT_80896598);
  }
  if ((param_1 & 4) != 0) {
    FUN_8055d8c4(&DAT_8089659c);
  }
  FUN_8055d8c4(&DAT_808965a4);
  return;
}


/* 0x805b3a1c */

char * FUN_805b3a1c(undefined4 param_1)

{
  char *pcVar1;

  switch(param_1) {
  case 0:
    pcVar1 = &DAT_808965a8;
    break;
  case 1:
    pcVar1 = s_START_808965b0;
    break;
  case 2:
    pcVar1 = s_REP_START_808965b8;
    break;
  case 3:
    pcVar1 = &DAT_808965c4;
    break;
  case 4:
    pcVar1 = &DAT_808965c8;
    break;
  case 5:
    pcVar1 = &DAT_808965cc;
    break;
  case 6:
    pcVar1 = s_PROBE_808965d4;
    break;
  default:
    pcVar1 = &DAT_808965dc;
  }
  return pcVar1;
}


/* 0x805b3abc */

void FUN_805b3abc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  FUN_8055d8c4(s_unit__d_i2c___s__808965e0,param_1,param_2);
  if (param_3 == 0) {
    FUN_8055d8c4(s_OFFLINE_808965f4);
  }
  if ((param_3 & 1) != 0) {
    FUN_8055d8c4(&DAT_80896600);
  }
  if ((param_3 & 2) != 0) {
    FUN_8055d8c4(s_INTR_80896608);
  }
  if ((param_3 & 4) != 0) {
    FUN_8055d8c4(s_ATTACHED_80896610);
  }
  FUN_8055d8c4(&DAT_8089661c);
  return;
}


/* 0x805b3b78 */

uint FUN_805b3b78(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
  iVar2 = *(int *)(iVar3 + 0x18);
  while( true ) {
    uVar1 = FUN_805b3748(param_1,0x128);
    if (((uVar1 & 8) != 0) || (iVar2 = iVar2 + -1, iVar2 == 0)) break;
    FUN_8055a758(1);
  }
  *(int *)(iVar3 + 0x1c) = *(int *)(iVar3 + 0x18) - iVar2;
  return -(uint)(iVar2 == 0) & 0xfffffff7;
}


/* 0x805b3c28 */

undefined4 FUN_805b3c28(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  undefined *puVar6;

  puVar5 = *(uint **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
  if (puVar5 == (uint *)0x0) {
    puVar5 = (uint *)FUN_80559af0(0xf8,s_i2c_bus_80896620);
    if (puVar5 == (uint *)0x0) {
      return 0xfffffffe;
    }
    *(uint **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) = puVar5;
    FUN_805e5050(puVar5,0,0xf8);
  }
  iVar2 = FUN_8055d964(0x10000000);
  if (iVar2 != 0) {
    FUN_805b3abc(param_1,s_current_flags_80896628,*puVar5);
    FUN_805b3abc(param_1,s_new_flags_80896638,param_2);
  }
  if ((*puVar5 == 0) || ((param_2 & 8) != 0)) {
    *puVar5 = param_2;
  }
  if (((*puVar5 & 8) == 0) && ((*puVar5 & 4) != 0)) {
    return 0;
  }
  if (puVar5[9] == 0) {
    uVar3 = FUN_8055a1d8(s_I2C_Mutex_80896644);
    puVar5[9] = uVar3;
    if (puVar5[9] == 0) {
      return 0xfffffffe;
    }
  }
  if (puVar5[10] == 0) {
    uVar3 = FUN_8055a37c(s_I2C_interrupt_80896650,1,0);
    puVar5[10] = uVar3;
    if (puVar5[10] == 0) {
      return 0xfffffffe;
    }
  }
  uVar3 = FUN_80559fb8();
  if ((uVar3 & 0x10000) == 0) {
    uVar3 = FUN_80559fb8();
    if ((uVar3 & 0xa0000) == 0) {
      uVar3 = 100000;
    }
    else {
      uVar3 = 20000000;
    }
  }
  else {
    uVar3 = 1000000;
  }
  puVar5[0xb] = uVar3;
  if ((param_2 & 2) == 0) {
    uVar3 = param_2 & 3;
    if ((param_2 & 1) == 0) goto LAB_805b3df4;
  }
  else {
    uVar3 = param_2 & 3;
    if ((param_2 & 1) == 1) {
LAB_805b3df4:
      uVar3 = 2;
    }
  }
  *puVar5 = uVar3;
  puVar5[6] = 1000000;
  FUN_8055d918(0x10000000,s_soc_i2c_attach__oldspeed__d_news_80896660,puVar5[1],param_3 * 1000);
  if (param_3 != 0) {
    bVar1 = param_3 < 0xfb;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
      bVar1 = param_3 < 0x9c5;
    }
    if ((bVar1) && ((-1 < param_3 || (puVar5[1] != 0)))) goto LAB_805b3eb4;
  }
  param_3 = 400;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    param_3 = 0x6e;
  }
LAB_805b3eb4:
  uVar3 = FUN_805b3748(param_1,0x10c);
  FUN_805b3790(param_1,0x10c,uVar3 | 0x800);
  if (0 < param_3) {
    puVar5[1] = param_3 * 1000;
    FUN_805b4c44(param_1);
  }
  puVar5[3] = param_1 + 0x10;
  FUN_805b3790(param_1,0x120,puVar5[3] << 1);
  uVar3 = FUN_805b3748(param_1,0x128);
  if ((*puVar5 & 2) != 0) {
    uVar3 = uVar3 | 0x80;
  }
  FUN_805b3790(param_1,0x128,uVar3);
  if ((*puVar5 & 2) == 0) {
    FUN_805ac700(param_1,0x40000);
  }
  else {
    FUN_805ac660(param_1,0x40000);
  }
  if ((*puVar5 & 1) == 0) {
    puVar6 = &DAT_808966c0;
  }
  else {
    puVar6 = &DAT_808966bc;
  }
  FUN_8055d918(0x10000,s_unit__d_i2c_0x_03x_bus__mode__s__8089668c,param_1,puVar5[3],puVar6,
               (puVar5[1] + 500) / 1000);
  uVar3 = FUN_805b3748(param_1,0x120);
  FUN_805b3790(param_1,0x120,uVar3 & 0xfffffffe);
  *puVar5 = *puVar5 | 4;
  uVar4 = FUN_805b5348(param_1);
  return uVar4;
}


/* 0x805b4028 */

undefined4 FUN_805b4028(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 0x28) != 0) {
      FUN_8055a3e8(*(undefined4 *)(iVar1 + 0x28));
      *(undefined4 *)(iVar1 + 0x28) = 0;
    }
    if (*(int *)(iVar1 + 0x24) != 0) {
      FUN_8055a218(*(undefined4 *)(iVar1 + 0x24));
      *(undefined4 *)(iVar1 + 0x24) = 0;
    }
    FUN_80559be4(iVar1);
    *(undefined4 *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) = 0;
  }
  return 0;
}


/* 0x805b40cc */

void FUN_805b40cc(int param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 local_14;

  puVar4 = *(uint **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
  uVar1 = FUN_805b3748(param_1,0x128);
  if (param_2 == 0) {
    uVar1 = uVar1 & 0xfffffff3;
  }
  else {
    uVar1 = uVar1 & 0xfffffff7 | 4;
  }
  FUN_805b3790(param_1,0x128,uVar1);
  uVar2 = FUN_805b3a1c(puVar4[4]);
  FUN_8055d918(0x10000000,s_soc_i2c_next_bus_phase___after__c_808966c8,uVar1,local_14,uVar2,
               puVar4[4]);
  iVar3 = FUN_8055d964(0x10000000);
  if (iVar3 != 0) {
    FUN_805b3944(uVar1 & 0xff);
  }
  if ((*puVar4 & 2) != 0) {
    FUN_805ac660(param_1,0x40000);
  }
  return;
}


/* 0x805b41d8 */

undefined1 FUN_805b41d8(undefined4 param_1)

{
  undefined1 uVar1;

  uVar1 = FUN_805b3748(param_1,300);
  return uVar1;
}


/* 0x805b41f8 */

void FUN_805b41f8(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar3 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
  FUN_805ac700(param_1,0x40000);
  iVar1 = FUN_805b41d8(param_1);
  if (iVar1 == 0xa8 || iVar1 == 0xb0) {
    uVar2 = FUN_805b4bfc(iVar1);
    FUN_8055d918(0x10000,s_i2c_d__slave_transmit_mode_enter_80896708,param_1,uVar2);
    FUN_805b40cc(param_1,0);
  }
  if ((((iVar1 == 0x60 || iVar1 == 0x70) || (iVar1 == 0x68 || iVar1 == 0x78)) || (iVar1 == 0x80)) ||
     ((iVar1 == 0x88 || iVar1 == 0x90 || (iVar1 == 0x98 || iVar1 == 0xa0)))) {
    uVar2 = FUN_805b4bfc(iVar1);
    FUN_8055d918(0x10000,s_i2c_d__slave_receive_mode_entere_80896730,param_1,uVar2);
    FUN_805b40cc(param_1,0);
  }
  if ((iVar3 != 0) && (*(int *)(iVar3 + 0x28) != 0)) {
    FUN_8055a4b4(*(undefined4 *)(iVar3 + 0x28));
  }
  return;
}


/* 0x805b4364 */

uint FUN_805b4364(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;

  puVar4 = *(uint **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
  if ((*puVar4 & 2) == 0) {
    uVar5 = FUN_805b3b78(param_1);
  }
  else {
    iVar1 = FUN_8055a428(puVar4[10],puVar4[0xb]);
    uVar5 = -(uint)(iVar1 != 0) & 0xfffffff7;
  }
  uVar2 = FUN_805b3748(param_1,300);
  puVar4[8] = uVar2;
  uVar3 = FUN_805b4bfc(uVar2);
  FUN_8055d918(0x10000000,s_soc_i2c_wait__current_state_0x_x_80896758,uVar2,uVar3);
  return uVar5;
}


/* 0x805b4430 */

int FUN_805b4430(int param_1,byte param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  undefined *puVar8;

  uVar1 = FUN_805b41d8();
  iVar7 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
  if ((param_3 == 0 && (uVar1 ^ 0xf8) != 0) || (param_3 != 0 && (uVar1 ^ 0xf8) == 0)) {
    uVar2 = FUN_805b4bfc(uVar1);
    if (param_3 == 0) {
      puVar8 = &DAT_808967b4;
    }
    else {
      puVar8 = &DAT_808967ac;
    }
    uVar4 = 0x10000;
    pcVar5 = s_unit__d_i2c_0x_x___sSTART__BAD_S_80896780;
LAB_805b4680:
    iVar6 = -1;
    FUN_8055d918(uVar4,pcVar5,param_1,param_2 >> 1,puVar8,uVar2);
  }
  else {
    FUN_805b386c(param_1);
    if (param_3 == 0) {
      *(undefined4 *)(iVar7 + 0x10) = 1;
      iVar6 = 8;
    }
    else {
      *(undefined4 *)(iVar7 + 0x10) = 2;
      iVar6 = 0x10;
    }
    iVar3 = FUN_805b4364(param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_805b41d8(param_1);
      if (iVar3 == iVar6) {
        FUN_805b3790(param_1,0x124,param_2);
        FUN_805b40cc(param_1,1);
        iVar6 = FUN_805b4364(param_1);
        if (iVar6 != 0) goto LAB_805b46b4;
        puVar8 = (undefined *)FUN_805b41d8(param_1);
        if (puVar8 == (undefined *)0x18) {
          *(undefined4 *)(iVar7 + 0x10) = 3;
        }
        else if (puVar8 == (undefined *)0x40) {
          *(undefined4 *)(iVar7 + 0x10) = 4;
        }
        else {
          if (puVar8 != (undefined *)0x48 && puVar8 != (undefined *)0x20) {
            uVar2 = FUN_805b4bfc(puVar8);
            uVar4 = 0x10000000;
            pcVar5 = s_unit__d_i2c_0x_x__BUS_ADDR_unhan_80896828;
            goto LAB_805b4680;
          }
          uVar2 = FUN_805b4bfc(puVar8);
          FUN_8055d918(0x10000000,s_unit__d_i2c_0x_x__no_response_fr_808967f8,param_1,param_2 >> 1,
                       uVar2);
          iVar6 = -9;
        }
      }
      else {
        uVar2 = FUN_805b4bfc(iVar3);
        if (param_3 == 0) {
          puVar8 = &DAT_808967f4;
        }
        else {
          puVar8 = &DAT_808967ec;
        }
        FUN_8055d918(0x10000000,s_unit__d_i2c_0x_x___sSTART_unhand_808967b8,param_1,param_2 >> 1,
                     puVar8,iVar3,uVar2);
        iVar6 = -1;
      }
    }
    else {
      FUN_8055d918(0x10000000,s_unit__d_i2c_0x_x__timeout_genera_80896860,param_1,param_2 >> 1);
      iVar6 = -9;
    }
  }
  if (iVar6 == 0) {
    return 0;
  }
LAB_805b46b4:
  FUN_805b4b3c(param_1);
  return iVar6;
}


/* 0x805b46e8 */

void FUN_805b46e8(undefined4 param_1,undefined1 param_2)

{
  FUN_805b4430(param_1,param_2,0);
  return;
}


/* 0x805b470c */

void FUN_805b470c(undefined4 param_1,undefined1 param_2)

{
  FUN_805b4430(param_1,param_2,1);
  return;
}


/* 0x805b4730 */

undefined4 FUN_805b4730(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x10) == 3) {
    FUN_805b3790(param_1,0x124,param_2);
    FUN_805b40cc(param_1,1);
    iVar2 = FUN_805b4364(param_1);
    uVar1 = 0;
    if (iVar2 == -9) {
      FUN_8055d918(0x10000000,s_soc_i2c_write_one_byte__u__d_dat_808968b0,param_1,param_2);
      uVar1 = 0xfffffff6;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805b47e4 */

undefined4 FUN_805b47e4(int param_1,undefined1 *param_2,uint *param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;

  if ((param_3 == (uint *)0x0) || ((int)*param_3 < 1)) {
    uVar1 = 0xfffffffc;
  }
  else {
    iVar7 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
    uVar1 = 0xffffffff;
    if (*(int *)(iVar7 + 0x10) == 4) {
      uVar6 = *param_3;
      uVar5 = 0;
      *param_3 = 0;
      uVar1 = 0;
      if (uVar6 != 0) {
        do {
          FUN_805b40cc(param_1,param_4 != 0 || uVar5 != uVar6 - 1);
          iVar3 = FUN_805b4364(param_1);
          if (iVar3 == -9) {
            uVar1 = FUN_805b41d8(param_1);
            uVar2 = FUN_805b41d8(param_1);
            uVar2 = FUN_805b4bfc(uVar2);
            FUN_8055d918(0x10000000,s_soc_i2c_read_bytes__u__d_data_0x_808968e8,param_1,0,uVar1,
                         uVar2);
            return 0xfffffff7;
          }
          iVar3 = FUN_805b41d8(param_1);
          if ((iVar3 != 0x50) && (iVar3 != 0x58)) {
            return 0xffffffff;
          }
          *(undefined4 *)(iVar7 + 0x10) = 4;
          uVar4 = FUN_805b3748(param_1,0x124);
          *param_2 = uVar4;
          param_2 = param_2 + 1;
          *param_3 = *param_3 + 1;
          uVar5 = uVar5 + 1;
          uVar1 = 0;
        } while (uVar5 < uVar6);
      }
    }
  }
  return uVar1;
}


/* 0x805b4974 */

void FUN_805b4974(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 local_10 [2];

  local_10[0] = 1;
  FUN_805b47e4(param_1,param_2,local_10,param_3);
  return;
}


/* 0x805b49a0 */

undefined4 FUN_805b49a0(int param_1,ushort *param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ushort uVar4;
  short sVar5;
  char *pcVar6;

  if (*(int *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x10) != 4) {
    return 0xffffffff;
  }
  FUN_805b40cc(param_1,1);
  iVar1 = FUN_805b4364(param_1);
  if (iVar1 == -9) {
    uVar2 = FUN_805b41d8(param_1);
    uVar3 = FUN_805b41d8(param_1);
    uVar3 = FUN_805b4bfc(uVar3);
    pcVar6 = s_soc_i2c_read_short__u__d_data_0x_8089691c;
  }
  else {
    iVar1 = FUN_805b41d8(param_1);
    if ((iVar1 != 0x50) && (iVar1 != 0x58)) {
      return 0xffffffff;
    }
    uVar4 = FUN_805b3748(param_1,0x124);
    FUN_805b40cc(param_1,param_3 != 0);
    iVar1 = FUN_805b4364(param_1);
    if (iVar1 != -9) {
      iVar1 = FUN_805b41d8(param_1);
      if ((iVar1 == 0x50) || (iVar1 == 0x58)) {
        sVar5 = FUN_805b3748(param_1,0x124);
        *param_2 = uVar4 & 0xff | sVar5 << 8;
        return 0;
      }
      return 0xffffffff;
    }
    uVar2 = FUN_805b41d8(param_1);
    uVar3 = FUN_805b41d8(param_1);
    uVar3 = FUN_805b4bfc(uVar3);
    pcVar6 = s_soc_i2c_read_short__u__d_data_0x_80896950;
  }
  FUN_8055d918(0x10000000,pcVar6,param_1,0,uVar2,uVar3);
  return 0xfffffff7;
}


/* 0x805b4b3c */

undefined4 FUN_805b4b3c(int param_1)

{
  *(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x10) = 5;
  FUN_805b37e4();
  return 0;
}


/* 0x805b4b84 */

int FUN_805b4b84(undefined4 param_1,undefined1 param_2,int param_3)

{
  int iVar1;
  int iVar2;

  iVar1 = param_3;
  do {
    iVar1 = iVar1 + -1;
    if (iVar1 < 1) break;
    iVar2 = FUN_805b46e8(param_1,param_2);
  } while (iVar2 < 0);
  FUN_805b4b3c(param_1);
  return param_3 - iVar1;
}


/* 0x805b4bfc */

undefined4 FUN_805b4bfc(uint param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (((param_1 >> 3 < 0x21) && (iVar2 = (param_1 >> 3) * 8, param_1 < 0xfa)) &&
     (param_1 == *(uint *)(&DAT_80896984 + iVar2))) {
    uVar1 = *(undefined4 *)(&LAB_80896988 + iVar2);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805b4c44 */

undefined4 FUN_805b4c44(int param_1)

{
  int iVar1;
  undefined1 uVar3;
  undefined4 uVar2;
  undefined *puVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint *puVar11;
  int iVar12;

  iVar12 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
  uVar10 = *(uint *)(iVar12 + 4);
  iVar1 = FUN_8055d964(0x10000000);
  if (iVar1 != 0) {
    if (uVar10 < 1000000) {
      if (uVar10 < 1000) {
        puVar4 = &DAT_80898758;
        uVar7 = 0;
        uVar6 = uVar10;
      }
      else {
        puVar4 = &DAT_80898754;
        uVar7 = (uVar10 % 1000 + 5) / 10;
        uVar6 = uVar10 / 1000;
      }
    }
    else {
      puVar4 = &DAT_80898750;
      uVar7 = (uVar10 % 1000000 + 5000) / 10000;
      uVar6 = uVar10 / 1000000;
    }
    if (uVar7 == 100) {
      uVar6 = uVar6 + 1;
      uVar7 = 0;
    }
    FUN_8055d8c4(s_unit__d_i2c_bus__attempting_to_s_8089875c,param_1,uVar6,uVar7,puVar4,uVar10);
  }
  piVar5 = (int *)(&DAT_80ae8600 + param_1 * 4);
  puVar11 = (uint *)0x80897140;
  iVar8 = 0;
  iVar1 = 0;
  while( true ) {
    iVar9 = iVar1;
    if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) {
      uVar6 = *puVar11;
    }
    else {
      uVar6 = *(uint *)((int)&DAT_80897c9c + iVar8);
    }
    if (uVar6 <= uVar10) break;
    puVar11 = puVar11 + 3;
    iVar8 = iVar8 + 0xc;
    iVar1 = iVar9 + 1;
    if (0x7f < iVar9 + 1) {
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
        uVar3 = *(undefined1 *)(iVar9 * 0xc + -0x7f768ec4);
      }
      else {
        uVar3 = (&DAT_80897c98)[iVar9 * 0xc];
      }
      *(undefined1 *)(iVar12 + 8) = uVar3;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
        uVar3 = *(undefined1 *)(iVar9 * 0xc + -0x7f768ec3);
      }
      else {
        uVar3 = (&DAT_80897c99)[iVar9 * 0xc];
      }
      *(undefined1 *)(iVar12 + 9) = uVar3;
      FUN_805b3790(param_1,300,(uint)*(byte *)(iVar12 + 9) | (uint)*(byte *)(iVar12 + 8) << 3);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
        puVar4 = *(undefined **)(iVar9 * 0xc + -0x7f768ebc);
      }
      else {
        puVar4 = (&PTR_s_250_00kHz_80897ca0)[iVar9 * 3];
      }
      FUN_8055d918(0x10000000,s_unit__d_i2c_bus__set_frequency__j_808987d4,param_1,
                   *(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),puVar4);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
        uVar10 = *(uint *)(iVar9 * 0xc + -0x7f768ec0);
      }
      else {
        uVar10 = (&DAT_80897c9c)[iVar9 * 3];
      }
LAB_805b5128:
      *(uint *)(iVar12 + 4) = uVar10;
      return 0;
    }
  }
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) {
    uVar3 = *(undefined1 *)(iVar8 + -0x7f768ec4);
  }
  else {
    uVar3 = (&DAT_80897c98)[iVar8];
  }
  *(undefined1 *)(iVar12 + 8) = uVar3;
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) {
    uVar3 = *(undefined1 *)(iVar8 + -0x7f768ec3);
  }
  else {
    uVar3 = (&DAT_80897c99)[iVar8];
  }
  *(undefined1 *)(iVar12 + 9) = uVar3;
  FUN_805b3790(param_1,300,(uint)*(byte *)(iVar12 + 9) | (uint)*(byte *)(iVar12 + 8) << 3);
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) {
    uVar2 = *(undefined4 *)(iVar8 + -0x7f768ebc);
  }
  else {
    uVar2 = *(undefined4 *)((int)&PTR_s_250_00kHz_80897ca0 + iVar8);
  }
  FUN_8055d918(0x10000000,s_unit__d_i2c_bus__set_frequency__j_80898798,param_1,
               *(undefined1 *)(iVar12 + 8),*(undefined1 *)(iVar12 + 9),uVar2);
  if ((*(uint *)(*piVar5 + 0xc) & 0x1ff300) == 0) {
    uVar10 = *puVar11;
  }
  else {
    uVar10 = *(uint *)((int)&DAT_80897c9c + iVar8);
  }
  goto LAB_805b5128;
}


/* 0x805b5164 */

void FUN_805b5164(int param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;

  iVar7 = 0;
  piVar6 = (int *)(&DAT_80ae8600 + param_1 * 4);
  iVar5 = 0;
  do {
    if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) == 0) {
      uVar4 = *(undefined4 *)(iVar5 + -0x7f768ebc);
    }
    else {
      uVar4 = *(undefined4 *)((int)&PTR_s_250_00kHz_80897ca0 + iVar5);
    }
    if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) == 0) {
      uVar1 = *(undefined1 *)(iVar5 + -0x7f768ec4);
    }
    else {
      uVar1 = (&DAT_80897c98)[iVar5];
    }
    if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) == 0) {
      uVar2 = *(undefined1 *)(iVar5 + -0x7f768ec3);
    }
    else {
      uVar2 = (&DAT_80897c99)[iVar5];
    }
    if ((*(uint *)(*piVar6 + 0xc) & 0x1ff300) == 0) {
      uVar3 = *(undefined4 *)(iVar5 + -0x7f768ec0);
    }
    else {
      uVar3 = *(undefined4 *)((int)&DAT_80897c9c + iVar5);
    }
    FUN_8055d8c4(s_unit__d_i2c_bus__speed__s__CCR_M_80898810,param_1,uVar4,uVar1,uVar2,uVar3);
    iVar7 = iVar7 + 1;
    iVar5 = iVar5 + 0xc;
  } while (iVar7 < 0x80);
  return;
}


/* 0x805b52d0 */

int FUN_805b52d0(undefined4 param_1,uint param_2)

{
  int iVar1;

  iVar1 = FUN_805b46e8(param_1,(param_2 & 0x7f) << 1);
  if (iVar1 == 0) {
    FUN_8055d918(0x10000000,s_unit__d_i2c_0x_x__detected_devic_8089888c,param_1,param_2 & 0xff);
    FUN_805b4b3c(param_1);
  }
  return iVar1;
}


/* 0x805b5348 */

int FUN_805b5348(int param_1)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  code *pcVar4;
  byte *pbVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined **ppuVar10;
  undefined4 local_30 [2];

  iVar1 = FUN_805b59c0();
  if (iVar1 == 0) {
    iVar1 = FUN_805b3c28(param_1,0,0);
  }
  else {
    iVar1 = 0;
    iVar9 = 0;
    ppuVar10 = &PTR_DAT_80898840;
    puVar8 = &DAT_80898844;
    iVar7 = 0;
    iVar6 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
    FUN_8055d918(0x10000000,s_unit__d_i2c__probing__d_I2C_devi_808988b0,param_1,1);
    FUN_8055ddc8(param_1,s_i2c_nvram_skip_808988d8,0);
    FUN_8055ddc8(param_1,s_i2c_hclk_skip_808988e8,0);
    FUN_8055ddc8(param_1,s_i2c_poe_power_808988f8,0);
    do {
      iVar2 = FUN_805b52d0(param_1,*puVar8);
      if (iVar2 == 0) {
        puVar3 = *(undefined **)((int)&PTR_DAT_8089885c + iVar7);
        if (*(int *)((int)&PTR_DAT_8089885c + iVar7) == 0) {
          puVar3 = &DAT_80898928;
        }
        FUN_8055d918(0x10000000,s_unit__d_i2c_0x_x__found__s___s_80898908,param_1,*puVar8,*ppuVar10,
                     puVar3);
        *(int *)(iVar6 + 0x38) = (int)&PTR_DAT_80898840 + iVar7;
        pbVar5 = *(byte **)((int)&PTR_DAT_80898848 + iVar7);
        if (pbVar5 != (byte *)0x0) {
          *pbVar5 = *pbVar5 | 1;
          **(byte **)((int)&PTR_DAT_80898848 + iVar7) =
               **(byte **)((int)&PTR_DAT_80898848 + iVar7) | 0x10;
          *(int *)(*(int *)((int)&PTR_DAT_80898848 + iVar7) + 4) = iVar9;
        }
        pcVar4 = *(code **)(*(int *)((int)&PTR_DAT_80898848 + iVar7) + 0x18);
        if ((pcVar4 != (code *)0x0) &&
           (iVar2 = (*pcVar4)(param_1,iVar9,*(undefined4 *)((int)&DAT_8089884c + iVar7),
                              *(undefined4 *)((int)&DAT_80898850 + iVar7)), iVar2 < 0)) {
          FUN_8055d918(0x10000000,s_unit__d_i2c_0x_x__init_failed__s_8089892c,param_1,*puVar8,
                       *ppuVar10,puVar3);
        }
        FUN_805b58a8(param_1,iVar9,local_30);
        iVar1 = iVar1 + 1;
        FUN_8055d918(0x10000,s_unit__d_i2c_0x_x__s___s_80898950,param_1,*puVar8,*ppuVar10,
                     local_30[0]);
      }
      else {
        *(undefined4 *)(iVar6 + 0x38) = 0;
      }
      iVar6 = iVar6 + 4;
      ppuVar10 = ppuVar10 + 8;
      puVar8 = puVar8 + 0x20;
      iVar9 = iVar9 + 1;
      iVar7 = iVar7 + 0x20;
    } while (iVar9 < 1);
  }
  return iVar1;
}


/* 0x805b55d4 */

undefined4 FUN_805b55d4(void)

{
  return 1;
}


/* 0x805b55dc */

void FUN_805b55dc(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  uint *puVar6;
  uint *puVar7;

  iVar1 = FUN_805b59c0();
  if ((iVar1 == 0) && (iVar1 = FUN_805b3c28(param_1,0,0), iVar1 < 0)) {
    FUN_8055d8c4(s_unit__d_soc_i2c_show__error_atta_8089896c,param_1);
  }
  else {
    puVar6 = *(uint **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
    puVar6[0xc] = 0;
    puVar6[0xd] = puVar6[0xc];
    puVar3 = &DAT_808989e0;
    if ((*puVar6 & 1) != 0) {
      puVar3 = &DAT_808989dc;
    }
    iVar1 = 0;
    uVar2 = puVar6[3];
    FUN_8055d8c4(s_unit__d_i2c_bus__mode__s_speed___808989a0,param_1,puVar3,puVar6[1] / 1000,uVar2);
    puVar7 = puVar6;
    do {
      puVar5 = (undefined4 *)puVar7[0xe];
      if (puVar5 != (undefined4 *)0x0) {
        pcVar4 = s__detached__80898a08;
        if (puVar5[2] != 0) {
          pcVar4 = &DAT_80898a04;
        }
        uVar2 = (uint)*(byte *)(puVar5 + 1);
        FUN_8055d8c4(s__15s___s_s_saddr_0x_02x_808989e8,*puVar5,pcVar4,puVar5[7],uVar2);
        if ((puVar5[2] != 0) && ((puVar5[6] != 0 || (puVar5[5] != 0)))) {
          FUN_8055d8c4(s_received__d_bytes__transmitted___80898a14,puVar5[6],puVar5[5]);
          puVar6[0xd] = puVar6[0xd] + puVar5[5];
          puVar6[0xc] = puVar6[0xc] + puVar5[6];
        }
      }
      iVar1 = iVar1 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar1 < 1);
    FUN_8055d8c4(s_unit__d_i2c_bus__received__d_byt_80898a50,param_1,puVar6[0xc],puVar6[0xd],uVar2);
  }
  return;
}


/* 0x805b57b4 */

undefined1 FUN_805b57b4(int param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;

  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = param_2 * 4 + *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
    uVar1 = 0;
    if (*(int *)(iVar2 + 0x38) != 0) {
      uVar1 = *(undefined1 *)(*(int *)(iVar2 + 0x38) + 4);
    }
  }
  return uVar1;
}


/* 0x805b5808 */

undefined4 FUN_805b5808(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = param_2 * 4 + *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
    uVar1 = 0;
    if (*(int *)(iVar2 + 0x38) != 0) {
      uVar1 = **(undefined4 **)(iVar2 + 0x38);
    }
  }
  return uVar1;
}


/* 0x805b585c */

undefined4 FUN_805b585c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;

  if ((*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) != 0) &&
     (iVar1 = param_2 * 4 + *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334),
     *(int *)(iVar1 + 0x38) != 0)) {
    *(undefined4 *)(*(int *)(iVar1 + 0x38) + 0x1c) = param_3;
  }
  return 0;
}


/* 0x805b58a8 */

undefined4 FUN_805b58a8(int param_1,int param_2,undefined4 *param_3)

{
  undefined *puVar1;
  int iVar2;

  if ((*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) == 0) ||
     (iVar2 = param_2 * 4 + *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334),
     *(int *)(iVar2 + 0x38) == 0)) {
    puVar1 = &DAT_80898a8c;
  }
  else {
    puVar1 = *(undefined **)(*(int *)(iVar2 + 0x38) + 0x1c);
  }
  *param_3 = puVar1;
  return 0;
}


/* 0x805b5908 */

undefined4 FUN_805b5908(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = param_2 * 4 + *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
    uVar1 = 0;
    if (*(int *)(iVar2 + 0x38) != 0) {
      uVar1 = *(undefined4 *)(iVar2 + 0x38);
    }
  }
  return uVar1;
}


/* 0x805b5958 */

undefined4 FUN_805b5958(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;

  if (*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) == 0) {
    uVar1 = 0;
  }
  else {
    iVar2 = param_2 * 4 + *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
    uVar1 = 0;
    if ((*(int *)(iVar2 + 0x38) != 0) && (uVar1 = 0, *(int *)(*(int *)(iVar2 + 0x38) + 8) != 0)) {
      uVar1 = *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0x38) + 8) + 8);
    }
  }
  return uVar1;
}


/* 0x805b59c0 */

uint FUN_805b59c0(int param_1)

{
  uint uVar1;

  uVar1 = 0;
  if (-1 < param_1) {
    if (param_1 < DAT_80889b40) {
      if (*(uint **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) == (uint *)0x0) {
        uVar1 = 0;
      }
      else {
        uVar1 = **(uint **)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) >> 2 & 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 0x805b5a1c */

int FUN_805b5a1c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_805b59c0();
  if ((iVar1 != 0) || (iVar1 = FUN_805b3c28(param_1,param_3,param_4), -1 < iVar1)) {
    iVar1 = *(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334);
    iVar3 = 0;
    do {
      if ((*(int *)(iVar1 + 0x38) != 0) &&
         (iVar2 = thunk_FUN_805e5124(**(undefined4 **)(iVar1 + 0x38),param_2), iVar2 == 0)) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + 4;
    } while (iVar3 < 1);
    iVar1 = -7;
  }
  return iVar1;
}


/* 0x805b5af0 */

int FUN_805b5af0(int param_1,int param_2,int param_3)

{
  if ((param_2 <= param_1) && (param_2 = param_3, param_1 <= param_3)) {
    param_2 = param_1;
  }
  return param_2;
}


/* 0x805b5b14 */

uint FUN_805b5b14(uint param_1)

{
  return (param_1 & 0xffff) >> 8 | (param_1 & 0xff) << 8;
}


/* 0x805b5b2c */

int FUN_805b5b2c(undefined4 param_1,undefined4 param_2,int param_3,short *param_4)

{
  undefined1 uVar7;
  int iVar1;
  int iVar2;
  short sVar4;
  uint uVar3;
  undefined2 uVar5;
  undefined2 uVar6;
  uint uVar8;

  uVar7 = FUN_805b57b4();
  if (param_3 == 1) {
    iVar1 = FUN_805b78d0(param_1,uVar7,0,param_4);
    if (-1 < iVar1) {
      iVar1 = FUN_805b5908(param_1,param_2);
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 2;
      iVar1 = FUN_805b78d0(param_1,uVar7,3,param_4 + 3);
      if (-1 < iVar1) {
        iVar1 = FUN_805b5908(param_1,param_2);
        *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 2;
        iVar1 = FUN_805b78d0(param_1,uVar7,2,param_4 + 2);
        if (-1 < iVar1) {
          iVar2 = FUN_805b5908(param_1,param_2);
          *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 2;
          sVar4 = FUN_805b5b14(*param_4);
          *param_4 = sVar4;
          sVar4 = FUN_805b5b14(param_4[2]);
          param_4[2] = sVar4;
          sVar4 = FUN_805b5b14(param_4[3]);
          param_4[3] = sVar4;
          iVar2 = *param_4 * 5;
          if (iVar2 < 0) {
            iVar2 = iVar2 + 0x7f;
          }
          *(int *)(param_4 + 4) = iVar2 >> 7;
          iVar2 = param_4[2] * 5;
          if (iVar2 < 0) {
            iVar2 = iVar2 + 0x7f;
          }
          *(int *)(param_4 + 6) = iVar2 >> 7;
          iVar2 = param_4[3] * 5;
          if (iVar2 < 0) {
            iVar2 = iVar2 + 0x7f;
          }
          *(int *)(param_4 + 8) = iVar2 >> 7;
        }
      }
    }
  }
  else {
    uVar3 = (uint)(ushort)param_4[3];
    uVar8 = (uint)(ushort)param_4[2];
    if ((int)uVar8 < 0) {
      uVar8 = uVar8 / 5 + 0x200;
    }
    else {
      uVar8 = (uVar8 + 2) / 5;
    }
    uVar5 = FUN_805b5af0(uVar8 << 7,0,0xffff);
    if ((int)uVar3 < 0) {
      uVar3 = uVar3 / 5 + 0x200;
    }
    else {
      uVar3 = (uVar3 + 2) / 5;
    }
    uVar6 = FUN_805b5af0(uVar3 << 7,0,0xffff);
    uVar5 = FUN_805b5b14(uVar5);
    uVar6 = FUN_805b5b14(uVar6);
    iVar1 = FUN_805b7c9c(param_1,uVar7,3,uVar6);
    if (-1 < iVar1) {
      iVar1 = FUN_805b5908(param_1,param_2);
      *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 2;
      iVar1 = FUN_805b7c9c(param_1,uVar7,2,uVar5);
      if (-1 < iVar1) {
        iVar1 = FUN_805b5908(param_1,param_2);
        *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 2;
        iVar1 = FUN_805b7794(param_1,uVar7,0,*(undefined1 *)(param_4 + 1));
        if (-1 < iVar1) {
          iVar2 = FUN_805b5908(param_1,param_2);
          *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
        }
      }
    }
  }
  return iVar1;
}


/* 0x805b5e88 */

void FUN_805b5e88(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_40 [8];
  int local_38;
  int local_34;
  int local_30;

  puVar4 = *(undefined4 **)(param_1 * 4 + -0x7f6a6290);
  if (puVar4 == (undefined4 *)0x0) {
    return;
  }
  iVar1 = FUN_805b5b2c(param_1,param_2,1,auStack_40,0x14);
  if (iVar1 < 0) {
    uVar2 = FUN_805b5808(param_1,param_2);
    FUN_8055d8c4(s__s__ERROR__device_not_responding_80898a90,uVar2);
    *puVar4 = 0;
    return;
  }
  iVar5 = puVar4[param_2 + 1];
  iVar1 = iVar5 - local_38;
  if (iVar5 == 0) {
    iVar1 = 10;
  }
  else if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (param_3 == 0 && iVar1 < 10) {
    return;
  }
  puVar4[param_2 + 1] = local_38;
  if (iVar1 < 0xc9) {
    iVar6 = (local_38 * 9) / 5 + 0x140;
    if (local_30 < local_38) {
      uVar2 = FUN_805b5808(param_1,param_2);
      pcVar3 = s__s__temperature__d__dC___d__dF_W_80898b04;
    }
    else {
      if (local_38 <= local_34) {
        uVar2 = FUN_805b5808(param_1,param_2);
        iVar1 = (int)((ulonglong)((longlong)iVar6 * 0x66666667) >> 0x20);
        pcVar3 = s__s__temperature__d__dC___d__dF_80898b80;
        iVar5 = local_38;
        goto LAB_805b61f0;
      }
      uVar2 = FUN_805b5808(param_1,param_2);
      pcVar3 = s__s__temperature__d__dC___d__dF_W_80898b44;
      local_30 = local_34;
    }
    FUN_8055d8c4(pcVar3,uVar2,local_38 / 10,local_38 % 10,iVar6 / 10,iVar6 % 10,local_30 / 10,
                 local_30 % 10);
  }
  else {
    if (param_3 == 0) {
      return;
    }
    uVar2 = FUN_805b5808(param_1,param_2);
    FUN_8055d8c4(s__s__NOTICE__temperature_unavaila_80898ab4,uVar2);
    if (iVar5 < 1) {
      return;
    }
    iVar6 = (iVar5 * 9) / 5 + 0x140;
    uVar2 = FUN_805b5808(param_1,param_2);
    iVar1 = (int)((ulonglong)((longlong)iVar6 * 0x66666667) >> 0x20);
    pcVar3 = s__s__last_temperature__d__dC___d__80898adc;
LAB_805b61f0:
    iVar1 = (iVar1 >> 2) - (iVar6 >> 0x1f);
    FUN_8055d8c4(pcVar3,uVar2,iVar5 / 10,iVar5 % 10,iVar1,iVar6 + iVar1 * -10);
  }
  return;
}


/* 0x805b6254 */

void FUN_805b6254(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  piVar4 = *(int **)(param_1 * 4 + -0x7f6a6290);
  while ((piVar4 != (int *)0x0 && (*piVar4 != 0))) {
    iVar1 = FUN_805b55d4(param_1);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_805b5958(param_1,iVar3);
        if (iVar2 == 1) {
          FUN_805b5e88(param_1,iVar3,0);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
    FUN_8055a730(*piVar4 * 1000000);
  }
  FUN_8055d8c4(s_unit__d__thermal_monitoring_comp_80898ba0,param_1);
  return;
}


/* 0x805b6348 */

undefined4 FUN_805b6348(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined **ppuVar3;
  int *piVar4;
  undefined1 auStack_28 [2];
  undefined1 local_26;
  undefined2 local_24;
  undefined2 local_22;

  FUN_805b585c(param_1,param_2,s_LM75_Temperature_Sensor_80898bc8);
  local_24 = 500;
  local_22 = 600;
  local_26 = 0;
  iVar1 = FUN_805b5b2c(param_1,param_2,2,auStack_28,0x14);
  if (iVar1 < 0) {
    uVar2 = FUN_805b5808(param_1,param_2);
    if (iVar1 + 0x12U < 0x13) {
      ppuVar3 = &PTR_DAT_808882f0 + -iVar1;
    }
    else {
      ppuVar3 = &PTR_s_Unknown_error_8088833c;
    }
    FUN_8055d8c4(s__s__ERROR__device_did_not_initia_80898be0,uVar2,*ppuVar3);
  }
  piVar4 = (int *)(param_1 * 4 + -0x7f6a6290);
  uVar2 = 0;
  if (*piVar4 == 0) {
    iVar1 = FUN_80559af0(0xc4,s_lm75_info_80898c0c);
    *piVar4 = iVar1;
    uVar2 = 0xfffffffe;
    if (*piVar4 != 0) {
      FUN_805e5050(*piVar4,0,0xc4);
      uVar2 = 0;
    }
  }
  return uVar2;
}


/* 0x805b645c */

void FUN_805b645c(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;

  iVar1 = FUN_805b59c0();
  if (iVar1 == 0) {
    FUN_805b3c28(param_1,0,0);
  }
  piVar2 = (int *)(param_1 * 4 + -0x7f6a6290);
  if (*piVar2 != 0) {
    if (param_2 == 0) {
      *(undefined4 *)*piVar2 = 0;
    }
    else if (*(int *)*piVar2 == 0) {
      *(undefined4 *)*piVar2 = param_3;
      FUN_8055a500(s_bcmTEMP_80898c18,0x4000,0x32,FUN_805b6254,param_1);
      FUN_8055d8c4(s_unit__d__thermal_monitoring_enab_80898c20,param_1);
    }
  }
  return;
}


/* 0x805b652c */

void FUN_805b652c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar1 = FUN_805b59c0();
  if (iVar1 == 0) {
    FUN_805b3c28(param_1,0,0);
  }
  if (*(int *)(param_1 * 4 + -0x7f6a6290) != 0) {
    iVar1 = FUN_805b55d4(param_1);
    iVar3 = 0;
    if (0 < iVar1) {
      do {
        iVar2 = FUN_805b5958(param_1,iVar3);
        if (iVar2 == 1) {
          FUN_805b5e88(param_1,iVar3,1);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar1);
    }
  }
  return;
}


/* 0x805b6600 */

char * FUN_805b6600(int param_1)

{
  char *pcVar1;

  if (param_1 == 0) {
    pcVar1 = s__0_5__80898c74;
  }
  else if (param_1 == 2) {
    pcVar1 = s__0_10__80898c7c;
  }
  else if (param_1 == 1) {
    pcVar1 = s_____5__80898c84;
  }
  else {
    pcVar1 = s_____10__80898c8c;
    if (param_1 != 3) {
      pcVar1 = s__unknown__80898c94;
    }
  }
  return pcVar1;
}


/* 0x805b6668 */

byte FUN_805b6668(int param_1)

{
  byte bVar1;
  uint uVar2;

  uVar2 = param_1 + 0x800U & 0xfff;
  bVar1 = 2;
  if ((uVar2 < 0xbff) && (bVar1 = 0, uVar2 < 0x803)) {
    bVar1 = -(uVar2 < 0x403) & 3U | 1;
  }
  return bVar1;
}


/* 0x805b66a8 */

int FUN_805b66a8(uint param_1,ushort param_2)

{
  int iVar1;
  int iVar2;

  param_1 = param_1 & 0xffff;
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 1) {
    param_1 = (param_1 + 0x800 & 0xfff) - 0x800;
LAB_805b6710:
    iVar2 = param_1 * 10;
  }
  else if (param_2 < 2) {
    iVar2 = 0;
    if (param_2 != 0) {
      iVar1 = 0;
      goto LAB_805b673c;
    }
    iVar2 = param_1 * 5;
  }
  else {
    if (param_2 == 2) goto LAB_805b6710;
    iVar2 = 0;
    if (param_2 != 3) {
      iVar1 = 0;
      goto LAB_805b673c;
    }
    iVar2 = ((param_1 + 0x800 & 0xfff) - 0x800) * 0x14;
  }
  iVar1 = iVar2 << 1;
LAB_805b673c:
  return (iVar1 * 0x2000 + iVar2 * 0x1f5e + 0x32) / 100;
}


/* 0x805b678c */

void FUN_805b678c(int param_1,int param_2,int param_3)

{
  *(int *)(param_2 + 0x10) = param_3;
  *(uint *)(param_2 + 0x14) = param_1 << 4 | param_3 << 2 | 0x80U;
  return;
}


/* 0x805b67ac */

undefined4
FUN_805b67ac(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,
            undefined2 *param_5)

{
  undefined1 uVar3;
  int iVar1;
  undefined4 uVar2;
  char *pcVar4;

  uVar3 = FUN_805b57b4();
  iVar1 = FUN_805b7200(param_1,uVar3,*(uint *)(param_4 + 0x14) & 0xff);
  if (iVar1 < 0) {
    uVar2 = FUN_805b5808(param_1,param_2);
    pcVar4 = s_unit__d_i2c__s__could_not_config_80898ca0;
  }
  else {
    iVar1 = FUN_805b5908(param_1,param_2);
    *(int *)(iVar1 + 0x14) = *(int *)(iVar1 + 0x14) + 1;
    iVar1 = FUN_805b752c(param_1,uVar3,param_5);
    if (-1 < iVar1) {
      iVar1 = FUN_805b5908(param_1,param_2);
      *(int *)(iVar1 + 0x18) = *(int *)(iVar1 + 0x18) + 2;
      return 0;
    }
    uVar2 = FUN_805b5808(param_1,param_2);
    pcVar4 = s_unit__d_i2c__s__could_not_read_c_80898cd0;
  }
  FUN_8055d8c4(pcVar4,param_1,uVar2,param_3);
  *param_5 = 0;
  return 0xffffffff;
}


/* 0x805b68bc */

void FUN_805b68bc(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  ushort local_28 [8];

  *param_4 = 0;
  param_4[1] = 10000000;
  param_4[2] = -10000000;
  FUN_805b678c(param_3,param_4,3);
  FUN_805b67ac(param_1,param_2,param_3,param_4,local_28);
  uVar3 = (int)((uint)local_28[0] << 8 | (uint)(local_28[0] >> 8)) >> 4;
  local_28[0] = (ushort)uVar3;
  uVar1 = FUN_805b6668(uVar3 & 0xffff);
  FUN_805b678c(param_3,param_4,uVar1);
  iVar4 = 0;
  if (0 < DAT_80898c70) {
    do {
      iVar2 = FUN_805b67ac(param_1,param_2,param_3,param_4,local_28);
      if (iVar2 < 0) break;
      uVar3 = (int)((uint)local_28[0] << 8 | (uint)(local_28[0] >> 8)) >> 4;
      local_28[0] = (ushort)uVar3;
      iVar2 = FUN_805b66a8(uVar3 & 0xffff,param_4[4] & 0xffff);
      *param_4 = *param_4 + iVar2;
      if (iVar2 < param_4[1]) {
        param_4[1] = iVar2;
      }
      if (param_4[2] < iVar2) {
        param_4[2] = iVar2;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < DAT_80898c70);
  }
  if (1 < iVar4) {
    if (iVar4 == 0) {
      trap(0x1c00);
    }
    if ((iVar4 == -1) && (*param_4 == -0x80000000)) {
      trap(0x1800);
    }
    *param_4 = *param_4 / iVar4;
  }
  param_4[3] = param_4[2] - param_4[1];
  return;
}


/* 0x805b6a80 */

undefined4 FUN_805b6a80(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  undefined4 local_28;

  if (param_3 < 0) {
    iVar3 = 0;
    do {
      FUN_805b68bc(param_1,param_2,iVar3,&local_38);
      uVar1 = FUN_805b5808(param_1,param_2);
      uVar2 = FUN_805b6600(local_28);
      iVar4 = iVar3 + 1;
      FUN_8055d8c4(s__s_ch_d___d__03dV__s__d_samples_r_80898cfc,uVar1,iVar3,local_38 / 1000000,
                   local_38 / 1000 + (local_38 / 1000000) * -1000,uVar2,DAT_80898c70,
                   local_34 / 1000000,(local_34 / 1000) % 1000,local_30 / 1000000,
                   (local_30 / 1000) % 1000,local_2c / 1000000,(local_2c / 1000) % 1000);
      iVar3 = iVar4;
    } while (iVar4 < 8);
  }
  else if (param_4 != 0) {
    FUN_805b68bc(param_1,param_2);
  }
  return 0;
}


/* 0x805b6d2c */

undefined4 FUN_805b6d2c(undefined4 param_1,undefined4 param_2)

{
  FUN_805b585c(param_1,param_2,s_MAX127_A_D_Converter_80898d44);
  return 0;
}


/* 0x805b6d70 */

int FUN_805b6d70(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined1 uVar3;
  int iVar2;

  if (param_4 == 0) {
    iVar1 = -4;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
                 0xffffffff);
    uVar3 = FUN_805b57b4(param_1,param_2);
    FUN_8055d918(0x10000000,s_pca9544_read__80898d80);
    iVar1 = FUN_805b7628(param_1,uVar3,0,param_4);
    if (-1 < iVar1) {
      iVar2 = FUN_805b5908(param_1,param_2);
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
    }
    FUN_8055a324(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24));
  }
  return iVar1;
}


/* 0x805b6e6c */

int FUN_805b6e6c(int param_1,undefined4 param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  undefined1 uVar3;
  int iVar2;

  if (param_4 == (byte *)0x0) {
    iVar1 = -4;
  }
  else {
    FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
                 0xffffffff);
    uVar3 = FUN_805b57b4(param_1,param_2);
    FUN_8055d918(0x10000000,s_pca9544_write__data_0x_x_80898d90,*param_4);
    iVar1 = FUN_805b7794(param_1,uVar3,0,*param_4 | 0x80);
    FUN_8055a324(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24));
    if (-1 < iVar1) {
      iVar2 = FUN_805b5908(param_1,param_2);
      *(int *)(iVar2 + 0x14) = *(int *)(iVar2 + 0x14) + 1;
    }
  }
  return iVar1;
}


/* 0x805b6f6c */

undefined4 FUN_805b6f6c(int param_1,uint param_2)

{
  undefined1 uVar2;
  undefined4 uVar1;
  int iVar3;

  uVar2 = FUN_805b57b4();
  if (param_2 < 2) {
    iVar3 = param_2 * 0x14 + param_1 * 0x28;
    *(int *)(iVar3 + -0x7f6a6280) = param_1;
    *(uint *)(iVar3 + -0x7f6a627c) = param_2;
    *(undefined1 *)(iVar3 + -0x7f6a6278) = uVar2;
    *(undefined4 *)(iVar3 + -0x7f6a6274) = 0xff;
    *(undefined4 *)(iVar3 + -0x7f6a6270) = 0xff;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x805b7014 */

undefined4 FUN_805b7014(int param_1,int param_2,int param_3,byte *param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_3 == 1) {
    if (*param_4 < 4) {
      iVar2 = param_2 * 0x14 + param_1 * 0x28;
      *(undefined4 *)(iVar2 + -0x7f6a6274) = *(undefined4 *)(iVar2 + -0x7f6a6270);
      *(uint *)(iVar2 + -0x7f6a6270) = (uint)*param_4;
      *param_4 = *param_4 | 4;
    }
    else {
      iVar2 = param_2 * 0x14 + param_1 * 0x28;
      uVar1 = *(undefined4 *)(iVar2 + -0x7f6a6270);
      *(undefined4 *)(iVar2 + -0x7f6a6270) = 0xff;
      *(undefined4 *)(iVar2 + -0x7f6a6274) = uVar1;
      *param_4 = 0;
    }
    FUN_805b6e6c(param_1,param_2,0,param_4,0);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x805b710c */

int FUN_805b710c(byte param_1)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  byte local_10 [8];

  local_10[1] = 0xff;
  if (param_1 == 0xff) {
    pbVar3 = local_10;
    local_10[0] = 0xff;
  }
  else {
    local_10[0] = param_1 - 1;
    if (param_1 < 5) {
      iVar1 = FUN_805b7014(0,0,1,local_10,0);
      pbVar3 = local_10 + 1;
      goto LAB_805b71d0;
    }
    if (3 < (byte)(param_1 - 5)) {
      return -4;
    }
    pbVar3 = local_10 + 1;
    local_10[0] = param_1 - 1 & 3;
  }
  iVar1 = FUN_805b7014(0,0,1,pbVar3,0);
  pbVar3 = local_10;
LAB_805b71d0:
  iVar2 = FUN_805b7014(0,1,1,pbVar3,0);
  if (iVar1 < 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}


/* 0x805b7200 */

int FUN_805b7200(int param_1,uint param_2,undefined1 param_3)

{
  int iVar1;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  iVar1 = FUN_805b46e8(param_1,(param_2 & 0x7f) << 1);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_write_byte__faile_80898dd0,param_1);
  }
  else {
    iVar1 = FUN_805b4730(param_1,param_3);
    if (iVar1 < 0) {
      FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_write_byte__faile_80898e08,param_1);
    }
    FUN_805b4b3c(param_1);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b72f4 */

int FUN_805b72f4(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  iVar1 = FUN_805b46e8(param_1,(param_2 & 0x7f) << 1 | 1);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_read_byte__failed_80898e40,param_1);
  }
  else {
    iVar1 = FUN_805b4974(param_1,param_3,0);
    if (iVar1 < 0) {
      FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_read_byte__failed_80898e78,param_1);
    }
    FUN_805b4b3c(param_1);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b73f0 */

int FUN_805b73f0(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  iVar1 = FUN_805b46e8(param_1,(param_2 & 0x7f) << 1);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_write_word_data__f_80898eb0,param_1);
    iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
    goto LAB_805b74ec;
  }
  iVar1 = FUN_805b4730(param_1,param_3 >> 8 & 0xff);
  if (iVar1 < 0) {
    pcVar3 = s_i2c_d__soc_i2c_write_word_data__f_80898eec;
LAB_805b74c8:
    FUN_8055d918(0x10000000,pcVar3,param_1);
  }
  else {
    iVar1 = FUN_805b4730(param_1,param_3 & 0xff);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_write_word_data__f_80898f28;
      goto LAB_805b74c8;
    }
  }
  FUN_805b4b3c(param_1);
  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_805b74ec:
  FUN_8055a324(*(undefined4 *)(*(int *)(iVar2 + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b752c */

int FUN_805b752c(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  iVar1 = FUN_805b46e8(param_1,(param_2 & 0x7f) << 1 | 1);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_read_word__failed_80898f64,param_1);
  }
  else {
    iVar1 = FUN_805b49a0(param_1,param_3,0);
    if (iVar1 < 0) {
      FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_read_word__failed_80898f9c,param_1);
    }
    FUN_805b4b3c(param_1);
  }
  FUN_8055a324(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b7628 */

int FUN_805b7628(int param_1,char param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  iVar1 = FUN_805b46e8(param_1,param_2 << 1);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_read_byte_data__f_80898fd4,param_1);
    iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
    goto LAB_805b7750;
  }
  iVar1 = FUN_805b4730(param_1,param_3);
  if (iVar1 < 0) {
    pcVar3 = s_i2c_d__soc_i2c_read_byte_data__f_80899010;
LAB_805b772c:
    FUN_8055d918(0x10000000,pcVar3,param_1);
  }
  else {
    iVar1 = FUN_805b470c(param_1,param_2 << 1 | 1);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_read_byte_data__f_8089904c;
      goto LAB_805b772c;
    }
    iVar1 = FUN_805b4974(param_1,param_4,0);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_read_byte_data__f_80899088;
      goto LAB_805b772c;
    }
  }
  FUN_805b4b3c(param_1);
  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_805b7750:
  FUN_8055a324(*(undefined4 *)(*(int *)(iVar2 + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b7794 */

int FUN_805b7794(int param_1,uint param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  iVar1 = FUN_805b46e8(param_1,(param_2 & 0x7f) << 1);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_write_byte_data__f_808990c4,param_1);
    iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
    goto LAB_805b7890;
  }
  iVar1 = FUN_805b4730(param_1,param_3);
  if (iVar1 < 0) {
    pcVar3 = s_i2c_d__soc_i2c_write_byte_data__f_80899100;
LAB_805b786c:
    FUN_8055d918(0x10000000,pcVar3,param_1);
  }
  else {
    iVar1 = FUN_805b4730(param_1,param_4);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_write_byte_data__f_8089913c;
      goto LAB_805b786c;
    }
  }
  FUN_805b4b3c(param_1);
  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_805b7890:
  FUN_8055a324(*(undefined4 *)(*(int *)(iVar2 + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b78d0 */

int FUN_805b78d0(int param_1,char param_2,undefined1 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  iVar1 = FUN_805b46e8(param_1,param_2 << 1);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_read_word_data__f_80899178,param_1);
    iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
    goto LAB_805b79f8;
  }
  iVar1 = FUN_805b4730(param_1,param_3);
  if (iVar1 < 0) {
    pcVar3 = s_i2c_d__soc_i2c_read_word_data__f_808991b4;
LAB_805b79d4:
    FUN_8055d918(0x10000000,pcVar3,param_1);
  }
  else {
    iVar1 = FUN_805b470c(param_1,param_2 << 1 | 1);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_read_word_data__f_808991f0;
      goto LAB_805b79d4;
    }
    iVar1 = FUN_805b49a0(param_1,param_4,0);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_read_word_data__f_8089922c;
      goto LAB_805b79d4;
    }
  }
  FUN_805b4b3c(param_1);
  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_805b79f8:
  FUN_8055a324(*(undefined4 *)(*(int *)(iVar2 + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b7a3c */

int FUN_805b7a3c(int param_1,char param_2,undefined1 param_3,undefined2 *param_4)

{
  int iVar1;
  char *pcVar2;
  byte bVar3;
  undefined2 local_28;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  bVar3 = param_2 << 1;
  iVar1 = FUN_805b46e8(param_1,bVar3);
  if (iVar1 < 0) {
    pcVar2 = s_i2c_d__soc_i2c_read_word_data__f_80899268;
LAB_805b7ac8:
    FUN_8055d918(0x10000000,pcVar2,param_1);
    FUN_8055a324(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24));
    return iVar1;
  }
  iVar1 = FUN_805b4730(param_1,param_3);
  if (iVar1 < 0) {
    pcVar2 = s_i2c_d__soc_i2c_read_word_data__f_808992a4;
  }
  else {
    iVar1 = FUN_805b470c(param_1,bVar3 | 1);
    if (iVar1 < 0) {
      pcVar2 = s_i2c_d__soc_i2c_read_word_data__f_808992e0;
    }
    else {
      iVar1 = FUN_805b4974(param_1,&local_28,0);
      if (iVar1 < 0) {
        pcVar2 = s_i2c_d__soc_i2c_read_byte_data__f_8089931c;
      }
      else {
        FUN_805b4b3c(param_1);
        iVar1 = FUN_805b46e8(param_1,bVar3);
        if (iVar1 < 0) {
          pcVar2 = s_i2c_d__soc_i2c_read_word_data__f_8089935c;
          goto LAB_805b7ac8;
        }
        iVar1 = FUN_805b4730(param_1,param_3);
        if (iVar1 < 0) {
          pcVar2 = s_i2c_d__soc_i2c_read_word_data__f_80899398;
        }
        else {
          iVar1 = FUN_805b470c(param_1,bVar3 | 1);
          if (iVar1 < 0) {
            pcVar2 = s_i2c_d__soc_i2c_read_word_data__f_808993d4;
          }
          else {
            iVar1 = FUN_805b4974(param_1,(int)&local_28 + 1,0);
            if (-1 < iVar1) goto LAB_805b7c10;
            pcVar2 = s_i2c_d__soc_i2c_read_byte_data__f_80899410;
          }
        }
      }
    }
  }
  FUN_8055d918(0x10000000,pcVar2,param_1);
LAB_805b7c10:
  FUN_805b4b3c(param_1);
  FUN_8055a324(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24));
  if (iVar1 < 0) {
    *param_4 = 0xccaa;
  }
  else {
    *param_4 = local_28;
  }
  return iVar1;
}


/* 0x805b7c9c */

int FUN_805b7c9c(int param_1,uint param_2,undefined1 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  iVar1 = FUN_805b46e8(param_1,(param_2 & 0x7f) << 1);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_write_word_data__f_80899450,param_1);
    iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
    goto LAB_805b7dc8;
  }
  iVar1 = FUN_805b4730(param_1,param_3);
  if (iVar1 < 0) {
    pcVar3 = s_i2c_d__soc_i2c_write_word_data__f_8089948c;
LAB_805b7da4:
    FUN_8055d918(0x10000000,pcVar3,param_1);
  }
  else {
    iVar1 = FUN_805b4730(param_1,param_4 & 0xff);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_write_word_data__f_808994c8;
      goto LAB_805b7da4;
    }
    iVar1 = FUN_805b4730(param_1,param_4 >> 8 & 0xff);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_write_word_data__f_80899504;
      goto LAB_805b7da4;
    }
  }
  FUN_805b4b3c(param_1);
  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_805b7dc8:
  FUN_8055a324(*(undefined4 *)(*(int *)(iVar2 + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b7e0c */

int FUN_805b7e0c(int param_1,uint param_2,undefined1 param_3,uint param_4)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;

  piVar4 = (int *)(&DAT_80ae8600 + param_1 * 4);
  FUN_8055a284(*(undefined4 *)(*(int *)(*piVar4 + 0x11334) + 0x24),0xffffffff);
  iVar3 = (param_2 & 0x7f) << 1;
  iVar1 = FUN_805b46e8(param_1,iVar3);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_write_word_data__f_80899540,param_1);
    iVar3 = *piVar4;
    goto LAB_805b7fa8;
  }
  iVar1 = FUN_805b4730(param_1,param_3);
  if (iVar1 < 0) {
    pcVar2 = s_i2c_d__soc_i2c_write_word_data__f_8089957c;
LAB_805b7f84:
    FUN_8055d918(0x10000000,pcVar2,param_1);
  }
  else {
    iVar1 = FUN_805b4730(param_1,param_4 >> 8 & 0xff);
    if (iVar1 < 0) {
      pcVar2 = s_i2c_d__soc_i2c_write_word_data__f_808995b8;
      goto LAB_805b7f84;
    }
    FUN_805b4b3c(param_1);
    iVar1 = FUN_805b46e8(param_1,iVar3);
    if (iVar1 < 0) {
      FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_write_word_data__f_808995f4,param_1);
      iVar3 = *piVar4;
      goto LAB_805b7fa8;
    }
    iVar1 = FUN_805b4730(param_1,param_3);
    if (iVar1 < 0) {
      pcVar2 = s_i2c_d__soc_i2c_write_word_data__f_80899630;
      goto LAB_805b7f84;
    }
    iVar1 = FUN_805b4730(param_1,param_4 & 0xff);
    if (iVar1 < 0) {
      pcVar2 = s_i2c_d__soc_i2c_write_word_data__f_8089966c;
      goto LAB_805b7f84;
    }
  }
  FUN_805b4b3c(param_1);
  iVar3 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_805b7fa8:
  FUN_8055a324(*(undefined4 *)(*(int *)(iVar3 + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b7ff0 */

int FUN_805b7ff0(int param_1,char param_2,undefined1 param_3,byte *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  iVar1 = FUN_805b46e8(param_1,param_2 << 1);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_block_read__faile_808996a8,param_1);
    iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
    goto LAB_805b8194;
  }
  iVar1 = FUN_805b4730(param_1,param_3);
  if (iVar1 < 0) {
    pcVar3 = s_i2c_d__soc_i2c_block_read__faile_808996e0;
LAB_805b80b8:
    FUN_8055d918(0x10000000,pcVar3,param_1);
  }
  else {
    iVar1 = FUN_805b470c(param_1,param_2 << 1 | 1);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_block_read__faile_80899718;
      goto LAB_805b80b8;
    }
    iVar1 = FUN_805b4974(param_1,param_4,1);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_block_read__faile_80899750;
      goto LAB_805b80b8;
    }
    iVar2 = 0;
    if (*param_4 != 0) {
      do {
        iVar1 = FUN_805b4974(param_1,param_5,iVar2 != *param_4 - 1);
        if (iVar1 < 0) {
          FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_block_read__faile_8089978c,param_1,iVar2);
          *param_4 = (byte)iVar2;
          break;
        }
        iVar2 = iVar2 + 1;
        param_5 = param_5 + 1;
      } while (iVar2 < (int)(uint)*param_4);
    }
  }
  FUN_805b4b3c(param_1);
  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_805b8194:
  FUN_8055a324(*(undefined4 *)(*(int *)(iVar2 + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b81dc */

int FUN_805b81dc(int param_1,uint param_2,undefined1 param_3,uint param_4,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  char *pcVar3;

  FUN_8055a284(*(undefined4 *)(*(int *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11334) + 0x24),
               0xffffffff);
  iVar1 = FUN_805b46e8(param_1,(param_2 & 0x7f) << 1);
  if (iVar1 < 0) {
    FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_block_write__fail_808997c8,param_1);
    iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
    goto LAB_805b833c;
  }
  iVar1 = FUN_805b4730(param_1,param_3);
  param_4 = param_4 & 0xff;
  if (iVar1 < 0) {
    pcVar3 = s_i2c_d__soc_i2c_block_write__fail_80899800;
LAB_805b8298:
    FUN_8055d918(0x10000000,pcVar3,param_1);
  }
  else {
    iVar1 = FUN_805b4730(param_1,param_4);
    if (iVar1 < 0) {
      pcVar3 = s_i2c_d__soc_i2c_block_write__fail_80899838;
      goto LAB_805b8298;
    }
    iVar2 = 0;
    if (param_4 != 0) {
      do {
        iVar1 = FUN_805b4730(param_1,*param_5);
        if (iVar1 < 0) {
          FUN_8055d918(0x10000000,s_i2c_d__soc_i2c_block_write__fail_80899870,param_1,iVar2);
          break;
        }
        iVar2 = iVar2 + 1;
        param_5 = param_5 + 1;
      } while (iVar2 < (int)param_4);
    }
  }
  FUN_805b4b3c(param_1);
  iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
LAB_805b833c:
  FUN_8055a324(*(undefined4 *)(*(int *)(iVar2 + 0x11334) + 0x24));
  return iVar1;
}


/* 0x805b8390 */

void FUN_805b8390(void)

{
  bool bVar1;
  int iVar2;

  FUN_80572f0c(PTR_DAT_808ed804,0x80ae8920,0x14cf,1);
  iVar2 = 0x205;
  do {
    bVar1 = -1 < iVar2;
    iVar2 = iVar2 + -1;
  } while (bVar1);
  return;
}


/* 0x805b83e0 */

undefined4 FUN_805b83e0(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 5;
    break;
  case 5:
    uVar1 = 6;
    break;
  case 6:
    uVar1 = 4;
    break;
  case 7:
    uVar1 = 8;
    break;
  case 8:
    uVar1 = 0xb;
    break;
  case 9:
    uVar1 = 0xc;
    break;
  case 10:
    uVar1 = 7;
    break;
  case 0xb:
    uVar1 = 9;
    break;
  case 0xc:
    uVar1 = 0xd;
    break;
  case 0xd:
    uVar1 = 0xe;
    break;
  case 0xe:
    uVar1 = 0xf;
    break;
  case 0xf:
    uVar1 = 0x10;
    break;
  case 0x10:
    uVar1 = 0x11;
    break;
  case 0x11:
    uVar1 = 0x12;
    break;
  case 0x12:
    uVar1 = 0x13;
    break;
  case 0x13:
    uVar1 = 0x14;
    break;
  case 0x14:
    uVar1 = 0x17;
    break;
  case 0x15:
    uVar1 = 0x15;
    break;
  case 0x16:
    uVar1 = 0x18;
    break;
  case 0x17:
    uVar1 = 0x16;
    break;
  case 0x18:
    uVar1 = 10;
    break;
  case 0x19:
    uVar1 = 0x19;
    break;
  case 0x1a:
    uVar1 = 0x1a;
    break;
  case 0x1b:
    uVar1 = 0x1b;
    break;
  default:
    FUN_800ee044(s_Assertion_failed__0__file_chip_c_808ee8f0);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805b850c */

undefined4 FUN_805b850c(undefined4 param_1)

{
  undefined4 uVar1;

  switch(param_1) {
  case 0:
    uVar1 = 0;
    break;
  case 1:
    uVar1 = 1;
    break;
  case 2:
    uVar1 = 2;
    break;
  case 3:
    uVar1 = 3;
    break;
  case 4:
    uVar1 = 6;
    break;
  case 5:
    uVar1 = 4;
    break;
  case 6:
    uVar1 = 5;
    break;
  case 7:
    uVar1 = 10;
    break;
  case 8:
    uVar1 = 7;
    break;
  case 9:
    uVar1 = 0xb;
    break;
  case 10:
    uVar1 = 0x18;
    break;
  case 0xb:
    uVar1 = 8;
    break;
  case 0xc:
    uVar1 = 9;
    break;
  case 0xd:
    uVar1 = 0xc;
    break;
  case 0xe:
    uVar1 = 0xd;
    break;
  case 0xf:
    uVar1 = 0xe;
    break;
  case 0x10:
    uVar1 = 0xf;
    break;
  case 0x11:
    uVar1 = 0x10;
    break;
  case 0x12:
    uVar1 = 0x11;
    break;
  case 0x13:
    uVar1 = 0x12;
    break;
  case 0x14:
    uVar1 = 0x13;
    break;
  case 0x15:
    uVar1 = 0x15;
    break;
  case 0x16:
    uVar1 = 0x17;
    break;
  case 0x17:
    uVar1 = 0x14;
    break;
  case 0x18:
    uVar1 = 0x16;
    break;
  case 0x19:
    uVar1 = 0x19;
    break;
  case 0x1a:
    uVar1 = 0x1a;
    break;
  case 0x1b:
    uVar1 = 0x1b;
    break;
  default:
    FUN_800ee044(s_Assertion_failed__0__file_chip_c_808ee91c);
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


/* 0x805b8640 */

uint FUN_805b8640(int param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) == 0) {
    uVar5 = 0xc;
    if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_3 * 0x14 + 0x9244) >> 1 & 1) != 0)
    {
      uVar5 = 0xf;
    }
    uVar2 = FUN_8055de8c(param_1,param_3,s_serdes_preemphasis_8090ecc0,0);
    uVar3 = FUN_8055de8c(param_1,param_3,s_serdes_driver_current_8090ecd4,uVar5);
    uVar4 = FUN_8055de8c(param_1,param_3,s_serdes_pre_driver_current_8090ecec,7);
    uVar1 = FUN_805bcbe4(param_1,param_2,0,0x10,0x1000,0x1000);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_805bcbe4(param_1,param_2,1,0x10,
                           (uVar2 & 7) << 6 | (uVar3 & 0xf) << 0xc | (uVar4 & 7) << 9,0xffc0);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805b87cc */

int FUN_805b87cc(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  char *pcVar7;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  piVar6 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  iVar4 = param_2 * 0x14;
  uVar5 = *(uint *)(*piVar6 + iVar4 + 0x9244) >> 1 & 1;
  *(uint *)(iVar3 + 0x5c) = uVar5;
  *(uint *)(iVar3 + 0x60) = uVar5;
  *(undefined4 *)(iVar3 + 100) = 1;
  *(undefined4 *)(iVar3 + 0x68) = 0xc20;
  *(undefined4 *)(iVar3 + 0x6c) = 1000;
  *(undefined4 *)(iVar3 + 0x70) = 1;
  *(undefined4 *)(iVar3 + 0x74) = 3;
  *(undefined4 *)(iVar3 + 0x78) = 2;
  iVar1 = FUN_805bcbe4(param_1,iVar3,0,0,0x8000,0x8000);
  if (-1 < iVar1) {
    FUN_8055a730(10000);
    uVar2 = 0x1200;
    if ((*(uint *)(*piVar6 + iVar4 + 0x9244) & 1) != 0) {
      uVar2 = -(uint)((*(uint *)(*piVar6 + iVar4 + 0x9244) & 0x800) != 0) & 0x1200;
    }
    iVar1 = FUN_805bcbe4(param_1,iVar3,0,0,uVar2,0x1200);
    if (((-1 < iVar1) && (iVar1 = FUN_805b8640(param_1,iVar3,param_2), -1 < iVar1)) &&
       (iVar1 = FUN_805bcbe4(param_1,iVar3,0,0x11,6,6), -1 < iVar1)) {
      iVar1 = FUN_8055de8c(param_1,param_2,s_serdes_automedium_8090ed08,0);
      uVar2 = (uint)(iVar1 != 0) << 4;
      if ((uVar5 != 0) &&
         (iVar1 = FUN_8055de8c(param_1,param_2,s_serdes_fiber_pref_8090ed1c,1), iVar1 != 0)) {
        uVar2 = uVar2 | 1;
      }
      iVar1 = FUN_805bcbe4(param_1,iVar3,0,0x10,uVar2,0x11);
      if (-1 < iVar1) {
        if ((uVar5 == 0) && (iVar1 = FUN_805bcbe4(param_1,iVar3,0,0x11,0,4), iVar1 < 0)) {
          return iVar1;
        }
        if (uVar5 == 0) {
          pcVar7 = s_Copper_8090ed58;
        }
        else {
          pcVar7 = s_Fiber_8090ed50;
        }
        FUN_8055d918(0x40000,s_phy_56xxx_init__u__d_p__d__s_8090ed30,param_1,param_2,pcVar7);
        iVar1 = 0;
      }
    }
  }
  return iVar1;
}


/* 0x805b8a64 */

uint FUN_805b8a64(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;

  FUN_8055d918(0x40000,s_phy_56xxx_init__u__d_p__d_8090ed60,param_1,param_2);
  piVar3 = (int *)(&DAT_80ae85f0 + param_1 * 4);
  iVar2 = param_2 * 0x14;
  if ((*(uint *)(*piVar3 + iVar2 + 0x9244) & 0x1000) == 0) {
    uVar1 = FUN_805604d0(param_1,param_2);
    if ((int)uVar1 < 0) {
      return uVar1;
    }
    *(uint *)(*piVar3 + iVar2 + 0x9244) = *(uint *)(*piVar3 + iVar2 + 0x9244) | 2;
  }
  uVar1 = FUN_805b87cc(param_1,param_2);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x805b8b48 */

int FUN_805b8b48(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  ushort local_10 [4];

  iVar1 = FUN_805bca38(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),0,1,
                       local_10);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_3 = local_10[0] >> 2 & 1;
  }
  return iVar1;
}


/* 0x805b8bc8 */

int FUN_805b8bc8(int param_1,int param_2,int param_3)

{
  int iVar1;

  FUN_8055d918(0x40000,s_phy_56xxx_enable_set__u__d_p__d_e_8090ed7c,param_1,param_2,param_3);
  if (param_3 == 0) {
    *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) | 0x20;
    iVar1 = FUN_805ba934(param_1,param_2,2);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  else {
    *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0xffffffdf;
    iVar1 = FUN_805ba98c(param_1,param_2,2);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805b8d60 */

undefined4 FUN_805b8d60(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8055d918(0x40000,s_phy_56xxx_duplex_set__u__d_p__d_d_8090eda4,param_1,param_2,param_3,0);
  return 0;
}


/* 0x805b8d9c */

int FUN_805b8d9c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 uVar2;
  ushort local_18 [4];

  iVar1 = FUN_802bcb54();
  if (iVar1 != 0) {
    uVar2 = FUN_805607f4(param_1,param_2);
    iVar1 = FUN_8055f408(param_1,uVar2,0,local_18);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((local_18[0] & 0x100) == 0) {
      *param_3 = 0;
      return 0;
    }
  }
  *param_3 = 1;
  return 0;
}


/* 0x805b8e30 */

uint FUN_805b8e30(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;

  if (param_3 == 10) {
    uVar1 = 0;
  }
  else {
    if (param_3 < 0xb) {
      if (param_3 != 0) {
        return 0xfffffff1;
      }
    }
    else {
      if (param_3 == 100) {
        uVar1 = 0x2000;
        goto LAB_805b8eb4;
      }
      if (param_3 != 1000) {
        return 0xfffffff1;
      }
    }
    uVar1 = 0x40;
  }
LAB_805b8eb4:
  uVar2 = FUN_805bcbe4(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),0,0,uVar1
                       ,0x2040);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x805b8f04 */

undefined4 FUN_805b8f04(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_3 != 0 && param_3 != 100) && (uVar1 = 0xfffffff1, param_3 == 1000)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805b8f34 */

int FUN_805b8f34(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  ushort uVar2;
  undefined4 uVar3;
  ushort local_18;
  ushort local_16;
  ushort local_14 [2];

  uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar1 = FUN_805bca38(param_1,uVar3,0,0,&local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = FUN_805bca38(param_1,uVar3,0,1,&local_16);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((local_18 & 0x1000) == 0) {
    uVar2 = local_18 & 0x2040;
    if (uVar2 == 0x40) {
LAB_805b90a0:
      *param_3 = 1000;
      return 0;
    }
    if (uVar2 < 0x41) {
      if ((local_18 & 0x2040) == 0) {
        *param_3 = 10;
        return 0;
      }
      return -0x10;
    }
    if (uVar2 != 0x2000) {
      return -0x10;
    }
  }
  else {
    if ((local_16 & 0x20) == 0) {
      *param_3 = 0;
      return 0;
    }
    iVar1 = FUN_805bca38(param_1,uVar3,0,5,local_14);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = local_14[0] & 0xc00;
    if ((local_14[0] & 1) == 0) {
      return 0;
    }
    if (uVar2 != 0x400) {
      if (0x400 < uVar2) {
        if (uVar2 != 0x800) {
          return -0x10;
        }
        goto LAB_805b90a0;
      }
      if ((local_14[0] & 0xc00) != 0) {
        return -0x10;
      }
    }
  }
  *param_3 = 100;
  return 0;
}


/* 0x805b90e0 */

undefined4 FUN_805b90e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_802bcb54();
  uVar2 = 100;
  if (iVar1 == 0) {
    uVar2 = 1000;
  }
  *param_3 = uVar2;
  return 0;
}


/* 0x805b911c */

uint FUN_805b911c(int param_1,int param_2,int param_3)

{
  undefined1 uVar3;
  uint uVar1;
  int iVar2;
  ushort local_20;
  ushort local_1e [3];

  uVar3 = FUN_805607f4();
  uVar1 = FUN_8055f408(param_1,uVar3,0,&local_20);
  if (((-1 < (int)uVar1) && (uVar1 = FUN_8055f0b0(param_1,uVar3,0x1f,0), -1 < (int)uVar1)) &&
     (uVar1 = FUN_8055f408(param_1,uVar3,0x11,local_1e), -1 < (int)uVar1)) {
    iVar2 = FUN_802bcb54(param_1,param_2);
    if ((iVar2 != 0) && (param_3 == 0)) {
      param_3 = 1;
    }
    if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x10) != 0) {
      param_3 = 1;
    }
    if (param_3 == 0) {
      local_20 = local_20 & 0xefff;
      local_1e[0] = local_1e[0] & 0xfffe;
    }
    else {
      local_20 = local_20 | 0x1200;
      local_1e[0] = local_1e[0] | 1;
    }
    uVar1 = FUN_8055f0b0(param_1,uVar3,0x11,local_1e[0]);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_8055f0b0(param_1,uVar3,0,local_20);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x805b9280 */

int FUN_805b9280(int param_1,int param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_20;
  ushort local_1e [3];

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar1 = FUN_805bca38(param_1,uVar2,0,0,&local_20);
  if (-1 < iVar1) {
    *param_3 = local_20 >> 0xc & 1;
    iVar1 = FUN_805bca38(param_1,uVar2,0,1,local_1e);
    if (-1 < iVar1) {
      *param_4 = local_1e[0] >> 5 & 1;
      FUN_8055d918(0x40000,s_phy_56xxx_an_get__u__d_p__d_an___8090edd8,param_1,param_2,*param_3,
                   *param_4);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805b938c */

int FUN_805b938c(int param_1,int param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  char *pcVar7;

  uVar3 = param_3 & 0x20;
  uVar2 = param_3 & 0xc00;
  if (uVar2 == 0x800) {
    uVar3 = uVar3 | 0x180;
  }
  else if (uVar2 < 0x801) {
    if (uVar2 == 0x400) {
      uVar3 = uVar3 | 0x100;
    }
  }
  else if (uVar2 == 0xc00) {
    uVar3 = uVar3 | 0x80;
  }
  iVar1 = FUN_805bcbe4(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),0,4,uVar3
                       ,0x1e0);
  if (-1 < iVar1) {
    if ((param_3 & 0x80) == 0) {
      pcVar4 = &DAT_8090ee44;
    }
    else {
      pcVar4 = s_2500MB_8090ee3c;
    }
    if ((param_3 & 0x20) == 0) {
      pcVar5 = &DAT_8090ee50;
    }
    else {
      pcVar5 = s_1000MB_8090ee48;
    }
    if ((param_3 & 0x400) == 0) {
      pcVar6 = &DAT_8090ee60;
    }
    else {
      pcVar6 = s_PAUSE_TX_8090ee54;
    }
    if ((param_3 & 0x800) == 0) {
      pcVar7 = &DAT_8090ee70;
    }
    else {
      pcVar7 = s_PAUSE_TX_8090ee64;
    }
    FUN_8055d918(0x40000,s_phy_56xxx_adv_local_set__u__d_p__8090ee08,param_1,param_2,pcVar4,pcVar5,
                 pcVar6,pcVar7);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805b952c */

int FUN_805b952c(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort local_10 [4];

  uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  *param_3 = 0;
  iVar1 = FUN_805bca38(param_1,uVar3,0,4,local_10);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((local_10[0] & 0x20) != 0) {
    *param_3 = *param_3 | 0x20;
  }
  local_10[0] = local_10[0] & 0x180;
  if (local_10[0] == 0x100) {
    uVar2 = *param_3 | 0x400;
  }
  else if (local_10[0] < 0x101) {
    if (local_10[0] != 0x80) {
      return 0;
    }
    uVar2 = *param_3 | 0xc00;
  }
  else {
    if (local_10[0] != 0x180) {
      return 0;
    }
    uVar2 = *param_3 | 0x800;
  }
  *param_3 = uVar2;
  return 0;
}


/* 0x805b9624 */

int FUN_805b9624(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  ushort uVar3;
  undefined4 uVar4;
  ushort local_10 [4];

  uVar4 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  *param_3 = 0;
  iVar1 = FUN_805bca38(param_1,uVar4,0,5,local_10);
  if (iVar1 < 0) {
    return iVar1;
  }
  uVar3 = local_10[0] & 0xc00;
  if (uVar3 == 0x400) {
    uVar2 = 0xc;
  }
  else if (uVar3 < 0x401) {
    uVar2 = 3;
    if ((local_10[0] & 0xc00) != 0) goto LAB_805b96c4;
  }
  else {
    uVar2 = 0x30;
    if (uVar3 != 0x800) goto LAB_805b96c4;
  }
  *param_3 = uVar2;
LAB_805b96c4:
  uVar2 = 0x21400155;
  if ((local_10[0] & 0x1000) != 0) {
    uVar2 = 0x428002aa;
  }
  *param_3 = *param_3 & uVar2;
  return 0;
}


/* 0x805b9704 */

int FUN_805b9704(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort local_10 [4];

  uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  *param_3 = 0;
  iVar1 = FUN_805bca38(param_1,uVar3,0,5,local_10);
  if (iVar1 < 0) {
    return iVar1;
  }
  if ((local_10[0] & 0x20) != 0) {
    *param_3 = *param_3 | 0x20;
  }
  if ((local_10[0] & 0x40) != 0) {
    *param_3 = *param_3 | 0x10;
  }
  local_10[0] = local_10[0] & 0x180;
  if (local_10[0] == 0x100) {
    uVar2 = *param_3 | 0x400;
  }
  else if (local_10[0] < 0x101) {
    if (local_10[0] != 0x80) {
      return 0;
    }
    uVar2 = *param_3 | 0xc00;
  }
  else {
    if (local_10[0] != 0x180) {
      return 0;
    }
    uVar2 = *param_3 | 0x800;
  }
  *param_3 = uVar2;
  return 0;
}


/* 0x805b9818 */

int FUN_805b9818(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  ushort local_18 [4];

  iVar1 = FUN_805bca38(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),0,0x14,
                       local_18);
  if (-1 < iVar1) {
    if ((local_18[0] & 1) == 0) {
      iVar1 = FUN_805b9704(param_1,param_2,param_3);
    }
    else {
      iVar1 = FUN_805b9624(param_1,param_2,param_3);
    }
    if (-1 < iVar1) {
      if ((*param_3 & 0x80) == 0) {
        pcVar2 = &DAT_8090eeb0;
      }
      else {
        pcVar2 = s_2500MB_8090eea8;
      }
      if ((*param_3 & 0x20) == 0) {
        pcVar3 = &DAT_8090eebc;
      }
      else {
        pcVar3 = s_1000MB_8090eeb4;
      }
      if ((*param_3 & 0x400) == 0) {
        pcVar4 = &DAT_8090eecc;
      }
      else {
        pcVar4 = s_PAUSE_TX_8090eec0;
      }
      if ((*param_3 & 0x800) == 0) {
        pcVar5 = &DAT_8090eedc;
      }
      else {
        pcVar5 = s_PAUSE_TX_8090eed0;
      }
      FUN_8055d918(0x40000,s_phy_56xxx_adv_remote_get__u__d_p_8090ee74,param_1,param_2,pcVar2,pcVar3
                   ,pcVar4,pcVar5);
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805b99a8 */

uint FUN_805b99a8(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 local_48;
  undefined4 local_44;
  undefined1 auStack_40 [24];
  ushort local_28 [4];

  uVar5 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar1 = FUN_805bcbe4(param_1,uVar5,0,0,(uint)(param_3 != 0) << 0xe,0x4000);
  if (((uint)(param_3 != 0) & ~uVar1 >> 0x1f) != 0) {
    FUN_80560140(auStack_40,5000000,0);
    uVar4 = 0;
    do {
      iVar2 = FUN_8056015c(auStack_40);
      if (iVar2 != 0) break;
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) == 0) {
        uVar1 = FUN_805bca38(param_1,uVar5,0,1,local_28);
        uVar4 = local_28[0] & 4;
      }
      else {
        uVar3 = FUN_805a09a8(param_1,0x679,param_2,0);
        uVar1 = FUN_8059ee6c(param_1,0x679,uVar3,&local_48);
        uVar4 = FUN_805a0050(param_1,0x679,local_48,local_44,0x98a);
      }
    } while (uVar4 == 0 && -1 < (int)uVar1);
    if (uVar4 == 0) {
      FUN_8055d918(0x8000000,s_phy_56xxx_lb_set__u__d_p__d_TIME_8090eee0,param_1,param_2);
      uVar1 = 0xfffffff7;
    }
  }
  FUN_8055d918(0x40000,s_phy_56xxx_lb_set__u__d_p__d_lb___8090ef08,param_1,param_2,param_3,uVar1);
  return uVar1;
}


/* 0x805b9b88 */

int FUN_805b9b88(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  ushort local_10 [4];

  iVar1 = FUN_805bca38(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),0,0,
                       local_10);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_3 = local_10[0] >> 0xe & 1;
  }
  return iVar1;
}


/* 0x805b9c08 */

undefined4 FUN_805b9c08(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;

  if (param_3 != 0) {
    if (4 < param_3) {
      uVar1 = 0xfffffff0;
      goto LAB_805b9c40;
    }
    uVar1 = 0xfffffff0;
    if (param_3 < 2) goto LAB_805b9c40;
  }
  uVar1 = 0;
LAB_805b9c40:
  FUN_8055d918(0x40000,s_phy_56xxx_interface_set__u__d_p__8090ef34,param_1,param_2,param_3,uVar1);
  return uVar1;
}


/* 0x805b9cd0 */

uint FUN_805b9cd0(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;

  uVar1 = FUN_805b8f04(param_1,param_2,*(undefined4 *)(param_3 + 0x10));
  if (((-1 < (int)uVar1) &&
      (uVar1 = FUN_805b8d60(param_1,param_2,*(undefined4 *)(param_3 + 0x14)), -1 < (int)uVar1)) &&
     (uVar1 = FUN_805b938c(param_1,param_2,*(undefined4 *)(param_3 + 0xc)), -1 < (int)uVar1)) {
    uVar1 = FUN_805b911c(param_1,param_2,*(undefined4 *)(param_3 + 8));
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  return uVar1;
}


/* 0x805b9d68 */

int FUN_805b9d68(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  iVar3 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar1 = -4;
  if (param_3 == 2) {
    FUN_805e4eb0(iVar3 + 0x5c,param_4,0x20);
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x608) >>
         (param_2 & 0x1f) & 1) == 0) {
      uVar2 = *(uint *)(iVar3 + 0x68) & 0xc20;
    }
    else {
      uVar2 = *(uint *)(iVar3 + 0x68) & 0xca0;
    }
    *(uint *)(iVar3 + 0x68) = uVar2;
    if (((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 2) == 0) ||
       (iVar1 = FUN_805b9cd0(param_1,param_2,iVar3 + 0x5c), -1 < iVar1)) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805b9e9c */

undefined4 FUN_805b9e9c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;

  uVar1 = 0xfffffffc;
  if (param_3 == 2) {
    FUN_805e4eb0(param_4,*(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0) + 0x5c,0x20);
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805b9f64 */

uint FUN_805b9f64(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  if (param_3 == 2) {
    iVar1 = (param_4 & 0xf) << 0xc;
    uVar3 = 0xf000;
  }
  else if (param_3 < 3) {
    if (param_3 != 1) {
      return 0xfffffffc;
    }
    iVar1 = (param_4 & 7) << 6;
    uVar3 = 0x1c0;
  }
  else {
    if (param_3 != 3) {
      return 0xfffffffc;
    }
    iVar1 = (param_4 & 7) << 9;
    uVar3 = 0xe00;
  }
  uVar2 = FUN_805bcbe4(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),1,0x10,
                       iVar1,uVar3);
  return (int)uVar2 >> 0x1f & uVar2;
}


/* 0x805ba028 */

int FUN_805ba028(int param_1,int param_2,uint param_3,uint *param_4)

{
  int iVar1;
  ushort local_18 [4];

  local_18[0] = 0;
  iVar1 = FUN_805bca38(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),1,0x10,
                       local_18);
  if (-1 < iVar1) {
    if (param_3 == 2) {
      *param_4 = (uint)(local_18[0] >> 0xc);
      iVar1 = 0;
    }
    else if (param_3 < 3) {
      iVar1 = -4;
      if (param_3 == 1) {
        *param_4 = (local_18[0] & 0x1c0) >> 6;
        iVar1 = 0;
      }
    }
    else if (param_3 == 3) {
      *param_4 = (local_18[0] & 0xe00) >> 9;
      iVar1 = 0;
    }
    else {
      iVar1 = -4;
    }
  }
  return iVar1;
}


/* 0x805ba11c */

undefined4 FUN_805ba11c(int param_1,undefined4 param_2,uint param_3)

{
  undefined4 uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) == 0) {
    uVar1 = 0xfffffffc;
    if ((param_3 < 4) && (uVar1 = 0xfffffff0, param_3 != 0)) {
      uVar1 = FUN_805b9f64();
    }
  }
  else {
    uVar1 = (*(code *)PTR_FUN_8090fed0)();
  }
  return uVar1;
}


/* 0x805ba190 */

undefined4 FUN_805ba190(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if (param_4 != 0) {
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) != 0) {
      uVar1 = (*(code *)PTR_FUN_8090fed4)();
      return uVar1;
    }
    if (param_3 < 4) {
      if (param_3 == 0) {
        return 0xfffffff0;
      }
      uVar1 = FUN_805ba028();
      return uVar1;
    }
  }
  return 0xfffffffc;
}


/* 0x805ba210 */

int FUN_805ba210(int param_1,int param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  int iVar1;
  ushort local_10 [4];

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) == 0) {
    iVar1 = FUN_805bca38(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),
                         param_4 >> 8 & 0xffff,param_4 & 0xff,local_10);
    if (-1 < iVar1) {
      iVar1 = 0;
      *param_5 = (uint)local_10[0];
    }
  }
  else {
    iVar1 = (*(code *)PTR_FUN_8090fed8)();
  }
  return iVar1;
}


/* 0x805ba2cc */

uint FUN_805ba2cc(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5)

{
  uint uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) == 0) {
    uVar1 = FUN_805bcb08(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),
                         param_4 >> 8 & 0xffff,param_4 & 0xff,param_5);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  else {
    uVar1 = (*(code *)PTR_FUN_8090fedc)();
  }
  return uVar1;
}


/* 0x805ba374 */

uint FUN_805ba374(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5,
                 undefined2 param_6)

{
  uint uVar1;

  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) == 0) {
    uVar1 = FUN_805bcbe4(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),
                         param_4 >> 8 & 0xffff,param_4 & 0xff,param_5,param_6);
    uVar1 = (int)uVar1 >> 0x1f & uVar1;
  }
  else {
    uVar1 = (*(code *)PTR_FUN_8090fee0)();
  }
  return uVar1;
}


/* 0x805ba42c */

undefined4 FUN_805ba42c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  switch(param_3) {
  case 0:
    uVar1 = FUN_805ba9e8(param_1);
    break;
  case 1:
    uVar1 = FUN_805ba4ec(param_1);
    break;
  case 2:
    uVar1 = FUN_805ba69c(param_1);
    break;
  case 3:
    uVar1 = FUN_805ba934(param_1);
    break;
  case 4:
    uVar1 = FUN_805ba98c(param_1,param_2,param_4);
    break;
  default:
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x805ba4ec */

uint FUN_805ba4ec(int param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar2 = *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) >> 1 & 1;
  FUN_8055d918(0x40000,s_phy_56xxx_notify_duplex__u__d_p__8090f01c,param_1,param_2,param_3,uVar2);
  uVar1 = FUN_80559fb8();
  if ((uVar1 & 0xb0000) == 0) {
    if (uVar2 == 0) {
      uVar1 = FUN_805ba934(param_1,param_2,8);
      if (-1 < (int)uVar1) {
        uVar1 = FUN_805bcbe4(param_1,uVar3,0,0,(uint)(param_3 != 0) << 8,0x100);
        if ((((-1 < (int)uVar1) && (uVar1 = FUN_805ba98c(param_1,param_2,8), -1 < (int)uVar1)) &&
            (uVar1 = 0,
            (*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x800) ==
            0)) && (uVar1 = FUN_805b911c(param_1,param_2,0), -1 < (int)uVar1)) {
          uVar1 = 0;
        }
      }
    }
    else {
      uVar1 = FUN_805bcbe4(param_1,uVar3,0,0,0x100,0x100);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* 0x805ba69c */

int FUN_805ba69c(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort local_20 [4];

  uVar4 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar3 = *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) >> 1 & 1;
  uVar1 = FUN_80559fb8();
  iVar2 = 0;
  if (((((uVar1 & 0xb0000) == 0) &&
       (iVar2 = FUN_805bca38(param_1,uVar4,0,0x14,local_20), -1 < iVar2)) &&
      ((uVar3 == 0 || (((local_20[0] & 1) != 0 || (iVar2 = -0xf, param_3 == 0 || param_3 == 1000))))
      )) && ((iVar2 = FUN_805ba934(param_1,param_2,0x10), -1 < iVar2 &&
             ((((iVar2 = FUN_805b8e30(param_1,param_2,param_3), -1 < iVar2 &&
                (iVar2 = FUN_805ba98c(param_1,param_2,0x10), -1 < iVar2)) &&
               (iVar2 = 0,
               (*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x800)
               == 0)) && ((uVar3 == 0 && (iVar2 = FUN_805b911c(param_1,param_2,0), -1 < iVar2)))))))
     ) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805ba848 */

uint FUN_805ba848(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar2 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar3 = 0;
  uVar1 = *(uint *)(iVar2 + 0x7c) >> 5 & 1;
  if (((*(uint *)(iVar2 + 0x7c) & 6) != 0) ||
     ((uVar1 != 0 && ((*(uint *)(iVar2 + 0x7c) & 0x19) != 0)))) {
    iVar3 = 1;
  }
  FUN_8055d918(0x40000,s_phy_56xxx_stop__u__d_p__d_copper_8090f054,param_1,param_2,uVar1,iVar3,
               *(undefined4 *)(iVar2 + 0x7c));
  uVar1 = FUN_805bcbe4(param_1,iVar2,0,0,iVar3 << 0xb,0x800);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x805ba934 */

void FUN_805ba934(int param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  *(uint *)(iVar1 + 0x7c) = *(uint *)(iVar1 + 0x7c) | param_3;
  FUN_805ba848();
  return;
}


/* 0x805ba98c */

void FUN_805ba98c(int param_1,int param_2,uint param_3)

{
  int iVar1;

  iVar1 = *(int *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  *(uint *)(iVar1 + 0x7c) = *(uint *)(iVar1 + 0x7c) & ~param_3;
  FUN_805ba848();
  return;
}


/* 0x805ba9e8 */

uint FUN_805ba9e8(int param_1,int param_2,int param_3)

{
  uint uVar1;

  uVar1 = FUN_805bcbe4(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),0,0x10,
                       param_3 != 4,1);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x805baa50 */

uint FUN_805baa50(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar2;
  uint uVar1;
  undefined4 uVar3;
  ushort local_18 [4];

  uVar2 = FUN_805607f4();
  uVar1 = FUN_8055f408(param_1,uVar2,0x10,local_18);
  if (-1 < (int)uVar1) {
    uVar3 = 0x3300;
    if (param_3 == 0) {
      uVar3 = 0x3140;
      local_18[0] = local_18[0] | 1;
    }
    else {
      local_18[0] = local_18[0] & 0xfffe;
    }
    uVar1 = FUN_8055f0b0(param_1,uVar2,0,uVar3);
    if (-1 < (int)uVar1) {
      uVar1 = FUN_8055f0b0(param_1,uVar2,0x10,local_18[0]);
      uVar1 = (int)uVar1 >> 0x1f & uVar1;
    }
  }
  return uVar1;
}


/* 0x805bab10 */

void FUN_805bab10(void)

{
  undefined **ppuVar1;
  undefined4 *puVar2;

  DAT_8090f090 = 0;
  puVar2 = (undefined4 *)&DAT_80959e40;
  ppuVar1 = &PTR_FUN_8090f0f0;
  do {
    *puVar2 = ppuVar1;
    puVar2 = puVar2 + 1;
    DAT_8090f090 = DAT_8090f090 + 1;
    ppuVar1 = ppuVar1 + 5;
  } while (DAT_8090f090 < 0x16);
  return;
}


/* 0x805bab54 */

void FUN_805bab54(int param_1,uint param_2,short *param_3,short *param_4)

{
  bool bVar1;
  uint uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  short sVar9;
  uint local_30 [2];

  sVar5 = (short)param_2;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) == 0) {
    *param_3 = sVar5 + 1;
    sVar4 = 0xff;
  }
  else {
    sVar4 = 0;
    if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x4000) != 0) {
      if (param_2 - 0xe < 2) {
        sVar4 = 4;
      }
      else if (0xf < (int)param_2) {
        sVar4 = -2;
      }
    }
    piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
    uVar6 = param_2;
    if ((int)param_2 < 0) {
      uVar6 = param_2 + 0x1f;
    }
    iVar7 = ((int)uVar6 >> 5) * 4;
    if ((((*(uint *)(iVar7 + *piVar8 + 0x230) >> (param_2 & 0x1f) & 1) != 0) ||
        ((*(uint *)(iVar7 + *piVar8 + 0x1a8) >> (param_2 & 0x1f) & 1) != 0)) ||
       ((*(uint *)(iVar7 + *piVar8 + 0x3c8) >> (param_2 & 0x1f) & 1) != 0)) {
      bVar1 = false;
      sVar9 = 1;
      piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
      FUN_805e4eb0(local_30,*piVar8 + 0x3c8,8);
      local_30[0] = local_30[0] & *(uint *)(*piVar8 + 0x120);
      local_30[1] = local_30[1] & *(uint *)(*piVar8 + 0x124);
      uVar6 = 0;
      do {
        uVar2 = uVar6;
        if ((int)uVar6 < 0) {
          uVar2 = uVar6 + 0x1f;
        }
        if ((local_30[(int)uVar2 >> 5] >> (uVar6 & 0x1f) & 1) != 0) {
          if (uVar6 == param_2) {
            bVar1 = true;
            break;
          }
          sVar9 = sVar9 + 1;
        }
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < 0x40);
      sVar3 = sVar9 + 0x40;
      if (!bVar1) {
        piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
        uVar6 = *(uint *)(*piVar8 + 0x1a0);
joined_r0x805bad40:
        if (((int)uVar6 < 0) || (*(int *)(*piVar8 + 0x1a4) < (int)uVar6)) goto LAB_805bada8;
        uVar2 = uVar6;
        if ((int)uVar6 < 0) {
          uVar2 = uVar6 + 0x1f;
        }
        if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar8 + 0x1a8) >> (uVar6 & 0x1f) & 1) == 0) {
LAB_805bada0:
          uVar6 = uVar6 + 1;
          goto joined_r0x805bad40;
        }
        if (uVar6 != param_2) {
          sVar9 = sVar9 + 1;
          goto LAB_805bada0;
        }
        bVar1 = true;
LAB_805bada8:
        sVar3 = sVar9 + 0x40;
        if (!bVar1) {
          piVar8 = (int *)(&DAT_80ae8600 + param_1 * 4);
          for (uVar6 = *(uint *)(*piVar8 + 0x228);
              (-1 < (int)uVar6 && ((int)uVar6 <= *(int *)(*piVar8 + 0x22c))); uVar6 = uVar6 + 1) {
            uVar2 = uVar6;
            if ((int)uVar6 < 0) {
              uVar2 = uVar6 + 0x1f;
            }
            if ((*(uint *)(((int)uVar2 >> 5) * 4 + *piVar8 + 0x230) >> (uVar6 & 0x1f) & 1) != 0) {
              if (uVar6 == param_2) break;
              sVar9 = sVar9 + 1;
            }
          }
          sVar3 = sVar9 + 0x40;
        }
      }
      *param_3 = sVar3;
      *param_4 = sVar5 + 0xc0 + sVar4;
      uVar6 = FUN_80559fb8();
      if ((uVar6 & 0x10000) != 0) {
        *param_3 = sVar5 + 0x41;
      }
      goto LAB_805bae8c;
    }
    *param_3 = sVar5 + 1 + sVar4;
    sVar4 = sVar5 + 0x80 + sVar4;
  }
  *param_4 = sVar4;
LAB_805bae8c:
  sVar5 = FUN_8055de8c(param_1,param_2,s_port_phy_addr_8090f448,*param_3);
  *param_3 = sVar5;
  return;
}


/* 0x805baed4 */

undefined4 FUN_805baed4(int param_1)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined2 local_20;
  undefined1 uStack_1e;
  undefined1 local_1d;

  iVar5 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
  if (DAT_8090f090 < 0) {
    FUN_805bab10();
  }
  FUN_805e5050(iVar5 + 0x9238,0,0x244);
  local_20 = 0;
  do {
    uVar2 = local_20 + 1;
    *(undefined4 *)((uint)local_20 * 4 + iVar5 + 0x91b8) = 0xffffffff;
    local_20 = (ushort)uVar2;
  } while ((uVar2 & 0xffff) < 0x20);
  piVar3 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar2 = *(uint *)(*piVar3 + 0x4d0);
  if (-1 < (int)uVar2) {
    iVar4 = uVar2 * 0x14 + iVar5;
    do {
      if (*(int *)(*piVar3 + 0x4d4) < (int)uVar2) {
        return 0;
      }
      uVar1 = uVar2;
      if ((int)uVar2 < 0) {
        uVar1 = uVar2 + 0x1f;
      }
      if ((*(uint *)(((int)uVar1 >> 5) * 4 + *piVar3 + 0x4d8) >> (uVar2 & 0x1f) & 1) != 0) {
        FUN_805bab54(param_1,uVar2,&local_20,&uStack_1e);
        *(undefined1 *)(iVar4 + 0x923c) = (undefined1)local_20;
        *(undefined1 *)(iVar4 + 0x923d) = local_1d;
        if (local_20 < 0x20) {
          *(uint *)((uint)local_20 * 4 + iVar5 + 0x91b8) = uVar2;
        }
      }
      uVar2 = uVar2 + 1;
      iVar4 = iVar4 + 0x14;
    } while (-1 < (int)uVar2);
  }
  return 0;
}


/* 0x805bb064 */

undefined4 FUN_805bb064(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;

  if (DAT_8090f090 < 0) {
    FUN_800ee044(s_Assertion_failed___phys_in_table_8090f458);
  }
  if (DAT_8090f090 < 0x20) {
    iVar2 = DAT_8090f090 * 4;
    DAT_8090f090 = DAT_8090f090 + 1;
    *(undefined4 *)(&DAT_80959e40 + iVar2) = param_1;
    uVar1 = 0;
  }
  else {
    uVar1 = 0xfffffffe;
  }
  return uVar1;
}


/* 0x805bb0e0 */

bool FUN_805bb0e0(undefined4 param_1,undefined4 param_2,int param_3,undefined2 param_4,
                 undefined2 param_5,int param_6)

{
  bool bVar1;
  int iVar2;

  iVar2 = FUN_805bbe58(param_4,param_5);
  bVar1 = *(int *)(param_3 + 4) == iVar2;
  if (bVar1) {
    *(undefined4 *)(param_6 + 8) = *(undefined4 *)(param_3 + 8);
  }
  return bVar1;
}


/* 0x805bb134 */

undefined4
FUN_805bb134(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_80559fb8();
  if (((((uVar1 & 0xa0000) == 0) || (uVar1 = FUN_80559fb8(param_1), (uVar1 & 0x80000) != 0)) &&
      (iVar2 = FUN_8055ddc8(param_1,s_phy_enable_8090f49c,1), iVar2 != 0)) &&
     (iVar2 = FUN_8055de8c(param_1,param_2,s_phy_null_8090f4a8,0), iVar2 == 0)) {
    return 0;
  }
  *(undefined4 *)(param_6 + 8) = *(undefined4 *)(param_3 + 8);
  return 1;
}


/* 0x805bb1e8 */

bool FUN_805bb1e8(int param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                 int param_6)

{
  bool bVar1;
  uint uVar2;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  bVar1 = (*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x610) >>
           (param_2 & 0x1f) & 1) != 0;
  if (bVar1) {
    *(undefined4 *)(param_6 + 8) = *(undefined4 *)(param_3 + 8);
  }
  return bVar1;
}


/* 0x805bb248 */

undefined4 FUN_805bb248(int param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int in_stack_00000014;

  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  uVar1 = 0;
  if (((*(uint *)(iVar4 + *piVar2 + 0x120) >> (param_2 & 0x1f) & 1) != 0) &&
     (uVar1 = 0, (*(uint *)(iVar4 + *piVar2 + 0x610) >> (param_2 & 0x1f) & 1) == 0)) {
    if ((*(uint *)(*piVar2 + 0x11350) & 0x80) == 0) {
      uVar1 = 0;
    }
    else {
      *(char **)(in_stack_00000014 + 8) = s_Phy56XXX_8090f4b4;
      uVar1 = 1;
    }
  }
  return uVar1;
}


/* 0x805bb2e4 */

undefined4
FUN_805bb2e4(int param_1,undefined4 param_2,int param_3,undefined2 param_4,undefined2 param_5,
            int param_6)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_805bbe58(param_4,param_5);
  uVar2 = 0;
  if ((*(int *)(param_3 + 4) == iVar1) &&
     (uVar2 = 0, (*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) != 0)) {
    uVar2 = 1;
    *(undefined4 *)(param_6 + 8) = *(undefined4 *)(param_3 + 8);
  }
  return uVar2;
}


/* 0x805bb3e0 */

undefined4
FUN_805bb3e0(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4,undefined4 param_5
            ,int param_6)

{
  *(undefined4 *)(param_6 + 8) = *(undefined4 *)(param_3 + 8);
  return 1;
}


/* 0x805bb3f4 */

undefined4
FUN_805bb3f4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined *puVar2;

  iVar1 = FUN_8055de8c(param_1,param_2,s_phy_56xxx_8090f4c8,0);
  puVar2 = (undefined *)0x0;
  if (iVar1 != 0) {
    iVar1 = FUN_805bb248(param_1,param_2,&PTR_FUN_8090f0b0,0xffff,0xffff,param_3);
    if (iVar1 != 0) {
      puVar2 = PTR_PTR_8090f0bc;
    }
  }
  *param_4 = puVar2;
  return 0;
}


/* 0x805bb498 */

undefined4 FUN_805bb498(int param_1,uint param_2,undefined2 *param_3,undefined4 *param_4)

{
  undefined1 uVar2;
  int iVar1;
  uint uVar3;
  int iVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined2 local_30;
  undefined2 local_2e [3];

  uVar2 = FUN_805607f4();
  ppuVar7 = (undefined **)0x0;
  FUN_8055f408(param_1,uVar2,2,&local_30);
  FUN_8055f408(param_1,uVar2,3,local_2e);
  iVar6 = 6;
  ppuVar5 = &PTR_FUN_8090f3ec;
  iVar4 = 0x78;
  *param_3 = local_30;
  param_3[1] = local_2e[0];
  do {
    iVar1 = (**(code **)(iVar4 + -0x7f6f0c8c))(param_1,param_2,ppuVar5,local_30,local_2e[0],param_3)
    ;
    if (iVar1 != 0) {
      ppuVar7 = *(undefined ***)(iVar4 + -0x7f6f0c80);
      break;
    }
    ppuVar5 = ppuVar5 + -5;
    iVar6 = iVar6 + -1;
    iVar4 = iVar4 + -0x14;
  } while (-1 < iVar6);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
         (param_2 & 0x1f) & 1) != 0) && (ppuVar7 == &PTR_s_XGXS6_Unicore_PHY_Driver_8090fe50)) &&
     (iVar4 = FUN_805bb248(param_1,param_2,&PTR_FUN_8090f0b0,local_30,local_2e[0],param_3),
     iVar4 != 0)) {
    ppuVar7 = &PTR_s_Internal_SERDES_PHY_Driver_8090ef68;
  }
  if (ppuVar7 == (undefined **)0x0) {
    uVar3 = param_2;
    if ((int)param_2 < 0) {
      uVar3 = param_2 + 0x1f;
    }
    iVar4 = ((int)uVar3 >> 5) * 4;
    if (((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) & 1)
         != 0) ||
       ((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f) & 1)
        != 0)) {
      ppuVar7 = &PTR_s_XGXS_10G_PHY_Driver_8090fcb8;
    }
  }
  iVar4 = FUN_805bb1e8(param_1,param_2,&PTR_FUN_8090f094,0xffff,0xffff,param_3);
  if (iVar4 != 0) {
    ppuVar7 = (undefined **)PTR_PTR_8090f0a0;
  }
  *param_4 = ppuVar7;
  return 0;
}


/* 0x805bb6e4 */

undefined4 FUN_805bb6e4(int param_1,uint param_2,undefined2 *param_3,undefined4 *param_4)

{
  undefined1 uVar2;
  int iVar1;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined2 local_28;
  undefined2 local_26 [3];

  uVar2 = FUN_805607bc();
  uVar6 = 0;
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  if (((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >> (param_2 & 0x1f) & 1) ==
       0) && ((*(uint *)(iVar4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >> (param_2 & 0x1f)
              & 1) == 0)) {
    FUN_8055f408(param_1,uVar2,2,&local_28);
    FUN_8055f408(param_1,uVar2,3,local_26);
  }
  else {
    FUN_8055fc44(param_1,uVar2,1,2,&local_28);
    FUN_8055fc44(param_1,uVar2,1,3,local_26);
  }
  iVar4 = DAT_8090f090 + -1;
  if (-1 < iVar4) {
    piVar5 = (int *)(&DAT_80959e40 + iVar4 * 4);
    do {
      iVar1 = (**(code **)*piVar5)(param_1,param_2,*piVar5,local_28,local_26[0],param_3);
      iVar4 = iVar4 + -1;
      if (iVar1 != 0) {
        uVar6 = *(undefined4 *)(*piVar5 + 0xc);
        *param_3 = local_28;
        param_3[1] = local_26[0];
        *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
             *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) | 0x1000;
        break;
      }
      piVar5 = piVar5 + -1;
    } while (-1 < iVar4);
  }
  *param_4 = uVar6;
  return 0;
}


/* 0x805bb8e4 */

int FUN_805bb8e4(int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined2 *puVar6;
  uint uVar7;
  undefined *local_30;
  undefined **local_2c;
  uint local_28;
  uint local_24;

  local_30 = (undefined *)0x0;
  local_2c = (undefined **)0x0;
  puVar6 = (undefined2 *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9238);
  iVar1 = FUN_805bb134(param_1,param_2,&PTR_FUN_8090f094,0xffff,0xffff,puVar6);
  if (iVar1 != 0) {
    local_30 = PTR_PTR_8090f0a0;
    local_2c = (undefined **)PTR_PTR_8090f0a0;
  }
  if ((local_30 == (undefined *)0x0) &&
     (iVar1 = FUN_805bb3f4(param_1,param_2,puVar6,&local_30), iVar1 < 0)) {
    return iVar1;
  }
  if ((local_2c == (undefined **)0x0) &&
     (iVar1 = FUN_805bb498(param_1,param_2,puVar6,&local_2c), iVar1 < 0)) {
    return iVar1;
  }
  if (local_30 == (undefined *)0x0) {
    iVar1 = FUN_805bb6e4(param_1,param_2,puVar6,&local_30);
    if (iVar1 < 0) {
      return iVar1;
    }
    if (local_30 != (undefined *)0x0) goto LAB_805bb9f8;
  }
  else {
LAB_805bb9f8:
    uVar5 = param_2;
    if ((int)param_2 < 0) {
      uVar5 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar5 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x610) >>
         (param_2 & 0x1f) & 1) != 0) {
      local_2c = (undefined **)0x0;
    }
    if (local_2c == &PTR_s_Assumed_SERDES_Driver_8090f790) {
      local_2c = (undefined **)0x0;
      *(uint *)(puVar6 + 6) = *(uint *)(puVar6 + 6) & 0xfffffff7;
    }
    if (local_30 != (undefined *)0x0) goto LAB_805bbb38;
  }
  if ((local_2c == (undefined **)0x0) &&
     (iVar1 = FUN_805bb3e0(param_1,param_2,&PTR_FUN_8090f0d4,0xffff,0xffff,puVar6), iVar1 != 0)) {
    local_30 = PTR_PTR_8090f0e0;
  }
  if (local_30 == (undefined *)0x0) {
    if (local_2c == (undefined **)0x0) {
      FUN_800ee044(s_Assertion_failed___phyd____NULL__8090f4d4);
    }
    if (local_30 == (undefined *)0x0) {
      *(undefined1 *)(puVar6 + 2) = *(undefined1 *)((int)puVar6 + 5);
      *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
           *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) | 2;
    }
  }
LAB_805bbb38:
  iVar1 = FUN_8055de8c(param_1,param_2,s_if_tbi_8090f528,0);
  if (iVar1 != 0) {
    *(uint *)(puVar6 + 6) = *(uint *)(puVar6 + 6) | 8;
  }
  uVar2 = FUN_8055de8c(param_1,param_2,s_phy_autoneg_timeout_8090f530,250000);
  *(undefined4 *)(puVar6 + 8) = uVar2;
  FUN_8055d918(0x40000,s_soc_phy_probe__port__d_addr_0x_x_8090f544,param_2,
               *(undefined1 *)(puVar6 + 2),*puVar6,puVar6[1],*(undefined4 *)(puVar6 + 6),
               *(undefined4 *)(puVar6 + 4));
  *param_3 = local_30;
  *param_4 = local_2c;
  if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff300) != 0) {
    uVar5 = param_2;
    if ((int)param_2 < 0) {
      uVar5 = param_2 + 0x1f;
    }
    if ((((*(uint *)(((int)uVar5 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
           (param_2 & 0x1f) & 1) != 0) && ((*(uint *)(puVar6 + 6) & 0x40) != 0)) &&
       ((int)param_2 < 0x20)) {
      uVar5 = FUN_805a09a8(param_1,0x10d,0xfffffff6,0);
      iVar1 = param_1 * 0x58;
      uVar7 = 1 << (param_2 & 0x1f);
      local_28 = *(uint *)((uVar5 & 0xfffffffc) + *(int *)(iVar1 + -0x7f517af4)) | uVar7;
      uVar5 = FUN_805a09a8(param_1,0x10d,0xfffffff6,0);
      *(uint *)((uVar5 & 0xfffffffc) + *(int *)(iVar1 + -0x7f517af4)) = local_28;
      uVar5 = FUN_805a09a8(param_1,0x10b,0xfffffff6,0);
      local_28 = *(uint *)((uVar5 & 0xfffffffc) + *(int *)(iVar1 + -0x7f517af4)) | uVar7;
      uVar5 = FUN_805a09a8(param_1,0x10b,0xfffffff6,0);
      *(uint *)((uVar5 & 0xfffffffc) + *(int *)(iVar1 + -0x7f517af4)) = local_28;
    }
    cVar3 = FUN_805607bc(param_1,param_2);
    cVar4 = FUN_805607f4(param_1,param_2);
    if (cVar3 != cVar4) {
      return 0;
    }
    if ((int)param_2 < 0x20) {
      uVar5 = FUN_805a09a8(param_1,0x108,0xfffffff6,0);
      local_24 = *(uint *)((uVar5 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) |
                 1 << (param_2 & 0x1f);
      uVar5 = FUN_805a09a8(param_1,0x108,0xfffffff6,0);
      *(uint *)((uVar5 & 0xfffffffc) + *(int *)(param_1 * 0x58 + -0x7f517af4)) = local_24;
    }
  }
  return 0;
}


/* 0x805bbe34 */

void FUN_805bbe34(undefined2 param_1,undefined2 param_2)

{
  FUN_805bbe58(param_1,param_2);
  return;
}


/* 0x805bbe58 */

undefined4 FUN_805bbe58(uint param_1,uint param_2)

{
  uint uVar1;
  ushort *puVar2;
  int iVar3;

  uVar1 = FUN_8055be18((param_1 & 0xffff) << 6 | (param_2 & 0xffff) >> 10);
  iVar3 = 0;
  puVar2 = &DAT_8090f590;
  while ((*puVar2 != uVar1 || ((uint)puVar2[1] != ((param_2 & 0xffff) >> 4 & 0x3f)))) {
    iVar3 = iVar3 + 1;
    puVar2 = puVar2 + 4;
    if (0x1f < iVar3) {
      return 0;
    }
  }
  return *(undefined4 *)(puVar2 + 2);
}


/* 0x805bbee0 */

int FUN_805bbee0(undefined4 param_1,int param_2,undefined4 param_3,ushort param_4,ushort param_5)

{
  undefined1 uVar1;
  int iVar2;
  ushort local_28 [4];

  uVar1 = *(undefined1 *)(param_2 + 10);
  iVar2 = (**(code **)(param_2 + 0x88))(param_1,uVar1,param_3,local_28);
  if (-1 < iVar2) {
    if ((local_28[0] == (ushort)(local_28[0] & ~param_5 | param_4 & param_5)) ||
       (local_28[0] = local_28[0] & ~param_5 | param_4 & param_5,
       iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,param_3), -1 < iVar2)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x805bbf98 */

int FUN_805bbf98(undefined4 param_1,int param_2,short param_3,undefined1 param_4,uint param_5)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  ushort local_20 [4];

  uVar1 = *(undefined1 *)(param_2 + 10);
  if (param_3 == 0) {
    pcVar3 = *(code **)(param_2 + 0x88);
  }
  else {
    iVar2 = (**(code **)(param_2 + 0x88))(param_1,uVar1,0x1f,local_20);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,local_20[0] | 0x80);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x88))(param_1,uVar1,param_4,param_5);
    if (iVar2 < 0) {
      return iVar2;
    }
    param_5 = (uint)local_20[0];
    pcVar3 = *(code **)(param_2 + 0x8c);
    param_4 = 0x1f;
  }
  iVar2 = (*pcVar3)(param_1,uVar1,param_4,param_5);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805bc084 */

int FUN_805bc084(undefined4 param_1,int param_2,short param_3,undefined1 param_4,ushort param_5)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  ushort local_20 [4];

  uVar1 = *(undefined1 *)(param_2 + 10);
  if (param_3 == 0) {
    pcVar3 = *(code **)(param_2 + 0x8c);
    local_20[0] = param_5;
  }
  else {
    iVar2 = (**(code **)(param_2 + 0x88))(param_1,uVar1,0x1f,local_20);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,local_20[0] | 0x80);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,param_4,param_5);
    if (iVar2 < 0) {
      return iVar2;
    }
    pcVar3 = *(code **)(param_2 + 0x8c);
    param_4 = 0x1f;
  }
  iVar2 = (*pcVar3)(param_1,uVar1,param_4,local_20[0]);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805bc170 */

int FUN_805bc170(undefined4 param_1,int param_2,short param_3,undefined1 param_4,undefined2 param_5,
                undefined2 param_6)

{
  undefined1 uVar1;
  int iVar2;
  ushort local_28 [4];

  uVar1 = *(undefined1 *)(param_2 + 10);
  if (param_3 == 0) {
    iVar2 = FUN_805bbee0(param_1,param_2,param_4,param_5,param_6);
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  else {
    iVar2 = (**(code **)(param_2 + 0x88))(param_1,uVar1,0x1f,local_28);
    if ((((-1 < iVar2) &&
         (iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,local_28[0] | 0x80), -1 < iVar2))
        && (iVar2 = FUN_805bbee0(param_1,param_2,param_4,param_5,param_6), -1 < iVar2)) &&
       (iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,local_28[0]), -1 < iVar2)) {
      iVar2 = 0;
    }
  }
  return iVar2;
}


/* 0x805bc278 */

int FUN_805bc278(undefined4 param_1,int param_2,uint param_3,uint param_4,byte param_5,
                undefined4 param_6)

{
  undefined1 uVar1;
  int iVar2;
  code *pcVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  ushort local_30 [4];

  iVar6 = 0;
  uVar1 = *(undefined1 *)(param_2 + 10);
  if ((param_3 & 0x40000000) == 0) {
    if (param_5 == 0x18) {
      if (7 < (param_4 & 0xffff)) goto LAB_805bc478;
      pcVar3 = *(code **)(param_2 + 0x8c);
      uVar5 = (param_4 & 0xf) << 0xc | 7;
      uVar4 = 0x18;
LAB_805bc458:
      iVar2 = (*pcVar3)(param_1,uVar1,uVar4,uVar5);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
    else if (param_5 < 0x19) {
      if (param_5 == 0x15) {
        pcVar3 = *(code **)(param_2 + 0x8c);
        uVar4 = 0x17;
        uVar5 = param_4 & 0xffff;
        goto LAB_805bc458;
      }
LAB_805bc470:
      if (0x1e < param_5) goto LAB_805bc478;
    }
    else {
      if (param_5 == 0x1c) {
        if ((param_4 & 0xffff) < 0x20) {
          uVar4 = 0x1c;
          pcVar3 = *(code **)(param_2 + 0x8c);
          uVar5 = (param_4 & 0x3f) << 10;
          goto LAB_805bc458;
        }
      }
      else {
        if (param_5 != 0x1d) goto LAB_805bc470;
        if ((param_4 & 0xffff) < 2) {
          uVar4 = 0x1d;
          pcVar3 = *(code **)(param_2 + 0x8c);
          uVar5 = (param_4 & 1) << 0xf;
          goto LAB_805bc458;
        }
      }
LAB_805bc478:
      iVar6 = -4;
    }
    if (iVar6 < 0) goto LAB_805bc4a4;
    iVar6 = (**(code **)(param_2 + 0x88))(param_1,uVar1,param_5,param_6);
  }
  else if (param_5 < 0x10) {
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1c,0x7c00);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x88))(param_1,uVar1,0x1c,local_30);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1c,local_30[0] | 0x8001);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x88))(param_1,uVar1,param_5,param_6);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1c,local_30[0] & 0xfffe | 0x8000);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    iVar6 = -4;
  }
  if (-1 < iVar6) {
    return iVar6;
  }
LAB_805bc4a4:
  FUN_8055d918(0x200000,s_phy_ge_reg_read_failed__u__d_phy_8090f68f + 1,param_1,uVar1,
               param_4 & 0xffff,param_5,iVar6);
  return iVar6;
}


/* 0x805bc504 */

int FUN_805bc504(undefined4 param_1,int param_2,uint param_3,uint param_4,byte param_5,uint param_6)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  ushort local_30 [4];

  iVar3 = 0;
  uVar1 = *(undefined1 *)(param_2 + 10);
  if ((param_3 & 0x40000000) == 0) {
    if (param_5 == 0x18) {
      if ((param_4 & 0xffff) < 8) {
        if ((param_4 & 0xffff) == 7) {
          param_6 = param_6 | 0x8000;
        }
        param_6 = param_4 | param_6 & 0xfff8;
      }
      else {
LAB_805bc6e0:
        iVar3 = -4;
      }
    }
    else if (param_5 < 0x19) {
      if (param_5 == 0x15) {
        iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x17,param_4 & 0xffff);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
LAB_805bc6d8:
        if (0x1e < param_5) goto LAB_805bc6e0;
      }
    }
    else if (param_5 == 0x1c) {
      if (0x1f < (param_4 & 0xffff)) goto LAB_805bc6e0;
      param_6 = param_4 << 10 | 0x8000 | param_6 & 0x3ff;
    }
    else {
      if (param_5 != 0x1d) goto LAB_805bc6d8;
      if ((param_4 & 0xffff) == 0) {
        param_6 = param_6 & 0x7fff;
      }
      else {
        iVar3 = -4;
      }
    }
    if (iVar3 < 0) goto LAB_805bc70c;
    iVar3 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,param_5,param_6 & 0xffff);
  }
  else if (param_5 < 0x10) {
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1c,0x7c00);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x88))(param_1,uVar1,0x1c,local_30);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1c,local_30[0] | 0x8001);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,param_5,param_6 & 0xffff);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1c,local_30[0] & 0xfffe | 0x8000);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    iVar3 = -4;
  }
  if (-1 < iVar3) {
    return iVar3;
  }
LAB_805bc70c:
  FUN_8055d918(0x200000,s_phy_ge_reg_write_failed__u__d_ph_8090f6e4,param_1,uVar1,param_4 & 0xffff,
               param_5,iVar3);
  return iVar3;
}


/* 0x805bc76c */

int FUN_805bc76c(undefined4 param_1,int param_2,uint param_3,uint param_4,byte param_5,
                ushort param_6,ushort param_7)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  ushort local_38 [7];
  ushort local_2a;

  iVar3 = 0;
  local_2a = param_6;
  uVar1 = *(undefined1 *)(param_2 + 10);
  if ((param_3 & 0x40000000) == 0) {
    if (param_5 == 0x18) {
      if ((param_4 & 0xffff) < 8) {
        iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x18,(param_4 & 0xf) << 0xc | 7);
        if (iVar2 < 0) {
          return iVar2;
        }
        if ((param_4 & 0xffff) == 7) {
          local_2a = local_2a | 0x8000;
          param_7 = param_7 & 0xfff8 | 0x8000;
        }
        else {
          param_7 = param_7 & 0xfff8;
        }
      }
      else {
LAB_805bc9a8:
        iVar3 = -4;
      }
    }
    else if (param_5 < 0x19) {
      if (param_5 == 0x15) {
        iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x17,param_4 & 0xffff);
        if (iVar2 < 0) {
          return iVar2;
        }
      }
      else {
LAB_805bc9a0:
        if (0x1e < param_5) goto LAB_805bc9a8;
      }
    }
    else if (param_5 == 0x1c) {
      if (0x1f < (param_4 & 0xffff)) goto LAB_805bc9a8;
      iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1c,(param_4 & 0x3f) << 10);
      local_2a = param_6 | 0x8000;
      if (iVar2 < 0) {
        return iVar2;
      }
      param_7 = param_7 & 0x83ff | 0x8000;
    }
    else {
      if (param_5 != 0x1d) goto LAB_805bc9a0;
      if ((param_4 & 0xffff) == 0) {
        param_7 = param_7 & 0x7fff;
      }
      else {
        iVar3 = -4;
      }
    }
    if (iVar3 < 0) goto LAB_805bc9d8;
    iVar3 = FUN_805bbee0(param_1,param_2,param_5,local_2a,param_7);
  }
  else if (param_5 < 0x10) {
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1c,0x7c00);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x88))(param_1,uVar1,0x1c,local_38);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1c,local_38[0] | 0x8001);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = FUN_805bbee0(param_1,param_2,param_5,local_2a,param_7);
    if (iVar2 < 0) {
      return iVar2;
    }
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1c,local_38[0] & 0xfffe | 0x8000);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  else {
    iVar3 = -4;
  }
  if (-1 < iVar3) {
    return iVar3;
  }
LAB_805bc9d8:
  FUN_8055d918(0x200000,s_phy_ge_reg_modify_failed__u__d_p_8090f738,param_1,uVar1,param_4 & 0xffff,
               param_5,iVar3);
  return iVar3;
}


/* 0x805bca38 */

void FUN_805bca38(int param_1,int param_2,short param_3,byte param_4,undefined4 param_5)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = *(undefined1 *)(param_2 + 10);
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) != 0) &&
     (param_3 != 0 || 0xf < param_4)) {
    param_3 = param_3 * 0x10 + 0x300;
  }
  iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,param_3);
  if (-1 < iVar2) {
    (**(code **)(param_2 + 0x88))(param_1,uVar1,param_4,param_5);
  }
  return;
}


/* 0x805bcb08 */

void FUN_805bcb08(int param_1,int param_2,short param_3,byte param_4,undefined2 param_5)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = *(undefined1 *)(param_2 + 10);
  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) != 0) &&
     (param_3 != 0 || 0xf < param_4)) {
    param_3 = param_3 * 0x10 + 0x300;
  }
  iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,param_3);
  if (-1 < iVar2) {
    (**(code **)(param_2 + 0x8c))(param_1,uVar1,param_4,param_5);
  }
  return;
}


/* 0x805bcbe4 */

void FUN_805bcbe4(int param_1,int param_2,short param_3,byte param_4,undefined2 param_5,
                 undefined2 param_6)

{
  int iVar1;

  if (((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x2000) != 0) &&
     (param_3 != 0 || 0xf < param_4)) {
    param_3 = param_3 * 0x10 + 0x300;
  }
  iVar1 = (**(code **)(param_2 + 0x8c))(param_1,*(undefined1 *)(param_2 + 10),0x1f,param_3);
  if (-1 < iVar1) {
    FUN_805bbee0(param_1,param_2,param_4,param_5,param_6);
  }
  return;
}


/* 0x805bccbc */

void FUN_805bccbc(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4,
                 undefined1 param_5,undefined4 param_6)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = *(undefined1 *)(param_2 + 10);
  iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,param_4);
  if (-1 < iVar2) {
    (**(code **)(param_2 + 0x88))(param_1,uVar1,param_5,param_6);
  }
  return;
}


/* 0x805bcd38 */

void FUN_805bcd38(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4,
                 undefined1 param_5,undefined2 param_6)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = *(undefined1 *)(param_2 + 10);
  iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,param_4);
  if (-1 < iVar2) {
    (**(code **)(param_2 + 0x8c))(param_1,uVar1,param_5,param_6);
  }
  return;
}


/* 0x805bcdc0 */

void FUN_805bcdc0(undefined4 param_1,int param_2,undefined4 param_3,undefined2 param_4,
                 undefined1 param_5,undefined2 param_6,undefined2 param_7)

{
  int iVar1;

  iVar1 = (**(code **)(param_2 + 0x8c))(param_1,*(undefined1 *)(param_2 + 10),0x1f,param_4);
  if (-1 < iVar1) {
    FUN_805bbee0(param_1,param_2,param_5,param_6,param_7);
  }
  return;
}


/* 0x805bce44 */

int FUN_805bce44(undefined4 param_1,int param_2,uint param_3,undefined2 param_4,byte param_5,
                undefined4 param_6)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = *(undefined1 *)(param_2 + 10);
  if (((0xf < param_5) ||
      ((iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,0), -1 < iVar2 &&
       (iVar2 = FUN_805bbee0(param_1,param_2,0x1e,(param_3 >> 0x1e ^ 1) & 1,1), -1 < iVar2)))) &&
     (iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,param_4), -1 < iVar2)) {
    iVar2 = (**(code **)(param_2 + 0x88))(param_1,uVar1,param_5,param_6);
  }
  return iVar2;
}


/* 0x805bcf44 */

int FUN_805bcf44(undefined4 param_1,int param_2,uint param_3,undefined2 param_4,byte param_5,
                undefined2 param_6)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = *(undefined1 *)(param_2 + 10);
  if (((0xf < param_5) ||
      ((iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,0), -1 < iVar2 &&
       (iVar2 = FUN_805bbee0(param_1,param_2,0x1e,(param_3 >> 0x1e ^ 1) & 1,1), -1 < iVar2)))) &&
     (iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,param_4), -1 < iVar2)) {
    iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,param_5,param_6);
  }
  return iVar2;
}


/* 0x805bd050 */

int FUN_805bd050(undefined4 param_1,int param_2,uint param_3,undefined2 param_4,byte param_5,
                undefined2 param_6,undefined2 param_7)

{
  undefined1 uVar1;
  int iVar2;

  uVar1 = *(undefined1 *)(param_2 + 10);
  if (((0xf < param_5) ||
      ((iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,0), -1 < iVar2 &&
       (iVar2 = FUN_805bbee0(param_1,param_2,0x1e,(param_3 >> 0x1e ^ 1) & 1,1), -1 < iVar2)))) &&
     (iVar2 = (**(code **)(param_2 + 0x8c))(param_1,uVar1,0x1f,param_4), -1 < iVar2)) {
    iVar2 = FUN_805bbee0(param_1,param_2,param_5,param_6,param_7);
  }
  return iVar2;
}


/* 0x805bd170 */

int FUN_805bd170(int param_1,int param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_20;
  undefined4 local_1c;

  piVar4 = (int *)(param_1 * 4 + -0x7f6a6140);
  if (*piVar4 == 0) {
    bVar1 = true;
  }
  else {
    bVar1 = *(int *)(param_2 * 8 + *piVar4) == 0;
  }
  if (param_3 != 0 || !bVar1) {
    piVar4 = (int *)(param_1 * 4 + -0x7f6a6140);
    if (*piVar4 == 0) {
      iVar2 = FUN_80559af0(0xe8,s_serdes_state_8090f894);
      *piVar4 = iVar2;
      FUN_805e5050(*piVar4,0,0xe8);
    }
    uVar3 = FUN_805a09a8(param_1,0x389,param_2,0);
    iVar2 = FUN_8059ee6c(param_1,0x389,uVar3,&local_20);
    if (iVar2 < 0) {
      return iVar2;
    }
    FUN_805a06d8(param_1,0x389,&local_20,0x471,1);
    FUN_805a06d8(param_1,0x389,&local_20,0x45a,1);
    uVar3 = FUN_805a09a8(param_1,0x389,param_2,0);
    iVar2 = FUN_8059f22c(param_1,0x389,uVar3,local_20,local_1c);
    if (iVar2 < 0) {
      return iVar2;
    }
    param_2 = param_2 * 8;
    FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090f8a4,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 + 0x6ec,
                 (&PTR_s_serDISABLED_8090f840)[*(int *)(param_2 + *piVar4)],PTR_s_serRESET_8090f844,
                 s_Reset_8090f8d4);
    *(undefined4 *)(param_2 + *piVar4) = 1;
    uVar3 = FUN_8055aa44();
    *(undefined4 *)(param_2 + *piVar4 + 4) = uVar3;
  }
  return 0;
}


/* 0x805bd35c */

int FUN_805bd35c(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 local_20;
  undefined4 local_1c;

  if (param_3 == 0) {
    uVar2 = FUN_805a09a8(param_1,0x389,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,0x389,uVar2,&local_20);
    if (-1 < iVar1) {
      FUN_805a06d8(param_1,0x389,&local_20,0x471,1);
      FUN_805a06d8(param_1,0x389,&local_20,0x45a,1);
      uVar2 = FUN_805a09a8(param_1,0x389,param_2,0);
      iVar1 = FUN_8059f22c(param_1,0x389,uVar2,local_20,local_1c);
      if (-1 < iVar1) {
        piVar3 = (int *)(param_1 * 4 + -0x7f6a6140);
        param_2 = param_2 * 8;
        FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090f8dc,param_1,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 + 0x6ec,
                     (&PTR_s_serDISABLED_8090f840)[*(int *)(param_2 + *piVar3)],
                     PTR_s_serDISABLED_8090f840,s_Disabled_8090f90c);
        *(undefined4 *)(param_2 + *piVar3) = 0;
        uVar2 = FUN_8055aa44();
        *(undefined4 *)(param_2 + *piVar3 + 4) = uVar2;
        iVar1 = 0;
      }
    }
  }
  else {
    iVar1 = FUN_805bd170(param_1,param_2,1);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805bd4e8 */

undefined4 FUN_805bd4e8(int param_1,int param_2,uint *param_3)

{
  int *piVar1;

  piVar1 = (int *)(param_1 * 4 + -0x7f6a6140);
  if (*piVar1 == 0) {
    *param_3 = 0;
  }
  else {
    *param_3 = (uint)(*(int *)(param_2 * 8 + *piVar1) != 0);
  }
  return 0;
}


/* 0x805bd534 */

int FUN_805bd534(int param_1,int param_2,uint *param_3,int *param_4,uint *param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  int iVar7;
  int *piVar8;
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
  int *local_2c;

  local_2c = param_4;
  uVar1 = FUN_805a09a8(param_1,9,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,9,uVar1,&local_58);
  if (iVar2 < 0) {
    return iVar2;
  }
  uVar1 = FUN_805a09a8(param_1,6,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,6,uVar1,&local_50);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_805a0050(param_1,9,local_58,local_54,0x131d);
  iVar3 = FUN_805a0050(param_1,9,local_58,local_54,0x59);
  iVar4 = FUN_805a0050(param_1,6,local_50,local_4c,0x5a);
  switch(*(undefined4 *)(param_2 * 8 + *(int *)(param_1 * 4 + -0x7f6a6140))) {
  case 0:
    break;
  case 1:
    iVar3 = FUN_8055aa44();
    piVar8 = (int *)(param_1 * 4 + -0x7f6a6140);
    iVar7 = param_2 * 8;
    if ((uint)(iVar3 - *(int *)(iVar7 + *piVar8 + 4)) < 2) break;
    uVar1 = FUN_805a09a8(param_1,0x389,param_2,0);
    iVar3 = FUN_8059ee6c(param_1,0x389,uVar1,&local_48);
    if (iVar3 < 0) {
      return iVar3;
    }
    FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090f918,param_1,
                 *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar7 + 0x6ec,
                 (&PTR_s_serDISABLED_8090f840)[*(int *)(iVar7 + *piVar8)],PTR_s_serDOWN_8090f848,
                 s_Reset_Complete_8090f948);
    *(undefined4 *)(iVar7 + *piVar8) = 2;
    uVar1 = FUN_8055aa44();
    *(undefined4 *)(iVar7 + *piVar8 + 4) = uVar1;
    FUN_805a06d8(param_1,0x389,&local_48,0x471,0);
    FUN_805a06d8(param_1,0x389,&local_48,0x45a,0);
    uVar1 = FUN_805a09a8(param_1,0x389,param_2,0);
    iVar3 = FUN_8059f22c(param_1,0x389,uVar1,local_48,local_44);
    if (iVar3 < 0) {
      return iVar3;
    }
  case 2:
    if (iVar2 != 0) {
      piVar8 = (int *)(param_1 * 4 + -0x7f6a6140);
      iVar3 = param_2 * 8;
      FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090f958,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + iVar3 + 0x6ec,
                   (&PTR_s_serDISABLED_8090f840)[*(int *)(iVar3 + *piVar8)],PTR_s_serSYNCOK_8090f84c
                   ,s_Sync_OK_detected_8090f988);
      *(undefined4 *)(iVar3 + *piVar8) = 3;
      uVar1 = FUN_8055aa44();
      *(undefined4 *)(iVar3 + *piVar8 + 4) = uVar1;
switchD_805bd660_caseD_3:
      if (iVar2 == 0) {
        piVar8 = (int *)(param_1 * 4 + -0x7f6a6140);
        FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090f99c,param_1,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                     (&PTR_s_serDISABLED_8090f840)[*(int *)(param_2 * 8 + *piVar8)],
                     PTR_s_serDOWN_8090f848,s_SYNCOK_lost_8090f9cc);
        iVar2 = *piVar8;
        uVar1 = 2;
LAB_805bdd38:
        *(undefined4 *)(param_2 * 8 + iVar2) = uVar1;
        uVar1 = FUN_8055aa44();
        *(undefined4 *)(param_2 * 8 + *piVar8 + 4) = uVar1;
      }
      else {
        iVar2 = FUN_8055aa44(0x110000);
        iVar3 = param_1 * 4;
        piVar8 = (int *)(iVar3 + -0x7f6a6140);
        iVar7 = param_2 * 8;
        if (1 < (uint)(iVar2 - *(int *)(iVar7 + *piVar8 + 4))) {
          if (iVar4 == 0) {
            FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090f9d8,param_1,
                         *(int *)(&DAT_80ae8600 + iVar3) + iVar7 + 0x6ec,
                         (&PTR_s_serDISABLED_8090f840)[*(int *)(iVar7 + *piVar8)],
                         PTR_s_serUP_8090f854,s_SYNCOK_stable__no_AN_8090fa08);
            iVar2 = *piVar8;
            uVar1 = 5;
          }
          else {
            FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090fa20,param_1,
                         *(int *)(&DAT_80ae8600 + iVar3) + iVar7 + 0x6ec,
                         (&PTR_s_serDISABLED_8090f840)[*(int *)(iVar7 + *piVar8)],
                         PTR_s_serAN_8090f850,s_SYNCOK_stable__AN_8090fa50);
            iVar2 = *piVar8;
            uVar1 = 4;
          }
          *(undefined4 *)(iVar7 + iVar2) = uVar1;
          uVar1 = FUN_8055aa44();
          *(undefined4 *)(iVar7 + *piVar8 + 4) = uVar1;
        }
      }
    }
    break;
  case 3:
    goto switchD_805bd660_caseD_3;
  case 4:
    if (iVar4 == 0) {
      piVar8 = (int *)(param_1 * 4 + -0x7f6a6140);
      FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090fa64,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                   (&PTR_s_serDISABLED_8090f840)[*(int *)(param_2 * 8 + *piVar8)],
                   PTR_s_serDOWN_8090f848,s_AN_disabled_8090fa94);
      iVar2 = *piVar8;
      uVar1 = 2;
    }
    else if (iVar2 == 0) {
      piVar8 = (int *)(param_1 * 4 + -0x7f6a6140);
      FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090faa0,param_1,
                   *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                   (&PTR_s_serDISABLED_8090f840)[*(int *)(param_2 * 8 + *piVar8)],
                   PTR_s_serDOWN_8090f848,s_SYNCOK_lost_8090fad0);
      iVar2 = *piVar8;
      uVar1 = 2;
    }
    else {
      if (iVar3 == 0) break;
      uVar1 = FUN_805a09a8(param_1,7,param_2,0);
      iVar2 = FUN_8059ee6c(param_1,7,uVar1,&local_40);
      if (iVar2 < 0) {
        return iVar2;
      }
      iVar2 = FUN_805a0050(param_1,7,local_40,local_3c,0x9cb);
      if (iVar2 == 0) {
        piVar8 = (int *)(param_1 * 4 + -0x7f6a6140);
        FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090fb1c,param_1,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                     (&PTR_s_serDISABLED_8090f840)[*(int *)(param_2 * 8 + *piVar8)],
                     PTR_s_serUP_8090f854,s_AN_Complete_8090fb4c);
        iVar2 = *piVar8;
        uVar1 = 5;
      }
      else {
        local_34 = 0;
        local_38 = 0;
        FUN_805a06d8(param_1,6,&local_38,0x5a,1);
        FUN_805a06d8(param_1,6,&local_38,0xfda,1);
        uVar1 = FUN_805a09a8(param_1,6,param_2,0);
        iVar2 = FUN_8059f22c(param_1,6,uVar1,local_38,local_34);
        if (iVar2 < 0) {
          return iVar2;
        }
        FUN_805a06d8(param_1,6,&local_38,0xfda,0);
        uVar1 = FUN_805a09a8(param_1,6,param_2,0);
        iVar2 = FUN_8059f22c(param_1,6,uVar1,local_38,local_34);
        if (iVar2 < 0) {
          return iVar2;
        }
        piVar8 = (int *)(param_1 * 4 + -0x7f6a6140);
        FUN_8055d918(0x110000,s_Unit__d_Port__s_Serdes_State__s___8090fadc,param_1,
                     *(int *)(&DAT_80ae8600 + param_1 * 4) + param_2 * 8 + 0x6ec,
                     (&PTR_s_serDISABLED_8090f840)[*(int *)(param_2 * 8 + *piVar8)],
                     PTR_s_serAN_8090f850,s_Remote_Fault_8090fb0c);
        iVar2 = *piVar8;
        uVar1 = 4;
      }
    }
    goto LAB_805bdd38;
  case 5:
    if (iVar2 == 0) {
      pcVar6 = s_Unit__d_Port__s_Serdes_RESET___s_8090fb58;
      iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
      pcVar5 = s_SYNCOK_lost_8090fb7c;
    }
    else {
      if (iVar4 == 0 || iVar3 != 0) break;
      pcVar6 = s_Unit__d_Port__s_Serdes_RESET___s_8090fb88;
      iVar2 = *(int *)(&DAT_80ae8600 + param_1 * 4);
      pcVar5 = s_AN_DONE_lost_8090fbac;
    }
    FUN_8055d918(0x110000,pcVar6,param_1,iVar2 + param_2 * 8 + 0x6ec,pcVar5);
    FUN_805bd170(param_1,param_2,0);
    break;
  default:
    FUN_800ee044(s_Assertion_failed__0__file_serdes_8090fbbc);
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)(*(int *)(param_2 * 8 + *(int *)(param_1 * 4 + -0x7f6a6140)) == 5);
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = (uint)(*(int *)(param_2 * 8 + *(int *)(param_1 * 4 + -0x7f6a6140)) == 5);
  }
  if (local_2c != (int *)0x0) {
    *local_2c = iVar4;
  }
  return 0;
}


/* 0x805bdeb0 */

int FUN_805bdeb0(int param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar3 = *(int *)(&DAT_80ae85f0 + param_1 * 4);
  uVar4 = param_2;
  if ((int)param_2 < 0) {
    uVar4 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar4 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
       (param_2 & 0x1f) & 1) == 0) {
    iVar1 = -0x10;
  }
  else {
    uVar2 = FUN_805a09a8(param_1,0x389,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,0x389,uVar2,&local_38);
    if (-1 < iVar1) {
      FUN_805a06d8(param_1,0x389,&local_38,0xba,0);
      FUN_805a06d8(param_1,0x389,&local_38,0x45a,0);
      FUN_805a06d8(param_1,0x389,&local_38,0x471,0);
      if ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0xc) & 0x1ff374) == 0) {
        FUN_805a06d8(param_1,0x389,&local_38,0x4c3,1);
      }
      if ((*(uint *)(iVar3 + param_2 * 0x14 + 0x9244) & 0x10) == 0) {
        FUN_805a06d8(param_1,0x389,&local_38,0x56d,0);
      }
      FUN_805a06d8(param_1,0x389,&local_38,0x8e8,4);
      FUN_805a06d8(param_1,0x389,&local_38,0x8e9,0);
      FUN_805a06d8(param_1,0x389,&local_38,0x10dc,0);
      uVar2 = FUN_805a09a8(param_1,0x389,param_2,0);
      iVar1 = FUN_8059f22c(param_1,0x389,uVar2,local_38,local_34);
      if (-1 < iVar1) {
        local_2c = 0;
        local_30 = 0;
        FUN_805a06d8(param_1,6,&local_30,0x5a,0);
        FUN_805a06d8(param_1,6,&local_30,0xfda,0);
        uVar2 = FUN_805a09a8(param_1,6,param_2,0);
        iVar1 = FUN_8059f22c(param_1,6,uVar2,local_30,local_2c);
        if (-1 < iVar1) {
          local_1c = 0;
          local_20 = 0;
          FUN_805a06d8(param_1,9,&local_20,0x131d,0);
          FUN_805a06d8(param_1,9,&local_20,0x989,0);
          FUN_805a06d8(param_1,9,&local_20,0xc41,0);
          FUN_805a06d8(param_1,9,&local_20,0x59,0);
          FUN_805a06d8(param_1,9,&local_20,0xf97,0);
          uVar2 = FUN_805a09a8(param_1,9,param_2,0);
          iVar1 = FUN_8059f22c(param_1,9,uVar2,local_20,local_1c);
          if (-1 < iVar1) {
            local_24 = 0;
            local_28 = 0;
            FUN_805a06d8(param_1,8,&local_28,0x5a0,1);
            uVar2 = FUN_805a09a8(param_1,8,param_2,0);
            iVar1 = FUN_8059f22c(param_1,8,uVar2,local_28,local_24);
            if (-1 < iVar1) {
              FUN_805bd170(param_1,param_2,1);
              iVar1 = 0;
            }
          }
        }
      }
    }
  }
  return iVar1;
}


/* 0x805be244 */

void FUN_805be244(void)

{
  FUN_805bd534();
  return;
}


/* 0x805be268 */

undefined4 FUN_805be268(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0) {
    uVar1 = 0xfffffff0;
  }
  else {
    uVar1 = FUN_805bd170(param_1,param_2,0);
  }
  return uVar1;
}


/* 0x805be294 */

undefined4 FUN_805be294(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 1;
  return 0;
}


/* 0x805be2a4 */

undefined4 FUN_805be2a4(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  if (param_3 == 0 || param_3 == 1000) {
    uVar1 = FUN_805bd170(param_1,param_2,0);
  }
  else {
    uVar1 = 0xfffffff1;
  }
  return uVar1;
}


/* 0x805be2e0 */

undefined4 FUN_805be2e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 1000;
  return 0;
}


/* 0x805be2f0 */

undefined4 FUN_805be2f0(void)

{
  return 0;
}


/* 0x805be2f8 */

undefined4 FUN_805be2f8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 3;
  return 0;
}


/* 0x805be308 */

void FUN_805be308(undefined4 param_1,undefined4 param_2,int param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar2 = FUN_8055de8c(param_1,param_2,s_phy_serdes_autos_8090fbec,0);
  uVar3 = FUN_805a09a8(param_1,0x389,param_2,0);
  iVar4 = FUN_8059ee6c(param_1,0x389,uVar3,&local_20);
  if (-1 < iVar4) {
    bVar1 = param_3 != 0;
    FUN_805a06d8(param_1,0x389,&local_20,0xba,bVar1 && iVar2 != 0);
    uVar3 = FUN_805a09a8(param_1,0x389,param_2,0);
    iVar2 = FUN_8059f22c(param_1,0x389,uVar3,local_20,local_1c);
    if (-1 < iVar2) {
      local_24 = 0;
      local_28 = 0;
      FUN_805a06d8(param_1,6,&local_28,0x5a,bVar1);
      FUN_805a06d8(param_1,6,&local_28,0xfda,bVar1);
      FUN_805a06d8(param_1,0x389,&local_20,0xba,0);
      uVar3 = FUN_805a09a8(param_1,6,param_2,0);
      iVar2 = FUN_8059f22c(param_1,6,uVar3,local_28,local_24);
      if (-1 < iVar2) {
        FUN_805a06d8(param_1,6,&local_28,0xfda,0);
        uVar3 = FUN_805a09a8(param_1,6,param_2,0);
        iVar2 = FUN_8059f22c(param_1,6,uVar3,local_28,local_24);
        if (-1 < iVar2) {
          FUN_805bd170(param_1,param_2,0);
        }
      }
    }
  }
  return;
}


/* 0x805be4d0 */

void FUN_805be4d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_805bd534(param_1,param_2,0,param_3,param_4);
  return;
}


/* 0x805be4fc */

/* WARNING: Removing unreachable block (ram,0x805be53c) */

uint FUN_805be4fc(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;

  local_1c = 0;
  local_20 = 0;
  if ((param_3 & 0x20) == 0) {
    return 0xfffffff0;
  }
  FUN_805a06d8(param_1,8,&local_20,0x5a0,1);
  param_3 = param_3 & 0xc00;
  if (param_3 == 0x800) {
    FUN_805a06d8(param_1,8,&local_20,0xc17,0);
    uVar2 = 1;
    goto LAB_805be640;
  }
  if (param_3 < 0x801) {
    if (param_3 == 0x400) {
      FUN_805a06d8(param_1,8,&local_20,0xc17,0);
      uVar2 = 1;
      goto LAB_805be640;
    }
LAB_805be618:
    uVar2 = 0;
  }
  else {
    if (param_3 != 0xc00) goto LAB_805be618;
    uVar2 = 1;
  }
  FUN_805a06d8(param_1,8,&local_20,0xc17,uVar2);
  uVar2 = 0;
LAB_805be640:
  FUN_805a06d8(param_1,8,&local_20,0xb3,uVar2);
  uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
  uVar1 = FUN_8059ee6c(param_1,0x386,uVar2,&local_18);
  if (-1 < (int)uVar1) {
    FUN_805a06d8(param_1,0x386,&local_18,0x12c5,1);
    uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
    uVar1 = FUN_8059f22c(param_1,0x386,uVar2,local_18,local_14);
    if (-1 < (int)uVar1) {
      uVar2 = FUN_805a09a8(param_1,8,param_2,0);
      uVar1 = FUN_8059f22c(param_1,8,uVar2,local_20,local_1c);
      if (-1 < (int)uVar1) {
        FUN_805a06d8(param_1,0x386,&local_18,0x12c5,0);
        uVar2 = FUN_805a09a8(param_1,0x386,param_2,0);
        uVar1 = FUN_8059f22c(param_1,0x386,uVar2,local_18,local_14);
        uVar1 = (int)uVar1 >> 0x1f & uVar1;
      }
    }
  }
  return uVar1;
}


/* 0x805be768 */

int FUN_805be768(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_18;
  undefined4 local_14;

  *param_3 = 0;
  uVar1 = FUN_805a09a8(param_1,8,param_2,0);
  iVar2 = FUN_8059ee6c(param_1,8,uVar1,&local_18);
  if (iVar2 < 0) {
    return iVar2;
  }
  iVar2 = FUN_805a0050(param_1,8,local_18,local_14,0x5a0);
  uVar3 = 0x20;
  if (iVar2 == 0) {
    uVar3 = 0x10;
  }
  *param_3 = uVar3;
  iVar2 = FUN_805a0050(param_1,8,local_18,local_14,0xb3);
  if (iVar2 == 0) {
    iVar2 = FUN_805a0050(param_1,8,local_18,local_14,0xc17);
    if (iVar2 == 0) {
      return 0;
    }
  }
  else {
    iVar2 = FUN_805a0050(param_1,8,local_18,local_14,0xc17);
    if (iVar2 == 0) {
      uVar3 = *param_3 | 0x400;
      goto LAB_805be854;
    }
  }
  uVar3 = *param_3 | 0xc00;
LAB_805be854:
  *param_3 = uVar3;
  return 0;
}


/* 0x805be874 */

int FUN_805be874(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_28;
  undefined4 local_24;
  undefined1 auStack_20 [4];
  int local_1c;
  int local_18 [2];

  *param_3 = 0;
  iVar1 = FUN_805bd534(param_1,param_2,auStack_20,&local_1c,local_18);
  if ((-1 < iVar1) && (iVar1 = -0xc, local_1c != 0)) {
    if (local_18[0] == 0) {
      iVar1 = -10;
    }
    else {
      uVar2 = FUN_805a09a8(param_1,7,param_2,0);
      iVar1 = FUN_8059ee6c(param_1,7,uVar2,&local_28);
      if (-1 < iVar1) {
        iVar3 = FUN_805a0050(param_1,7,local_28,local_24,0x9cb);
        iVar1 = -0xb;
        if (iVar3 == 0) {
          iVar1 = FUN_805a0050(param_1,7,local_28,local_24,0x9ce);
          if (iVar1 == 0) {
            uVar4 = *param_3 | 0x10;
          }
          else {
            uVar4 = *param_3 | 0x20;
          }
          *param_3 = uVar4;
          iVar1 = FUN_805a0050(param_1,7,local_28,local_24,0x9db);
          if (iVar1 == 0) {
            iVar1 = FUN_805a0050(param_1,7,local_28,local_24,0x9cc);
            if (iVar1 == 0) {
              return 0;
            }
            uVar4 = *param_3 | 0x400;
          }
          else {
            uVar4 = *param_3 | 0xc00;
          }
          *param_3 = uVar4;
          iVar1 = 0;
        }
      }
    }
  }
  return iVar1;
}


/* 0x805be9d8 */

uint FUN_805be9d8(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 local_18;
  undefined4 local_14;

  uVar3 = *(undefined4 *)
           ((*(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x7d4) & 0xfffffffe) *
            4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0xa0);
  uVar1 = FUN_805a09a8(param_1,0x389,uVar3,0);
  uVar2 = FUN_8059ee6c(param_1,0x389,uVar1,&local_18);
  if (-1 < (int)uVar2) {
    FUN_805a06d8(param_1,0x389,&local_18,0x56d,param_3 != 0);
    uVar1 = FUN_805a09a8(param_1,0x389,uVar3,0);
    uVar2 = FUN_8059f22c(param_1,0x389,uVar1,local_18,local_14);
    uVar2 = (int)uVar2 >> 0x1f & uVar2;
  }
  return uVar2;
}


/* 0x805beac8 */

int FUN_805beac8(int param_1,int param_2,uint *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;

  uVar1 = FUN_805a09a8(param_1,0x389,
                       *(undefined4 *)
                        ((*(uint *)(param_2 * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x7d4) &
                         0xfffffffe) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0xa0),0);
  iVar2 = FUN_8059ee6c(param_1,0x389,uVar1,&local_18);
  if (-1 < iVar2) {
    iVar3 = FUN_805a0050(param_1,0x389,local_18,local_14,0x56d);
    iVar2 = 0;
    *param_3 = (uint)(iVar3 != 0);
  }
  return iVar2;
}


/* 0x805bebac */

undefined4 FUN_805bebac(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = 0x303c20;
  return 0;
}


/* 0x805bebc0 */

int FUN_805bebc0(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  ushort local_20 [4];

  uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x1000) != 0) {
    uVar2 = param_2;
    if ((int)param_2 < 0) {
      uVar2 = param_2 + 0x1f;
    }
    if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x230) >>
         (param_2 & 0x1f) & 1) != 0) {
      iVar1 = FUN_805bccbc(param_1,uVar3,0,0x8000,0x10,local_20);
      if (iVar1 < 0) {
        return iVar1;
      }
      local_20[0] = local_20[0] & 0xf0ff | 0x100;
      iVar1 = FUN_805bcd38(param_1,uVar3,0,0x8000,0x10,local_20[0]);
      if (iVar1 < 0) {
        return iVar1;
      }
    }
  }
  iVar1 = FUN_805bf260(param_1,param_2,0);
  if (-1 < iVar1) {
    FUN_8055d918(0x40000,s_phy_xgxs_init__u__d_p__d_8090fc00,param_1,param_2);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805bed2c */

int FUN_805bed2c(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short local_28;
  ushort local_26 [3];
  undefined4 local_20;
  undefined4 local_1c;

  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x20) != 0) {
    *param_3 = 0;
    return 0;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5f8) >>
       (param_2 & 0x1f) & 1) == 0) {
    uVar3 = FUN_805a09a8(param_1,0x679,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,0x679,uVar3,&local_20);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = FUN_805a0050(param_1,0x679,local_20,local_1c,0x987);
  }
  else {
    uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
    iVar1 = FUN_805bccbc(param_1,uVar3,0,0x8000,0x1e,&local_28);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((local_28 != 0) && (iVar1 = FUN_805bcd38(param_1,uVar3,0,0x8000,0x1e,0), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = FUN_805bccbc(param_1,uVar3,0x40000000,0x10,8,local_26);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((local_28 != 0) && (iVar1 = FUN_805bcd38(param_1,uVar3,0,0x8000,0x1e,local_28), iVar1 < 0))
    {
      return iVar1;
    }
    uVar2 = local_26[0] & 1;
  }
  *param_3 = uVar2;
  return 0;
}


/* 0x805bef2c */

int FUN_805bef2c(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;

  uVar5 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (param_3 == 0) {
    uVar6 = 0x800;
    *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) | 0x20;
  }
  else {
    uVar6 = 0;
    *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0xffffffdf;
  }
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
       (param_2 & 0x1f) & 1) == 0) {
    uVar4 = 0x8000;
    uVar7 = 0x1e;
    uVar1 = 0x800;
  }
  else {
    uVar4 = 0;
    uVar7 = 9;
    uVar1 = 1;
    uVar6 = (uint)(param_3 == 0);
  }
  iVar2 = FUN_805bcdc0(param_1,uVar5,0,uVar4,uVar7,uVar6,uVar1);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805bf12c */

undefined4 FUN_805bf12c(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  FUN_8055d918(0x40000,s_phy_xgxs_adv_local_set_unit__d_p_8090fc1c,param_1,param_2,param_3);
  return 0;
}


/* 0x805bf164 */

undefined4 FUN_805bf164(int param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  uint uVar2;

  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x120) >>
       (param_2 & 0x1f) & 1) == 0) {
    uVar1 = 0x20200;
  }
  else {
    uVar1 = 0x8020;
  }
  *param_3 = uVar1;
  FUN_8055d918(0x40000,s_phy_xgxs_adv_local_get_unit__d_p_8090fc50,param_1,param_2,*param_3);
  return 0;
}


/* 0x805bf1f8 */

int FUN_805bf1f8(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = FUN_80560acc();
  if (-1 < iVar1) {
    FUN_8055d918(0x40000,s_phy_xgxs_adv_local_get_unit__d_p_8090fc84,param_1,param_2,*param_3);
    iVar1 = 0;
  }
  return iVar1;
}


/* 0x805bf260 */

uint FUN_805bf260(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;

  uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5f8) >>
       (param_2 & 0x1f) & 1) == 0) {
    if (param_3 == 0) {
      uVar1 = 0;
    }
    else {
      uVar1 = 0x10;
    }
    uVar2 = FUN_805bcdc0(param_1,uVar3,0,0x80f0,0x11,uVar1,0x10);
    uVar1 = 0x4000;
    if (-1 < (int)uVar2) {
      uVar2 = param_2;
      if ((int)param_2 < 0) {
        uVar2 = param_2 + 0x1f;
      }
      if (((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
            (param_2 & 0x1f) & 1) != 0) &&
         ((*(uint *)(*(int *)(&DAT_80ae8600 + param_1 * 4) + 0x11348) & 0x1000) != 0)) {
        uVar1 = 1;
      }
      if (param_3 == 0) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar1;
      }
      uVar2 = FUN_805bcdc0(param_1,uVar3,0,0,0,uVar4,uVar1);
      if (-1 < (int)uVar2) {
        uVar2 = 0;
      }
    }
  }
  else {
    if (param_3 == 0) {
      uVar1 = 0xff00;
    }
    else {
      uVar1 = 0xff0f;
    }
    uVar2 = FUN_805bcd38(param_1,uVar3,0,0x8010,0x17,uVar1);
    uVar2 = (int)uVar2 >> 0x1f & uVar2;
  }
  return uVar2;
}


/* 0x805bf434 */

int FUN_805bf434(int param_1,uint param_2,uint *param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  ushort uVar6;
  ushort local_18 [4];

  uVar5 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  piVar2 = (int *)(&DAT_80ae8600 + param_1 * 4);
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  iVar4 = ((int)uVar3 >> 5) * 4;
  if ((*(uint *)(iVar4 + *piVar2 + 0x5f8) >> (param_2 & 0x1f) & 1) == 0) {
    uVar6 = 0x4000;
    if ((*(uint *)(iVar4 + *piVar2 + 0x1a8) >> (param_2 & 0x1f) & 1) != 0) {
      if ((*(uint *)(*piVar2 + 0x11348) & 0x1000) == 0) {
        if ((*(uint *)(*piVar2 + 0x11348) & 0x2000) != 0) {
          uVar6 = 1;
        }
      }
      else {
        uVar6 = 1;
      }
    }
    iVar4 = FUN_805bccbc(param_1,uVar5,0,0,0,local_18);
    if (iVar4 < 0) {
      return iVar4;
    }
    bVar1 = (uVar6 & local_18[0]) != 0;
  }
  else {
    iVar4 = FUN_805bccbc(param_1,uVar5,0,0x8010,0x17,local_18);
    if (iVar4 < 0) {
      return iVar4;
    }
    bVar1 = (local_18[0] & 0xf) == 0xf;
  }
  *param_3 = (uint)bVar1;
  return 0;
}


/* 0x805bf5cc */

uint FUN_805bf5cc(undefined4 param_1,undefined4 param_2,uint param_3,uint param_4)

{
  short sVar2;
  ushort uVar3;
  uint uVar1;
  undefined4 uVar4;

  if (0xf < param_4) {
    return 0xfffffffc;
  }
  if (param_3 == 2) {
    uVar3 = FUN_8055bcec(param_4 & 0xff);
    uVar3 = (uVar3 & 0xff) << 4;
    uVar4 = 0xf00;
  }
  else if (param_3 < 3) {
    if (param_3 != 1) {
      return 0xfffffffc;
    }
    sVar2 = FUN_8055bcec(param_4 & 0xff);
    uVar3 = sVar2 << 8;
    uVar4 = 0xf000;
  }
  else {
    if (param_3 != 3) {
      return 0xfffffffc;
    }
    uVar3 = FUN_8055bcec(param_4 & 0xff);
    uVar3 = uVar3 & 0xff;
    uVar4 = 0xf0;
  }
  uVar1 = FUN_805bcdc0(param_1,param_2,0,0x80a0,0x17,uVar3,uVar4);
  return (int)uVar1 >> 0x1f & uVar1;
}


/* 0x805bf6b0 */

int FUN_805bf6b0(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined2 local_18;

  iVar1 = FUN_805bccbc(param_1,param_2,0,0x80a0,0x17,&local_18);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_3 == 2) {
    uVar2 = (local_18 & 0xf00) >> 4;
  }
  else if (param_3 < 3) {
    if (param_3 != 1) {
      return -4;
    }
    uVar2 = (local_18 & 0xf000) >> 8;
  }
  else {
    if (param_3 != 3) {
      return -4;
    }
    uVar2 = (byte)local_18 & 0xf0;
  }
  uVar2 = FUN_8055bcec(uVar2);
  *param_4 = uVar2 & 0xff;
  return 0;
}


/* 0x805bf778 */

undefined4 FUN_805bf778(int param_1,int param_2,uint param_3)

{
  undefined4 uVar1;

  if (param_3 < 4) {
    uVar1 = 0xfffffff0;
    if (param_3 != 0) {
      uVar1 = FUN_805bf5cc(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0));
    }
  }
  else {
    uVar1 = 0xfffffffc;
  }
  return uVar1;
}


/* 0x805bf7e8 */

undefined4 FUN_805bf7e8(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  if ((param_4 == 0) || (3 < param_3)) {
    uVar1 = 0xfffffffc;
  }
  else {
    uVar1 = 0xfffffff0;
    if (param_3 != 0) {
      uVar1 = FUN_805bf6b0(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0));
    }
  }
  return uVar1;
}


/* 0x805bf85c */

int FUN_805bf85c(int param_1,int param_2,undefined4 param_3,uint param_4,uint *param_5)

{
  int iVar1;
  ushort local_10 [4];

  iVar1 = FUN_805bccbc(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
                       param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,local_10);
  if (-1 < iVar1) {
    iVar1 = 0;
    *param_5 = (uint)local_10[0];
  }
  return iVar1;
}


/* 0x805bf8e4 */

void FUN_805bf8e4(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5)

{
  FUN_805bcd38(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
               param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,param_5);
  return;
}


/* 0x805bf94c */

void FUN_805bf94c(int param_1,int param_2,undefined4 param_3,uint param_4,undefined2 param_5,
                 undefined2 param_6)

{
  FUN_805bcdc0(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f517840),
               param_4 & 0xff000000,param_4 >> 8 & 0xffff,param_4 & 0xff,param_5,param_6);
  return;
}


/* 0x805bf9c0 */

undefined4 FUN_805bf9c0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;

  uVar1 = FUN_805c0898(param_1,param_2,0);
  FUN_8055d918(0x40000,s_phy_xgxs6_init__u__d_p__d_rv__d_8090fd70,param_1,param_2,uVar1);
  return uVar1;
}


/* 0x805bfa24 */

int FUN_805bfa24(int param_1,uint param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  short local_28;
  ushort local_26 [3];
  undefined4 local_20;
  undefined4 local_1c;

  if ((*(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0x20) != 0) {
    *param_3 = 0;
    return 0;
  }
  uVar2 = param_2;
  if ((int)param_2 < 0) {
    uVar2 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar2 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x5f8) >>
       (param_2 & 0x1f) & 1) == 0) {
    uVar3 = FUN_805a09a8(param_1,0x679,param_2,0);
    iVar1 = FUN_8059ee6c(param_1,0x679,uVar3,&local_20);
    if (iVar1 < 0) {
      return iVar1;
    }
    uVar2 = FUN_805a0050(param_1,0x679,local_20,local_1c,0x98a);
  }
  else {
    uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
    iVar1 = FUN_805bce44(param_1,uVar3,0,0x8000,0x1e,&local_28);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((local_28 != 0) && (iVar1 = FUN_805bcf44(param_1,uVar3,0,0x8000,0x1e,0), iVar1 < 0)) {
      return iVar1;
    }
    iVar1 = FUN_805bce44(param_1,uVar3,0x40000000,0x10,8,local_26);
    if (iVar1 < 0) {
      return iVar1;
    }
    if ((local_28 != 0) && (iVar1 = FUN_805bcf44(param_1,uVar3,0,0x8000,0x1e,local_28), iVar1 < 0))
    {
      return iVar1;
    }
    uVar2 = local_26[0] & 1;
  }
  *param_3 = uVar2;
  return 0;
}


/* 0x805bfc24 */

int FUN_805bfc24(int param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;

  uVar5 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  if (param_3 == 0) {
    uVar6 = 0x800;
    *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) | 0x20;
  }
  else {
    uVar6 = 0;
    *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) =
         *(uint *)(*(int *)(&DAT_80ae85f0 + param_1 * 4) + param_2 * 0x14 + 0x9244) & 0xffffffdf;
  }
  uVar3 = param_2;
  if ((int)param_2 < 0) {
    uVar3 = param_2 + 0x1f;
  }
  if ((*(uint *)(((int)uVar3 >> 5) * 4 + *(int *)(&DAT_80ae8600 + param_1 * 4) + 0x1a8) >>
       (param_2 & 0x1f) & 1) == 0) {
    uVar4 = 0x8000;
    uVar7 = 0x1e;
    uVar1 = 0x800;
  }
  else {
    uVar4 = 0;
    uVar7 = 9;
    uVar1 = 1;
    uVar6 = (uint)(param_3 == 0);
  }
  iVar2 = FUN_805bd050(param_1,uVar5,0,uVar4,uVar7,uVar6,uVar1);
  if (-1 < iVar2) {
    iVar2 = 0;
  }
  return iVar2;
}


/* 0x805bfdf0 */

int FUN_805bfdf0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ushort local_20 [4];

  uVar3 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar1 = FUN_805bce44(param_1,uVar3,0,0x8000,0x10,local_20);
  if ((-1 < iVar1) &&
     (iVar1 = FUN_805bcf44(param_1,uVar3,0,0x8000,0x10,local_20[0] & 0xdfff), -1 < iVar1)) {
    iVar2 = FUN_80577be4(param_1,param_2,param_3);
    iVar1 = FUN_805bcf44(param_1,uVar3,0,0x8000,0x10,local_20[0]);
    if ((-1 < iVar1) && (iVar1 = iVar2, -1 < iVar2)) {
      iVar1 = FUN_80577a18(param_1,param_2);
    }
  }
  return iVar1;
}


/* 0x805bff08 */

int FUN_805bff08(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  ushort local_18 [2];
  int local_14;

  *param_3 = 10000;
  iVar1 = FUN_805bce44(param_1,*(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0),
                       0x40000000,0,0,local_18);
  if (-1 < iVar1) {
    FUN_80577fc0(param_1,param_2,param_3,&local_14);
    iVar1 = 0;
    if ((local_18[0] & 0x1000) != 0) {
      if (local_14 == 0) {
        *param_3 = 0;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}


/* 0x805bffc8 */

void FUN_805bffc8(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  ushort local_20;
  ushort local_1e [3];

  uVar2 = *(undefined4 *)(param_2 * 4 + param_1 * 0x74 + -0x7f5179a0);
  iVar1 = FUN_805bce44(param_1,uVar2,0,0x8300,0x10,&local_20);
  if (-1 < iVar1) {
    local_20 = local_20 & 0xffef;
    if ((param_3 != 0) &&
       (iVar1 = FUN_8055de8c(param_1,param_2,s_serdes_automedium_8090fd94,1), iVar1 != 0)) {
      local_20 = local_20 | 0x10;
    }
    iVar1 = FUN_805bcf44(param_1,uVar2,0,0x8300,0x10,local_20);
    if ((((-1 < iVar1) && (iVar1 = FUN_805bce44(param_1,uVar2,0,0x8000,0x10,local_1e), -1 < iVar1))
        && (iVar1 = FUN_805bcf44(param_1,uVar2,0,0x8000,0x10,local_1e[0] & 0xdfff), -1 < iVar1)) &&
       ((iVar1 = FUN_805bd050(param_1,uVar2,0x40000000,0,0,-(uint)(param_3 != 0) & 0x1200,0x1200),
        -1 < iVar1 && (iVar1 = FUN_805bcf44(param_1,uVar2,0,0x8000,0x10,local_1e[0]), -1 < iVar1))))
    {
      FUN_80577a18(param_1,param_2);
    }
  }
  return;
}

