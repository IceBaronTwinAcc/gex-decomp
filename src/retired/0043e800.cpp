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
}
extern "C" {
struct M1TileTable { int field_0; int field_4; int field_8; int field_C; };
extern M1TileTable* PTR_004a2ae4;
extern M1TileTable* DAT_004a2adc_Tiles2;
extern M1TileTable* DAT_004a2ae0_TilesBack1;
extern int* PTR_004a2b1c;
void __cdecl FUN_0043e800_ProcessTileData(int cacheEntry, short* tileData, int processedData, int pixelFormat)
{
    short* psVar1;
    int tileTableEntryAddress;
    unsigned char bVar3;
    M1TileTable* nextTileTableEntry;
    M1TileTable* tileTableEntry;
    unsigned char alignedHeight;
    short tileWidth;
    nextTileTableEntry = PTR_004a2ae4 + 1;
    if (DAT_004a2adc_Tiles2 < nextTileTableEntry) {
        tileTableEntry = DAT_004a2ae0_TilesBack1;
        PTR_004a2ae4 = DAT_004a2ae0_TilesBack1 + 1;
    } else {
        PTR_004a2ae4 = nextTileTableEntry;
        tileTableEntry = nextTileTableEntry - 1;
    }
    *PTR_004a2b1c = (int)tileTableEntry;
    tileTableEntryAddress = *PTR_004a2b1c;
    psVar1 = (short*)(tileTableEntryAddress + 4);
    PTR_004a2b1c = (int*)tileTableEntryAddress;
    alignedHeight = (unsigned char)(*(unsigned char*)((char*)tileData + 2) + 7U) & 0xf8;
    *(int*)(psVar1) = *(int*)(cacheEntry + 0xc);
    tileWidth = (short)(unsigned char)*(unsigned char*)((int)tileData + 3);
    *(unsigned short*)(tileTableEntryAddress + 10) = (unsigned short)tileWidth;
    if (tileWidth < 0x20) *(short*)(tileTableEntryAddress + 6) = *(short*)(tileTableEntryAddress + 6) + 1;
    *(char*)(cacheEntry + 0x13) = *(char*)(tileTableEntryAddress + 6);
    switch (pixelFormat) {
    case 1:
        *(unsigned short*)(tileTableEntryAddress + 8) = (unsigned short)(alignedHeight >> 1);
        if (alignedHeight < 0x20) *psVar1 = *psVar1 + 1;
        bVar3 = ((unsigned char)*psVar1 & 0x3f) * 2;
        break;
    case 2:
        *(unsigned short*)(tileTableEntryAddress + 8) = (unsigned short)alignedHeight;
        if (alignedHeight < 0xe) *psVar1 = *psVar1 + 2;
        bVar3 = (unsigned char)*psVar1 & 0x3f;
        break;
    default:
        *(unsigned short*)(tileTableEntryAddress + 8) = (unsigned short)(alignedHeight >> 2);
        if (alignedHeight < 0x40) *psVar1 = *psVar1 + 1;
        bVar3 = (char)*psVar1 << 2;
        break;
    }
    *(unsigned char*)(cacheEntry + 0x12) = bVar3;
    *(unsigned short*)(cacheEntry + 0x10) = (unsigned short)(*(unsigned int*)(cacheEntry + 0xc) >> 0x14) & 0x10 | (unsigned short)(*(unsigned int*)(cacheEntry + 0xc) >> 6) & 0xf | (short)pixelFormat << 7;
    *(int*)(tileTableEntryAddress + 0xc) = *tileData + (int)processedData;
}
}