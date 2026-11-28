extern "C" {
extern int DAT_004A2940;
extern void* DAT_004A2990_BlockAnims;
extern volatile int CAMERA_YPos_004a2a1c;
extern int DAT_004A2A2C;
extern int CAMERA_XPos_004a2a38;
extern int DAT_004A2A90;
extern int DAT_004A2A9C;
void __cdecl camera_apply_scroll_and_clamp()
{
    int mapExtent;
    DAT_004A2A9C = CAMERA_XPos_004a2a38;
    DAT_004A2A2C = CAMERA_YPos_004a2a1c;
    CAMERA_XPos_004a2a38 = CAMERA_XPos_004a2a38 + DAT_004A2A90;
    CAMERA_YPos_004a2a1c = CAMERA_YPos_004a2a1c + DAT_004A2940;
    if (CAMERA_XPos_004a2a38 < 0) CAMERA_XPos_004a2a38 = 0;
    if (CAMERA_YPos_004a2a1c < 0) CAMERA_YPos_004a2a1c = 0;
    mapExtent = *(int *)(*(int *)((int)DAT_004A2990_BlockAnims + 4) + 4);
    if (mapExtent - 0x1400000 <= CAMERA_XPos_004a2a38)
        CAMERA_XPos_004a2a38 = mapExtent - 0x1410000;
    mapExtent = *(int *)(*(int *)((int)DAT_004A2990_BlockAnims + 4) + 8);
    if (mapExtent - 0xf00000 <= CAMERA_YPos_004a2a1c)
        CAMERA_YPos_004a2a1c = mapExtent - 0xf10000;
}
}