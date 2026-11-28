extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
}
typedef unsigned char byte;
typedef unsigned short ushort;
typedef unsigned int uint;
struct ImageStruct {
    int width, height, x_offset, y_offset;
    byte flags, pad;
    short cacheSlot, firstTile;
    byte pad16[6];
    short expanded;
};
struct DrawStruct {
    DrawStruct *next;
    uint tag;
    ImageStruct *image;
    void *tileSelect;
    uint color;
};
struct SpriteStruct {
    byte pad[0x18];
    DrawStruct **draw;
};
extern "C" {
SpriteStruct *__cdecl GOB_GetCurrentFrameOrReset_0041a500(int *);
uint __cdecl FUN_0043e2c0(uint);
int *__cdecl FUN_0043e580_Image_Clean1(ImageStruct *);
int *__cdecl FUN_0043e920_Image(ImageStruct *);
uint __cdecl FUN_0043ecf0_SelectTile_Clean1(void *);
extern int gObjectTextureMap_00460f6c;
extern byte *PTR_004a2ae4;
extern byte *DAT_004a2adc_Tiles2;
extern byte *DAT_004a2ae0_TilesBack1;
extern int *DAT_004a2b14_Draw4;
extern int *DAT_004a2b18_Draw1;
extern ushort _DAT_004a2b20_Draw6;
}
struct Point2S {
    short x, y;
};
struct QuadPacket {
    uint words[10];
};
extern "C" void __cdecl GOB_DisplayCelToQuad_00443ae0(int *object, int index, uint x1, uint y1, uint x2,
                                                      uint y2, uint x3, uint y3, uint x4, uint y4) {
    Point2S a, b, c, d, t0, t1, t2, t3;
    short sx, sy, sxEnd, syEnd;
    int width, height, px, py;
    if (object[0x15] < 0)
        return;
    SpriteStruct *frame = GOB_GetCurrentFrameOrReset_0041a500(object);
    if (!frame)
        return;
    int textureOverride = object[0x30];
    DrawStruct **draws = frame->draw;
    if (!draws)
        return;
    DrawStruct *draw = draws[index];
    ImageStruct *image = draw->image;
    short *imageSegmentCursor = (short *)((byte *)image + 0x14);
    if (!*imageSegmentCursor)
        return;
    width = image->width >> 16;
    height = image->height >> 16;
    int uvkind = image->flags & 3;
    uint color = object[0x2f] ? object[0x2f] : draw->color;
    uint pixel = FUN_0043e2c0(color);
    byte *imageDataCursor = 0;
    ushort *textureCursor = 0;
    if (image->flags & 0x40)
        textureCursor = (ushort *)(gObjectTextureMap_00460f6c + image->cacheSlot * 8);
    else
        imageDataCursor = (byte *)(image->expanded ? FUN_0043e920_Image(image) : FUN_0043e580_Image_Clean1(image));
    ushort palette = 0;
    if (uvkind != 2)
        palette = (ushort)FUN_0043ecf0_SelectTile_Clean1(textureOverride ? (void *)textureOverride
                                                                         : draw->tileSelect);
    a.x = (short)((int)x1 >> 16);
    a.y = (short)((int)y1 >> 16);
    b.x = (short)((int)x2 >> 16);
    b.y = (short)((int)y2 >> 16);
    c.x = (short)((int)x3 >> 16);
    c.y = (short)((int)y3 >> 16);
    d.x = (short)((int)x4 >> 16);
    d.y = (short)((int)y4 >> 16);
    pixel |= ((color & 0x8080) < 1 ? 0xfe000000 : 0) + 0x2e000000;
    do {
        byte *next = PTR_004a2ae4 + 80, *command;
        if (next > DAT_004a2adc_Tiles2) {
            command = DAT_004a2ae0_TilesBack1;
            PTR_004a2ae4 = DAT_004a2ae0_TilesBack1 + 80;
        } else {
            PTR_004a2ae4 = next;
            command = next - 80;
        }
        *(uint *)(command + 4) = pixel;
        *(ushort *)(command + 14) = palette;
        sx = imageSegmentCursor[2];
        sy = imageSegmentCursor[3];
#define LERP_X(out, from, to, num, den)                                                                      \
    do {                                                                                                     \
        if (!(num)) {                                                                                        \
            out = from;                                                                                      \
        } else if ((den) == (num)) {                                                                         \
            out = to;                                                                                        \
        } else {                                                                                             \
            if (from.x != to.x)                                                                              \
                out.x = (short)(from.x + (int)((to.x - from.x) * (int)(num) / (int)(den)));                  \
            else                                                                                             \
                out.x = from.x;                                                                              \
            if (from.y != to.y)                                                                              \
                out.y = (short)(from.y + (int)((to.y - from.y) * (int)(num) / (int)(den)));                  \
            else                                                                                             \
                out.y = from.y;                                                                              \
        }                                                                                                    \
    } while (0)
        LERP_X(t0, a, b, sx, width);
        LERP_X(t1, d, c, sx, width);
        if (!sy) {
            *(Point2S *)(command + 8) = t0;
        } else if (height == sy) {
            *(Point2S *)(command + 8) = t1;
        } else {
            px = (int)t0.x;
            if (t1.x != t0.x)
                px += (t1.x - t0.x) * sy / height;
            py = (int)t0.y;
            if (t1.y != t0.y)
                py += (t1.y - t0.y) * sy / height;
            *(short *)(command + 8) = (short)px;
            *(short *)(command + 10) = (short)py;
        }
        sxEnd = sx + ((byte *)imageSegmentCursor)[2];
        LERP_X(t0, a, b, sxEnd, width);
        LERP_X(t1, d, c, sxEnd, width);
        if (!sy) {
            *(Point2S *)(command + 16) = t0;
        } else if (height == sy) {
            *(Point2S *)(command + 16) = t1;
        } else {
            px = t0.x;
            if (t1.x != t0.x)
                px += (t1.x - t0.x) * sy / height;
            py = t0.y;
            if (t1.y != t0.y)
                py += (t1.y - t0.y) * sy / height;
            *(short *)(command + 16) = (short)px;
            *(short *)(command + 18) = (short)py;
        }
        syEnd = sy + ((byte *)imageSegmentCursor)[3];
        LERP_X(t2, a, b, sx, width);
        LERP_X(t3, d, c, sx, width);
        if (!syEnd) {
            *(Point2S *)(command + 24) = t2;
        } else if (height == syEnd) {
            *(Point2S *)(command + 24) = t3;
        } else {
            px = t2.x;
            if (t3.x != t2.x)
                px += (t3.x - t2.x) * syEnd / height;
            py = t2.y;
            if (t3.y != t2.y)
                py += (t3.y - t2.y) * syEnd / height;
            *(short *)(command + 24) = (short)px;
            *(short *)(command + 26) = (short)py;
        }
        LERP_X(t2, a, b, sxEnd, width);
        LERP_X(t3, d, c, sxEnd, width);
        if (!syEnd) {
            *(Point2S *)(command + 32) = t2;
        } else if (height == syEnd) {
            *(Point2S *)(command + 32) = t3;
        } else {
            px = t2.x;
            if (t3.x != t2.x)
                px += (t3.x - t2.x) * syEnd / height;
            py = t2.y;
            if (t3.y != t2.y)
                py += (t3.y - t2.y) * syEnd / height;
            *(short *)(command + 32) = (short)px;
            *(short *)(command + 34) = (short)py;
        }
#undef LERP_X
        ushort textureMode;
        byte u, v;
        if (image->flags & 0x40) {
            textureMode = textureCursor[0];
            u = ((byte *)textureCursor)[2];
            v = ((byte *)textureCursor)[3];
            textureCursor += 4;
        } else {
            textureMode = *(ushort *)(imageDataCursor + 16);
            u = imageDataCursor[18];
            v = imageDataCursor[19];
            imageDataCursor = *(byte **)(imageDataCursor + 4);
        }
        if (!(color & 1))
            textureMode |= 0x20;
        *(ushort *)(command + 22) = textureMode;
        _DAT_004a2b20_Draw6 = textureMode;
        command[12] = u;
        command[13] = v;
        command[20] = (byte)(u + ((byte *)imageSegmentCursor)[2] - 1);
        command[21] = v;
        command[28] = u;
        command[29] = (byte)(v + ((byte *)imageSegmentCursor)[3] - 1);
        command[36] = command[20];
        command[37] = command[29];
        *DAT_004a2b18_Draw1 = (int)command;
        DAT_004a2b18_Draw1 = (int *)command;
        *(QuadPacket *)(command + 40) = *(const QuadPacket *)command;
        *DAT_004a2b14_Draw4 = (int)(command + 40);
        DAT_004a2b14_Draw4 = (int *)(command + 40);
        imageSegmentCursor += 4;
    } while (*imageSegmentCursor);
}