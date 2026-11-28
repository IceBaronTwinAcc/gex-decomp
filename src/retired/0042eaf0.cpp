extern "C" {
extern int gCameraDepthScale_0045b100, DAT_0045B104, DAT_0045B108;
extern volatile int DAT_0045b10c_XPOS, DAT_0045b110_YPOS;
extern int DAT_0045b114_zoomstate, gCameraMinimumDepthScale_0045b118, gCameraMaximumDepthScale_0045b11c;
extern int DAT_00463E0C, DAT_00463E14[17], DAT_00463E54[17];
extern int DAT_00463F10, DAT_00463F14, DAT_00463F98, DAT_00463FA0[16];
extern int CAMERA_XPos_004a2a38, CAMERA_YPos_004a2a1c;
void __cdecl FUN_0042e780(int *);
int __cdecl FUN_0042e720_GraphicsUnk(int, unsigned int);
int __cdecl FUN_0042e750_GraphicsUnk(int, unsigned int);
void __cdecl FUN_0042e930_GRAPHICSDRAWING_SetCamera(int, int, int, unsigned int);
void __cdecl FUN_0042ea10(int, int, int, unsigned int);
}
#define sample(o, x, y)                                                                                      \
    do {                                                                                                     \
        int a = (o)[0x1e], b = (o)[0x1f], c = (o)[0x32], d = (o)[0x33], e = (o)[0x7e], f = (o)[0x7f];        \
        FUN_0042e780(o);                                                                                     \
        *(x) = (o)[0x1e];                                                                                    \
        *(y) = (o)[0x1f];                                                                                    \
        (o)[0x1e] = a;                                                                                       \
        (o)[0x1f] = b;                                                                                       \
        (o)[0x32] = c;                                                                                       \
        (o)[0x33] = d;                                                                                       \
        (o)[0x7e] = e;                                                                                       \
        (o)[0x7f] = f;                                                                                       \
    } while (0)
#define ORDER(a, b, c, span, selector, inclusive)                                                            \
    do {                                                                                                     \
        if ((inclusive ? (a) <= (b) : (a) < (b)) && (inclusive ? (b) <= (c) : (b) < (c))) {                  \
            selector = 1;                                                                                    \
            span = (c) - (a);                                                                                \
        } else if ((a) <= (c) && (c) <= (b)) {                                                               \
            selector = 2;                                                                                    \
            span = (b) - (a);                                                                                \
        } else if ((b) <= (a) && (a) <= (c)) {                                                               \
            selector = 3;                                                                                    \
            span = (c) - (b);                                                                                \
        } else if ((b) <= (c) && (c) <= (a)) {                                                               \
            selector = 4;                                                                                    \
            span = (a) - (b);                                                                                \
        } else if ((c) <= (a) && (a) <= (b)) {                                                               \
            selector = 5;                                                                                    \
            span = (b) - (c);                                                                                \
        } else {                                                                                             \
            selector = 6;                                                                                    \
            span = (a) - (c);                                                                                \
        }                                                                                                    \
    } while (0)
static inline int project(int p, int c, int s) { return ((p - c) >> 8) * s + c; }
extern "C" void __cdecl FUN_0042eaf0_GRAPHICSDRAWING(int *firstTarget, int *secondTarget, int *thirdTarget) {
    int x1, y1, x2, y2, x3, y3, xspan, yspan, xorder, yorder;
    int axis, reciprocal, scale, i, left, right, top, bottom, delta, divisor;
    const int viewport = 0x1400000, xspace = 0xc00000;
    gCameraDepthScale_0045b100 = 0x10000;
    sample(firstTarget, &x1, &y1);
    x2 = x1;
    y2 = y1;
    if (secondTarget)
        sample(secondTarget, &x2, &y2);
    x3 = (x1 + x2) >> 1;
    y3 = (y1 + y2) >> 1;
    if (thirdTarget)
        sample(thirdTarget, &x3, &y3);
    ORDER(x1, x2, x3, xspan, xorder, 0);
    ORDER(y1, y2, y3, yspan, yorder, 1);
    int xzoom = xspan / 192, yzoom = yspan / 112;
    if (xzoom > yzoom) {
        axis = 1;
        gCameraDepthScale_0045b100 = xzoom;
    } else {
        axis = 2;
        gCameraDepthScale_0045b100 = yzoom;
    }
    if (gCameraDepthScale_0045b100 < 0x10000)
        axis = 0;
    if (gCameraDepthScale_0045b100 > gCameraMaximumDepthScale_0045b11c)
        gCameraDepthScale_0045b100 = gCameraMaximumDepthScale_0045b11c;
    else if (gCameraDepthScale_0045b100 < gCameraMinimumDepthScale_0045b118)
        gCameraDepthScale_0045b100 = gCameraMinimumDepthScale_0045b118;
    int *entry = DAT_00463FA0;
    i = 15;
    do {
        *entry = entry[1];
        ++entry;
    } while (--i);
    DAT_00463FA0[15] = gCameraDepthScale_0045b100;
    gCameraDepthScale_0045b100 = 0;
    for (i = 0; i < 16; i++)
        gCameraDepthScale_0045b100 += DAT_00463FA0[i];
    gCameraDepthScale_0045b100 >>= 4;
    int x1b, y1b, x2b, y2b, x3b, y3b;
    sample(firstTarget, &x1b, &y1b);
    x2b = x1b;
    y2b = y1b;
    if (secondTarget)
        sample(secondTarget, &x2b, &y2b);
    x3b = (x1b + x2b) >> 1;
    y3b = (y1b + y2b) >> 1;
    if (thirdTarget)
        sample(thirdTarget, &x3b, &y3b);
    if ((gCameraMinimumDepthScale_0045b118 < gCameraDepthScale_0045b100 || gCameraMinimumDepthScale_0045b118 == gCameraMaximumDepthScale_0045b11c) && axis == 1) {
        switch (xorder) {
        case 1:
        case 2:
            CAMERA_XPos_004a2a38 = x1b - 0x400000;
            break;
        case 3:
            if (x3b - x2b > 0xc00000 && x1b - x2b > 0xc00000)
                CAMERA_XPos_004a2a38 = x1b - 0xc00000 - 0x400000;
            else
                CAMERA_XPos_004a2a38 = x2b - 0x400000;
            break;
        case 4:
        case 6:
            CAMERA_XPos_004a2a38 = x1b - 0xc00000 - 0x400000;
            break;
        case 5:
            if (x2b - x3b > 0xc00000 && x1b - x3b > 0xc00000)
                CAMERA_XPos_004a2a38 = x1b - 0xc00000 - 0x400000;
            else
                CAMERA_XPos_004a2a38 = x3b - 0x400000;
            break;
        }
        FUN_0042ea10(y1b, y2b, y3b, yorder);
    } else if ((gCameraMinimumDepthScale_0045b118 < gCameraDepthScale_0045b100 || gCameraMinimumDepthScale_0045b118 == gCameraMaximumDepthScale_0045b11c) && axis == 2) {
        switch (yorder) {
        case 1:
        case 2:
            CAMERA_YPos_004a2a1c = y1b - 0x400000;
            break;
        case 3:
            if (y3b - y2b > 0x700000 && y1b - y2b > 0x700000)
                CAMERA_YPos_004a2a1c = y1b - 0x700000 - 0x400000;
            else
                CAMERA_YPos_004a2a1c = y2b - 0x400000;
            break;
        case 4:
        case 6:
            CAMERA_YPos_004a2a1c = y1b - 0x700000 - 0x400000;
            break;
        case 5:
            if (y2b - y3b > 0x700000 && y1b - y3b > 0x700000)
                CAMERA_YPos_004a2a1c = y1b - 0x700000 - 0x400000;
            else
                CAMERA_YPos_004a2a1c = y3b - 0x400000;
            break;
        }
        FUN_0042e930_GRAPHICSDRAWING_SetCamera(x1b, x2b, x3b, xorder);
    } else {
        FUN_0042e930_GRAPHICSDRAWING_SetCamera(x1b, x2b, x3b, xorder);
        FUN_0042ea10(y1b, y2b, y3b, yorder);
    }
    reciprocal = gCameraDepthScale_0045b100 > 16 ? 0x10000000 / (gCameraDepthScale_0045b100 >> 4) : 0x10000000;
    scale = reciprocal >> 8;
    left = project(0x1200000, DAT_0045B104, scale);
    right = project(0x5400000, DAT_0045B104, scale) - viewport;
    top = project(0xa00000, DAT_0045B108, scale);
    bottom = project(0x2800000, DAT_0045B108, scale) - 0xf00000;
    if (CAMERA_XPos_004a2a38 < left || DAT_0045b114_zoomstate == 0x69)
        CAMERA_XPos_004a2a38 = left;
    if (CAMERA_XPos_004a2a38 > right || DAT_0045b114_zoomstate == 0x6a)
        CAMERA_XPos_004a2a38 = right;
    if (CAMERA_YPos_004a2a1c < top)
        CAMERA_YPos_004a2a1c = top;
    else if (CAMERA_YPos_004a2a1c > bottom)
        CAMERA_YPos_004a2a1c = bottom;
    DAT_0045B104 = FUN_0042e720_GraphicsUnk(CAMERA_XPos_004a2a38 + (viewport >> 1), reciprocal);
    DAT_0045B108 = FUN_0042e750_GraphicsUnk(CAMERA_YPos_004a2a1c + 0x780000, reciprocal);
    for (i = 1; i < 16; i++) {
        DAT_00463E54[i] = DAT_00463E54[i + 1];
        DAT_00463E14[i] = DAT_00463E14[i + 1];
    }
    DAT_00463E54[16] = DAT_0045B104;
    DAT_00463E54[0] = DAT_0045B108;
    DAT_0045B104 = 0;
    DAT_0045B108 = 0;
    for (i = 1; i <= 16; i++) {
        DAT_0045B104 += DAT_00463E54[i];
        DAT_0045B108 += DAT_00463E14[i];
    }
    DAT_0045B104 >>= 4;
    DAT_0045B108 >>= 4;
    CAMERA_XPos_004a2a38 = DAT_0045B104 - (viewport >> 1);
    CAMERA_YPos_004a2a1c = DAT_0045B108 - 0x780000;
    left = project(0x1600000, DAT_0045B104, scale);
    right = project(0x5000000, DAT_0045B104, scale);
    if (left >= CAMERA_XPos_004a2a38 && left < CAMERA_XPos_004a2a38 + viewport) {
        DAT_0045b10c_XPOS = 0x1600000 - left;
    } else if (right >= CAMERA_XPos_004a2a38 && right < CAMERA_XPos_004a2a38 + viewport) {
        DAT_0045b10c_XPOS = 0x3200000 - right;
    } else {
        delta = CAMERA_XPos_004a2a38 - left;
        divisor = (right - CAMERA_XPos_004a2a38 + delta - viewport) >> 16;
        if (divisor)
            delta /= divisor;
        DAT_0045b10c_XPOS = delta >> 8;
        int offset = DAT_0045b10c_XPOS << 15;
        DAT_0045b10c_XPOS = offset;
        DAT_0045b10c_XPOS = offset + 0x1600000;
        DAT_0045b10c_XPOS = offset + 0x1600000 - CAMERA_XPos_004a2a38;
    }
    top = project(0xa00000, DAT_0045B108, scale);
    bottom = project(0x2400000, DAT_0045B108, scale);
    if (bottom >= CAMERA_YPos_004a2a1c && bottom < CAMERA_YPos_004a2a1c + 0xf00000) {
        DAT_0045b110_YPOS = 0x2400000 - bottom;
    } else {
        delta = CAMERA_YPos_004a2a1c - top;
        divisor = (delta - CAMERA_YPos_004a2a1c + bottom - 0xf00000) >> 16;
        if (divisor)
            delta /= divisor;
        DAT_0045b110_YPOS = delta >> 8;
        DAT_0045b110_YPOS =
            (DAT_0045b110_YPOS = (DAT_0045b110_YPOS = ((DAT_0045b110_YPOS * 5) << 12)) + 0x1000000) -
            CAMERA_YPos_004a2a1c;
    }
    CAMERA_XPos_004a2a38 += DAT_0045b10c_XPOS;
    CAMERA_YPos_004a2a1c += DAT_0045b110_YPOS;
    if (CAMERA_XPos_004a2a38 < 0x1000000)
        CAMERA_XPos_004a2a38 = 0x1000000;
    else if (CAMERA_XPos_004a2a38 > 0x2400000)
        CAMERA_XPos_004a2a38 = 0x2400000;
    if (CAMERA_YPos_004a2a1c < 0x1000000)
        CAMERA_YPos_004a2a1c = 0x1000000;
    else if (CAMERA_YPos_004a2a1c > 0x1800000)
        CAMERA_YPos_004a2a1c = 0x1800000;
    DAT_00463F10 = CAMERA_XPos_004a2a38;
    DAT_00463F98 = CAMERA_XPos_004a2a38 + viewport;
    DAT_00463F14 = CAMERA_YPos_004a2a1c;
    DAT_00463E0C = CAMERA_YPos_004a2a1c + 0xf00000;
}