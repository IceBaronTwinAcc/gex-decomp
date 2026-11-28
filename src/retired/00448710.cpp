extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
extern int probe_pad_19;
extern int probe_pad_20;
extern int probe_pad_21;
extern int probe_pad_22;
extern int probe_pad_23;
extern int probe_pad_24;
extern int probe_pad_25;
extern int probe_pad_26;
extern int probe_pad_27;
extern int probe_pad_28;
extern int probe_pad_29;
extern int probe_pad_30;
extern int probe_pad_31;
extern int probe_pad_32;
extern int probe_pad_33;
extern int probe_pad_34;
extern int probe_pad_35;
extern int probe_pad_36;
extern int probe_pad_37;
extern int probe_pad_38;
extern int probe_pad_39;
extern int probe_pad_40;
extern int probe_pad_41;
extern int probe_pad_42;
extern int probe_pad_43;
extern int probe_pad_44;
extern int probe_pad_45;
extern int probe_pad_46;
extern int probe_pad_47;
extern int probe_pad_48;
extern int probe_pad_49;
extern int probe_pad_50;
extern int probe_pad_51;
extern int probe_pad_52;
extern int probe_pad_53;
extern int probe_pad_54;
extern int probe_pad_55;
extern int probe_pad_56;
extern int probe_pad_57;
extern int probe_pad_58;
extern int probe_pad_59;
extern int probe_pad_60;
extern int probe_pad_61;
extern int probe_pad_62;
extern int probe_pad_63;
extern int probe_pad_64;
extern int probe_pad_65;
}
extern "C" void* __cdecl _ReturnAddress(void);
struct FrameGuard { ~FrameGuard() {} };
union TileStepper { u64 whole; struct { u32 lo, hi; } half; };
extern "C" int __cdecl abs(int);
// Raster clipping follows the source replacement viewport, including sprite spans.
extern "C" { extern int DAT_00450008, DAT_0045000c, DAT_00450010, DAT_00450014, DAT_00450018, DAT_0045001c; }
// Adapted from pc_decomp_backup/src/functions/FUN_00448710.cpp
// Historical source SHA256: 182da47b39bf99a1f2e5cbe4c82e634cb478ab32d05ab28351d00c6075a48bce
// Behavior candidate; original bytes are not claimed to match.
/* Extern declarations */
extern "C" {
extern int DAT_004610d4;
extern int DAT_004a2b24;
extern int DAT_004a2b28;
extern int DAT_004a2b2c;
extern int DAT_004a2b34;
extern int DAT_004a2b38;
extern int DAT_004a2b3c;
extern int DAT_004a2b40;
extern unsigned int* DAT_004a2f54;
extern int DAT_004a2f58;
extern int DAT_004a2f5c;
extern int DAT_004a2f60;
extern int DAT_004a2f64;
extern int DAT_004a2f68;
extern int* DAT_004a2f6c;
extern unsigned char* DAT_004a2f78;
extern int DAT_004a2f88;
extern int DAT_004a2f8c;
extern int DAT_004a33a4;
extern int DAT_004a33a8;
extern int DAT_004a33ac;
extern int* __cdecl FUN_00402400(unsigned char, unsigned char, unsigned char, unsigned int, int);
extern void __cdecl FUN_00449500(int, int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, int);
}


static __inline unsigned int TileStepNext(unsigned int cursor) {
  TileStepper pixelStep, pixelDelta;
  pixelStep.half.hi = cursor;
  pixelStep.half.lo = (u32)DAT_004a33a4;
  pixelDelta.half.hi = (u32)DAT_004a2b28;
  pixelDelta.half.lo = (u32)DAT_004a2b2c;
  pixelStep.whole += pixelDelta.whole;
  DAT_004a33a4 = pixelStep.half.lo;
  return pixelStep.half.hi;
}

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

extern "C" void __cdecl FUN_00448710_InnerGraphicsTiles1(int quad,int blendMode)

{
  FrameGuard frameGuard;
  unsigned char bVar1;
  unsigned int uVar2;
  int *puVar3;
  unsigned int uVar4;
  int iVar5;
  unsigned int uVar6;
  int iVar7;
  int iVar8;
  unsigned int uVar9;
  int iVar10;
  unsigned int *puVar11;
  int bVar12;
  unsigned int uVar13;
  unsigned int uVar14;
  unsigned int uVar15;
  int quadData [19];
  int local_40;
  int local_3c;
  int local_38;
  unsigned int local_34;
  int local_30;
  unsigned int local_2c;
  unsigned int local_28;
  unsigned int local_24;
  unsigned int local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;

  (void)_ReturnAddress();
  iVar7 = 0;
  iVar8 = 0;
  DAT_004a2f8c = abs((int)*(short *)(quad + 0x20) - (int)*(short *)(quad + 8));
  DAT_004a2f88 = abs((int)*(short *)(quad + 0x22) - (int)*(short *)(quad + 10));
  if (((((DAT_004a2f8c <= 0) || (DAT_004a2f88 <= 0)) ||
       (*(short *)(quad + 0x18) != *(short *)(quad + 8))) ||
      ((*(short *)(quad + 0x10) != *(short *)(quad + 0x20) ||
       (*(short *)(quad + 0x12) != *(short *)(quad + 10))))) ||
     (*(short *)(quad + 0x1a) != *(short *)(quad + 0x22))) {
    quadData[0] = (int)*(short *)(quad + 8);
    quadData[1] = (int)*(short *)(quad + 10);
    quadData[4] = (int)*(short *)(quad + 0x10);
    quadData[5] = (int)*(short *)(quad + 0x12);
    quadData[2] = (unsigned int)*(unsigned char *)(quad + 0xc);
    quadData[3] = (unsigned int)*(unsigned char *)(quad + 0xd);
    if (*(unsigned char *)(quad + 0x14) == 0) {
      quadData[6] = 0x100;
    }
    else {
      quadData[6] = (unsigned int)*(unsigned char *)(quad + 0x14);
    }
    quadData[8] = (int)*(short *)(quad + 0x18);
    quadData[9] = (int)*(short *)(quad + 0x1a);
    quadData[7] = (unsigned int)*(unsigned char *)(quad + 0x15);
    quadData[10] = (unsigned int)*(unsigned char *)(quad + 0x1c);
    if (*(unsigned char *)(quad + 0x1d) == 0) {
      quadData[0xb] = 0x100;
    }
    else {
      quadData[0xb] = (unsigned int)*(unsigned char *)(quad + 0x1d);
    }
    quadData[0xc] = (int)*(short *)(quad + 0x20);
    quadData[0xd] = (int)*(short *)(quad + 0x22);
    if (*(unsigned char *)(quad + 0x24) == 0) {
      quadData[0xe] = 0x100;
    }
    else {
      quadData[0xe] = (unsigned int)*(unsigned char *)(quad + 0x24);
    }
    if (*(unsigned char *)(quad + 0x25) == 0) {
      quadData[0xf] = 0x100;
    }
    else {
      quadData[0xf] = (unsigned int)*(unsigned char *)(quad + 0x25);
    }
    iVar7 = quadData[1];
    uVar2 = 0;
    if (quadData[5] < iVar7) {
      iVar7 = quadData[5];
      uVar2 = 1;
    }
    if (quadData[9] < iVar7) {
      uVar2 = 2;
      iVar7 = quadData[9];
    }
    if (*(short *)(quad + 0x22) < iVar7) {
      uVar2 = 3;
    }
    if (uVar2 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
      if (uVar2 != 1) {
        uVar4 = -(unsigned int)(uVar2 == 3) & 2;
      }
    }
    uVar9 = uVar2;
    if (quadData[uVar4 * 4 + 1] == quadData[uVar2 * 4 + 1]) {
      if (uVar2 == 0) {
        uVar9 = 1;
      }
      else if (uVar2 == 1) {
        uVar9 = 3;
      }
      else {
        uVar9 = -(unsigned int)(uVar2 == 3) & 2;
      }
    }
    if (uVar2 == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
      if (uVar2 != 2) {
        uVar4 = (unsigned int)(uVar2 == 3);
      }
    }
    if (quadData[uVar4 * 4 + 1] == quadData[uVar2 * 4 + 1]) {
      if (uVar2 == 0) {
        uVar2 = 2;
      }
      else if (uVar2 == 2) {
        uVar2 = 3;
      }
      else {
        uVar2 = (unsigned int)(uVar2 == 3);
      }
    }
    if (uVar9 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
      if (uVar9 != 1) {
        uVar4 = -(unsigned int)(uVar9 == 3) & 2;
      }
    }
    local_14 = uVar9 * 0x10;
    local_8 = quadData[uVar9 * 4 + 1];
    if (quadData[uVar4 * 4 + 1] == local_8) {
      return;
    }
    uVar4 = local_8 << 0x10;
    local_1c = quadData[uVar9 * 4] << 0x10;
    local_2c = quadData[uVar9 * 4 + 2] << 0x10;
    local_28 = quadData[uVar9 * 4 + 3] << 0x10;
    if (uVar9 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 3;
      if (uVar9 != 1) {
        uVar6 = -(unsigned int)(uVar9 == 3) & 2;
      }
    }
    local_8 = quadData[uVar6 * 4 + 1] - local_8;
    if (uVar9 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 3;
      if (uVar9 != 1) {
        uVar6 = -(unsigned int)(uVar9 == 3) & 2;
      }
    }
    quadData[0x10] = ((quadData[uVar6 * 4] - quadData[uVar9 * 4]) * 0x10000) / local_8;
    if (uVar9 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 3;
      if (uVar9 != 1) {
        uVar6 = -(unsigned int)(uVar9 == 3) & 2;
      }
    }
    quadData[0x11] = ((quadData[uVar6 * 4 + 2] - quadData[uVar9 * 4 + 2]) * 0x10000) / local_8;
    if (uVar9 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 3;
      if (uVar9 != 1) {
        uVar6 = -(unsigned int)(uVar9 == 3) & 2;
      }
    }
    quadData[0x12] = ((quadData[uVar6 * 4 + 3] - quadData[uVar9 * 4 + 3]) * 0x10000) / local_8;
    local_10 = uVar2 * 0x10;
    local_18 = quadData[uVar2 * 4] << 0x10;
    local_24 = quadData[uVar2 * 4 + 2] << 0x10;
    local_20 = quadData[uVar2 * 4 + 3] << 0x10;
    if (uVar2 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 3;
      if (uVar2 != 2) {
        uVar6 = (unsigned int)(uVar2 == 3);
      }
    }
    local_c = quadData[uVar6 * 4 + 1] - quadData[uVar2 * 4 + 1];
    if (uVar2 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 3;
      if (uVar2 != 2) {
        uVar6 = (unsigned int)(uVar2 == 3);
      }
    }
    local_40 = ((quadData[uVar6 * 4] - quadData[uVar2 * 4]) * 0x10000) / local_c;
    if (uVar2 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 3;
      if (uVar2 != 2) {
        uVar6 = (unsigned int)(uVar2 == 3);
      }
    }
    local_3c = ((quadData[uVar6 * 4 + 2] - quadData[uVar2 * 4 + 2]) * 0x10000) / local_c;
    if (uVar2 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 3;
      if (uVar2 != 2) {
        uVar6 = (unsigned int)(uVar2 == 3);
      }
    }
    local_38 = ((quadData[uVar6 * 4 + 3] - quadData[uVar2 * 4 + 3]) * 0x10000) / local_c;
    DAT_004a2f6c = FUN_00402400(*(unsigned char *)(quad + 4),*(unsigned char *)(quad + 5),*(unsigned char *)(quad + 6)
                                ,(unsigned int)*(unsigned short *)(quad + 0xe),0x10);
    do {
      if (uVar2 == 0) {
        uVar6 = 2;
      }
      else {
        uVar6 = 3;
        if (uVar2 != 2) {
          uVar6 = (unsigned int)(uVar2 == 3);
        }
      }
      if (uVar9 == uVar6) {
        return;
      }
      if (local_8 == 0) {
FUN_00449232:
        if (uVar9 == 0) {
          uVar9 = 1;
        }
        else if (uVar9 == 1) {
          uVar9 = 3;
        }
        else {
          uVar9 = -(unsigned int)(uVar9 == 3) & 2;
        }
        if (uVar9 == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 3;
          if (uVar9 != 1) {
            uVar4 = -(unsigned int)(uVar9 == 3) & 2;
          }
        }
        local_8 = quadData[uVar9 * 4 + 1];
        if (quadData[uVar4 * 4 + 1] == local_8) {
          return;
        }
        uVar4 = local_8 << 0x10;
        local_1c = quadData[uVar9 * 4] << 0x10;
        local_2c = quadData[uVar9 * 4 + 2] << 0x10;
        local_28 = quadData[uVar9 * 4 + 3] << 0x10;
        if (uVar9 == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
          if (uVar9 != 1) {
            uVar6 = -(unsigned int)(uVar9 == 3) & 2;
          }
        }
        local_8 = quadData[uVar6 * 4 + 1] - local_8;
        if (uVar9 == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
          if (uVar9 != 1) {
            uVar6 = -(unsigned int)(uVar9 == 3) & 2;
          }
        }
        quadData[0x10] = ((quadData[uVar6 * 4] - quadData[uVar9 * 4]) * 0x10000) / local_8;
        if (uVar9 == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
          if (uVar9 != 1) {
            uVar6 = -(unsigned int)(uVar9 == 3) & 2;
          }
        }
        quadData[0x11] = ((quadData[uVar6 * 4 + 2] - quadData[uVar9 * 4 + 2]) * 0x10000) / local_8;
        if (uVar9 == 0) {
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
          if (uVar9 != 1) {
            uVar6 = -(unsigned int)(uVar9 == 3) & 2;
          }
        }
        quadData[0x12] = ((quadData[uVar6 * 4 + 3] - quadData[uVar9 * 4 + 3]) * 0x10000) / local_8;
      }
      else {
        do {
          if (local_c == 0) break;
          if ((DAT_00450010 <= (int)uVar4 >> 0x10) && ((int)uVar4 >> 0x10 < DAT_00450014)) {
            if (local_1c <= local_18) {
              FUN_00449500(local_1c,local_18,local_2c,local_28,local_24,local_20,uVar4,blendMode);
            } else {
              FUN_00449500(local_18,local_1c,local_24,local_20,local_2c,local_28,uVar4,blendMode);
            }
          }
          uVar4 = uVar4 + 0x10000;
          local_1c = local_1c + quadData[0x10];
          local_18 = local_18 + local_40;
          local_2c = local_2c + quadData[0x11];
          local_28 = local_28 + quadData[0x12];
          local_24 = local_24 + local_3c;
          local_c = local_c + -1;
          local_20 = local_20 + local_38;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
        if (local_8 == 0) goto FUN_00449232;
      }
      if (local_c == 0) {
        if (uVar2 == 0) {
          uVar2 = 2;
        }
        else if (uVar2 == 2) {
          uVar2 = 3;
        }
        else {
          uVar2 = (unsigned int)(uVar2 == 3);
        }
        if (uVar2 == 0) {
          uVar6 = 2;
        }
        else {
          uVar6 = 3;
          if (uVar2 != 2) {
            uVar6 = (unsigned int)(uVar2 == 3);
          }
        }
        if (quadData[uVar6 * 4 + 1] == quadData[uVar2 * 4 + 1]) {
          return;
        }
        local_18 = quadData[uVar2 * 4] << 0x10;
        local_24 = quadData[uVar2 * 4 + 2] << 0x10;
        local_20 = quadData[uVar2 * 4 + 3] << 0x10;
        if (uVar2 == 0) {
          uVar6 = 2;
        }
        else {
          uVar6 = 3;
          if (uVar2 != 2) {
            uVar6 = (unsigned int)(uVar2 == 3);
          }
        }
        local_c = quadData[uVar6 * 4 + 1] - quadData[uVar2 * 4 + 1];
        if (uVar2 == 0) {
          uVar6 = 2;
        }
        else {
          uVar6 = 3;
          if (uVar2 != 2) {
            uVar6 = (unsigned int)(uVar2 == 3);
          }
        }
        local_40 = ((quadData[uVar6 * 4] - quadData[uVar2 * 4]) * 0x10000) / local_c;
        if (uVar2 == 0) {
          uVar6 = 2;
        }
        else {
          uVar6 = 3;
          if (uVar2 != 2) {
            uVar6 = (unsigned int)(uVar2 == 3);
          }
        }
        local_3c = ((quadData[uVar6 * 4 + 2] - quadData[uVar2 * 4 + 2]) * 0x10000) / local_c;
        if (uVar2 == 0) {
          uVar6 = 2;
        }
        else {
          uVar6 = 3;
          if (uVar2 != 2) {
            uVar6 = (unsigned int)(uVar2 == 3);
          }
        }
        local_38 = ((quadData[uVar6 * 4 + 3] - quadData[uVar2 * 4 + 3]) * 0x10000) / local_c;
      }
      if (uVar2 == uVar9) {
        return;
      }
    } while( 1 );
  }
  uVar2 = 0x100;
  if (*(unsigned char *)(quad + 0x24) != 0) {
    uVar2 = (unsigned int)*(unsigned char *)(quad + 0x24);
  }
  local_34 = (unsigned int)*(unsigned char *)(quad + 0xc);
  local_30 = (int)((uVar2 - local_34) * 0x10000) / DAT_004a2f8c;
  uVar2 = 0x100;
  if (*(unsigned char *)(quad + 0x25) != 0) {
    uVar2 = (unsigned int)*(unsigned char *)(quad + 0x25);
  }
  uVar2 = (int)((uVar2 - *(unsigned char *)(quad + 0xd)) * 0x10000) / DAT_004a2f88;
  if (*(short *)(quad + 0x20) < *(short *)(quad + 8)) {
    DAT_004a2f58 = local_34 + 1;
    DAT_004a2f60 = (int)*(short *)(quad + 0x10);
    if (DAT_004a2f60 >= DAT_0045000c) return;
    if (DAT_004a2f60 < DAT_00450008) {
      if (DAT_004a2f60 + DAT_004a2f8c <= DAT_00450008) return;
      DAT_004a2f8c += DAT_004a2f60 - DAT_00450008;
      DAT_004a2f60 = DAT_00450008;
      if (DAT_004a2f8c > DAT_00450018) DAT_004a2f8c = DAT_00450018;
    } else if (DAT_004a2f60 + DAT_004a2f8c > DAT_0045000c) {
      iVar7 = DAT_004a2f60 - DAT_0045000c + DAT_004a2f8c;
      DAT_004a2f8c -= iVar7;
    }
    DAT_004a2f68 = -2;
    DAT_004a2f60 += DAT_004a2f8c - 1;
  } else {
    DAT_004a2f58 = local_34;
    DAT_004a2f60 = (int)*(short *)(quad + 8);
    if (DAT_004a2f60 >= DAT_0045000c) return;
    if (DAT_004a2f60 < DAT_00450008) {
      if (DAT_004a2f60 + DAT_004a2f8c <= DAT_00450008) return;
      iVar7 = DAT_00450008 - DAT_004a2f60;
      DAT_004a2f60 += iVar7;
      DAT_004a2f8c -= iVar7;
      if (DAT_004a2f8c > DAT_00450018) DAT_004a2f8c = DAT_00450018;
    } else if (DAT_004a2f60 + DAT_004a2f8c > DAT_0045000c) {
      DAT_004a2f8c = DAT_0045000c - DAT_004a2f60;
    }
    DAT_004a2f68 = 2;
  }
  if (*(short *)(quad + 0x22) < *(short *)(quad + 10)) {
    DAT_004a2f5c = *(unsigned char *)(quad + 0xd) + 1;
    DAT_004a2f64 = (int)*(short *)(quad + 0x22);
    if (DAT_00450014 <= DAT_004a2f64) {
      return;
    }
    if (DAT_004a2f64 < DAT_00450010) {
      if (DAT_004a2f64 + DAT_004a2f88 <= DAT_00450010) {
        return;
      }
      DAT_004a2f88 = DAT_004a2f88 + DAT_004a2f64 - DAT_00450010;
      DAT_004a2f64 = DAT_00450010;
      if (DAT_0045001c < DAT_004a2f88) {
        DAT_004a2f88 = DAT_0045001c;
      }
    }
    else if (DAT_00450014 < DAT_004a2f64 + DAT_004a2f88) {
      iVar8 = DAT_004a2f64 - DAT_00450014 + DAT_004a2f88;
      DAT_004a2f88 = DAT_004a2f88 - iVar8;
    }
    DAT_004a2f64 = DAT_004a2f64 + DAT_004a2f88 + -1;
    iVar10 = -0x800;
    goto FUN_00448AA6;
  }
  DAT_004a2f5c = (unsigned int)*(unsigned char *)(quad + 0xd);
  DAT_004a2f64 = (int)*(short *)(quad + 10);
  if (DAT_00450014 <= DAT_004a2f64) {
    return;
  }
  if (DAT_004a2f64 < DAT_00450010) {
    if (DAT_004a2f88 + DAT_004a2f64 <= DAT_00450010) {
      return;
    }
    iVar8 = DAT_00450010 - DAT_004a2f64;
    DAT_004a2f88 = DAT_004a2f88 - iVar8;
    DAT_004a2f64 = DAT_004a2f64 + iVar8;
    iVar10 = DAT_0045001c;
    if (DAT_0045001c < DAT_004a2f88) {
FUN_00448A9B:
      DAT_004a2f88 = iVar10;
    }
  }
  else if (DAT_00450014 < DAT_004a2f64 + DAT_004a2f88) {
    iVar10 = DAT_00450014 - DAT_004a2f64;
    goto FUN_00448A9B;
  }
  iVar10 = 0x800;
FUN_00448AA6:
  DAT_004a2b24 = iVar10 - DAT_004a2f68 * DAT_004a2f8c;
  DAT_004a2b2c = local_30 << 0x10;
  DAT_004a2b28 = local_30 >> 0x10;
  DAT_004a2b38 = uVar2 << 0x10;
  DAT_004a2b34 = (int)(uVar2 & 0xffff000f) >> 4;
  uVar4 = (unsigned int)iVar7 * (unsigned int)local_30 + ((unsigned int)DAT_004a2f58 << 16);
  *(volatile unsigned int *)&DAT_004a2b40 = uVar4;
  *(volatile unsigned int *)&DAT_004a2b3c = uVar4;
  *(volatile unsigned int *)&DAT_004a2b40 = uVar4 << 16;
  DAT_004a33a4 = uVar4 << 16;
  *(volatile int *)&DAT_004a2b3c = (int)uVar4 >> 16;
  uVar6 = (unsigned int)iVar8 * uVar2 + ((unsigned int)DAT_004a2f5c << 16);
  *(volatile unsigned int *)&DAT_004a33a8 = uVar6;
  DAT_004a2b3c = ((int)uVar4 >> 16) + ((int)(uVar6 & 0xffff000f) >> 4);
  *(volatile unsigned int *)&DAT_004a33a8 = uVar6 << 16;
  DAT_004a2f54 = (unsigned int *)(DAT_004a33ac + (DAT_004a2f64 * 0x400 + DAT_004a2f60) * 2);
  puVar3 = FUN_00402400(*(unsigned char *)(quad + 4),*(unsigned char *)(quad + 5),*(unsigned char *)(quad + 6),
                        (unsigned int)*(unsigned short *)(quad + 0xe),0x10);
  iVar7 = DAT_004a2f8c;
  uVar2 = DAT_004a2b3c;
  puVar11 = DAT_004a2f54;
  DAT_004a2f6c = puVar3;
  if (blendMode != 0) {
    do {
      do {
        iVar8 = DAT_004a2f68;
        bVar1 = *(unsigned char *)((uVar2 >> 1) + DAT_004a2f78);
        if ((uVar2 & 1) != 0) {
          bVar1 = bVar1 >> 4;
        }
        iVar10 = TileStepNext(uVar2);
        uVar2 = *(int *)((int)puVar3 + (bVar1 & 0xf) * 2 + -2) >> 0x10;
        if (uVar2 != 0) {
          if ((int)uVar2 < 0) {
            uVar2 = (uVar2 >> 1 & 0x3def) + ((*puVar11 & 0x7bde) >> 1);
          }
          *(short *)puVar11 = (short)uVar2;
        }
        puVar11 = (unsigned int *)((int)puVar11 + iVar8);
        iVar7 = iVar7 + -1;
        uVar2 = iVar10;
      } while (iVar7 != 0);
      bVar12 = ((unsigned int)(DAT_004a33a8) + (unsigned int)(DAT_004a2b38) < (unsigned int)(DAT_004a33a8));
      DAT_004a33a8 = DAT_004a33a8 + DAT_004a2b38;
      DAT_004a33a4 = DAT_004a2b40;
      DAT_004a2b3c = DAT_004a2b3c + DAT_004a2b34 + *(int *)((char *)&DAT_004610d4 - (unsigned int)bVar12 * 4);
      DAT_004a2f88 = DAT_004a2f88 + -1;
      iVar7 = DAT_004a2f8c;
      uVar2 = DAT_004a2b3c;
      puVar11 = (unsigned int *)((int)puVar11 + DAT_004a2b24);
    } while (DAT_004a2f88 != 0);
    return;
  }
  do {
    do {
      iVar8 = DAT_004a2f68;
      bVar1 = *(unsigned char *)((uVar2 >> 1) + DAT_004a2f78);
      if ((uVar2 & 1) != 0) {
        bVar1 = bVar1 >> 4;
      }
      iVar5 = TileStepNext(uVar2);
      iVar10 = *(int *)((int)puVar3 + (bVar1 & 0xf) * 2 + -2);
      if (iVar10 >> 0x10 != 0) {
        *(short *)puVar11 = (short)((unsigned int)iVar10 >> 0x10);
      }
      puVar11 = (unsigned int *)((int)puVar11 + iVar8);
      iVar7 = iVar7 + -1;
      uVar2 = iVar5;
    } while (iVar7 != 0);
    bVar12 = ((unsigned int)(DAT_004a33a8) + (unsigned int)(DAT_004a2b38) < (unsigned int)(DAT_004a33a8));
    DAT_004a33a8 = DAT_004a33a8 + DAT_004a2b38;
    DAT_004a33a4 = DAT_004a2b40;
    DAT_004a2b3c = DAT_004a2b3c + DAT_004a2b34 + *(int *)((char *)&DAT_004610d4 - (unsigned int)bVar12 * 4);
    DAT_004a2f88 = DAT_004a2f88 + -1;
    iVar7 = DAT_004a2f8c;
    uVar2 = DAT_004a2b3c;
    puVar11 = (unsigned int *)((int)puVar11 + DAT_004a2b24);
  } while (DAT_004a2f88 != 0);
  return;
}
