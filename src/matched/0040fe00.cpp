extern "C" {
int __cdecl GEX_WidescreenWidth(void);
extern int CAMERA_XPos_004a2a38;
extern int CAMERA_YPos_004a2a1c;
extern int DAT_004A2964;
void GOB_SetObjectDisplayPriority_00419b80(void*, int);
void CameraBarrierAdjustCamera_0040fe80(int, int, int);
}

extern "C" void object_206_init(int *object)
{
    int initialX = object[0x1e];
    object[0x2a] = initialX - CAMERA_XPos_004a2a38;
    object[0x2b] = object[0x1f] - CAMERA_YPos_004a2a1c;
    object[0x2c] = CAMERA_XPos_004a2a38;
    object[0x2d] = CAMERA_YPos_004a2a1c;
    if (DAT_004A2964 == 0x3c && object[0x26] == 0) {
        object[0x1e] = initialX + 0x10000;
    }
    GOB_SetObjectDisplayPriority_00419b80(object, 9);
    CameraBarrierAdjustCamera_0040fe80((int)object, 0x1400000, 1);
}