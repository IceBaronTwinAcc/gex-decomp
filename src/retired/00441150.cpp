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
}

// Archived scale/rotate display translation adapted to a self-contained source.
// This is a behavior candidate with unresolved layout and type assumptions.


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

extern "C" int __cdecl abs(int);
extern "C" int DAT_0045A5C8;
extern "C" int DAT_0045A6C8;
extern "C" int DAT_0045A7C8;
extern "C" int DAT_0045A8C8;
extern "C" int DAT_0045A9C8;
extern "C" int DAT_0045A4C8;
extern "C" int DAT_0045A3C8;
extern "C" int DAT_004A2AC8;
extern "C" int DAT_004A2974;
extern "C" int DAT_004A2988;
extern "C" int DAT_004a2a96_CameraX_After;
extern "C" int DAT_004A2A94;
extern "C" int DAT_004A2AE4;
extern "C" int DAT_004A2ADC;
extern "C" int DAT_004A2AE0;
extern "C" int DAT_004A2B14;
extern "C" int DAT_004A2B18;
extern "C" short DAT_004A2B20;
extern "C" int FUN_00460F6C;
extern "C" int DAT_0045A2C8;
extern "C" int DAT_0045AAC8;

extern "C" int __cdecl GOB_GetCurrentFrameOrReset_0041a500(int*);
extern "C" int __cdecl GEX_WidescreenWidth(void);
extern "C" void __cdecl FUN_004432C0_Graphics(int*);
extern "C" int __cdecl FUN_00442DE0_GraphicsFlashingInner(int, int);
extern "C" void __cdecl FUN_00442E50_GraphicsFlashingInner2(int*, int*, int);
extern "C" unsigned int __cdecl FUN_0043e2c0(unsigned int);
extern "C" int* __cdecl FUN_0043e580_Image_Clean1(int*);
extern "C" int* __cdecl FUN_0043e920_Image(int*);
extern "C" unsigned int __cdecl FUN_0043ecf0_SelectTile_Clean1(int*);

union PackedPoint { struct { short x, y; } xy; unsigned int packed; };
struct QuadCommand { int words[10]; };
struct DirectTexture { unsigned short mode; unsigned char u, v; unsigned int pad; };
struct LinkedTexture { unsigned char pad[16]; unsigned short mode; unsigned char u, v; };

extern "C" void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(int* displayObject)
{
  short *psVar1;
  unsigned int textureFormat;
  unsigned int rotationAngle;
  int *imageRecord;
  int *pDVar4;
  int bVar5;
  int bVar6;
  short sVar7;
  short sVar8;
  short sVar9;
  unsigned short uVar10;
  int *currentFrame;
  int screenOriginX;
  int screenOriginY;
  unsigned int uVar14;
  unsigned int uVar15;
  int *puVar16;
  unsigned int uVar17;
  int *tileSelectPtr;
  unsigned short *puVar18;
  unsigned short *puVar19;
  unsigned short *puVar20;
  unsigned short *puVar21;
  unsigned short *puVar22;
  unsigned short *puVar23;
  int iVar24;
  short sVar25;
  int iVar26;
  unsigned int uVar27;
  unsigned int uVar28;
  unsigned int uVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int ***pppuVar33;
  short *spriteRegionCursor;
  short sVar35;
  int *tileCommand;
  unsigned short **ppuVar37;
  unsigned int uVar38;
  int *pMVar39;
  unsigned int uVar40;
  int iVar41;
  int **ppuVar42;
  unsigned short **ppuVar43;
  short tileSelection;
  short cameraOffsetX;
  short cameraOffsetY;
  PackedPoint point_f0;
  PackedPoint point_ec;
  PackedPoint point_e0;
  PackedPoint point_dc;
  unsigned int colorValue;
  unsigned int local_c0;
  int *linkedTextureCursor;
  unsigned short *directTextureCursor;
  short local_ac;
  short sStack_aa;
  short local_a8;
  short sStack_a6;
  short local_a4;
  short sStack_a2;
  short local_a0;
  short sStack_9e;
  unsigned int local_9c;
  unsigned int local_98;
  unsigned int local_94;
  unsigned int local_90;
  unsigned int local_8c;
  unsigned int local_88;
  unsigned int local_84;
  int *displayItem;
  int local_7c_0;
  int local_7c_1;
  int local_78_0;
  int local_78_1;
  int local_74_0;
  int local_74_1;
  int local_70_0;
  int local_70_1;
  int *displayItemCursor;
  unsigned int local_68;
  unsigned int local_64;
  unsigned int local_60;
  unsigned int local_5c;
  int *imageHeightField;
  PackedPoint point_54;
  PackedPoint point_50;
  PackedPoint point_4c;
  PackedPoint point_48;
  PackedPoint point_44;
  PackedPoint point_40;
  PackedPoint point_3c;
  PackedPoint point_38;
  PackedPoint point_34;
  PackedPoint point_30;
  PackedPoint point_2c;
  PackedPoint point_28;
  unsigned int local_24;
  unsigned int local_20;
  unsigned int scaleX;
  unsigned int scaleY;
  unsigned int spriteFlags;
  unsigned int local_10;
  unsigned int local_c;
  unsigned int local_8;
  int *tileOverride;

  rotationAngle = (unsigned int)displayObject[0x31];
  scaleX = (unsigned int)displayObject[0x32];
  scaleY = (unsigned int)displayObject[0x33];
  if (rotationAngle == 0) {
    FUN_004432C0_Graphics(displayObject);
    return;
  }
  currentFrame = (int*)GOB_GetCurrentFrameOrReset_0041a500(displayObject);
  if (currentFrame == (int*)0x0) {
    return;
  }
  screenOriginX = displayObject[0x1e] - DAT_004A2974;
  screenOriginY = displayObject[0x1f] - DAT_004A2988;
  if (screenOriginX <= -0x1000000) {
    return;
  }
  if (screenOriginX >= 0x2400000) {
    return;
  }
  if (screenOriginY <= -0x1000000) {
    return;
  }
  if (screenOriginY >= 0x1f00000) {
    return;
  }
  tileOverride = (int*)displayObject[0x30];
  if (((displayObject[0x38] & 0x1000000U) == 0) && (displayObject[0x7d] - DAT_004A2AC8 == -1))
  {
    iVar26 = displayObject[0x1e] - displayObject[0x7e];
    if (iVar26 < 0) {
      iVar26 = iVar26 + 0x10000;
    }
    cameraOffsetX = (short)(iVar26 >> 0x11) - (short)DAT_004a2a96_CameraX_After;
    iVar26 = displayObject[0x1f] - displayObject[0x7f];
    if (iVar26 < 0) {
      iVar26 = iVar26 + 0x10000;
    }
    cameraOffsetY = (short)(iVar26 >> 0x11) - (short)DAT_004A2A94;
    if (abs((int)cameraOffsetY) + abs((int)cameraOffsetX) <= 0x64)
    goto FUN_004412C3;
  }
  cameraOffsetX = 0;
  cameraOffsetY = 0;
FUN_004412C3:
  displayItemCursor = (int*)currentFrame[6];
  if (displayItemCursor != (int*)0x0) {
    displayItem = (int*)*displayItemCursor++;
    while (displayItem != (int*)0x0) {
      imageRecord = (int*)displayItem[2];
      spriteRegionCursor = (short*)(imageRecord + 5);
      if (*spriteRegionCursor != 0) {
        pDVar4 = (int*)displayItem[0];
        int originX = (unsigned int)pDVar4 & 0xffff0000;
        int originY = (int)pDVar4 * 0x10000;
        uVar27 = (unsigned int)displayItem[1];
        spriteFlags = ((unsigned int)displayObject[0x1b] >> 2) | uVar27;
        if ((spriteFlags & 0x80000000) != 0) {
          iVar26 = *imageRecord - imageRecord[2];
        } else {
          iVar26 = imageRecord[2];
        }
        if ((spriteFlags & 0x40000000) != 0) {
          iVar24 = imageRecord[1] - imageRecord[3];
        } else {
          iVar24 = imageRecord[3];
        }
        if ((spriteFlags & 0x20000000) != 0) {
          iVar26 = (screenOriginX - originX) - iVar26;
        } else {
          iVar26 = iVar26 + originX + screenOriginX;
        }
        if ((spriteFlags & 0x10000000) != 0) {
          iVar24 = (screenOriginY - iVar24) + -originY;
        } else {
          iVar24 = iVar24 + originY + screenOriginY;
        }
        spriteFlags = spriteFlags ^ spriteFlags * 4;
        local_8 = spriteFlags & 0x80000000;
        if (local_8 != 0) {
          iVar30 = iVar26;
          iVar26 = iVar26 - *imageRecord;
        } else {
          iVar30 = iVar26 + *imageRecord;
        }
        spriteFlags = spriteFlags & 0x40000000;
        if (spriteFlags != 0) {
          iVar41 = iVar24;
          iVar24 = iVar24 - imageRecord[1];
        } else {
          iVar41 = iVar24 + imageRecord[1];
        }
        imageHeightField = imageRecord + 1;
        local_94 = (unsigned int)(iVar26 - screenOriginX);
        local_8c = (unsigned int)(iVar30 - screenOriginX);
        local_60 = (unsigned int)(iVar24 - screenOriginY);
        local_90 = (unsigned int)(iVar41 - screenOriginY);
        uVar27 = rotationAngle & 0xffff0000;
        if ((int)uVar27 >= 0) {
          if ((int)uVar27 > 0x1000000) {
          uVar28 = (int)rotationAngle >> 0x10;
          iVar26 = (int)uVar28 % 0x100;
          if (0x80 < iVar26) {
            if (iVar26 + -0x80 > 0x40) {
              iVar26 = (&DAT_0045A9C8)[-iVar26];
            } else {
              iVar26 = *(int *)((int)&DAT_0045A3C8 + iVar26 * 4);
            }
            goto FUN_004415E6;
          }
          if (iVar26 > 0x40) {
            uVar38 = (&DAT_0045A7C8)[-iVar26];
          } else {
            uVar38 = (&DAT_0045A5C8)[iVar26];
          }
                  }
          else {
          if (0x800000 < (int)uVar27) {
            uVar28 = (int)rotationAngle >> 0x10;
            if ((int)(uVar28 - 0x80) > 0x40) {
              puVar16 = &DAT_0045A9C8;
FUN_004415DB:
              iVar26 = puVar16[-uVar28];
            } else {
              iVar26 = *(int *)((int)&DAT_0045A3C8 + uVar28 * 4);
            }
            goto FUN_004415E6;
          }
          if ((int)uVar27 > 0x400000) {
            uVar28 = (int)rotationAngle >> 0x10;
            uVar38 = (&DAT_0045A7C8)[-uVar28];
          } else {
            uVar28 = (int)rotationAngle >> 0x10;
            uVar38 = (&DAT_0045A5C8)[uVar28];
          }
                  }
        }
        else {
          if ((int)uVar27 < -0x1000000) {
            uVar28 = (int)rotationAngle >> 0x10;
            iVar26 = -(int)uVar28 % 0x100;
            if (iVar26 > 0x80) {
              if (iVar26 + -0x80 > 0x40) {
              iVar26 = -(&DAT_0045A9C8)[-iVar26];
            } else {
              iVar26 = -*(int *)((int)&DAT_0045A3C8 + iVar26 * 4);
            }
            } else {
              if (iVar26 > 0x40) {
                iVar26 = (&DAT_0045A7C8)[-iVar26];
              } else {
                iVar26 = (&DAT_0045A5C8)[iVar26];
              }
            }
          }
          else if ((int)uVar27 < -0x800000) {
            uVar28 = (int)rotationAngle >> 0x10;
            if ((int)(-0x80 - uVar28) > 0x40) {
              iVar26 = -(&DAT_0045A9C8)[uVar28];
            } else {
              iVar26 = -(&DAT_0045A3C8)[-uVar28];
            }
          }
          else {
            if ((int)uVar27 < -0x400000) {
            uVar28 = (int)rotationAngle >> 0x10;
              iVar26 = (&DAT_0045A7C8)[uVar28];
            } else {
              uVar28 = (int)rotationAngle >> 0x10;
              puVar16 = &DAT_0045A5C8;
              goto FUN_004415DB;
            }
          }
FUN_004415E6:
          uVar38 = -iVar26;
                }
        uVar40 = uVar28 + 0x40;
        if ((int)uVar40 >= 0) {
          if ((int)uVar40 > 0x100) {
          iVar26 = (int)uVar40 % 0x100;
          if (0x80 < iVar26) {
            if (iVar26 + -0x80 > 0x40) {
              ppuVar42 = (int**)(&DAT_0045A9C8)[-iVar26];
            } else {
              ppuVar42 = *(int***)((int)&DAT_0045A3C8 + iVar26 * 4);
            }
            goto FUN_00441760;
          }
          if (iVar26 > 0x40) {
            uVar40 = (&DAT_0045A7C8)[-iVar26];
          } else {
            uVar40 = (&DAT_0045A5C8)[iVar26];
          }
                  }
          else {
          if (0x80 < (int)(uVar28 + 0x40)) {
            if ((int)(uVar28 - 0x40) > 0x40) {
              puVar16 = (int*)&DAT_0045A8C8;
FUN_00441755:
              ppuVar42 = (int**)puVar16[-uVar28];
            } else {
              ppuVar42 = (int**)(&DAT_0045A4C8)[uVar28];
            }
            goto FUN_00441760;
          }
          if ((int)(uVar28 + 0x40) > 0x40) {
            uVar40 = (&DAT_0045A6C8)[-uVar28];
          } else {
            uVar40 = (&DAT_0045A6C8)[uVar28];
          }
                  }
        }
        else {
          if ((int)(uVar28 + 0x40) < -0x100) {
            iVar26 = (-(int)uVar28 - 0x40) % 0x100;
            if (iVar26 > 0x80) {
              if (iVar26 + -0x80 > 0x40) {
              ppuVar42 = (int**)-(&DAT_0045A9C8)[-iVar26];
            } else {
              ppuVar42 = (int**)-*(int *)((int)&DAT_0045A3C8 + iVar26 * 4);
            }
            } else {
              if (iVar26 > 0x40) {
                ppuVar42 = (int**)(&DAT_0045A7C8)[-iVar26];
              } else {
                ppuVar42 = (int**)(&DAT_0045A5C8)[iVar26];
              }
            }
          }
          else if ((int)(uVar28 + 0x40) < -0x80) {
            if ((int)(-0xc0 - uVar28) > 0x40) {
              ppuVar42 = (int**)-*(int *)((int)&DAT_0045AAC8 + uVar28 * 4);
            } else {
              ppuVar42 = (int**)-(&DAT_0045A2C8)[-uVar28];
            }
          }
          else {
            if ((int)(uVar28 + 0x40) < -0x40) {
              ppuVar42 = (int**)(&DAT_0045A8C8)[uVar28];
            } else {
              puVar16 = &DAT_0045A4C8;
              goto FUN_00441755;
            }
          }
FUN_00441760:
          uVar40 = -(int)ppuVar42;
                }
        local_64 = (unsigned int)abs((int)local_94);
        uVar29 = (unsigned int)abs((int)uVar40);
        local_24 = uVar29 & 0xffff;
        iVar26 = local_24 + (uVar29 & 0xffff0000);
        iVar24 = (int)local_64 >> 0x10;
        local_64 = local_64 & 0xffff;
        iVar30 = ((int)(local_24 * local_64) >> 0x10) + iVar26 * iVar24 + ((int)uVar29 >> 0x10) * local_64;
        local_10 = (unsigned int)(0 < (int)local_94);
        if ((0 < (int)uVar40) != (0 < (int)local_94)) {
          iVar30 = -iVar30;
        }
        uVar14 = (unsigned int)abs((int)local_60);
        uVar15 = (unsigned int)abs((int)uVar38);
        local_20 = uVar15 & 0xffff;
        iVar31 = local_20 + (uVar15 & 0xffff0000);
        local_68 = uVar14 & 0xffff;
        iVar32 = (int)uVar14 >> 0x10;
        iVar41 = ((int)uVar15 >> 0x10) * local_68 + ((int)(local_20 * local_68) >> 0x10) + iVar31 * iVar32;
        local_c = (unsigned int)(0 < (int)uVar38);
        if ((0 < (int)local_60) == (0 < (int)uVar38)) {
          iVar41 = -iVar41;
        }
        local_9c = (unsigned int)(iVar30 + iVar41);
        iVar26 = ((int)(local_24 * local_68) >> 0x10) + iVar26 * iVar32 + ((int)uVar29 >> 0x10) * local_68;
        if ((unsigned int)(0 < (int)uVar40) != (unsigned int)(0 < (int)local_60)) {
          iVar26 = -iVar26;
        }
        iVar24 = ((int)uVar15 >> 0x10) * local_64 + ((int)(local_20 * local_64) >> 0x10) + iVar31 * iVar24;
        if ((0 < (int)uVar38) != (0 < (int)local_94)) {
          iVar24 = -iVar24;
        }
        local_c0 = (unsigned int)(iVar26 + iVar24);
        local_98 = local_c0;
        if ((int)uVar27 >= 0) {
          if ((int)uVar27 > 0x1000000) {
          iVar26 = (int)uVar28 % 0x100;
          if (0x80 < iVar26) {
            if (iVar26 + -0x80 > 0x40) {
              iVar26 = (&DAT_0045A9C8)[-iVar26];
            } else {
              iVar26 = *(int *)((int)&DAT_0045A3C8 + iVar26 * 4);
            }
            goto FUN_00441AF0;
          }
          if (iVar26 > 0x40) {
            uVar27 = (&DAT_0045A7C8)[-iVar26];
          } else {
            uVar27 = (&DAT_0045A5C8)[iVar26];
          }
                  }
          else {
          if (0x800000 < (int)uVar27) {
            if ((int)(uVar28 - 0x80) > 0x40) {
              puVar16 = &DAT_0045A9C8;
FUN_00441AE5:
              iVar26 = puVar16[-uVar28];
            } else {
              iVar26 = *(int *)((int)&DAT_0045A3C8 + uVar28 * 4);
            }
            goto FUN_00441AF0;
          }
          if ((int)uVar27 > 0x400000) {
            uVar27 = (&DAT_0045A7C8)[-uVar28];
          } else {
            uVar27 = (&DAT_0045A5C8)[uVar28];
          }
                  }
        }
        else {
          if ((int)uVar27 < -0x1000000) {
            iVar26 = -(int)uVar28 % 0x100;
            if (iVar26 > 0x80) {
              if (iVar26 + -0x80 > 0x40) {
              iVar26 = -(&DAT_0045A9C8)[-iVar26];
            } else {
              iVar26 = -*(int *)((int)&DAT_0045A3C8 + iVar26 * 4);
            }
            } else {
              if (iVar26 > 0x40) {
                iVar26 = (&DAT_0045A7C8)[-iVar26];
              } else {
                iVar26 = (&DAT_0045A5C8)[iVar26];
              }
            }
          }
          else if ((int)uVar27 < -0x800000) {
            if ((int)(-0x80 - uVar28) > 0x40) {
              iVar26 = -(&DAT_0045A9C8)[uVar28];
            } else {
              iVar26 = -(&DAT_0045A3C8)[-uVar28];
            }
          }
          else {
            if ((int)uVar27 < -0x400000) {
              iVar26 = (&DAT_0045A7C8)[uVar28];
            } else {
              puVar16 = &DAT_0045A5C8;
              goto FUN_00441AE5;
            }
          }
FUN_00441AF0:
          uVar27 = -iVar26;
                }
        uVar17 = uVar28 + 0x40;
        if ((int)uVar17 >= 0) {
          if ((int)uVar17 > 0x100) {
          iVar26 = (int)uVar17 % 0x100;
          if (0x80 < iVar26) {
            if (iVar26 + -0x80 > 0x40) {
              ppuVar42 = (int**)(&DAT_0045A9C8)[-iVar26];
            } else {
              ppuVar42 = *(int***)((int)&DAT_0045A3C8 + iVar26 * 4);
            }
            goto FUN_00441C5E;
          }
          if (iVar26 > 0x40) {
            uVar28 = (&DAT_0045A7C8)[-iVar26];
          } else {
            uVar28 = (&DAT_0045A5C8)[iVar26];
          }
                  }
          else {
          if (0x80 < (int)(uVar28 + 0x40)) {
            if ((int)(uVar28 - 0x40) > 0x40) {
              puVar16 = (int*)&DAT_0045A8C8;
FUN_00441C57:
              ppuVar42 = (int**)puVar16[-uVar28];
            } else {
              ppuVar42 = (int**)(&DAT_0045A4C8)[uVar28];
            }
            goto FUN_00441C5E;
          }
          if ((int)(uVar28 + 0x40) > 0x40) {
            uVar28 = (&DAT_0045A6C8)[-uVar28];
          } else {
            uVar28 = (&DAT_0045A6C8)[uVar28];
          }
                  }
        }
        else {
          if ((int)(uVar28 + 0x40) < -0x100) {
            iVar26 = (-(int)uVar28 - 0x40) % 0x100;
            if (iVar26 > 0x80) {
              if (iVar26 + -0x80 > 0x40) {
              ppuVar42 = (int**)-(&DAT_0045A9C8)[-iVar26];
            } else {
              ppuVar42 = (int**)-*(int *)((int)&DAT_0045A3C8 + iVar26 * 4);
            }
            } else {
              if (iVar26 > 0x40) {
                ppuVar42 = (int**)(&DAT_0045A7C8)[-iVar26];
              } else {
                ppuVar42 = (int**)(&DAT_0045A5C8)[iVar26];
              }
            }
          }
          else if ((int)(uVar28 + 0x40) < -0x80) {
            if ((int)(-0xc0 - uVar28) > 0x40) {
              ppuVar42 = (int**)-*(int *)((int)&DAT_0045AAC8 + uVar28 * 4);
            } else {
              ppuVar42 = (int**)-(&DAT_0045A2C8)[-uVar28];
            }
          }
          else {
            if ((int)(uVar28 + 0x40) < -0x40) {
              ppuVar42 = (int**)(&DAT_0045A8C8)[uVar28];
            } else {
              puVar16 = &DAT_0045A4C8;
              goto FUN_00441C57;
            }
          }
FUN_00441C5E:
          uVar28 = -(int)ppuVar42;
                }
        uVar17 = (unsigned int)abs((int)local_8c);
        uVar38 = (unsigned int)abs((int)uVar28);
        uVar40 = uVar17 & 0xffff;
        iVar26 = ((int)((uVar38 & 0xffff) * uVar40) >> 0x10) + ((uVar38 & 0xffff0000) + (uVar38 & 0xffff)) * ((int)uVar17 >> 0x10) + ((int)uVar38 >> 0x10) * uVar40;
        if (0 < (int)uVar28 != 0 < (int)local_8c) {
          iVar26 = -iVar26;
        }
        local_88 = local_90;
        local_84 = local_9c;
        local_5c = local_8c;
        iVar24 = FUN_00442DE0_GraphicsFlashingInner((int)local_60, (int)uVar27);
        uVar17 = (unsigned int)(iVar26 - iVar24);
        iVar26 = FUN_00442DE0_GraphicsFlashingInner((int)local_60, (int)uVar28);
        iVar24 = FUN_00442DE0_GraphicsFlashingInner((int)local_5c, (int)uVar27);
        uVar28 = (unsigned int)(iVar24 + iVar26);
        FUN_00442E50_GraphicsFlashingInner2((int*)&local_94, (int*)&local_90, (int)rotationAngle);
        FUN_00442E50_GraphicsFlashingInner2((int*)&local_8c, (int*)&local_88, (int)rotationAngle);
        uVar27 = uVar17;
        if (scaleX != 0x10000) {
          uVar27 = (unsigned int)abs((int)local_84);
          uVar38 = (unsigned int)abs((int)scaleX);
          iVar26 = (int)uVar38 >> 0x10;
          uVar40 = uVar38 & 0xffff;
          local_9c = ((int)(uVar40 * (uVar27 & 0xffff)) >> 0x10) + ((uVar27 & 0xffff0000) + (uVar27 & 0xffff)) * iVar26 + ((int)uVar27 >> 0x10) * uVar40;
          bVar5 = (0 < (int)scaleX) ? 1 : 0;
          if (0 < (int)local_84 != bVar5) {
            local_9c = -local_9c;
          }
          uVar27 = (unsigned int)abs((int)uVar17);
          iVar24 = (uVar38 & 0xffff0000) + uVar40;
          uVar38 = uVar27 & 0xffff;
          uVar27 = (unsigned int)(iVar26 * uVar38 + ((int)uVar27 >> 0x10) * iVar24 + ((int)(uVar40 * uVar38) >> 0x10));
          if (0 < (int)uVar17 != bVar5) {
            uVar27 = -uVar27;
          }
          uVar17 = (unsigned int)abs((int)local_94);
          uVar38 = uVar17 & 0xffff;
          uVar17 = (unsigned int)(((int)(uVar38 * uVar40) >> 0x10) + ((int)uVar17 >> 0x10) * iVar24 + uVar38 * iVar26);
          if (0 < (int)local_94 != bVar5) {
            uVar17 = -uVar17;
          }
          uVar38 = (unsigned int)abs((int)local_8c);
          uVar29 = uVar38 & 0xffff;
          uVar38 = (unsigned int)(((int)(uVar40 * uVar29) >> 0x10) + ((int)uVar38 >> 0x10) * iVar24 + iVar26 * uVar29);
          bVar6 = (0 < (int)local_8c) ? 1 : 0;
          local_94 = uVar17;
          local_8c = uVar38;
          if (bVar6 != bVar5) {
            local_8c = -uVar38;
          }
        }
        uVar17 = uVar28;
        if (scaleY != 0x10000) {
          uVar17 = (unsigned int)abs((int)local_c0);
          uVar38 = (unsigned int)abs((int)scaleY);
          iVar24 = (int)uVar38 >> 0x10;
          uVar40 = uVar38 & 0xffff;
          iVar26 = uVar40 + (uVar38 & 0xffff0000);
          uVar38 = uVar17 & 0xffff;
          local_98 = (unsigned int)(((int)uVar17 >> 0x10) * iVar26 + ((int)(uVar40 * uVar38) >> 0x10) + iVar24 * uVar38);
          bVar5 = (0 < (int)scaleY) ? 1 : 0;
          if (0 < (int)local_c0 != bVar5) {
            local_98 = -local_98;
          }
          uVar17 = (unsigned int)abs((int)uVar28);
          uVar38 = uVar17 & 0xffff;
          uVar17 = (unsigned int)(((int)(uVar40 * uVar38) >> 0x10) + ((int)uVar17 >> 0x10) * iVar26 + iVar24 * uVar38);
          if (0 < (int)uVar28 != bVar5) {
            uVar17 = -uVar17;
          }
          uVar28 = (unsigned int)abs((int)local_90);
          uVar38 = uVar28 & 0xffff;
          uVar28 = (unsigned int)(((int)(uVar40 * uVar38) >> 0x10) + ((int)uVar28 >> 0x10) * iVar26 + iVar24 * uVar38);
          if (0 < (int)local_90 != bVar5) {
            uVar28 = -uVar28;
          }
          uVar38 = (unsigned int)abs((int)local_88);
          uVar38 = (unsigned int)(((uVar38 & 0xffff0000) + (uVar38 & 0xffff)) * iVar24 + ((int)uVar38 >> 0x10) * uVar40 + ((int)((uVar38 & 0xffff) * uVar40) >> 0x10));
          bVar6 = (0 < (int)local_88) ? 1 : 0;
          local_90 = uVar28;
          local_88 = uVar38;
          if (bVar6 != bVar5) {
            local_88 = -uVar38;
          }
        }
        if (local_8 == 0) {
          if (spriteFlags == 0) {
            point_dc.xy.x = (int)((int)uVar27 + screenOriginX) >> 0x10;
            point_dc.xy.y = (int)((int)uVar17 + screenOriginY) >> 0x10;
            point_ec.xy.x = (int)((int)local_9c + screenOriginX) >> 0x10;
            point_ec.xy.y = (int)((int)local_98 + screenOriginY) >> 0x10;
            point_f0.xy.x = (int)((int)local_94 + screenOriginX) >> 0x10;
            point_f0.xy.y = (int)((int)local_90 + screenOriginY) >> 0x10;
            point_e0.xy.x = (int)((int)local_8c + screenOriginX) >> 0x10;
            point_e0.xy.y = (int)((int)local_88 + screenOriginY) >> 0x10;
          }
          else {
            point_e0.xy.x = (int)((int)uVar27 + screenOriginX) >> 0x10;
            point_e0.xy.y = (int)((int)uVar17 + screenOriginY) >> 0x10;
            point_f0.xy.x = (int)((int)local_9c + screenOriginX) >> 0x10;
            point_f0.xy.y = (int)((int)local_98 + screenOriginY) >> 0x10;
            point_ec.xy.x = (int)((int)local_94 + screenOriginX) >> 0x10;
            point_ec.xy.y = (int)((int)local_90 + screenOriginY) >> 0x10;
            point_dc.xy.x = (int)((int)local_8c + screenOriginX) >> 0x10;
            point_dc.xy.y = (int)((int)local_88 + screenOriginY) >> 0x10;
          }
        }
        else if (spriteFlags == 0) {
          point_ec.xy.x = (int)((int)uVar27 + screenOriginX) >> 0x10;
          point_ec.xy.y = (int)((int)uVar17 + screenOriginY) >> 0x10;
          point_dc.xy.x = (int)((int)local_9c + screenOriginX) >> 0x10;
          point_dc.xy.y = (int)((int)local_98 + screenOriginY) >> 0x10;
          point_e0.xy.x = (int)((int)local_94 + screenOriginX) >> 0x10;
          point_e0.xy.y = (int)((int)local_90 + screenOriginY) >> 0x10;
          point_f0.xy.x = (int)((int)local_8c + screenOriginX) >> 0x10;
          point_f0.xy.y = (int)((int)local_88 + screenOriginY) >> 0x10;
        }
        else {
          point_f0.xy.x = (int)((int)uVar27 + screenOriginX) >> 0x10;
          point_f0.xy.y = (int)((int)uVar17 + screenOriginY) >> 0x10;
          point_e0.xy.x = (int)((int)local_9c + screenOriginX) >> 0x10;
          point_e0.xy.y = (int)((int)local_98 + screenOriginY) >> 0x10;
          point_dc.xy.x = (int)((int)local_94 + screenOriginX) >> 0x10;
          point_dc.xy.y = (int)((int)local_90 + screenOriginY) >> 0x10;
          point_ec.xy.x = (int)((int)local_8c + screenOriginX) >> 0x10;
          point_ec.xy.y = (int)((int)local_88 + screenOriginY) >> 0x10;
        }
        sVar25 = (short)point_e0.xy.x;
        if ((short)point_e0.xy.x <= (short)point_f0.xy.x) {
          sVar25 = (short)point_f0.xy.x;
        }
        sVar7 = (short)point_dc.xy.x;
        if ((short)point_dc.xy.x <= (short)point_ec.xy.x) {
          sVar7 = (short)point_ec.xy.x;
        }
        if (sVar25 <= sVar7) {
          sVar25 = sVar7;
        }
        int clipMaxX = sVar25;
        sVar7 = (short)point_e0.xy.y;
        if ((short)point_f0.xy.y <= (short)point_e0.xy.y) {
          sVar7 = (short)point_f0.xy.y;
        }
        sVar8 = (short)point_dc.xy.y;
        if ((short)point_ec.xy.y <= (short)point_dc.xy.y) {
          sVar8 = (short)point_ec.xy.y;
        }
        if (sVar8 <= sVar7) {
          sVar7 = sVar8;
        }
        int clipMinY = sVar7;
        sVar8 = (short)point_e0.xy.y;
        if ((short)point_e0.xy.y <= (short)point_f0.xy.y) {
          sVar8 = (short)point_f0.xy.y;
        }
        sVar9 = (short)point_dc.xy.y;
        if ((short)point_dc.xy.y <= (short)point_ec.xy.y) {
          sVar9 = (short)point_ec.xy.y;
        }
        if (sVar8 <= sVar9) {
          sVar8 = sVar9;
        }
        int clipMaxY = sVar8;
        sVar9 = (short)point_e0.xy.x;
        if ((short)point_f0.xy.x <= (short)point_e0.xy.x) {
          sVar9 = (short)point_f0.xy.x;
        }
        sVar35 = (short)point_dc.xy.x;
        if ((short)point_ec.xy.x <= (short)point_dc.xy.x) {
          sVar35 = (short)point_ec.xy.x;
        }
        if (sVar35 <= sVar9) {
          sVar9 = sVar35;
        }
        if ((((sVar9 < 0x140) && (clipMaxX >= 0)) && (clipMinY < 0xf0)) && (clipMaxY >= 0)) {
          textureFormat = *(unsigned char*)(imageRecord + 4) & 3;
          volatile int rasterWidth = *imageRecord >> 0x10;
          iVar24 = *imageHeightField >> 0x10;
          // The pinned 00442341 reads the object's colour at byte offset 0xbc.
          if (displayObject[0x2f] != 0) {
            colorValue = (unsigned int)displayObject[0x2f];
          } else {
            colorValue = (unsigned int)displayItem[4];
          }
          uVar27 = FUN_0043e2c0(colorValue);
          if ((*(unsigned char*)(imageRecord + 4) & 0x40) != 0) {
            directTextureCursor = (unsigned short*)(FUN_00460F6C + *(short*)((char*)imageRecord + 0x12) * 8);
          }
          else {
            if (*(short*)(imageRecord + 7) != 0) {
              linkedTextureCursor = FUN_0043e920_Image(imageRecord);
            }
            else {
              linkedTextureCursor = FUN_0043e580_Image_Clean1(imageRecord);
            }
          }
          if (textureFormat != 2) {
            tileSelectPtr = tileOverride;
            if (tileOverride == (int*)0x0) {
              tileSelectPtr = (int*)displayItem[3];
            }
            uVar28 = FUN_0043ecf0_SelectTile_Clean1(tileSelectPtr);
            tileSelection = (short)uVar28;
          }
          volatile unsigned int tileHeader = uVar27 | ((colorValue & 0x8080) ? 0x2e000000U : 0x2c000000U);
          sVar25 = *spriteRegionCursor;
          while (sVar25 != 0) {
            tileCommand = (int*)DAT_004A2AE4;
            tileCommand += 20;
            if ((unsigned int)tileCommand > (unsigned int)DAT_004A2ADC) {
              DAT_004A2AE4 = DAT_004A2AE0 + 0x50;
              tileCommand = (int*)DAT_004A2AE0;
            } else {
              DAT_004A2AE4 = (int)tileCommand;
              tileCommand -= 20;
            }
            tileCommand[1] = (int)tileHeader;
            *(short*)((char*)tileCommand + 14) = tileSelection;
            PackedPoint rowLeft0, rowRight0;
            short u0 = spriteRegionCursor[2];
            if (u0 == 0) rowLeft0.packed = point_f0.packed;
            else if (u0 == rasterWidth) rowLeft0.packed = point_e0.packed;
            else {
              if (point_f0.xy.x == point_e0.xy.x) point_54.xy.x = point_f0.xy.x;
              else point_54.xy.x = point_f0.xy.x + ((int)(point_e0.xy.x - point_f0.xy.x) * u0) / rasterWidth;
              if (point_f0.xy.y == point_e0.xy.y) point_54.xy.y = point_f0.xy.y;
              else point_54.xy.y = point_f0.xy.y + ((int)(point_e0.xy.y - point_f0.xy.y) * u0) / rasterWidth;
              rowLeft0.packed = point_54.packed;
            }
            if (u0 == 0) rowRight0.packed = point_ec.packed;
            else if (u0 == rasterWidth) rowRight0.packed = point_dc.packed;
            else {
              if (point_ec.xy.x == point_dc.xy.x) point_50.xy.x = point_ec.xy.x;
              else point_50.xy.x = point_ec.xy.x + ((int)(point_dc.xy.x - point_ec.xy.x) * u0) / rasterWidth;
              if (point_ec.xy.y == point_dc.xy.y) point_50.xy.y = point_ec.xy.y;
              else point_50.xy.y = point_ec.xy.y + ((int)(point_dc.xy.y - point_ec.xy.y) * u0) / rasterWidth;
              rowRight0.packed = point_50.packed;
            }
            short v0 = spriteRegionCursor[3];
            if (v0 == 0) tileCommand[2] = (int)rowRight0.packed;
            else if (v0 == iVar24) tileCommand[2] = (int)rowLeft0.packed;
            else {
              if (rowRight0.xy.x == rowLeft0.xy.x) point_4c.xy.x = rowRight0.xy.x;
              else point_4c.xy.x = rowRight0.xy.x + ((int)(rowLeft0.xy.x - rowRight0.xy.x) * v0) / iVar24;
              if (rowRight0.xy.y == rowLeft0.xy.y) point_4c.xy.y = rowRight0.xy.y;
              else point_4c.xy.y = rowRight0.xy.y + ((int)(rowLeft0.xy.y - rowRight0.xy.y) * v0) / iVar24;
              tileCommand[2] = (int)point_4c.packed;
            }
            PackedPoint rowLeft1, rowRight1;
            int u1 = (int)spriteRegionCursor[2] + (int)*(unsigned char*)(spriteRegionCursor + 1);
            if (u1 == 0) rowLeft1.packed = point_f0.packed;
            else if (u1 == rasterWidth) rowLeft1.packed = point_e0.packed;
            else {
              if (point_f0.xy.x == point_e0.xy.x) point_48.xy.x = point_f0.xy.x;
              else point_48.xy.x = point_f0.xy.x + ((int)(point_e0.xy.x - point_f0.xy.x) * u1) / rasterWidth;
              if (point_f0.xy.y == point_e0.xy.y) point_48.xy.y = point_f0.xy.y;
              else point_48.xy.y = point_f0.xy.y + ((int)(point_e0.xy.y - point_f0.xy.y) * u1) / rasterWidth;
              rowLeft1.packed = point_48.packed;
            }
            if (u1 == 0) rowRight1.packed = point_ec.packed;
            else if (u1 == rasterWidth) rowRight1.packed = point_dc.packed;
            else {
              if (point_ec.xy.x == point_dc.xy.x) point_44.xy.x = point_ec.xy.x;
              else point_44.xy.x = point_ec.xy.x + ((int)(point_dc.xy.x - point_ec.xy.x) * u1) / rasterWidth;
              if (point_ec.xy.y == point_dc.xy.y) point_44.xy.y = point_ec.xy.y;
              else point_44.xy.y = point_ec.xy.y + ((int)(point_dc.xy.y - point_ec.xy.y) * u1) / rasterWidth;
              rowRight1.packed = point_44.packed;
            }
            short v1 = spriteRegionCursor[3];
            if (v1 == 0) tileCommand[4] = (int)rowRight1.packed;
            else if (v1 == iVar24) tileCommand[4] = (int)rowLeft1.packed;
            else {
              if (rowRight1.xy.x == rowLeft1.xy.x) point_40.xy.x = rowRight1.xy.x;
              else point_40.xy.x = rowRight1.xy.x + ((int)(rowLeft1.xy.x - rowRight1.xy.x) * v1) / iVar24;
              if (rowRight1.xy.y == rowLeft1.xy.y) point_40.xy.y = rowRight1.xy.y;
              else point_40.xy.y = rowRight1.xy.y + ((int)(rowLeft1.xy.y - rowRight1.xy.y) * v1) / iVar24;
              tileCommand[4] = (int)point_40.packed;
            }
            PackedPoint rowLeft2, rowRight2;
            short u2 = spriteRegionCursor[2];
            if (u2 == 0) rowLeft2.packed = point_f0.packed;
            else if (u2 == rasterWidth) rowLeft2.packed = point_e0.packed;
            else {
              if (point_f0.xy.x == point_e0.xy.x) point_3c.xy.x = point_f0.xy.x;
              else point_3c.xy.x = point_f0.xy.x + ((int)(point_e0.xy.x - point_f0.xy.x) * u2) / rasterWidth;
              if (point_f0.xy.y == point_e0.xy.y) point_3c.xy.y = point_f0.xy.y;
              else point_3c.xy.y = point_f0.xy.y + ((int)(point_e0.xy.y - point_f0.xy.y) * u2) / rasterWidth;
              rowLeft2.packed = point_3c.packed;
            }
            if (u2 == 0) rowRight2.packed = point_ec.packed;
            else if (u2 == rasterWidth) rowRight2.packed = point_dc.packed;
            else {
              if (point_ec.xy.x == point_dc.xy.x) point_38.xy.x = point_ec.xy.x;
              else point_38.xy.x = point_ec.xy.x + ((int)(point_dc.xy.x - point_ec.xy.x) * u2) / rasterWidth;
              if (point_ec.xy.y == point_dc.xy.y) point_38.xy.y = point_ec.xy.y;
              else point_38.xy.y = point_ec.xy.y + ((int)(point_dc.xy.y - point_ec.xy.y) * u2) / rasterWidth;
              rowRight2.packed = point_38.packed;
            }
            int v2 = (int)spriteRegionCursor[3] + (int)*(unsigned char*)((char*)spriteRegionCursor + 3);
            if (v2 == 0) tileCommand[6] = (int)rowRight2.packed;
            else if (v2 == iVar24) tileCommand[6] = (int)rowLeft2.packed;
            else {
              if (rowRight2.xy.x == rowLeft2.xy.x) point_34.xy.x = rowRight2.xy.x;
              else point_34.xy.x = rowRight2.xy.x + ((int)(rowLeft2.xy.x - rowRight2.xy.x) * v2) / iVar24;
              if (rowRight2.xy.y == rowLeft2.xy.y) point_34.xy.y = rowRight2.xy.y;
              else point_34.xy.y = rowRight2.xy.y + ((int)(rowLeft2.xy.y - rowRight2.xy.y) * v2) / iVar24;
              tileCommand[6] = (int)point_34.packed;
            }
            PackedPoint rowLeft3, rowRight3;
            int u3 = (int)spriteRegionCursor[2] + (int)*(unsigned char*)(spriteRegionCursor + 1);
            if (u3 == 0) rowLeft3.packed = point_f0.packed;
            else if (u3 == rasterWidth) rowLeft3.packed = point_e0.packed;
            else {
              if (point_f0.xy.x == point_e0.xy.x) point_30.xy.x = point_f0.xy.x;
              else point_30.xy.x = point_f0.xy.x + ((int)(point_e0.xy.x - point_f0.xy.x) * u3) / rasterWidth;
              if (point_f0.xy.y == point_e0.xy.y) point_30.xy.y = point_f0.xy.y;
              else point_30.xy.y = point_f0.xy.y + ((int)(point_e0.xy.y - point_f0.xy.y) * u3) / rasterWidth;
              rowLeft3.packed = point_30.packed;
            }
            if (u3 == 0) rowRight3.packed = point_ec.packed;
            else if (u3 == rasterWidth) rowRight3.packed = point_dc.packed;
            else {
              if (point_ec.xy.x == point_dc.xy.x) point_2c.xy.x = point_ec.xy.x;
              else point_2c.xy.x = point_ec.xy.x + ((int)(point_dc.xy.x - point_ec.xy.x) * u3) / rasterWidth;
              if (point_ec.xy.y == point_dc.xy.y) point_2c.xy.y = point_ec.xy.y;
              else point_2c.xy.y = point_ec.xy.y + ((int)(point_dc.xy.y - point_ec.xy.y) * u3) / rasterWidth;
              rowRight3.packed = point_2c.packed;
            }
            int v3 = (int)spriteRegionCursor[3] + (int)*(unsigned char*)((char*)spriteRegionCursor + 3);
            if (v3 == 0) tileCommand[8] = (int)rowRight3.packed;
            else if (v3 == iVar24) tileCommand[8] = (int)rowLeft3.packed;
            else {
              if (rowRight3.xy.x == rowLeft3.xy.x) point_28.xy.x = rowRight3.xy.x;
              else point_28.xy.x = rowRight3.xy.x + ((int)(rowLeft3.xy.x - rowRight3.xy.x) * v3) / iVar24;
              if (rowRight3.xy.y == rowLeft3.xy.y) point_28.xy.y = rowRight3.xy.y;
              else point_28.xy.y = rowRight3.xy.y + ((int)(rowLeft3.xy.y - rowRight3.xy.y) * v3) / iVar24;
              tileCommand[8] = (int)point_28.packed;
            }
            // The command pool stores two 40-byte tiles. The backup source
            // treated Ghidra's 16-byte table elements as 4-byte ints and
            // wrote the image and texture bytes over their list links.
            unsigned char *command = (unsigned char*)tileCommand;
            if ((*(unsigned char*)(imageRecord + 4) & 0x40) != 0) {
              DirectTexture *tile = (DirectTexture*)directTextureCursor;
              unsigned short mode = tile->mode;
              if ((colorValue & 1) == 0) mode |= 0x20;
              *(unsigned short*)(command + 22) = mode;
              DAT_004A2B20 = *(unsigned short*)(command + 22);
              command[12] = tile->u;
              command[13] = tile->v;
              directTextureCursor += 4;
              command[20] = ((DirectTexture*)directTextureCursor)[-1].u + *(unsigned char*)(spriteRegionCursor + 1) - 1;
              command[21] = ((DirectTexture*)directTextureCursor)[-1].v;
              command[28] = ((DirectTexture*)directTextureCursor)[-1].u;
              command[29] = ((DirectTexture*)directTextureCursor)[-1].v + *(unsigned char*)((char*)spriteRegionCursor + 3) - 1;
              command[36] = ((DirectTexture*)directTextureCursor)[-1].u + *(unsigned char*)(spriteRegionCursor + 1) - 1;
              command[37] = ((DirectTexture*)directTextureCursor)[-1].v + *(unsigned char*)((char*)spriteRegionCursor + 3) - 1;
            } else {
              LinkedTexture *tile = (LinkedTexture*)linkedTextureCursor;
              unsigned short mode = tile->mode;
              if ((colorValue & 1) == 0) mode |= 0x20;
              *(unsigned short*)(command + 22) = mode;
              DAT_004A2B20 = *(unsigned short*)(command + 22);
              command[12] = tile->u;
              command[13] = tile->v;
              command[20] = tile->u + *(unsigned char*)(spriteRegionCursor + 1) - 1;
              command[21] = tile->v;
              command[28] = tile->u;
              command[29] = tile->v + *(unsigned char*)((char*)spriteRegionCursor + 3) - 1;
              command[36] = tile->u + *(unsigned char*)(spriteRegionCursor + 1) - 1;
              command[37] = tile->v + *(unsigned char*)((char*)spriteRegionCursor + 3) - 1;
              linkedTextureCursor = (int*)linkedTextureCursor[1];
            }

            *(int*)DAT_004A2B18 = (int)command;
            DAT_004A2B18 = (int)command;
            *(QuadCommand*)(tileCommand + 10) = *(QuadCommand*)tileCommand;
            command += 40;
            if (cameraOffsetX != 0) {
              *(short*)(command + 8) -= cameraOffsetX;
              *(short*)(command + 16) -= cameraOffsetX;
              *(short*)(command + 24) -= cameraOffsetX;
              *(short*)(command + 32) -= cameraOffsetX;
            }
            if (cameraOffsetY != 0) {
              *(short*)(command + 10) -= cameraOffsetY;
              *(short*)(command + 18) -= cameraOffsetY;
              *(short*)(command + 26) -= cameraOffsetY;
              *(short*)(command + 34) -= cameraOffsetY;
            }
            spriteRegionCursor = spriteRegionCursor + 4;
            *(int*)DAT_004A2B14 = (int)command;
            DAT_004A2B14 = (int)command;
            sVar25 = *spriteRegionCursor;
          }
        }
      }
      displayItem = (int*)*displayItemCursor++;
    }
  }
  return;
}
