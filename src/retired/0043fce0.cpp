extern "C" int __cdecl abs(int);
struct SpritePacket {
    unsigned words[5];
};
struct QuadPacket {
    unsigned words[10];
};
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
}
// Adapted from pc_decomp_backup/src/functions/FUN_0043fce0_DrawObjectsMid.cpp
// Historical source SHA256: 2dfcb1186eb746d1439442848e31baee86bb98afc7df3f21d1752bacdd18968b
// Behavior candidate; original bytes are not claimed to match.
extern "C" {
extern int D_004A2AE8;
extern short DAT_004a2a96_CameraX_After;
extern short DAT_004a2a94;
extern unsigned char DAT_004a2af8_InitUnk4;
extern unsigned char DAT_004a2af9_InitUnk5;
extern unsigned char DAT_004a2afa_InitUnk6;
extern int FUN_00460E08;
extern int *DAT_0046bc74_draw1data;
extern int *DAT_0046bc70_draw4data;
extern int *DAT_0046bc6c_drawunk1data;
extern int *DAT_0046bc68_drawunk4data;
extern int *DAT_004a2adc_Tiles2;
extern int *DAT_004a2ae0_TilesBack1;
extern int *PTR_004a2ae4;
}

extern "C" unsigned int __cdecl FUN_0043ECF0(void *);
extern "C" void __cdecl FUN_00445350(int, int, int, unsigned int, int);

extern "C" void __cdecl FUN_0043fce0_DrawTilesInner(int param_1, int param_2, int xPos, int yPos)

{
    unsigned char bVar1;
    unsigned short uVar2;
    unsigned short *puVar3;
    short sVar4;
    int iVar6;
    int iVar7;
    int iVar8;
    int iVar9;
    int uVar10;
    int uVar11;
    int iVar12;
    unsigned short uVar13;
    unsigned short uVar14;
    int *piVar15;
    int *piVar16;
    int *piVar17;
    int *piVar18;
    unsigned short local_44[4];
    unsigned short *imageCacheEntry;
    unsigned short *tileMapCell;
    int *local_34;
    int **local_30;
    int **local_2c;
    int screenX;
    int visibleColumns;
    int visibleRows;
    int *spriteRecord;
    unsigned int spriteHeight;
    unsigned short *local_14;
    unsigned int drawColor;
    int tileLookupBase;
    int remainingColumns;
    int rowSkip;
    short sVar5;

    tileLookupBase = D_004A2AE8;
    iVar6 = abs((int)DAT_004a2a96_CameraX_After);
    iVar7 = iVar6 * 0x20000;
    iVar8 = abs((int)DAT_004a2a94);
    iVar9 = iVar8 * 0x20000;
    drawColor = ((unsigned int)DAT_004a2af8_InitUnk4 * 0x100 + (unsigned int)DAT_004a2af9_InitUnk5) * 0x100 +
               (unsigned int)DAT_004a2afa_InitUnk6;
    local_44[0] = 0xffff;
    local_44[1] = 0xffff;
    if ((xPos < iVar7 + 0x1400000) && (yPos < iVar9 + 0xf00000)) {
        tileMapCell = (unsigned short *)(param_1 + 8);
        visibleColumns = 8;
        visibleRows = 8;
        if (xPos < -iVar7) {
            iVar12 = iVar7 + xPos + 0x1f0000 >> 0x15;
            tileMapCell = tileMapCell + -iVar12;
            visibleColumns = iVar12 + 8;
            xPos = xPos + iVar12 * -0x200000;
        }
        if (iVar7 + 0x400000 <= xPos) {
            visibleColumns = visibleColumns - (xPos + iVar6 * -0x20000 - 0x400000 >> 0x15);
        }
        if (yPos < -iVar9) {
            iVar6 = yPos + iVar9 + 0x1f0000 >> 0x15;
            tileMapCell = tileMapCell + iVar6 * -8;
            visibleRows = iVar6 + 8;
            yPos = yPos + iVar6 * -0x200000;
        }
        if (iVar9 + -0x100000 <= yPos) {
            visibleRows = visibleRows - (yPos + iVar8 * -0x20000 + 0x100000 >> 0x15);
        }
        rowSkip = 8 - visibleColumns;
        do {
            remainingColumns = visibleColumns;
            screenX = xPos;
            do {
                uVar14 = *tileMapCell;
                if (uVar14 != 0) {
                    local_44[2] = 2;
                    uVar14 = *(unsigned short *)(*(int *)((uVar14 >> 3 & 0xfffc) + tileLookupBase) +
                                                 (uVar14 & 0x1f) * 0x10);
                    do {
                        spriteRecord = (int *)(param_2 + (uVar14 & 0xfff) * 0xc);
                        iVar6 = *spriteRecord;
                        if (((iVar6 != 0) && (*(short *)(iVar6 + 0x14) != 0)) && (-1 < *(int *)(iVar6 + 8))) {
                            bVar1 = *(unsigned char *)(iVar6 + 0x16);
                            spriteHeight = (unsigned int)*(unsigned char *)(iVar6 + 0x17);
                            imageCacheEntry = (unsigned short *)(FUN_00460E08 + *(short *)(iVar6 + 0x12) * 8);
                            if ((uVar14 & 0x2000) == 0) {
                                local_30 = &DAT_0046bc74_draw1data;
                                local_2c = &DAT_0046bc70_draw4data;
                                local_14 = local_44 + 1;
                            } else {
                                local_30 = &DAT_0046bc6c_drawunk1data;
                                local_2c = &DAT_0046bc68_drawunk4data;
                                local_14 = local_44;
                            }
                            if ((*(unsigned char *)(iVar6 + 0x10) & 3) != 2) {
                                uVar10 = FUN_0043ECF0((void *)spriteRecord[1]);
                                local_44[3] = (unsigned short)uVar10;
                            }
                            puVar3 = imageCacheEntry;
                            uVar2 = local_44[3];
                            uVar13 = (unsigned short)bVar1;
                            sVar4 = (short)((unsigned int)yPos >> 0x10);
                            sVar5 = (short)((unsigned int)screenX >> 0x10);
                            if ((uVar14 & 0xc000) == 0) {
                                piVar16 = PTR_004a2ae4 + 10;
                                if (DAT_004a2adc_Tiles2 < piVar16) {
                                    piVar15 = DAT_004a2ae0_TilesBack1;
                                    PTR_004a2ae4 = DAT_004a2ae0_TilesBack1 + 10;
                                } else {
                                    PTR_004a2ae4 = piVar16;
                                    piVar15 = piVar16 - 10;
                                }
                                local_34 = piVar15 + 5;
                                piVar15[1] = (-(unsigned int)((spriteRecord[2] & 0x8080U) == 0) & 0xfe000000) +
                                                 0x66000000 |
                                             drawColor;
                                *(short *)(piVar15 + 2) = sVar5 + *(short *)(iVar6 + 0x18);
                                *(short *)((int)piVar15 + 10) = sVar4 + *(short *)(iVar6 + 0x1a);
                                *(unsigned short *)(piVar15 + 4) = uVar13;
                                *(short *)((int)piVar15 + 0x12) = (short)spriteHeight;
                                *(unsigned short *)(piVar15 + 3) = imageCacheEntry[1];
                                *(unsigned short *)((int)piVar15 + 0xe) = local_44[3];
                                piVar16 = piVar15;
                                piVar17 = local_34;
                                *(SpritePacket *)piVar17 = *(const SpritePacket *)piVar16;
                                *(short *)(piVar15 + 7) = (short)piVar15[7] + DAT_004a2a96_CameraX_After;
                                *(short *)((int)piVar15 + 0x1e) =
                                    *(short *)((int)piVar15 + 0x1e) + DAT_004a2a94;
                                if (*local_14 == *imageCacheEntry) {
                                    *(int **)*local_30 = piVar15;
                                    *local_30 = piVar15;
                                    *(int **)*local_2c = local_34;
                                    *local_2c = local_34;
                                } else {
                                    piVar17 = PTR_004a2ae4 + 6;
                                    if (DAT_004a2adc_Tiles2 < piVar17) {
                                        piVar16 = DAT_004a2ae0_TilesBack1;
                                        PTR_004a2ae4 = DAT_004a2ae0_TilesBack1 + 6;
                                    } else {
                                        PTR_004a2ae4 = piVar17;
                                        piVar16 = piVar17 - 6;
                                    }
                                    *local_14 = *imageCacheEntry;
                                    FUN_00445350((int)piVar16, 0, 1, (unsigned int)*puVar3, 0);
                                    *piVar16 = (int)piVar15;
                                    *(int **)*local_30 = piVar16;
                                    piVar17 = piVar16 + 3;
                                    *local_30 = piVar15;
                                    *piVar17 = *piVar16;
                                    piVar16[4] = piVar16[1];
                                    piVar16[5] = piVar16[2];
                                    *piVar17 = (int)local_34;
                                    *(int **)*local_2c = piVar17;
                                    *local_2c = local_34;
                                }
                            } else {
                                piVar16 = PTR_004a2ae4 + 0x14;
                                if (DAT_004a2adc_Tiles2 < piVar16) {
                                    piVar15 = DAT_004a2ae0_TilesBack1;
                                    PTR_004a2ae4 = DAT_004a2ae0_TilesBack1 + 0x14;
                                } else {
                                    PTR_004a2ae4 = piVar16;
                                    piVar15 = piVar16 - 0x14;
                                }
                                piVar15[1] = (-(unsigned int)((spriteRecord[2] & 0x8080U) == 0) & 0xfe000000) +
                                                 0x2e000000 |
                                             drawColor;
                                if ((uVar14 & 0x4000) == 0) {
                                    *(short *)(piVar15 + 2) = *(short *)(iVar6 + 0x18) + sVar5;
                                    *(short *)((int)piVar15 + 10) = (sVar4 - *(short *)(iVar6 + 0x1a)) + 0x20;
                                    *(unsigned short *)(piVar15 + 4) =
                                        *(short *)(iVar6 + 0x18) + sVar5 + uVar13;
                                    *(short *)((int)piVar15 + 0x12) =
                                        (sVar4 - *(short *)(iVar6 + 0x1a)) + 0x20;
                                    *(short *)(piVar15 + 6) = *(short *)(iVar6 + 0x18) + sVar5;
                                    *(short *)((int)piVar15 + 0x1a) =
                                        ((sVar4 - *(short *)(iVar6 + 0x1a)) - (short)spriteHeight) + 0x20;
                                    *(unsigned short *)(piVar15 + 8) =
                                        *(short *)(iVar6 + 0x18) + sVar5 + uVar13;
                                FUN_004402B3:
                                    *(short *)((int)piVar15 + 0x22) =
                                        ((sVar4 - *(short *)(iVar6 + 0x1a)) - (short)spriteHeight) + 0x20;
                                } else {
                                    if ((uVar14 & 0x8000) != 0) {
                                        *(short *)(piVar15 + 2) = (sVar5 - *(short *)(iVar6 + 0x18)) + 0x20;
                                        *(short *)((int)piVar15 + 10) =
                                            (sVar4 - *(short *)(iVar6 + 0x1a)) + 0x20;
                                        *(unsigned short *)(piVar15 + 4) =
                                            ((sVar5 - *(short *)(iVar6 + 0x18)) - uVar13) + 0x20;
                                        *(short *)((int)piVar15 + 0x12) =
                                            (sVar4 - *(short *)(iVar6 + 0x1a)) + 0x20;
                                        *(short *)(piVar15 + 6) = (sVar5 - *(short *)(iVar6 + 0x18)) + 0x20;
                                        *(short *)((int)piVar15 + 0x1a) =
                                            ((sVar4 - *(short *)(iVar6 + 0x1a)) - (short)spriteHeight) + 0x20;
                                        *(unsigned short *)(piVar15 + 8) =
                                            ((sVar5 - *(short *)(iVar6 + 0x18)) - uVar13) + 0x20;
                                        goto FUN_004402B3;
                                    }
                                    *(short *)(piVar15 + 2) = (sVar5 - *(short *)(iVar6 + 0x18)) + 0x20;
                                    *(short *)((int)piVar15 + 10) = *(short *)(iVar6 + 0x1a) + sVar4;
                                    *(unsigned short *)(piVar15 + 4) =
                                        ((sVar5 - *(short *)(iVar6 + 0x18)) - uVar13) + 0x20;
                                    *(short *)((int)piVar15 + 0x12) = *(short *)(iVar6 + 0x1a) + sVar4;
                                    *(short *)(piVar15 + 6) = (sVar5 - *(short *)(iVar6 + 0x18)) + 0x20;
                                    *(short *)((int)piVar15 + 0x1a) =
                                        *(short *)(iVar6 + 0x1a) + sVar4 + (short)spriteHeight;
                                    *(unsigned short *)(piVar15 + 8) =
                                        ((sVar5 - *(short *)(iVar6 + 0x18)) - uVar13) + 0x20;
                                    *(short *)((int)piVar15 + 0x22) =
                                        *(short *)(iVar6 + 0x1a) + sVar4 + (short)spriteHeight;
                                }
                                uVar14 = *imageCacheEntry;
                                *(unsigned short *)((int)piVar15 + 0x16) = uVar14;
                                *local_14 = uVar14;
                                *(unsigned short *)((int)piVar15 + 0xe) = uVar2;
                                *(char *)(piVar15 + 3) = (char)imageCacheEntry[1];
                                *(unsigned char *)((int)piVar15 + 0xd) =
                                    *(unsigned char *)((int)imageCacheEntry + 3);
                                *(unsigned char *)(piVar15 + 5) = (char)imageCacheEntry[1] + bVar1 + -1;
                                *(unsigned char *)((int)piVar15 + 0x15) =
                                    *(unsigned char *)((int)imageCacheEntry + 3);
                                *(char *)(piVar15 + 7) = (char)imageCacheEntry[1];
                                *(char *)((int)piVar15 + 0x1d) =
                                    *(char *)((int)imageCacheEntry + 3) + (char)spriteHeight + -1;
                                *(unsigned char *)(piVar15 + 9) = (char)imageCacheEntry[1] + bVar1 + -1;
                                *(char *)((int)piVar15 + 0x25) =
                                    *(char *)((int)imageCacheEntry + 3) + (char)spriteHeight + -1;
                                *(int **)*local_30 = piVar15;
                                piVar16 = piVar15 + 10;
                                *local_30 = piVar15;
                                piVar17 = piVar15;
                                piVar18 = piVar16;
                                *(QuadPacket *)piVar18 = *(const QuadPacket *)piVar17;
                                if (DAT_004a2a96_CameraX_After != 0) {
                                    *(short *)(piVar15 + 0xc) =
                                        (short)piVar15[0xc] + DAT_004a2a96_CameraX_After;
                                    *(short *)(piVar15 + 0xe) =
                                        (short)piVar15[0xe] + DAT_004a2a96_CameraX_After;
                                    *(short *)(piVar15 + 0x10) =
                                        (short)piVar15[0x10] + DAT_004a2a96_CameraX_After;
                                    *(short *)(piVar15 + 0x12) =
                                        (short)piVar15[0x12] + DAT_004a2a96_CameraX_After;
                                }
                                if (DAT_004a2a94 != 0) {
                                    *(short *)((int)piVar15 + 0x32) =
                                        *(short *)((int)piVar15 + 0x32) + DAT_004a2a94;
                                    *(short *)((int)piVar15 + 0x3a) =
                                        *(short *)((int)piVar15 + 0x3a) + DAT_004a2a94;
                                    *(short *)((int)piVar15 + 0x42) =
                                        *(short *)((int)piVar15 + 0x42) + DAT_004a2a94;
                                    *(short *)((int)piVar15 + 0x4a) =
                                        *(short *)((int)piVar15 + 0x4a) + DAT_004a2a94;
                                }
                                *(int **)*local_2c = piVar16;
                                *local_2c = piVar16;
                            }
                        }
                        local_44[2] = local_44[2] + -1;
                        uVar14 = *(unsigned short *)(*(int *)((*tileMapCell >> 3 & 0xfffc) + tileLookupBase) + 8 +
                                                     (*tileMapCell & 0x1f) * 0x10);
                    } while (local_44[2] != 0);
                }
                screenX = screenX + 0x200000;
                tileMapCell = tileMapCell + 1;
                remainingColumns = remainingColumns + -1;
            } while (remainingColumns != 0);
            yPos = yPos + 0x200000;
            tileMapCell = tileMapCell + rowSkip;
            visibleRows = visibleRows + -1;
        } while (visibleRows != 0);
    }
    return;
}