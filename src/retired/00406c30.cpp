extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
}
extern "C" const char D_00454FA8[];
extern "C" unsigned char D_0047F0D0[];
typedef unsigned long DWORD;
typedef void *HANDLE;
typedef int BOOL;
extern "C" {
extern volatile unsigned D_00451040, D_00487A90, D_00487510, D_0047F0C8, D_00487BC0, D_00454FB8, D_00487F7C,
    D_00487EE4, D_00454FB4, D_0045103C, D_00451038, D_00487A04, D_00487A08;
extern unsigned DAT_004A294C, DAT_00487F70, DAT_00454FC8;
__declspec(dllimport) BOOL __stdcall BitBlt(HANDLE, int, int, int, int, HANDLE, int, int, DWORD);
__declspec(dllimport) BOOL __stdcall GdiFlush(void);
__declspec(dllimport) BOOL __stdcall TextOutA(HANDLE, int, int, const char *, int);
__declspec(dllimport) BOOL __stdcall StretchBlt(HANDLE, int, int, int, int, HANDLE, int, int, int, int,
                                                DWORD);
__declspec(dllimport) int __stdcall GetSystemMetrics(int);
void __cdecl FUN_00406c00_IfFreeGameNotEquals1_Unk_WHAT_DOES_THIS_DO_CONTAINS_PPVBITS(void);
}
extern "C" void __cdecl GFX_Flush_00406c30(void) {
    if (D_00451040)
        return;
    ++D_00487A90;
    if (DAT_004A294C == 2) {
        unsigned *destinationPixels = (unsigned *)(DAT_00487F70 + 0x4000), *sourcePixels = (unsigned *)(DAT_00487F70 + 0x7c000);
        struct Row {
            unsigned pixels[160];
        };
        int rows = 224;
        do {
            *(Row *)destinationPixels = *(const Row *)sourcePixels;
            destinationPixels += 0x200;
            sourcePixels += 0x200;
        } while (--rows);
    }
    if (D_00487510 && D_0047F0C8 && D_00487BC0 && !D_00454FB8) {
        BitBlt((HANDLE)D_00487510, 0, 0, 0x400, 0x200, (HANDLE)D_0047F0C8, 0, 0, 0xcc0020);
        GdiFlush();
    }
    if (D_00487F7C && D_0047F0C8) {
        unsigned char *framebuffer = (unsigned char *)(DAT_00487F70 + 0x4000);
        if (DAT_00454FC8 == 8) {
            unsigned *sourcePixels = (unsigned *)framebuffer;
            unsigned short *destinationPixels = (unsigned short *)framebuffer;
            for (int y = 0; y < 224; y++) {
                for (int x = 0; x < 160; x++) {
                    unsigned packedPixels = *sourcePixels++;
                    unsigned lowerPixel = D_0047F0D0[packedPixels & 0x7fff], upperPixel = D_0047F0D0[(packedPixels >> 16) & 0x7fff];
                    *destinationPixels++ = (unsigned short)(lowerPixel | (upperPixel << 8));
                }
                sourcePixels += 0x160;
                destinationPixels += 0x360;
            }
        }
        if (DAT_00454FC8 == 0x555) {
            unsigned *pixelWords = (unsigned *)framebuffer;
            for (int y = 0; y < 224; y++) {
                for (int x = 0; x < 80; x++) {
                    unsigned packedPixels = pixelWords[0], b = pixelWords[1];
                    pixelWords[0] = (packedPixels & 0x3e003e0) | ((packedPixels & 0x7c007c00) >> 10) | ((packedPixels & 0x1f001f) << 10);
                    pixelWords[1] = (b & 0x3e003e0) | ((b & 0x7c007c00) >> 10) | ((b & 0x1f001f) << 10);
                    pixelWords += 2;
                }
                pixelWords += 0x160;
            }
        }
        if (DAT_00454FC8 == 0x565) {
            unsigned *pixelWords = (unsigned *)framebuffer;
            for (int y = 0; y < 224; y++) {
                for (int x = 0; x < 80; x++) {
                    unsigned packedPixels = pixelWords[0], b = pixelWords[1];
                    pixelWords[0] = ((packedPixels * 2) & 0x7c007c0) | ((packedPixels & 0x7c007c00) >> 10) | ((packedPixels & 0x1f001f) << 11);
                    pixelWords[1] = ((b * 2) & 0x7c007c0) | ((b & 0x7c007c00) >> 10) | ((b & 0x1f001f) << 11);
                    pixelWords += 2;
                }
                pixelWords += 0x160;
            }
        }
        if (D_00487EE4)
            TextOutA((HANDLE)D_0047F0C8, 0x91, 4, D_00454FA8, D_00454FB4);

        int displayMode = D_0045103C;
        if (displayMode == 2) {
            if (D_00451038 == 0x320240)
                StretchBlt((HANDLE)D_00487F7C, 0, 0, 320, 240, (HANDLE)D_0047F0C8, 0, 0, 320, 240, 0xcc0020);
            else
                StretchBlt((HANDLE)D_00487F7C, 0, 0, 640, 480, (HANDLE)D_0047F0C8, 0, 0, 320, 240, 0xcc0020);
        } else if (displayMode == 1) {
            int border = (GetSystemMetrics(15) + 1) & ~1;
            if (D_00451038 == 0x320240) {
                int height = 240 - border;
                StretchBlt((HANDLE)D_00487F7C, 0, 0, 320, height, (HANDLE)D_0047F0C8, 0, border, 320, height,
                           0xcc0020);
            } else {
                int y = border / 2;
                StretchBlt((HANDLE)D_00487F7C, 0, 0, 640, 480 - border, (HANDLE)D_0047F0C8, 0, y, 320,
                           240 - y, 0xcc0020);
            }
        } else {
            StretchBlt((HANDLE)D_00487F7C, 0, 0, D_00487A04, D_00487A08, (HANDLE)D_0047F0C8, 0, 8, 320, 224,
                       0xcc0020);
        }
        GdiFlush();
        FUN_00406c00_IfFreeGameNotEquals1_Unk_WHAT_DOES_THIS_DO_CONTAINS_PPVBITS();
    }
}
