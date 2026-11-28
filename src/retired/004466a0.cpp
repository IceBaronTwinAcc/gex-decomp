extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
}
extern "C" {
extern volatile int DAT_00450008;
extern volatile int DAT_0045000C;
extern volatile int DAT_00450010;
extern volatile int DAT_00450014;
extern int FUN_004A33AC;
extern unsigned short* volatile DAT_004a2f54_ppvBitsUnk;

void __cdecl FUN_004466a0_DrawBoxBehindText(int x, int y, volatile unsigned int width, volatile int height, int color, int transparency)
{
    unsigned int* vramAddress;

    int right = DAT_0045000C;
    if (x >= right) return;
    int left = DAT_00450008;
    if ((int)(width + x) <= left) return;
    int bottom = DAT_00450014;
    if (y >= bottom) return;
    int top = DAT_00450010;
    if (y + height <= top) return;
    if (x < left) {
        width = width + x - left;
        x = left;
    }
    if ((int)(width + x) > right) {
        width = right - x;
    }
    if (y < top) {
        height = height + y - top;
        y = top;
    }
    if (height + y > bottom) {
        height = bottom - y;
    }
    if (height != 0 && width != 0) {
        vramAddress = (unsigned int *)(FUN_004A33AC + (y * 0x400 + x) * 2);
        DAT_004a2f54_ppvBitsUnk = (unsigned short *)vramAddress;
        if (transparency == 0) {
            unsigned int shade = (unsigned int)color << 16;
            shade |= shade >> 16;
            char *row = (char *)DAT_004a2f54_ppvBitsUnk;
            int rows = height;
            do {
                char *p = row;
                unsigned int count = width >> 1;
                if (!count) {
                    *(unsigned short *)p = (unsigned short)shade;
                } else if (!(width & 1)) {
                    do {
                        *(unsigned int *)p = shade;
                        p += 4;
                    } while (--count);
                } else if ((unsigned int)p & 2) {
                    *(unsigned short *)p = (unsigned short)shade;
                    p += 2;
                    do {
                        *(unsigned int *)p = shade;
                        p += 4;
                    } while (--count);
                } else {
                    do {
                        *(unsigned int *)p = shade;
                        p += 4;
                    } while (--count);
                    *(unsigned short *)p = (unsigned short)shade;
                }
                row += 0x800;
            } while (--rows);
        } else {
            unsigned int shade = (unsigned int)color << 16;
            shade |= shade >> 16;
            shade = (shade >> 1) & 0x3def3defU;
            char *row = (char *)DAT_004a2f54_ppvBitsUnk;
            do {
                char *p = row;
                unsigned int count = width >> 1;
                if (!count) {
                    *(unsigned short *)p = (unsigned short)(shade + ((*(unsigned int *)p >> 1) & 0x3defU));
                } else if (!(width & 1)) {
                    do {
                        *(unsigned int *)p = shade + ((*(unsigned int *)p >> 1) & 0x3def3defU);
                        p += 4;
                    } while (--count);
                } else if ((unsigned int)p & 2) {
                    *(unsigned short *)p = (unsigned short)(shade + ((*(unsigned int *)p >> 1) & 0x3defU));
                    p += 2;
                    do {
                        *(unsigned int *)p = shade + ((*(unsigned int *)p >> 1) & 0x3def3defU);
                        p += 4;
                    } while (--count);
                } else {
                    do {
                        *(unsigned int *)p = shade + ((*(unsigned int *)p >> 1) & 0x3def3defU);
                        p += 4;
                    } while (--count);
                    *(unsigned short *)p = (unsigned short)(shade + ((*(unsigned int *)p >> 1) & 0x3defU));
                }
                row += 0x800;
            } while (--height);
        }
    }
}
}