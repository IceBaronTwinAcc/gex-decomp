typedef struct RECT { long left, top, right, bottom; } RECT;
typedef struct PAINTSTRUCT { void *hdc; int fErase; RECT rcPaint; int fRestore; int fIncUpdate; unsigned char rgbReserved[32]; } PAINTSTRUCT;
typedef struct BITMAP { long bmType; long bmWidth; long bmHeight; long bmWidthBytes; unsigned short bmPlanes; unsigned short bmBitsPixel; void *bmBits; } BITMAP;
extern "C" {
__declspec(dllimport) long __stdcall CallWindowProcA(long prev, void *hwnd, unsigned int msg, unsigned int wParam, long lParam);
__declspec(dllimport) int __stdcall InvalidateRect(void *hwnd, const RECT *rc, int erase);
__declspec(dllimport) void *__stdcall BeginPaint(void *hwnd, PAINTSTRUCT *paintStruct);
__declspec(dllimport) int __stdcall EndPaint(void *hwnd, const PAINTSTRUCT *paintStruct);
__declspec(dllimport) int __stdcall GetObjectA(void *object, int size, void *buffer);
__declspec(dllimport) int __stdcall SetMapMode(void *paintDc, int mode);
__declspec(dllimport) void *__stdcall CreateCompatibleDC(void *paintDc);
__declspec(dllimport) void *__stdcall CreateCompatibleBitmap(void *paintDc, int w, int h);
__declspec(dllimport) void *__stdcall CreateBitmap(int w, int h, unsigned int planes, unsigned int bits, const void *data);
__declspec(dllimport) void *__stdcall SelectObject(void *paintDc, void *object);
__declspec(dllimport) unsigned long __stdcall GetPixel(void *paintDc, int x, int y);
__declspec(dllimport) unsigned long __stdcall SetBkColor(void *paintDc, unsigned long color);
__declspec(dllimport) int __stdcall BitBlt(void *dst, int x, int y, int w, int h, void *sourceDc, int sx, int sy, unsigned long rop);
__declspec(dllimport) void *__stdcall SelectPalette(void *paintDc, void *palette, int background);
__declspec(dllimport) unsigned int __stdcall RealizePalette(void *paintDc);
__declspec(dllimport) int __stdcall DeleteObject(void *object);
__declspec(dllimport) int __stdcall DeleteDC(void *paintDc);
extern void *DAT_00487fc4;
extern void *DAT_00487fcc;
extern long DAT_00487fc8;
long __stdcall window_transparent_bitmap_control_proc(void *hwnd, unsigned int msg, unsigned int wParam, long lParam)
{
    PAINTSTRUCT paintStruct; BITMAP bitmapInfo; void *paintDc; void *sourceDc; void *previousSourceBitmap; void *backgroundDc; void *imageDc; void *maskDc; void *inverseMaskDc; void *backgroundBitmap; void *imageLayerBitmap; void *transparencyMaskBitmap; void *inverseMaskBitmap; void *previousBackgroundBitmap; void *previousImageBitmap; void *previousMaskBitmap; void *previousInverseMaskBitmap; int previousMapMode; int w; int h;
    switch (msg) {
    case 6: InvalidateRect(hwnd, 0, 0); return 0;
    case 0xf:
        paintDc = BeginPaint(hwnd, &paintStruct);
        if (GetObjectA(DAT_00487fc4, 0x18, &bitmapInfo)) {
            previousMapMode = SetMapMode(paintDc, 1); sourceDc = CreateCompatibleDC(paintDc); previousSourceBitmap = SelectObject(sourceDc, DAT_00487fc4); w = bitmapInfo.bmWidth; h = bitmapInfo.bmHeight;
            backgroundDc = CreateCompatibleDC(paintDc); backgroundBitmap = CreateCompatibleBitmap(paintDc, w, h); previousBackgroundBitmap = SelectObject(backgroundDc, backgroundBitmap);
            imageDc = CreateCompatibleDC(paintDc); imageLayerBitmap = CreateCompatibleBitmap(paintDc, w, h); previousImageBitmap = SelectObject(imageDc, imageLayerBitmap);
            maskDc = CreateCompatibleDC(paintDc); transparencyMaskBitmap = CreateBitmap(w, h, 1, 1, 0); previousMaskBitmap = SelectObject(maskDc, transparencyMaskBitmap);
            inverseMaskDc = CreateCompatibleDC(paintDc); inverseMaskBitmap = CreateBitmap(w, h, 1, 1, 0); previousInverseMaskBitmap = SelectObject(inverseMaskDc, inverseMaskBitmap);
            SetBkColor(sourceDc, GetPixel(sourceDc, 0, 0)); BitBlt(backgroundDc, 0, 0, w, h, paintDc, 0, 0, 0xcc0020); BitBlt(imageDc, 0, 0, w, h, sourceDc, 0, 0, 0xcc0020); BitBlt(maskDc, 0, 0, w, h, sourceDc, 0, 0, 0xcc0020); BitBlt(inverseMaskDc, 0, 0, w, h, sourceDc, 0, 0, 0x330008); BitBlt(backgroundDc, 0, 0, w, h, maskDc, 0, 0, 0x8800c6); BitBlt(imageDc, 0, 0, w, h, inverseMaskDc, 0, 0, 0x8800c6); BitBlt(backgroundDc, 0, 0, w, h, imageDc, 0, 0, 0xee0086);
            SelectPalette(paintDc, DAT_00487fcc, 1); RealizePalette(paintDc); BitBlt(paintDc, 0, 0, w, h, backgroundDc, 0, 0, 0xcc0020);
            SelectObject(sourceDc, previousSourceBitmap); SelectObject(backgroundDc, previousBackgroundBitmap); SelectObject(imageDc, previousImageBitmap); SelectObject(maskDc, previousMaskBitmap); SelectObject(inverseMaskDc, previousInverseMaskBitmap);
            DeleteObject(transparencyMaskBitmap); DeleteObject(inverseMaskBitmap); DeleteObject(backgroundBitmap); DeleteObject(imageLayerBitmap); DeleteDC(sourceDc); DeleteDC(maskDc); DeleteDC(inverseMaskDc); DeleteDC(backgroundDc); DeleteDC(imageDc); SetMapMode(paintDc, previousMapMode);
        }
        EndPaint(hwnd, &paintStruct); return 0;
    case 0x14: InvalidateRect(hwnd, 0, 0); return 0;
    case 0x311: if ((void*)wParam == hwnd) return 0;
    case 0x30f: InvalidateRect(hwnd, 0, 0); return 1;
    }
    return CallWindowProcA(DAT_00487fc8, hwnd, msg, wParam, lParam);
}
}