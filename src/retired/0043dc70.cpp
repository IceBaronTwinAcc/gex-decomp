struct SpriteRecord { short id; unsigned char width, height; short x, y; };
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
}
typedef unsigned int uint;
typedef unsigned short ushort;
typedef unsigned char byte;
typedef unsigned int undefined4;
extern "C" int *__cdecl FUN_0043e580_Image_Clean1(int *);
extern "C" int *__cdecl FUN_0043e920_Image(int *);
extern "C" uint __cdecl FUN_0043ecf0_SelectTile_Clean1(void *);
extern "C" uint __cdecl FUN_0043e2c0(uint);
extern "C" void __cdecl FUN_00445350_CalculateTileOffset_Clean1(int, int, int, uint, int);
extern "C" int FUN_00460F6C;
extern "C" int *PTR_004a2ae4;
extern "C" int *DAT_004a2adc_Tiles2;
extern "C" int *DAT_004a2ae0_TilesBack1;
extern "C" int *DAT_004A2B18;
extern "C" int *DAT_004A2B14;
extern "C" short DAT_004A2B20;
extern "C" void __cdecl FUN_0043dc70_Graphics(char *spriteData, short originX, short originY, uint tileSelector,
                                              uint color, uint flags, short xOffset, short yOffset) {
    ushort uVar1;
    undefined4 uVar2;
    uint uVar3;
    byte usesTileTable;
    uint spriteMode;
    SpriteRecord *record;
    int *nextPacket;
    int *packet;
    int *piVar10;
    int *piVar11;
    byte spriteWidth;
    byte spriteHeight;
    byte textureY;
    unsigned short tileSlot;
    byte textureX;
    int *imageRecord;
    ushort *tileTableEntry;
    volatile undefined4 modulatedColor;
    record = (SpriteRecord *)(spriteData + 0x14);
    spriteMode = spriteData[0x10] & 3;
    usesTileTable = spriteData[0x10] & 0x40;
    if (usesTileTable != 0) {
        tileTableEntry = (ushort *)(FUN_00460F6C + *(short *)(spriteData + 0x12) * 8);
    } else {
        if (*(short *)(spriteData + 0x1c) != 0)
            imageRecord = FUN_0043e920_Image((int *)spriteData);
        else
            imageRecord = FUN_0043e580_Image_Clean1((int *)spriteData);
    }
    if (spriteMode != 2) {
        uVar2 = FUN_0043ecf0_SelectTile_Clean1((void *)tileSelector);
        tileSlot = (unsigned short)uVar2;
    }
    uVar3 = FUN_0043e2c0(color);
    modulatedColor = uVar3;
    if ((flags & 0xc0000000) == 0) {
        ((unsigned char *)&modulatedColor)[3] = (unsigned char)((-((color & 0x8080) == 0) & 0xfe) + 0x66);
        if (record->id != 0)
            do {
                nextPacket = PTR_004a2ae4 + 10;
                if (DAT_004a2adc_Tiles2 < nextPacket) {
                    packet = DAT_004a2ae0_TilesBack1;
                    PTR_004a2ae4 = DAT_004a2ae0_TilesBack1 + 10;
                } else {
                    PTR_004a2ae4 = nextPacket;
                    packet = nextPacket - 10;
                }
                nextPacket = packet + 5;
                packet[1] = modulatedColor;
                *(unsigned short *)((int)packet + 0xe) = tileSlot;
                *(short *)(packet + 2) = record->x + originX;
                *(short *)((int)packet + 10) = record->y + originY;
                *(ushort *)(packet + 4) = (ushort) record->width;
                *(ushort *)((int)packet + 0x12) = (ushort) record->height;
                if (usesTileTable != 0) {
                    *(ushort *)(packet + 3) = tileTableEntry[1];
                    uVar3 = (uint)*tileTableEntry;
                    if ((color & 1) == 0)
                        uVar3 = *tileTableEntry | 0x20;
                    tileTableEntry = tileTableEntry + 4;
                } else {
                    *(unsigned short *)(packet + 3) = *(unsigned short *)((int)imageRecord + 0x12);
                    if ((color & 1) == 0)
                        uVar3 = *(ushort *)(imageRecord + 4) | 0x20;
                    else
                        uVar3 = (uint) * (ushort *)(imageRecord + 4);
                    imageRecord = (int *)imageRecord[1];
                }
                piVar10 = packet;
                piVar11 = nextPacket;
                *(SpritePacket *)piVar11 = *(const SpritePacket *)piVar10;
                *(short *)(packet + 7) = (short)packet[7] - xOffset;
                *(short *)((int)packet + 0x1e) = *(short *)((int)packet + 0x1e) - yOffset;
                if ((short)uVar3 == DAT_004A2B20) {
                    *DAT_004A2B18 = (int)packet;
                    DAT_004A2B18 = packet;
                    *DAT_004A2B14 = (int)nextPacket;
                } else {
                    piVar11 = PTR_004a2ae4 + 6;
                    if (DAT_004a2adc_Tiles2 < piVar11) {
                        piVar10 = DAT_004a2ae0_TilesBack1;
                        PTR_004a2ae4 = DAT_004a2ae0_TilesBack1 + 6;
                    } else {
                        PTR_004a2ae4 = piVar11;
                        piVar10 = piVar11 - 6;
                    }
                    DAT_004A2B20 = (short)uVar3;
                    FUN_00445350_CalculateTileOffset_Clean1((int)piVar10, 0, 1, (ushort)uVar3, 0);
                    *piVar10 = (int)packet;
                    *DAT_004A2B18 = (int)piVar10;
                    piVar11 = piVar10 + 3;
                    DAT_004A2B18 = packet;
                    *piVar11 = *piVar10;
                    piVar10[4] = piVar10[1];
                    piVar10[5] = piVar10[2];
                    *piVar11 = (int)nextPacket;
                    *DAT_004A2B14 = (int)piVar11;
                }
                DAT_004A2B14 = nextPacket;
                record += 1;
            } while (record->id != 0);
        return;
    } else {
        ((unsigned char *)&modulatedColor)[3] = (unsigned char)((-((color & 0x8080) == 0) & 0xfe) + 0x2e);
        if (record->id != 0)
            do {
                nextPacket = PTR_004a2ae4 + 0x14;
                if (DAT_004a2adc_Tiles2 < nextPacket) {
                    packet = DAT_004a2ae0_TilesBack1;
                    PTR_004a2ae4 = DAT_004a2ae0_TilesBack1 + 0x14;
                } else {
                    PTR_004a2ae4 = nextPacket;
                    packet = nextPacket - 0x14;
                }
                spriteWidth = record->width;
                spriteHeight = record->height;
                packet[1] = modulatedColor;
                *(unsigned short *)((int)packet + 0xe) = tileSlot;
                if (usesTileTable != 0) {
                    if ((color & 1) == 0)
                        uVar1 = *tileTableEntry | 0x20;
                    else
                        uVar1 = *tileTableEntry;
                    *(ushort *)((int)packet + 0x16) = uVar1;
                    textureY = *(byte *)((int)tileTableEntry + 3);
                    textureX = (byte)tileTableEntry[1];
                    tileTableEntry = tileTableEntry + 4;
                } else {
                    if ((color & 1) == 0)
                        *(ushort *)((int)packet + 0x16) = *(ushort *)(imageRecord + 4) | 0x20;
                    else
                        *(short *)((int)packet + 0x16) = (short)imageRecord[4];
                    textureX = *(byte *)((int)imageRecord + 0x12);
                    textureY = *(byte *)((int)imageRecord + 0x13);
                    imageRecord = (int *)imageRecord[1];
                }
                if ((flags & 0x80000000) == 0) {
                    *(short *)(packet + 2) = record->x + originX;
                    *(short *)((int)packet + 10) = originY - record->y;
                    *(ushort *)(packet + 4) = record->x + (ushort)spriteWidth + originX;
                    *(short *)((int)packet + 0x12) = originY - record->y;
                    *(short *)(packet + 6) = record->x + originX;
                    *(ushort *)((int)packet + 0x1a) = (originY - record->y) - (ushort)spriteHeight;
                    *(ushort *)(packet + 8) = record->x + (ushort)spriteWidth + originX;
                    *(ushort *)((int)packet + 0x22) = (originY - record->y) - (ushort)spriteHeight;
                    if (textureY == 0)
                        spriteHeight--;
                    else
                        textureY--;
                    if ((uint)textureX + (uint)spriteWidth == 0x100)
                        spriteWidth--;
                } else {
                    if ((flags & 0x40000000) == 0) {
                        *(short *)(packet + 2) = originX - record->x;
                        *(short *)((int)packet + 10) = record->y + originY;
                        *(ushort *)(packet + 4) = (originX - record->x) - (ushort)spriteWidth;
                        *(short *)((int)packet + 0x12) = record->y + originY;
                        *(short *)(packet + 6) = originX - record->x;
                        *(ushort *)((int)packet + 0x1a) = record->y + (ushort)spriteHeight + originY;
                        *(ushort *)(packet + 8) = (originX - record->x) - (ushort)spriteWidth;
                        *(ushort *)((int)packet + 0x22) = record->y + (ushort)spriteHeight + originY;
                        if ((uint)textureY + (uint)spriteHeight == 0x100)
                            spriteHeight--;
                    } else {
                        *(short *)(packet + 2) = originX - record->x;
                        *(short *)((int)packet + 10) = originY - record->y;
                        *(ushort *)(packet + 4) = (originX - record->x) - (ushort)spriteWidth;
                        *(short *)((int)packet + 0x12) = originY - record->y;
                        *(short *)(packet + 6) = originX - record->x;
                        *(ushort *)((int)packet + 0x1a) = (originY - record->y) - (ushort)spriteHeight;
                        *(ushort *)(packet + 8) = (originX - record->x) - (ushort)spriteWidth;
                        *(ushort *)((int)packet + 0x22) = (originY - record->y) - (ushort)spriteHeight;
                        if (textureY == 0)
                            spriteHeight--;
                        else
                            textureY--;
                    }
                    if (textureX == 0) {
                        if (spriteMode != 1)
                            spriteWidth--;
                        else {
                            --*(ushort *)((char *)packet + 0x16);
                            textureX = 0x7f;
                        }
                    } else
                        textureX--;
                }
                *(byte *)(packet + 3) = textureX;
                *(byte *)((int)packet + 0xd) = textureY;
                *(byte *)(packet + 5) = spriteWidth + textureX;
                *(byte *)((int)packet + 0x15) = textureY;
                *(byte *)(packet + 7) = textureX;
                nextPacket = packet + 10;
                *(byte *)((int)packet + 0x1d) = spriteHeight + textureY;
                *(byte *)(packet + 9) = spriteWidth + textureX;
                *(byte *)((int)packet + 0x25) = spriteHeight + textureY;
                *DAT_004A2B18 = (int)packet;
                piVar10 = packet;
                piVar11 = nextPacket;
                DAT_004A2B18 = packet;
                *(QuadPacket *)piVar11 = *(const QuadPacket *)piVar10;
                if (xOffset != 0) {
                    *(short *)(packet + 0xc) = (short)packet[0xc] - xOffset;
                    *(short *)(packet + 0xe) = (short)packet[0xe] - xOffset;
                    *(short *)(packet + 0x10) = (short)packet[0x10] - xOffset;
                    *(short *)(packet + 0x12) = (short)packet[0x12] - xOffset;
                }
                if (yOffset != 0) {
                    *(short *)((int)packet + 0x32) = *(short *)((int)packet + 0x32) - yOffset;
                    *(short *)((int)packet + 0x3a) = *(short *)((int)packet + 0x3a) - yOffset;
                    *(short *)((int)packet + 0x42) = *(short *)((int)packet + 0x42) - yOffset;
                    *(short *)((int)packet + 0x4a) = *(short *)((int)packet + 0x4a) - yOffset;
                }
                record += 1;
                *DAT_004A2B14 = (int)nextPacket;
                DAT_004A2B14 = nextPacket;
                DAT_004A2B20 = *(short *)((char *)nextPacket + 0x16);
            } while (record->id != 0);
    }
}