// Adapted from pc_decomp_backup/src/functions/FUN_0040F100.cpp
// Historical source SHA256: 587e21a096abc30c11611d4acdab2dac303c0f0f8a45418fad1584cfcc07055a
extern "C" {
extern "C" int __cdecl M1_GetContourDataFromID_0040f100(int param_1, unsigned int contourId, unsigned int xPosition)
{
    int contourData;
    unsigned char contourHeight;

    contourData = *(int*)(*(int*)(param_1 + 0xc) + (contourId & 0xffff3fff) * 4);
    if (contourData == 0) {
        return 0;
    }
    if ((contourId & 0x4000) == 0) {
        contourHeight = *(unsigned char*)(((xPosition & 0x1f0000) >> 0x10) + contourData);
        if (((contourId & 0x8000) != 0) && (contourHeight != 0))
            contourHeight = 0x21 - contourHeight;
    } else {
        contourHeight = *(unsigned char*)((contourData - ((xPosition & 0x1f0000) >> 0x10)) + 0x1f);
        if (((contourId & 0x8000) != 0) && (contourHeight != 0)) {
            contourHeight = 0x21 - contourHeight;
        }
    }
    return (unsigned int)contourHeight << 0x10;
}
}
