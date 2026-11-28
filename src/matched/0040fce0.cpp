extern "C" {
extern volatile int CAMERA_XPos_004a2a38;
extern volatile int CAMERA_YPos_004a2a1c;
void __cdecl GOB_RemoveMapObject_00419840(void *);
int __cdecl OBI_CheckRemoveObject_0040fce0(int *object)
{
    int distance = object[52];
    if ((object[27] & 0x100000) != 0)
        return 1;
    int x = object[30];
    if (CAMERA_XPos_004a2a38 - distance > x ||
        CAMERA_XPos_004a2a38 + distance + 0x1400000 < x ||
        CAMERA_YPos_004a2a1c - distance > object[31] ||
        CAMERA_YPos_004a2a1c + distance + 0xf00000 < object[31]) {
        GOB_RemoveMapObject_00419840(object);
        return 1;
    }
    return 0;
}
}