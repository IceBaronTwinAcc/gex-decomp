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
extern int probe_pad_66;
extern int probe_pad_67;
extern int probe_pad_68;
extern int probe_pad_69;
extern int probe_pad_70;
extern int probe_pad_71;
extern int probe_pad_72;
extern int probe_pad_73;
extern int probe_pad_74;
extern int probe_pad_75;
extern int probe_pad_76;
}
// Raster clipping follows the source replacement viewport, including sprite spans.

// Adapted from pc_decomp_backup/src/functions/FUN_00447850.cpp
// Historical source SHA256: 3c3fdd9f1c96e4c2352c8a9ecdd96f0b635e4ce190e497c6efb41613d3758c91
// Behavior candidate; original bytes are not claimed to match.

extern "C" {
int DAT_00450008, DAT_0045000C, DAT_00450010, DAT_00450014, DAT_00450018, DAT_0045001C;
int D_004610CC;
int DAT_004a2b24;
int DAT_004a2b28;
int DAT_004a2b2c;
int DAT_004a2b34;
int DAT_004a2b38;
int DAT_004a2b3c;
int DAT_004a2b40;
unsigned int* DAT_004a2f54;
unsigned int DAT_004a2f58;
unsigned int DAT_004a2f5c;
int DAT_004a2f60;
int DAT_004a2f64;
int DAT_004a2f68;
int DAT_004a2f78;
int DAT_004a2f88;
int DAT_004a2f8c;
int DAT_004a33a4;
int DAT_004a33a8;
int DAT_004a33ac;

void __cdecl FUN_00448560_InnerGraphicsTiles3_Tiles3(int, int, int, unsigned int, int, unsigned int, unsigned int, int);
}

static int CARRY4(unsigned int left, unsigned int right) { return left + right < left; }

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

extern "C" void __cdecl FUN_00447850_InnerGraphicsTiles3(int quadData,int blendEnabled)

{
  int *piVar1;
  unsigned int uVar2;
  int iVar3;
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
  int vertexData [19];
  int local_34;
  int local_30;
  int local_2c;
  int local_24;
  unsigned int local_20;
  int local_1c;
  unsigned int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;

  iVar5 = 0;
  iVar10 = 0;
  uVar2 = (int)*(short *)(quadData + 0x20) - (int)*(short *)(quadData + 8);
  uVar6 = (int)uVar2 >> 0x1f;
  DAT_004a2f8c = (uVar2 ^ uVar6) - uVar6;
  uVar2 = (int)*(short *)(quadData + 0x22) - (int)*(short *)(quadData + 10);
  uVar6 = (int)uVar2 >> 0x1f;
  DAT_004a2f88 = (uVar2 ^ uVar6) - uVar6;
  if (((((DAT_004a2f8c < 1) || (DAT_004a2f88 < 1)) ||
       (*(short *)(quadData + 0x18) != *(short *)(quadData + 8))) ||
      ((*(short *)(quadData + 0x10) != *(short *)(quadData + 0x20) ||
       (*(short *)(quadData + 0x12) != *(short *)(quadData + 10))))) ||
     (*(short *)(quadData + 0x1a) != *(short *)(quadData + 0x22))) {
    vertexData[1] = (int)*(short *)(quadData + 10);
    vertexData[0] = (int)*(short *)(quadData + 8);
    vertexData[4] = (int)*(short *)(quadData + 0x10);
    vertexData[5] = (int)*(short *)(quadData + 0x12);
    vertexData[2] = (unsigned int)*(unsigned char *)(quadData + 0xc);
    vertexData[3] = (unsigned int)*(unsigned char *)(quadData + 0xd);
    if (*(unsigned char *)(quadData + 0x14) == 0) {
      vertexData[6] = 0x100;
    }
    else {
      vertexData[6] = (unsigned int)*(unsigned char *)(quadData + 0x14);
    }
    vertexData[9] = (int)*(short *)(quadData + 0x1a);
    vertexData[8] = (int)*(short *)(quadData + 0x18);
    vertexData[7] = (unsigned int)*(unsigned char *)(quadData + 0x15);
    vertexData[10] = (unsigned int)*(unsigned char *)(quadData + 0x1c);
    if (*(unsigned char *)(quadData + 0x1d) == 0) {
      vertexData[0xb] = 0x100;
    }
    else {
      vertexData[0xb] = (unsigned int)*(unsigned char *)(quadData + 0x1d);
    }
    vertexData[0xc] = (int)*(short *)(quadData + 0x20);
    vertexData[0xd] = (int)*(short *)(quadData + 0x22);
    if (*(unsigned char *)(quadData + 0x24) == 0) {
      vertexData[0xe] = 0x100;
    }
    else {
      vertexData[0xe] = (unsigned int)*(unsigned char *)(quadData + 0x24);
    }
    if (*(unsigned char *)(quadData + 0x25) == 0) {
      vertexData[0xf] = 0x100;
    }
    else {
      vertexData[0xf] = (unsigned int)*(unsigned char *)(quadData + 0x25);
    }
    iVar5 = vertexData[1];
    if (vertexData[5] < vertexData[1]) {
      iVar5 = vertexData[5];
    }
    uVar2 = (unsigned int)(vertexData[5] < vertexData[1]);
    if (vertexData[9] < iVar5) {
      uVar2 = 2;
      iVar5 = vertexData[9];
    }
    if (*(short *)(quadData + 0x22) < iVar5) {
      uVar2 = 3;
    }
    if (uVar2 == 0) {
      uVar6 = 1;
    }
    else {
      uVar6 = 3;
      if (uVar2 != 1) {
        uVar6 = -(unsigned int)(uVar2 == 3) & 2;
      }
    }
    uVar9 = uVar2;
    if (vertexData[uVar6 * 4 + 1] == vertexData[uVar2 * 4 + 1]) {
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
      uVar6 = 2;
    }
    else {
      uVar6 = 3;
      if (uVar2 != 2) {
        uVar6 = (unsigned int)(uVar2 == 3);
      }
    }
    if (vertexData[uVar6 * 4 + 1] == vertexData[uVar2 * 4 + 1]) {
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
      uVar6 = 1;
    }
    else {
      uVar6 = 3;
      if (uVar9 != 1) {
        uVar6 = -(unsigned int)(uVar9 == 3) & 2;
      }
    }
    local_8 = vertexData[uVar9 * 4 + 1];
    if (vertexData[uVar6 * 4 + 1] == local_8) {
      return;
    }
    uVar6 = local_8 << 0x10;
    local_14 = vertexData[uVar9 * 4] << 0x10;
    local_24 = vertexData[uVar9 * 4 + 2] << 0x10;
    local_20 = vertexData[uVar9 * 4 + 3] << 0x10;
    if (uVar9 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
      if (uVar9 != 1) {
        uVar4 = -(unsigned int)(uVar9 == 3) & 2;
      }
    }
    local_8 = vertexData[uVar4 * 4 + 1] - local_8;
    if (uVar9 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
      if (uVar9 != 1) {
        uVar4 = -(unsigned int)(uVar9 == 3) & 2;
      }
    }
    vertexData[0x10] = ((vertexData[uVar4 * 4] - vertexData[uVar9 * 4]) * 0x10000) / local_8;
    if (uVar9 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
      if (uVar9 != 1) {
        uVar4 = -(unsigned int)(uVar9 == 3) & 2;
      }
    }
    vertexData[0x11] = ((vertexData[uVar4 * 4 + 2] - vertexData[uVar9 * 4 + 2]) * 0x10000) / local_8;
    if (uVar9 == 0) {
      uVar4 = 1;
    }
    else {
      uVar4 = 3;
      if (uVar9 != 1) {
        uVar4 = -(unsigned int)(uVar9 == 3) & 2;
      }
    }
    vertexData[0x12] = ((vertexData[uVar4 * 4 + 3] - vertexData[uVar9 * 4 + 3]) * 0x10000) / local_8;
    local_10 = vertexData[uVar2 * 4] << 0x10;
    local_1c = vertexData[uVar2 * 4 + 2] << 0x10;
    local_18 = vertexData[uVar2 * 4 + 3] << 0x10;
    if (uVar2 == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
      if (uVar2 != 2) {
        uVar4 = (unsigned int)(uVar2 == 3);
      }
    }
    local_c = vertexData[uVar4 * 4 + 1] - vertexData[uVar2 * 4 + 1];
    if (uVar2 == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
      if (uVar2 != 2) {
        uVar4 = (unsigned int)(uVar2 == 3);
      }
    }
    local_34 = ((vertexData[uVar4 * 4] - vertexData[uVar2 * 4]) * 0x10000) / local_c;
    if (uVar2 == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
      if (uVar2 != 2) {
        uVar4 = (unsigned int)(uVar2 == 3);
      }
    }
    local_30 = ((vertexData[uVar4 * 4 + 2] - vertexData[uVar2 * 4 + 2]) * 0x10000) / local_c;
    if (uVar2 == 0) {
      uVar4 = 2;
    }
    else {
      uVar4 = 3;
      if (uVar2 != 2) {
        uVar4 = (unsigned int)(uVar2 == 3);
      }
    }
    local_2c = ((vertexData[uVar4 * 4 + 3] - vertexData[uVar2 * 4 + 3]) * 0x10000) / local_c;
    do {
      if (uVar2 == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 3;
        if (uVar2 != 2) {
          uVar4 = (unsigned int)(uVar2 == 3);
        }
      }
      if (uVar4 == uVar9) {
        return;
      }
      if (local_8 == 0) {
FUN_004482BD:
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
          uVar6 = 1;
        }
        else {
          uVar6 = 3;
          if (uVar9 != 1) {
            uVar6 = -(unsigned int)(uVar9 == 3) & 2;
          }
        }
        local_8 = vertexData[uVar9 * 4 + 1];
        if (vertexData[uVar6 * 4 + 1] == local_8) {
          return;
        }
        uVar6 = local_8 << 0x10;
        local_14 = vertexData[uVar9 * 4] << 0x10;
        local_24 = vertexData[uVar9 * 4 + 2] << 0x10;
        local_20 = vertexData[uVar9 * 4 + 3] << 0x10;
        if (uVar9 == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 3;
          if (uVar9 != 1) {
            uVar4 = -(unsigned int)(uVar9 == 3) & 2;
          }
        }
        local_8 = vertexData[uVar4 * 4 + 1] - local_8;
        if (uVar9 == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 3;
          if (uVar9 != 1) {
            uVar4 = -(unsigned int)(uVar9 == 3) & 2;
          }
        }
        vertexData[0x10] = ((vertexData[uVar4 * 4] - vertexData[uVar9 * 4]) * 0x10000) / local_8;
        if (uVar9 == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 3;
          if (uVar9 != 1) {
            uVar4 = -(unsigned int)(uVar9 == 3) & 2;
          }
        }
        vertexData[0x11] = ((vertexData[uVar4 * 4 + 2] - vertexData[uVar9 * 4 + 2]) * 0x10000) / local_8;
        if (uVar9 == 0) {
          uVar4 = 1;
        }
        else {
          uVar4 = 3;
          if (uVar9 != 1) {
            uVar4 = -(unsigned int)(uVar9 == 3) & 2;
          }
        }
        vertexData[0x12] = ((vertexData[uVar4 * 4 + 3] - vertexData[uVar9 * 4 + 3]) * 0x10000) / local_8;
      }
      else {
        do {
          if (local_c == 0) break;
          if ((7 < (int)uVar6 >> 0x10) && ((int)uVar6 >> 0x10 < 0xe8)) {
            iVar5 = local_10;
            iVar10 = local_14;
            iVar3 = local_1c;
            uVar4 = local_18;
            iVar7 = local_24;
            uVar13 = local_20;
            if (local_14 <= local_10) {
              iVar5 = local_14;
              iVar10 = local_10;
              iVar3 = local_24;
              uVar4 = local_20;
              iVar7 = local_1c;
              uVar13 = local_18;
            }
            FUN_00448560_InnerGraphicsTiles3_Tiles3(iVar5,iVar10,iVar3,uVar4,iVar7,uVar13,uVar6,blendEnabled);
          }
          uVar6 = uVar6 + 0x10000;
          local_14 = local_14 + vertexData[0x10];
          local_10 = local_10 + local_34;
          local_24 = local_24 + vertexData[0x11];
          local_20 = local_20 + vertexData[0x12];
          local_1c = local_1c + local_30;
          local_c = local_c + -1;
          local_18 = local_18 + local_2c;
          local_8 = local_8 + -1;
        } while (local_8 != 0);
        if (local_8 == 0) goto FUN_004482BD;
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
          uVar4 = 2;
        }
        else {
          uVar4 = 3;
          if (uVar2 != 2) {
            uVar4 = (unsigned int)(uVar2 == 3);
          }
        }
        if (vertexData[uVar4 * 4 + 1] == vertexData[uVar2 * 4 + 1]) {
          return;
        }
        local_10 = vertexData[uVar2 * 4] << 0x10;
        local_1c = vertexData[uVar2 * 4 + 2] << 0x10;
        local_18 = vertexData[uVar2 * 4 + 3] << 0x10;
        if (uVar2 == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 3;
          if (uVar2 != 2) {
            uVar4 = (unsigned int)(uVar2 == 3);
          }
        }
        local_c = vertexData[uVar4 * 4 + 1] - vertexData[uVar2 * 4 + 1];
        if (uVar2 == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 3;
          if (uVar2 != 2) {
            uVar4 = (unsigned int)(uVar2 == 3);
          }
        }
        local_34 = ((vertexData[uVar4 * 4] - vertexData[uVar2 * 4]) * 0x10000) / local_c;
        if (uVar2 == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 3;
          if (uVar2 != 2) {
            uVar4 = (unsigned int)(uVar2 == 3);
          }
        }
        local_30 = ((vertexData[uVar4 * 4 + 2] - vertexData[uVar2 * 4 + 2]) * 0x10000) / local_c;
        if (uVar2 == 0) {
          uVar4 = 2;
        }
        else {
          uVar4 = 3;
          if (uVar2 != 2) {
            uVar4 = (unsigned int)(uVar2 == 3);
          }
        }
        local_2c = ((vertexData[uVar4 * 4 + 3] - vertexData[uVar2 * 4 + 3]) * 0x10000) / local_c;
      }
      if (uVar2 == uVar9) {
        return;
      }
    } while( 1 );
  }
  uVar2 = 0x100;
  if (*(unsigned char *)(quadData + 0x24) != 0) {
    uVar2 = (unsigned int)*(unsigned char *)(quadData + 0x24);
  }
  DAT_004a2f58 = (unsigned int)*(unsigned char *)(quadData + 0xc);
  iVar3 = (int)((uVar2 - DAT_004a2f58) * 0x10000) / DAT_004a2f8c;
  uVar2 = 0x100;
  if (*(unsigned char *)(quadData + 0x25) != 0) {
    uVar2 = (unsigned int)*(unsigned char *)(quadData + 0x25);
  }
  uVar2 = (int)((uVar2 - *(unsigned char *)(quadData + 0xd)) * 0x10000) / DAT_004a2f88;
  if (*(short *)(quadData + 0x20) < *(short *)(quadData + 8)) {
    DAT_004a2f58 = DAT_004a2f58 + 1;
    iVar7 = (int)*(short *)(quadData + 0x10);
    if ((DAT_0045000C - 1) < iVar7) {
      DAT_004a2f60 = iVar7;
      return;
    }
    if (iVar7 < 0) {
      if (iVar7 + DAT_004a2f8c < 1) {
        DAT_004a2f60 = iVar7;
        return;
      }
      DAT_004a2f60 = 0;
      iVar8 = DAT_0045000C;
      DAT_004a2f8c = DAT_004a2f8c + iVar7;
      if (DAT_0045000C < DAT_004a2f8c) {
FUN_004479B0:
        DAT_004a2f8c = iVar8;
      }
    }
    else {
      DAT_004a2f60 = iVar7;
      if (DAT_0045000C < iVar7 + DAT_004a2f8c) {
        iVar5 = iVar7 + -DAT_0045000C + DAT_004a2f8c;
        iVar8 = DAT_004a2f8c - iVar5;
        goto FUN_004479B0;
      }
    }
    DAT_004a2f68 = -2;
    DAT_004a2f60 = DAT_004a2f60 + DAT_004a2f8c + -1;
  }
  else {
    DAT_004a2f60 = (int)*(short *)(quadData + 8);
    if ((DAT_0045000C - 1) < DAT_004a2f60) {
      return;
    }
    if (DAT_004a2f60 < 0) {
      if (DAT_004a2f60 + DAT_004a2f8c < 1) {
        return;
      }
      iVar5 = -DAT_004a2f60;
      DAT_004a2f8c = DAT_004a2f8c + DAT_004a2f60;
      DAT_004a2f60 = 0;
      iVar7 = 0;
      if (DAT_0045000C < DAT_004a2f8c) {
        DAT_004a2f8c = DAT_0045000C;
        iVar7 = DAT_004a2f60;
      }
    }
    else {
      iVar7 = DAT_004a2f60;
      if (DAT_0045000C < DAT_004a2f60 + DAT_004a2f8c) {
        DAT_004a2f8c = DAT_0045000C - DAT_004a2f60;
      }
    }
    DAT_004a2f60 = iVar7;
    DAT_004a2f68 = 2;
  }
  if (*(short *)(quadData + 0x22) < *(short *)(quadData + 10)) {
    DAT_004a2f5c = *(unsigned char *)(quadData + 0xd) + 1;
    DAT_004a2f64 = (int)*(short *)(quadData + 0x22);
    if (0xe7 < DAT_004a2f64) {
      return;
    }
    if (DAT_004a2f64 < 8) {
      if (DAT_004a2f64 + DAT_004a2f88 < 9) {
        return;
      }
      iVar7 = DAT_004a2f64 + -8;
      DAT_004a2f64 = 8;
      DAT_004a2f88 = DAT_004a2f88 + iVar7;
      if (0xe0 < DAT_004a2f88) {
        DAT_004a2f88 = 0xe0;
      }
    }
    else if (0xe8 < DAT_004a2f64 + DAT_004a2f88) {
      iVar10 = DAT_004a2f64 + -0xe8 + DAT_004a2f88;
      DAT_004a2f88 = DAT_004a2f88 - iVar10;
    }
    DAT_004a2f64 = DAT_004a2f64 + DAT_004a2f88 + -1;
    iVar7 = -0x800;
    goto FUN_00447BDF;
  }
  DAT_004a2f5c = (unsigned int)*(unsigned char *)(quadData + 0xd);
  DAT_004a2f64 = (int)*(short *)(quadData + 10);
  if (0xe7 < DAT_004a2f64) {
    return;
  }
  if (DAT_004a2f64 < 8) {
    if (DAT_004a2f64 + DAT_004a2f88 < 9) {
      return;
    }
    iVar10 = 8 - DAT_004a2f64;
    DAT_004a2f88 = DAT_004a2f88 - iVar10;
    DAT_004a2f64 = DAT_004a2f64 + iVar10;
    iVar7 = 0xe0;
    if (0xe0 < DAT_004a2f88) {
FUN_00447BD4:
      DAT_004a2f88 = iVar7;
    }
  }
  else if (0xe8 < DAT_004a2f64 + DAT_004a2f88) {
    iVar7 = 0xe8 - DAT_004a2f64;
    goto FUN_00447BD4;
  }
  iVar7 = 0x800;
FUN_00447BDF:
  DAT_004a2b24 = iVar7 - DAT_004a2f68 * DAT_004a2f8c;
  DAT_004a2b2c = iVar3 << 0x10;
  DAT_004a2b28 = (iVar3 >> 0x10) * 2;
  DAT_004a2b38 = uVar2 << 0x10;
  DAT_004a2b34 = (int)(uVar2 & 0xffff001f) >> 5;
  DAT_004a2b40 = iVar5 * iVar3 * 0x10000;
  iVar3 = ((int)(iVar5 * iVar3 + DAT_004a2f58 * 0x10000) >> 0x10) * 2 +
          ((int)(iVar10 * uVar2 + DAT_004a2f5c * 0x10000 & 0xffff001f) >> 5) + DAT_004a2f78;
  DAT_004a33a8 = iVar10 * uVar2 * 0x10000;
  puVar11 = (unsigned int *)(DAT_004a33ac + (DAT_004a2f64 * 0x400 + DAT_004a2f60) * 2);
  iVar5 = DAT_004a2f8c;
  DAT_004a2b3c = iVar3;
  DAT_004a2f54 = puVar11;
  DAT_004a33a4 = DAT_004a2b40;
  if (blendEnabled != 0) {
    do {
      do {
        iVar10 = DAT_004a2f68;
        piVar1 = (int *)(iVar3 + -2);
        bVar12 = CARRY4(DAT_004a33a4,DAT_004a2b2c);
        DAT_004a33a4 = DAT_004a33a4 + DAT_004a2b2c;
        iVar3 = iVar3 + DAT_004a2b28 + (unsigned int)bVar12 * 2;
        uVar2 = *piVar1 >> 0x10;
        if (uVar2 != 0) {
          if ((int)uVar2 < 0) {
            uVar2 = (uVar2 >> 1 & 0x3def) + ((*puVar11 & 0x7bde) >> 1);
          }
          *(short *)puVar11 = (short)uVar2;
        }
        puVar11 = (unsigned int *)((int)puVar11 + iVar10);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      bVar12 = CARRY4(DAT_004a33a8,DAT_004a2b38);
      DAT_004a33a8 = DAT_004a33a8 + DAT_004a2b38;
      DAT_004a33a4 = DAT_004a2b40;
      iVar3 = DAT_004a2b3c + DAT_004a2b34 + *(int *)((char *)&D_004610CC - (unsigned int)bVar12 * 4);
      puVar11 = (unsigned int *)((int)puVar11 + DAT_004a2b24);
      DAT_004a2b3c = iVar3;
      DAT_004a2f88 = DAT_004a2f88 + -1;
      iVar5 = DAT_004a2f8c;
    } while (DAT_004a2f88 != 0);
    return;
  }
  do {
    do {
      iVar10 = DAT_004a2f68;
      piVar1 = (int *)(iVar3 + -2);
      bVar12 = CARRY4(DAT_004a33a4,DAT_004a2b2c);
      DAT_004a33a4 = DAT_004a33a4 + DAT_004a2b2c;
      iVar3 = iVar3 + DAT_004a2b28 + (unsigned int)bVar12 * 2;
      if (*piVar1 >> 0x10 != 0) {
        *(short *)puVar11 = (short)((unsigned int)*piVar1 >> 0x10);
      }
      puVar11 = (unsigned int *)((int)puVar11 + iVar10);
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    bVar12 = CARRY4(DAT_004a33a8,DAT_004a2b38);
    DAT_004a33a8 = DAT_004a33a8 + DAT_004a2b38;
    DAT_004a33a4 = DAT_004a2b40;
    iVar3 = DAT_004a2b3c + DAT_004a2b34 + *(int *)((char *)&D_004610CC - (unsigned int)bVar12 * 4);
    DAT_004a2b3c = iVar3;
    puVar11 = (unsigned int *)((int)puVar11 + DAT_004a2b24);
    DAT_004a2f88 = DAT_004a2f88 + -1;
    iVar5 = DAT_004a2f8c;
  } while (DAT_004a2f88 != 0);
  return;
}