extern "C" {
int __cdecl FUN_00440430_CheckWallCollisionInner(int tileMap, int* tileData, unsigned int xPos, unsigned int yPos)
{
    int tileBlock;
    unsigned short packedTileValue;
    unsigned short blockIndex;
    unsigned int attribute;
    int x = xPos;
    int y = yPos;
    int row = (int)(y & 0xff3fffff) >> 0x16;
    int column = (int)(x & 0xff3fffff) >> 0x16;
    int offset = row * *(int*)(tileMap + 0x0c) + column;
    tileBlock = *(int*)(tileMap + 0x2c + offset);
    if (tileBlock == 0) {
        return *tileData;
    }
    packedTileValue = *(unsigned short*)((char*)tileBlock + ((x & 0xe00000) >> 0x14) + ((y & 0xe00000) >> 0x11) + 8);
    attribute = packedTileValue & 0x1f;
    blockIndex = (unsigned short)(packedTileValue >> 3);
    blockIndex &= 0xfffc;
    return *(int*)((unsigned int)blockIndex + (unsigned int)tileData) + attribute * 0x10;
}
}