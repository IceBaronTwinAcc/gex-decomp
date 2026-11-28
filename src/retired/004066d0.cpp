extern "C" unsigned char D_00455070[];
typedef unsigned long DWORD;
typedef unsigned int UINT;
typedef void *HANDLE;
struct GexPaletteEntry { unsigned char red, green, blue, flags; };
extern "C" {
extern unsigned DAT_004875A0, DAT_00454FC8;
extern unsigned D_00487F7C, D_0045547C, D_00455474, D_00455478, D_0047F0C8, D_0047F0C4, D_004870D4, D_00487508, D_004870D0, D_00487AB8, D_00487A94;
extern unsigned D_004870F0, D_004870F4, D_00487100, D_00487104, D_004870E0, D_004870E4, D_004870E8, FUN_004A33AC;
extern unsigned short D_004870EC, D_004870EE;
extern unsigned char D_00455074[], D_0045544C[], D_0047F0D0[];
extern unsigned char D_00487107, D_00487108, D_00487109, D_0048710A, D_0048710B, D_0048710C, D_0048710D, D_0048710E, D_0048710F, D_00487110, D_00487111, D_00487112, D_00487113;
extern unsigned char D_004874DC, D_004874DD, D_004874DE, D_004874DF;
extern void *DAT_00487F70;
}
extern "C" {
__declspec(dllimport) HANDLE __stdcall GetDC(HANDLE);
__declspec(dllimport) int __stdcall SetStretchBltMode(HANDLE, int);
__declspec(dllimport) HANDLE __stdcall CreateFileMappingA(HANDLE, void *, DWORD, DWORD, DWORD, const char *);
__declspec(dllimport) UINT __stdcall SetSystemPaletteUse(HANDLE, UINT);
__declspec(dllimport) UINT __stdcall GetSystemPaletteEntries(HANDLE, UINT, UINT, GexPaletteEntry *);
__declspec(dllimport) HANDLE __stdcall CreatePalette(const void *);
__declspec(dllimport) HANDLE __stdcall SelectPalette(HANDLE, HANDLE, int);
__declspec(dllimport) UINT __stdcall RealizePalette(HANDLE);
__declspec(dllimport) HANDLE __stdcall CreateCompatibleDC(HANDLE);
__declspec(dllimport) HANDLE __stdcall CreateDIBSection(HANDLE, const void *, UINT, void **, HANDLE, DWORD);
__declspec(dllimport) HANDLE __stdcall CreateFontIndirectA(const void *);
__declspec(dllimport) HANDLE __stdcall SelectObject(HANDLE, HANDLE);
__declspec(dllimport) DWORD __stdcall SetTextColor(HANDLE, DWORD);
__declspec(dllimport) int __stdcall SetBkMode(HANDLE, int);
void *__cdecl memset(void *, int, unsigned);
}
extern "C" void __stdcall GDI_Init_004066d0(void)
{
    int greenRampValue, redRampValue;
    unsigned char fontDescriptor[60];
    HANDLE hdc, hmap, hfont;
    unsigned char *paletteBytes, *dibBytes;
    unsigned i, j, k;
    int red, green, blue;
    unsigned char redComponent;

    hdc = GetDC((HANDLE)DAT_004875A0);
    D_00487F7C = (unsigned)hdc;
    SetStretchBltMode(hdc, 3);
    hmap = CreateFileMappingA((HANDLE)-1, 0, 0x8000004, 0, 0x100000, 0);
    D_0045547C = (unsigned)hmap;
    if (!hmap) return;

    memset(&D_004870E0, 0, 0x28);
    SetSystemPaletteUse((HANDLE)D_00487F7C, 2);
    SetSystemPaletteUse((HANDLE)D_00487F7C, 1);
    GetSystemPaletteEntries((HANDLE)D_00487F7C, 0, 10, (GexPaletteEntry *)D_00455074);
    GetSystemPaletteEntries((HANDLE)D_00487F7C, 0xf6, 10, (GexPaletteEntry *)D_0045544C);
    paletteBytes = D_00455074;
    dibBytes = &D_00487108;
    for (i = 0; i != 0x28; i += 4) {
        dibBytes[i + 2] = paletteBytes[i];
        dibBytes[i + 1] = paletteBytes[i + 1];
        paletteBytes[i + 3] = 0;
        dibBytes[i] = paletteBytes[i + 2];
        dibBytes[i + 3] = 0;
        dibBytes[0x3d8 + i] = D_0045544C[i + 2];
        D_0045544C[i + 3] = 0;
        dibBytes[0x3d9 + i] = D_0045544C[i + 1];
        dibBytes[0x3da + i] = D_0045544C[i];
        dibBytes[0x3db + i] = 0;
    }

    redRampValue = 0;
    i = 0x28;
    do {
        unsigned char r = redRampValue / 5;
        greenRampValue = 0;
        do {
            unsigned char g = greenRampValue / 8;
            int blueComponentAccumulator = 0;
            do {
                paletteBytes[i] = r;
                dibBytes[i + 2] = r;
                paletteBytes[i + 1] = g;
                dibBytes[i + 1] = g;
                int blueComponentStep = blueComponentAccumulator;
                i += 4;
                blueComponentAccumulator += 255;
                unsigned char b = blueComponentStep / 3;
                paletteBytes[i - 2] = b;
                dibBytes[i - 4] = b;
                paletteBytes[i - 1] = 4;
                dibBytes[i - 1] = 4;
            } while (blueComponentAccumulator != 0x3fc);
            greenRampValue += 255;
        } while (greenRampValue != 0x8f7);
        redRampValue += 255;
    } while (redRampValue != 0x5fa);
    for (i = 0x388; i != 0x3d8; i += 4) {
        paletteBytes[i] = 0; dibBytes[i + 2] = 0;
        paletteBytes[i + 1] = 0; dibBytes[i + 1] = 0;
        paletteBytes[i + 2] = 0; dibBytes[i] = 0;
        paletteBytes[i + 3] = 4; dibBytes[i + 3] = 4;
    }

    for (i = 0; i != 0x8000; ++i) {
        red = (int)((i & 0x1f) * 6 - 3) / 0x1f;
        if (red < 0) redComponent = 0;
        else { if (red > 0x1e) red = 0x1f; redComponent = (unsigned char)red; }
        green = (int)(((i & 0x3e0) >> 5) * 9 - 4) / 0x1f;
        if (green < 0) green = 0;
        else if (green > 0x1e) green = 0x1f;
        blue = (int)((i & 0x7c00) >> 8) - 2;
        blue /= 0x1f;
        if (blue < 0) blue = 0;
        else if (blue > 0x1e) blue = 0x1f;
        D_0047F0D0[i] = (unsigned char)(blue + (redComponent * 9 + (char)green) * 4 + 10);
    }

    HANDLE palette = CreatePalette(D_00455070);
    D_00455474 = (unsigned)palette;
    D_00455478 = (unsigned)SelectPalette((HANDLE)D_00487F7C, palette, 0);
    RealizePalette((HANDLE)D_00487F7C);
    D_004870F0 = 0; D_004870F4 = 0; D_00487100 = 0; D_00487104 = 0;
    D_004870E0 = 0x28; D_004870E4 = 0x800; D_004870E8 = 0xfffffe00;
    D_004870EC = 1; D_004870EE = 8;
    D_0047F0C8 = (unsigned)CreateCompatibleDC((HANDLE)D_00487F7C);
    D_0047F0C4 = (unsigned)CreateDIBSection((HANDLE)D_0047F0C8, &D_004870E0, 0, (void **)&DAT_00487F70, (HANDLE)D_0045547C, 0);
    FUN_004A33AC = (unsigned)DAT_00487F70;

    memset(fontDescriptor, 0, 60);
    *(int *)fontDescriptor = 0x14;
    fontDescriptor[0x1b] = 0x10;
    hfont = CreateFontIndirectA(fontDescriptor);
    D_00487AB8 = (unsigned)hfont;
    D_00487A94 = (unsigned)SelectObject((HANDLE)D_0047F0C8, hfont);
    SetTextColor((HANDLE)D_0047F0C8, 0xff);
    SetBkMode((HANDLE)D_0047F0C8, 1);

    memset(&D_004870E0, 0, 0x28);
    D_004870EC = 1;
    D_004870E0 = 0x28; D_004870E4 = 0x400;
    D_004870F0 = 3;
    D_00487111 = 0; D_00487112 = 0; D_00487113 = 0;
    D_00487108 = 0; D_004870E8 = 0xfffffe00;
    D_0048710A = 0; D_0048710B = 0; D_00487110 = 0x1f;
    D_0048710D = 3; D_0048710E = 0; D_0048710F = 0;
    D_00487109 = 0x7c; D_0048710C = 0xe0; D_004870EE = 0x10;
    D_004870D4 = (unsigned)CreateDIBSection((HANDLE)D_0047F0C8, &D_004870E0, 0, (void **)&DAT_00487F70, (HANDLE)D_0045547C, 0);
    D_00487108 = 0; D_0048710A = 0;
    FUN_004A33AC = (unsigned)DAT_00487F70; D_0048710B = 0; D_0048710E = 0; D_0048710F = 0;
    D_00487109 = 0xf8; D_0048710C = 0xe0; D_0048710D = 7;
    D_00487508 = (unsigned)CreateDIBSection((HANDLE)D_0047F0C8, &D_004870E0, 0, (void **)&DAT_00487F70, (HANDLE)D_0045547C, 0);
    FUN_004A33AC = (unsigned)DAT_00487F70;
    unsigned format = DAT_00454FC8;
    if (format == 0x565) D_004870D0 = (unsigned)SelectObject((HANDLE)D_0047F0C8, (HANDLE)D_00487508);
    else if (format == 0x555) D_004870D0 = (unsigned)SelectObject((HANDLE)D_0047F0C8, (HANDLE)D_004870D4);
    else D_004870D0 = (unsigned)SelectObject((HANDLE)D_0047F0C8, (HANDLE)D_0047F0C4);
}
#undef B
#undef W
#undef D