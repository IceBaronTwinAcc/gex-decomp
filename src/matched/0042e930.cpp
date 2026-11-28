extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern "C" {
extern int CAMERA_XPos_004a2a38;
void __cdecl camera_center_x_on_ordered_targets(int x1, int x2, int x3, unsigned int order)
{
    switch (order) {
    case 1:
        CAMERA_XPos_004a2a38 = x1 - ((x1 - x3) + 0x1400000 >> 1);
        return;
    case 2:
        CAMERA_XPos_004a2a38 = x1 - ((x1 - x2) + 0x1400000 >> 1);
        return;
    case 3:
        CAMERA_XPos_004a2a38 = x2 - ((x2 - x3) + 0x1400000 >> 1);
        return;
    case 4:
        CAMERA_XPos_004a2a38 = x2 - ((x2 - x1) + 0x1400000 >> 1);
        return;
    case 5:
        CAMERA_XPos_004a2a38 = x3 - ((x3 - x2) + 0x1400000 >> 1);
        return;
    case 6:
        CAMERA_XPos_004a2a38 = x3 - ((x3 - x1) + 0x1400000 >> 1);
    }
}
}