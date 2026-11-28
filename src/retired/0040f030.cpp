extern "C" int __cdecl FUN_00440430_CheckWallCollisionInner(int, int*, int, int);
extern "C" int __cdecl FUN_0040f030(int collisionData, int xPos, int yPos) {
    unsigned short contourFlags;
    int collisionMap;
    int contourData;
    unsigned char contourHeight;
    int collisionBlock;

    if (xPos < 0 || yPos < 0) return -0x7f000000;
    collisionMap = *(int*)(collisionData + 4);
    if (xPos >= *(int*)(collisionMap + 4) || yPos >= *(int*)(collisionMap + 8)) return -0x7f000000;
    collisionBlock = FUN_00440430_CheckWallCollisionInner(collisionMap, (int*)*(int*)(collisionData + 0x14), xPos, yPos);
    contourFlags = *(unsigned short*)(collisionBlock + 2);
    contourData = *(int*)(*(int*)(collisionData + 0xc) + (contourFlags & 0x3fff) * 4);
    if (contourData == 0) return -0x7f000000;
    if ((contourFlags & 0x4000) == 0) {
        contourHeight = *(unsigned char*)(((xPos & 0x1f0000) >> 0x10) + contourData);
        if (contourFlags & 0x8000) {
            if (contourHeight == 0) goto zero;
            contourHeight = 0x21 - contourHeight;
        }
    } else {
        contourHeight = *(unsigned char*)((contourData - ((xPos & 0x1f0000) >> 0x10)) + 0x1f);
        if (contourFlags & 0x8000) {
            if (contourHeight == 0) goto zero;
            contourHeight = 0x21 - contourHeight;
        }
    }
    if (contourHeight == 0) goto zero;
    return (contourHeight - 1) * 0x10000 - (yPos & 0x1f0000);
zero:
    return -0x7f000000;
}
