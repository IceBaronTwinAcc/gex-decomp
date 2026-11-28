extern "C" {
    void __cdecl GOB_Remove_00419a80(int *);
    int __cdecl D_00449DA0(char *, char *, ...);
    int __cdecl TXT_PixelLength_0043fae0(char *);
    void __cdecl GOB_PhysicsStepY_0040f2a0(int *);
    void __cdecl TXT_DrawPrintP_0043fa70(int, int, char *, int);
    extern int *D_00459414;
    extern int D_00459418[4];
    extern char D_0045948C[];
    extern char STR_00459490[];
    extern int CAMERA_XPos_004a2a38;
    extern int CAMERA_YPos_004a2a1c;
}
extern "C" void __cdecl ob215Draw_0041bcf0(int *object)
{
    int textColor;
    int value;
    char text[12];
    textColor = D_00459418[object[0x28]];
    if (textColor == 0) {
        GOB_Remove_00419a80(object);
        return;
    }
    value = object[0x26];
    if (value < 0) {
        value = -value;
        D_00449DA0(text, STR_00459490, value);
    } else {
        D_00449DA0(text, D_0045948C, value);
    }
    if (object[0x27] == 0) {
        object[0x27] = TXT_PixelLength_0043fae0(text) >> 2;
    }
    GOB_PhysicsStepY_0040f2a0(object);
    D_00459414 = object;
    TXT_DrawPrintP_0043fa70(object[0x1e] - object[0x27] - CAMERA_XPos_004a2a38,
                            object[0x1f] - CAMERA_YPos_004a2a1c,
                            text, textColor);
    D_00459414 = 0;
    value = object[0x29] - 1;
    object[0x29] = value;
    if (value <= 0) {
        object[0x29] = 2;
        object[0x28]++;
    }
}