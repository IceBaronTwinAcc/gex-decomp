extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
}
extern "C" {
extern int DAT_00455c54_DebugVar;
extern int DAT_00456AFC;
extern int DAT_00456B00;
extern int DAT_004593bc;
extern int DAT_004593c0;
extern int DAT_004593c4;
extern int D_004593D0[4];
extern const char STR_00459474[];
extern const char STR_0045947C[];
extern const char STR_00459484[];
extern int D_004635A8[];
extern int DAT_004594a0_EatenObject_unk[];
extern int DAT_004594a8_HealthDrawUnk;
extern int DAT_0045a6e0_GexPowerUpHealth;
extern int D_004635B4;
extern int D_004635B8;
extern int D_004635BC;
extern int FUN_004A23C4;
extern int DAT_004a2808_Flies;
extern int FUN_004A281C;
extern int CAMERA_YPos_004a2a1c;
extern int CAMERA_XPos_004a2a38;
extern int DAT_004A2AC8;
extern int GEX_pGlob_004a2ad4;
int __cdecl sub_00449DA0(char *, const char *, ...);
void __cdecl SND_PlaySoundNoPosition_0041a360(int, int);
void __cdecl GOB_DisplayObjectScaleAndRotate_00441150(int);
void __cdecl GOB_DisplayObject_00444590(int);
}

extern "C" void __cdecl HUDDraw_0041b770(int hudObject)
{
    int x, i, spacing;
    int oldLoadData;
    char formattedText[20];
    if (DAT_00455c54_DebugVar != 0)
        return;

    *(unsigned int *)(hudObject + 0xe0) |= 0x1000000;
    *(int *)(hudObject + 0x50) = 3;
    *(int *)(hudObject + 0x7c) = CAMERA_YPos_004a2a1c + 0x200000;
    if (FUN_004A23C4 > 9999999)
        FUN_004A23C4 = 9999999;
    sub_00449DA0(formattedText, STR_00459484, FUN_004A23C4);
    i = 0;
    x = 0;
    do {
        int xpos = CAMERA_XPos_004a2a38 + x;
        x += 0x90000;
        *(int *)(hudObject + 0x78) = xpos + 0x1c0000;
        *(int *)(hudObject + 0x54) = formattedText[i] - '0';
        GOB_DisplayObject_00444590(hudObject);
        ++i;
    } while (x < 0x3f0000);

    if (DAT_004A2AC8 & 1)
        ++D_004635BC;
    *(int *)(hudObject + 0x50) = 4;
    *(int *)(hudObject + 0x54) = D_004635BC;
    *(int *)(hudObject + 0x78) = CAMERA_XPos_004a2a38 + 0xb00000;
    *(int *)(hudObject + 0x7c) = CAMERA_YPos_004a2a1c + 0x1f0000;
    *(int *)(hudObject + 0xc8) = 0xa000;
    *(int *)(hudObject + 0xcc) = 0xa000;
    *(int *)(hudObject + 0xc4) = 0;
    GOB_DisplayObjectScaleAndRotate_00441150(hudObject);
    D_004635BC = *(int *)(hudObject + 0x54);

    *(int *)(hudObject + 0x50) = 3;
    *(int *)(hudObject + 0x7c) = CAMERA_YPos_004a2a1c + 0x200000;
    if (DAT_004a2808_Flies > 99) {
        DAT_004a2808_Flies = 0;
        SND_PlaySoundNoPosition_0041a360(0x7b, 0x100);
        ++DAT_00456B00;
    }
    sub_00449DA0(formattedText, STR_0045947C, DAT_004a2808_Flies);
    i = 0;
    x = 0;
    do {
        *(int *)(hudObject + 0x78) = CAMERA_XPos_004a2a38 + x + 0xbe0000;
        x += 0x90000;
        *(int *)(hudObject + 0x54) = formattedText[i] - '0';
        GOB_DisplayObject_00444590(hudObject);
        ++i;
    } while (x < 0x120000);

    *(int *)(hudObject + 0x50) = 1;
    *(int *)(hudObject + 0x54) = 0;
    *(int *)(hudObject + 0x78) = CAMERA_XPos_004a2a38 + 0x900000;
    *(int *)(hudObject + 0x7c) = CAMERA_YPos_004a2a1c + 0x1e0000;
    GOB_DisplayObject_00444590(hudObject);
    *(int *)(hudObject + 0x50) = 3;
    *(int *)(hudObject + 0x7c) = CAMERA_YPos_004a2a1c + 0x200000;
    if (DAT_00456B00 > 99)
        DAT_00456B00 = 99;
    sub_00449DA0(formattedText, STR_0045947C, DAT_00456B00);
    i = 0;
    x = 0x900000;
    do {
        *(int *)(hudObject + 0x78) = CAMERA_XPos_004a2a38 + x;
        x += 0x90000;
        *(int *)(hudObject + 0x54) = formattedText[i] - '0';
        GOB_DisplayObject_00444590(hudObject);
        ++i;
    } while (x < 0xa20000);

    spacing = 0x110000 - (DAT_00456AFC << 17);
    for (i = 2; i >= 0; --i) {
        if (DAT_004594a0_EatenObject_unk[i] >= 0)
            spacing -= 2;
    }
    *(int *)(hudObject + 0x50) = 2;
    *(int *)(hudObject + 0x54) = 1;
    *(int *)(hudObject + 0x7c) = CAMERA_YPos_004a2a1c + 0x200000;
    *(int *)(hudObject + 0x78) = CAMERA_XPos_004a2a38 + 0x1280000;
    if (DAT_00456AFC > 8)
        DAT_00456AFC = 8;
    if (FUN_004A281C > 8)
        FUN_004A281C = 8;
    for (i = 1; i <= DAT_00456AFC; ++i) {
        if (FUN_004A281C < i)
            *(int *)(hudObject + 0x54) = 0;
        GOB_DisplayObject_00444590(hudObject);
        *(int *)(hudObject + 0x78) -= spacing;
    }

    oldLoadData = *(int *)(hudObject + 0xc);
    *(int *)(hudObject + 0xc) = GEX_pGlob_004a2ad4;
    *(int *)(hudObject + 0x50) = 0;
    *(int *)(hudObject + 0xc8) = 0x10000;
    *(int *)(hudObject + 0xcc) = 0x10000;
    for (i = 8; i >= 0; i -= 4) {
        int v = *(int *)((char *)DAT_004594a0_EatenObject_unk + i);
        if (v >= 0) {
            *(int *)((char *)D_004635A8 + i) += 0x80000;
            *(int *)(hudObject + 0x54) = v;
            *(unsigned int *)(hudObject + 0xc4) = *(unsigned int *)((char *)D_004635A8 + i) & 0xff0000;
            GOB_DisplayObjectScaleAndRotate_00441150(hudObject);
            *(int *)(hudObject + 0x78) -= spacing;
        }
    }

    if (DAT_0045a6e0_GexPowerUpHealth >= 0) {
        if (D_004593D0[D_004635B8] == 0)
            D_004635B8 = 0;
        D_004635B4 += 0x80000;
        if (DAT_0045a6e0_GexPowerUpHealth == 0xb1) {
            *(int *)(hudObject + 0x54) = 0xb;
            *(int *)(hudObject + 0xc8) = 0x8000;
            *(int *)(hudObject + 0xcc) = 0x8000;
        } else {
            *(int *)(hudObject + 0x54) = DAT_0045a6e0_GexPowerUpHealth;
            *(int *)(hudObject + 0xc8) = 0x10000;
            *(int *)(hudObject + 0xcc) = 0x10000;
        }
        *(unsigned int *)(hudObject + 0xc4) = D_004635B4 & 0xff0000;
        *(int *)(hudObject + 0xbc) = D_004593D0[D_004635B8];
        ++D_004635B8;
        GOB_DisplayObjectScaleAndRotate_00441150(hudObject);
        *(int *)(hudObject + 0xbc) = 0;
    }
    *(int *)(hudObject + 0xc) = oldLoadData;

    if (DAT_004593c4 != 0) {
        *(int *)(hudObject + 0x50) = 3;
        *(int *)(hudObject + 0x7c) = CAMERA_YPos_004a2a1c + 0xd20000;
        if (DAT_004593bc < 0)
            DAT_004593bc = 0;
        else if (DAT_004593bc > 99)
            DAT_004593bc = 99;
        sub_00449DA0(formattedText, STR_0045947C, DAT_004593bc);
        i = 0;
        x = 0;
        do {
            *(int *)(hudObject + 0x78) = CAMERA_XPos_004a2a38 + x + 0x1180000;
            x += 0x90000;
            ++i;
            *(int *)(hudObject + 0x54) = formattedText[i - 1] - '0';
            GOB_DisplayObject_00444590(hudObject);
        } while (x < 0x120000);
        *(int *)(hudObject + 0x50) = 1;
        *(int *)(hudObject + 0x54) = 0;
        *(int *)(hudObject + 0x78) = CAMERA_XPos_004a2a38 + 0x140000;
        *(int *)(hudObject + 0x7c) = CAMERA_YPos_004a2a1c + 0xd20000;
        GOB_DisplayObject_00444590(hudObject);
        *(int *)(hudObject + 0x50) = 3;
        *(int *)(hudObject + 0x7c) = CAMERA_YPos_004a2a1c + 0xd20000;
        if (DAT_004593c0 < 0)
            DAT_004593c0 = 0;
        else if (DAT_004593c0 > 999)
            DAT_004593c0 = 999;
        sub_00449DA0(formattedText, STR_00459474, DAT_004593c0);
        i = 0;
        x = 0;
        do {
            *(int *)(hudObject + 0x78) = CAMERA_XPos_004a2a38 + x + 0x1e0000;
            x += 0x90000;
            ++i;
            *(int *)(hudObject + 0x54) = formattedText[i - 1] - '0';
            GOB_DisplayObject_00444590(hudObject);
        } while (x < 0x1b0000);
    }
}