extern "C" {
extern volatile int CAMERA_XPos_004a2a38;
extern volatile int CAMERA_YPos_004a2a1c;
extern int DAT_00455B8C;
extern int DAT_00455B90;

void __cdecl UpdateCameraTargetIfInBounds(int object)
{
    int cameraX = CAMERA_XPos_004a2a38;
    int cameraY = CAMERA_YPos_004a2a1c;
    int x = *(int *)(object + 0x78) - cameraX;
    int y = *(int *)(object + 0x7c) - cameraY;
    if (x >= 0 && x < 0x1400000 && y >= 0 && y < 0xf00000) {
        DAT_00455B8C = *(int *)(object + 0x98);
        DAT_00455B90 = *(int *)(object + 0x9c);
    }
}
}