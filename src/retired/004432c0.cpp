extern "C" int __cdecl abs(int);
struct QuadPacket {
    unsigned words[10];
};
extern "C" {
void probe_pad_func_0(void);
void probe_pad_func_1(void);
void probe_pad_func_2(void);
void probe_pad_func_3(void);
void probe_pad_func_4(void);
void probe_pad_func_5(void);
void probe_pad_func_6(void);
void probe_pad_func_7(void);
void probe_pad_func_8(void);
void probe_pad_func_9(void);
void probe_pad_func_10(void);
void probe_pad_func_11(void);
void probe_pad_func_12(void);
void probe_pad_func_13(void);
void probe_pad_func_14(void);
void probe_pad_func_15(void);
void probe_pad_func_16(void);
void probe_pad_func_17(void);
void probe_pad_func_18(void);
void probe_pad_func_19(void);
void probe_pad_func_20(void);
void probe_pad_func_21(void);
void probe_pad_func_22(void);
void probe_pad_func_23(void);
void probe_pad_func_24(void);
void probe_pad_func_25(void);
void probe_pad_func_26(void);
void probe_pad_func_27(void);
void probe_pad_func_28(void);
void probe_pad_func_29(void);
void probe_pad_func_30(void);
void probe_pad_func_31(void);
void probe_pad_func_32(void);
void probe_pad_func_33(void);
void probe_pad_func_34(void);
void probe_pad_func_35(void);
void probe_pad_func_36(void);
void probe_pad_func_37(void);
void probe_pad_func_38(void);
void probe_pad_func_39(void);
void probe_pad_func_40(void);
void probe_pad_func_41(void);
void probe_pad_func_42(void);
void probe_pad_func_43(void);
void probe_pad_func_44(void);
void probe_pad_func_45(void);
void probe_pad_func_46(void);
void probe_pad_func_47(void);
void probe_pad_func_48(void);
void probe_pad_func_49(void);
void probe_pad_func_50(void);
void probe_pad_func_51(void);
void probe_pad_func_52(void);
void probe_pad_func_53(void);
void probe_pad_func_54(void);
void probe_pad_func_55(void);
void probe_pad_func_56(void);
void probe_pad_func_57(void);
void probe_pad_func_58(void);
void probe_pad_func_59(void);
void probe_pad_func_60(void);
void probe_pad_func_61(void);
void probe_pad_func_62(void);
void probe_pad_func_63(void);
void probe_pad_func_64(void);
void probe_pad_func_65(void);
void probe_pad_func_66(void);
void probe_pad_func_67(void);
void probe_pad_func_68(void);
void probe_pad_func_69(void);
void probe_pad_func_70(void);
void probe_pad_func_71(void);
void probe_pad_func_72(void);
void probe_pad_func_73(void);
void probe_pad_func_74(void);
void probe_pad_func_75(void);
}
// Scaled object drawing reconstructed from a read-only decompilation of the
// pinned game's 004432c0 function.
typedef unsigned char byte;
typedef unsigned char undefined1;
typedef unsigned short undefined2;
typedef unsigned short ushort;
typedef unsigned int uint;
struct struct_select_tile_ptr {
    int value;
};
struct ImageStruct {
    int width;
    int height;
    int x_offset;
    int y_offset;
    byte field16_0x10;
    byte pad11;
    short field_0x12_CacheSlotNumber;
    short field_0x14_Image;
    byte pad16[6];
    short field24_0x1c;
};
struct DrawStructUnk {
    DrawStructUnk *field_0x0_NextDrawStruct_unk;
    uint field_0x4_NextDrawStruct;
    ImageStruct *field_0x8_ImageObject;
    struct_select_tile_ptr *field3_0xc;
    uint field4_0x10;
};
struct SpriteStruct {
    byte pad0[0x18];
    DrawStructUnk **field_0x18_DrawStruct;
};
struct GXObject {
    byte pad0[0x6c];
    uint gob_flags;
    byte pad70[8];
    int gob_xpos;
    int gob_ypos;
    byte pad80[0x3c];
    uint gob_pixc;
    struct_select_tile_ptr *gob_plut;
    byte padc4[4];
    int gob_xScale;
    int gob_yScale;
    byte padd0[0x10];
    uint gob_flags2;
    byte pade4[0x110];
    int gob_lastShown;
    int gob_last_x;
    int gob_last_y;
};
struct M1Tile {
    void *mt_image;
    ushort *mt_plut;
    uint mt_pixc;
};
struct M1TileTable {
    int mtt_tileID;
    M1Tile mtt_tile;
};
extern "C" {
extern int DAT_004a2974_CameraX_TrueCam2;
extern int DAT_004a2988_CameraY_TrueCam2;
extern short DAT_004a2a96_CameraX_After;
extern short M1_004a2a94;
extern int gTimer_004a2ac8;
extern int gObjectTextureMap_00460f6c;
extern M1TileTable *PTR_004a2ae4;
extern M1TileTable *DAT_004a2adc_Tiles2;
extern M1TileTable *DAT_004a2ae0_TilesBack1;
extern M1TileTable *DAT_004a2b18_Draw1;
extern ushort **DAT_004a2b14_Draw4;
extern ushort _DAT_004a2b20_Draw6;
void __cdecl GOB_DisplayObject_00444590(GXObject *);
SpriteStruct *__cdecl GOB_GetCurrentFrameOrReset_0041a500(GXObject *);
uint __cdecl FUN_0043e2c0(uint);
int *__cdecl FUN_0043e580_Image_Clean1(ImageStruct *);
int *__cdecl FUN_0043e920_Image(ImageStruct *);
uint __cdecl FUN_0043ecf0_SelectTile_Clean1(struct_select_tile_ptr *);
void __cdecl FUN_004432c0_Graphics(GXObject *object) {
    ushort *puVar1;
    short *psVar2;
    byte imageFlags;
    uint scaleX;
    uint scaleY;
    struct_select_tile_ptr *tileOverride;
    DrawStructUnk *drawStruct;
    ImageStruct *imageStruct;
    DrawStructUnk *packedOffset;
    int volatile imageWidthFixed;
    int volatile imageHeightFixed;
    short sVar11;
    ushort texturePageMode;
    int screenOriginX;
    int screenOriginY;
    uint uVar16;
    uint uVar17;
    struct_select_tile_ptr *tileSelectPtr;
    uint uVar18;
    int iVar19;
    uint uVar20;
    uint drawFlags;
    int iVar22;
    uint uVar23;
    short *imageSegmentCursor;
    M1TileTable *tileCommand;
    ushort **ppuVar26;
    M1TileTable *nextCommand;
    uint uVar28;
    ushort **ppuVar29;
    short tileSelection;
    short cameraOffsetX;
    short cameraOffsetY;
    int screenLeft;
    int screenTop;
    int *imageDataCursor;
    int screenRight;
    int screenBottom;
    ushort *textureRecordCursor;
    int *local_20;
    DrawStructUnk **drawStructCursor;
    uint drawColor;

    scaleX = object->gob_xScale;
    scaleY = object->gob_yScale;
    if ((scaleX == 0x10000) && (scaleY == 0x10000)) {
        GOB_DisplayObject_00444590(object);
        return;
    }
    SpriteStruct *currentFrame = GOB_GetCurrentFrameOrReset_0041a500(object);
    if (currentFrame == 0)
        return;
    screenOriginX = object->gob_xpos - DAT_004a2974_CameraX_TrueCam2;
    screenOriginY = object->gob_ypos - DAT_004a2988_CameraY_TrueCam2;
    tileOverride = object->gob_plut;
    if (((object->gob_flags2 & 0x1000000U) == 0) && (object->gob_lastShown - gTimer_004a2ac8 == -1)) {
        iVar19 = object->gob_xpos - object->gob_last_x;
        if (iVar19 < 0)
            iVar19 += 0x10000;
        cameraOffsetX = (short)(iVar19 >> 0x11) - DAT_004a2a96_CameraX_After;
        iVar19 = object->gob_ypos - object->gob_last_y;
        if (iVar19 < 0)
            iVar19 += 0x10000;
        cameraOffsetY = (short)(iVar19 >> 0x11) - M1_004a2a94;
        if (abs((int)cameraOffsetY) + abs((int)cameraOffsetX) <= 0x64)
            goto lab;
    }
    cameraOffsetX = 0;
    cameraOffsetY = 0;
lab:
    drawStructCursor = currentFrame->field_0x18_DrawStruct;
    if (drawStructCursor != 0) {
        drawStruct = *drawStructCursor++;
        while (drawStruct != 0) {
            imageStruct = drawStruct->field_0x8_ImageObject;
            imageSegmentCursor = &imageStruct->field_0x14_Image;
            if (*imageSegmentCursor != 0) {
                drawFlags = object->gob_flags >> 2;
                uVar20 = drawStruct->field_0x4_NextDrawStruct;
                packedOffset = drawStruct->field_0x0_NextDrawStruct_unk;
                drawFlags |= uVar20;
                if ((drawFlags & 0x80000000) == 0)
                    screenLeft = imageStruct->x_offset;
                else
                    screenLeft = imageStruct->width - imageStruct->x_offset;
                if ((drawFlags & 0x40000000) == 0)
                    screenTop = imageStruct->y_offset;
                else
                    screenTop = imageStruct->height - imageStruct->y_offset;
                if ((drawFlags & 0x20000000) == 0)
                    screenLeft += ((uint)packedOffset & 0xffff0000) + screenOriginX;
                else
                    screenLeft = screenOriginX - screenLeft - ((uint)packedOffset & 0xffff0000);
                if ((drawFlags & 0x10000000) == 0)
                    screenTop += (int)packedOffset * 0x10000 + screenOriginY;
                else
                    screenTop = screenOriginY - screenTop + (int)packedOffset * -0x10000;
                drawFlags ^= drawFlags * 4;
                uVar20 = drawFlags & 0x80000000;
                if (uVar20 == 0)
                    screenRight = screenLeft + imageStruct->width;
                else {
                    screenRight = screenLeft;
                    screenLeft -= imageStruct->width;
                }
                drawFlags &= 0x40000000;
                if (drawFlags == 0)
                    screenBottom = screenTop + imageStruct->height;
                else {
                    screenBottom = screenTop;
                    screenTop -= imageStruct->height;
                }
                local_20 = &imageStruct->height;
                if (scaleX != 0x10000) {
                    uVar28 = screenLeft - screenOriginX;
                    uVar16 = (uVar28 ^ (int)uVar28 >> 0x1f) - ((int)uVar28 >> 0x1f);
                    uVar17 = (scaleX ^ (int)scaleX >> 0x1f) - ((int)scaleX >> 0x1f);
                    uVar18 = uVar17 & 0xffff;
                    iVar22 = (uVar17 & 0xffff0000) + uVar18;
                    uVar23 = uVar16 & 0xffff;
                    iVar19 = ((int)uVar16 >> 0x10) * iVar22 + ((int)(uVar18 * uVar23) >> 0x10) +
                             ((int)uVar17 >> 0x10) * uVar23;
                    if (0 < (int)uVar28 != 0 < (int)scaleX)
                        screenLeft = screenOriginX - iVar19 >> 0x10;
                    else
                        screenLeft = screenOriginX + iVar19 >> 0x10;
                    uVar28 = screenRight - screenOriginX;
                    uVar16 = (uVar28 ^ (int)uVar28 >> 0x1f) - ((int)uVar28 >> 0x1f);
                    uVar23 = uVar16 & 0xffff;
                    screenRight = ((int)(uVar18 * uVar23) >> 0x10) + ((int)uVar16 >> 0x10) * iVar22 +
                               ((int)uVar17 >> 0x10) * uVar23;
                    if (0 < (int)uVar28 == 0 < (int)scaleX)
                        screenRight += screenOriginX;
                    else
                        screenRight = screenOriginX - screenRight;
                                } else {
                    screenLeft >>= 0x10;
                }

                screenRight >>= 0x10;
                iVar19 = screenRight;
                if (scaleY != 0x10000) {
                    uVar16 = screenTop - screenOriginY;
                    uVar17 = (uVar16 ^ (int)uVar16 >> 0x1f) - ((int)uVar16 >> 0x1f);
                    uVar18 = (scaleY ^ (int)scaleY >> 0x1f) - ((int)scaleY >> 0x1f);
                    uVar23 = uVar17 & 0xffff;
                    uVar28 = uVar18 & 0xffff;
                    iVar22 = ((int)uVar18 >> 0x10) * uVar23 +
                             ((uVar18 & 0xffff0000) + uVar28) * ((int)uVar17 >> 0x10) +
                             ((int)(uVar28 * uVar23) >> 0x10);
                    if (0 < (int)uVar16 != 0 < (int)scaleY)
                        screenTop = screenOriginY - iVar22 >> 0x10;
                    else
                        screenTop = screenOriginY + iVar22 >> 0x10;
                    uVar17 = screenBottom - screenOriginY;
                    uVar16 = (uVar17 ^ (int)uVar17 >> 0x1f) - ((int)uVar17 >> 0x1f);
                    iVar22 = ((uVar16 & 0xffff0000) + (uVar16 & 0xffff)) * ((int)uVar18 >> 0x10) +
                             ((int)uVar16 >> 0x10) * uVar28 + ((int)(uVar28 * (uVar16 & 0xffff)) >> 0x10);
                    if (0 < (int)uVar17 == 0 < (int)scaleY)
                        screenBottom = iVar22 + screenOriginY >> 0x10;
                    else
                        screenBottom = screenOriginY - iVar22 >> 0x10;
                                } else {
                    screenTop >>= 0x10;
                    screenBottom >>= 0x10;
                                }

                iVar22 = screenTop;
                if ((((screenLeft < 320) && (screenRight >= 0)) && (screenTop < 240)) && (screenBottom >= 0)) {
                    imageFlags = imageStruct->field16_0x10;
                    imageWidthFixed = imageStruct->width;
                    imageHeightFixed = imageStruct->height;
                    drawColor = object->gob_pixc;
                    if (!drawColor)
                        drawColor = drawStruct->field4_0x10;
                    uVar16 = FUN_0043e2c0(drawColor);
                    if (!uVar20) {
                        if (drawFlags) {
                            int t = screenTop;
                            screenTop = screenBottom;
                            screenBottom = t;
                        }
                    } else {
                        int t = screenRight;
                        screenRight = screenLeft;
                        screenLeft = t;
                        if (drawFlags) {
                            int q = screenTop;
                            screenTop = screenBottom;
                            screenBottom = q;
                        }
                    }
                    if (!(imageStruct->field16_0x10 & 0x40)) {
                        if (!imageStruct->field24_0x1c)
                            imageDataCursor = FUN_0043e580_Image_Clean1(imageStruct);
                        else
                            imageDataCursor = FUN_0043e920_Image(imageStruct);
                    } else
                        textureRecordCursor = (ushort *)(gObjectTextureMap_00460f6c +
                                              imageStruct->field_0x12_CacheSlotNumber * 8);
                    if ((imageFlags & 3) != 2) {
                        tileSelectPtr = tileOverride;
                        if (!tileSelectPtr)
                            tileSelectPtr = drawStruct->field3_0xc;
                        uVar20 = FUN_0043ecf0_SelectTile_Clean1(tileSelectPtr);
                        tileSelection = (short)uVar20;
                    }
                    if (*imageSegmentCursor)
                        do {
                            nextCommand = PTR_004a2ae4 + 5;
                            if (DAT_004a2adc_Tiles2 < nextCommand) {
                                tileCommand = DAT_004a2ae0_TilesBack1;
                                PTR_004a2ae4 = DAT_004a2ae0_TilesBack1 + 5;
                            } else {
                                PTR_004a2ae4 = nextCommand;
                                tileCommand = nextCommand - 5;
                            }
                            tileCommand->mtt_tile.mt_image =
                                (void *)(uVar16 |
                                         (-(uint)((drawColor & 0x8080) == 0) & 0xfe000000) + 0x2e000000);
                            *(short *)((char *)&tileCommand->mtt_tile.mt_pixc + 2) = tileSelection;
                            sVar11 = (short)(((int)imageSegmentCursor[2] * (screenRight - screenLeft)) / (imageWidthFixed >> 16)) +
                                     (short)screenLeft;
                            *(short *)&tileCommand[1].mtt_tile.mt_plut = sVar11;
                            *(short *)&tileCommand->mtt_tile.mt_plut = sVar11;
                            sVar11 = (short)((int)(((uint) * (byte *)(imageSegmentCursor + 1) + (int)imageSegmentCursor[2]) *
                                                   (screenRight - screenLeft)) /
                                             (imageWidthFixed >> 16)) +
                                     (short)screenLeft;
                            *(short *)&tileCommand[2].mtt_tileID = sVar11;
                            *(short *)&tileCommand[1].mtt_tileID = sVar11;
                            sVar11 = (short)(((int)imageSegmentCursor[3] * (screenBottom - screenTop)) / (imageHeightFixed >> 16)) +
                                     (short)screenTop;
                            *(short *)((char *)&tileCommand[1].mtt_tileID + 2) = sVar11;
                            *(short *)((char *)&tileCommand->mtt_tile.mt_plut + 2) = sVar11;
                            sVar11 =
                                (short)((int)(((uint) * (byte *)((char *)imageSegmentCursor + 3) + (int)imageSegmentCursor[3]) *
                                              (screenBottom - screenTop)) /
                                        (imageHeightFixed >> 16)) +
                                (short)screenTop;
                            *(short *)((char *)&tileCommand[2].mtt_tileID + 2) = sVar11;
                            *(short *)((char *)&tileCommand[1].mtt_tile.mt_plut + 2) = sVar11;
                            if (!(imageStruct->field16_0x10 & 0x40)) {
                                puVar1 = (ushort *)((char *)&tileCommand[1].mtt_tile.mt_image + 2);
                                texturePageMode = *(ushort *)(imageDataCursor + 4);
                                if (!(drawColor & 1))
                                    texturePageMode |= 0x20;
                                *puVar1 = texturePageMode;
                                _DAT_004a2b20_Draw6 = *puVar1;
                                *(byte *)&tileCommand->mtt_tile.mt_pixc = *(byte *)((char *)imageDataCursor + 0x12);
                                *(byte *)((char *)&tileCommand->mtt_tile.mt_pixc + 1) =
                                    *(byte *)((char *)imageDataCursor + 0x13);
                                *(byte *)&tileCommand[1].mtt_tile.mt_image =
                                    *(byte *)(imageSegmentCursor + 1) + *(byte *)((char *)imageDataCursor + 0x12) - 1;
                                *(byte *)((char *)&tileCommand[1].mtt_tile.mt_image + 1) =
                                    *(byte *)((char *)imageDataCursor + 0x13);
                                *(byte *)&tileCommand[1].mtt_tile.mt_pixc = *(byte *)((char *)imageDataCursor + 0x12);
                                *(byte *)((char *)&tileCommand[1].mtt_tile.mt_pixc + 1) =
                                    *(byte *)((char *)imageSegmentCursor + 3) + *(byte *)((char *)imageDataCursor + 0x13) - 1;
                                *(byte *)&tileCommand[2].mtt_tile.mt_image =
                                    *(byte *)(imageSegmentCursor + 1) + *(byte *)((char *)imageDataCursor + 0x12) - 1;
                                *(byte *)((char *)&tileCommand[2].mtt_tile.mt_image + 1) =
                                    *(byte *)((char *)imageSegmentCursor + 3) + *(byte *)((char *)imageDataCursor + 0x13) - 1;
                                imageDataCursor = (int *)imageDataCursor[1];
                            } else {
                                ushort page = textureRecordCursor[0];
                                byte u = ((byte *)textureRecordCursor)[2];
                                byte v = ((byte *)textureRecordCursor)[3];
                                byte right = u + ((byte *)imageSegmentCursor)[2] - 1;
                                byte bottom = v + ((byte *)imageSegmentCursor)[3] - 1;
                                if (!(drawColor & 1))
                                    page |= 0x20;
                                *(ushort *)((byte *)tileCommand + 22) = page;
                                _DAT_004a2b20_Draw6 = page;
                                ((byte *)tileCommand)[12] = u;
                                ((byte *)tileCommand)[13] = v;
                                ((byte *)tileCommand)[20] = right;
                                ((byte *)tileCommand)[21] = v;
                                ((byte *)tileCommand)[28] = u;
                                ((byte *)tileCommand)[29] = bottom;
                                ((byte *)tileCommand)[36] = right;
                                ((byte *)tileCommand)[37] = bottom;
                                textureRecordCursor += 4;
                            }
                            DAT_004a2b18_Draw1->mtt_tileID = (int)tileCommand;
                            ppuVar26 = &tileCommand[2].mtt_tile.mt_plut;
                            DAT_004a2b18_Draw1 = tileCommand;
                            *(QuadPacket *)ppuVar26 = *(const QuadPacket *)tileCommand;
                            if (cameraOffsetX) {
                                *(short *)&tileCommand[3].mtt_tileID -= cameraOffsetX;
                                *(short *)&tileCommand[3].mtt_tile.mt_plut -= cameraOffsetX;
                                *(short *)&tileCommand[4].mtt_tileID -= cameraOffsetX;
                                *(short *)&tileCommand[4].mtt_tile.mt_plut -= cameraOffsetX;
                            }
                            if (cameraOffsetY) {
                                *(short *)((char *)&tileCommand[3].mtt_tileID + 2) -= cameraOffsetY;
                                *(short *)((char *)&tileCommand[3].mtt_tile.mt_plut + 2) -= cameraOffsetY;
                                *(short *)((char *)&tileCommand[4].mtt_tileID + 2) -= cameraOffsetY;
                                *(short *)((char *)&tileCommand[4].mtt_tile.mt_plut + 2) -= cameraOffsetY;
                            }
                            imageSegmentCursor += 4;
                            *DAT_004a2b14_Draw4 = (ushort *)ppuVar26;
                            DAT_004a2b14_Draw4 = ppuVar26;
                        } while (*imageSegmentCursor);
                }
            }
            drawStruct = *drawStructCursor++;
        }
    }
}
}