typedef struct GXObject {
    unsigned char _pad0[0x6c];
    unsigned int gob_flags;    /* 0x6c */
    unsigned char _pad70[0x54];
    int gob_angle;             /* 0xc4 */
    int gob_scaleX;            /* 0xc8 */
    int gob_scaleY;            /* 0xcc */
} GXObject;
typedef struct HotSpots {
    int count;
    int **spots;
} HotSpots;
typedef struct Frame {
    int unk0[5];
    HotSpots *hotspots;
} Frame;
extern "C" {
extern int gTrigTable_0045a5c8[];
Frame *__cdecl GOB_GetCurrentFrameWithDefault_0041a380(GXObject *gob);
int __cdecl GOB_GetHotSpot_00419c00(GXObject *gob, int hotspotSet, int hotspotIndex, int *outX, int *outY)
{
    Frame *frame;
    HotSpots *hotspots;
    int *hotspotData;
    int cosine;
    int x;
    int y;
    int sine;

    frame = GOB_GetCurrentFrameWithDefault_0041a380(gob);
    if (!frame)
        return 0;
    hotspots = frame->hotspots;
    if (hotspots && hotspots->count >= hotspotSet && (hotspotData = hotspots->spots[hotspotSet]) != 0 && hotspotData[0] > hotspotIndex) {
        hotspotIndex = hotspotIndex * 2 + 1;
        x = hotspotData[hotspotIndex];
        y = hotspotData[hotspotIndex + 1];
        if (gob->gob_flags & 0x80000000)
            x = -x;
        if (gob->gob_flags & 0x40000000)
            y = -y;
        if (gob->gob_scaleX != 0x10000)
            x = (x >> 16) * gob->gob_scaleX;
        if (gob->gob_scaleY != 0x10000)
            y = (y >> 16) * gob->gob_scaleY;
        if (gob->gob_angle) {
            sine = ((gob->gob_angle >> 16) < 0 ? -((-(gob->gob_angle >> 16)) > 256 ? (((-(gob->gob_angle >> 16)) % 256) > 128 ? -((((-(gob->gob_angle >> 16)) % 256) - 128) > 64 ? gTrigTable_0045a5c8[128 - (((-(gob->gob_angle >> 16)) % 256) - 128)] : gTrigTable_0045a5c8[((-(gob->gob_angle >> 16)) % 256) - 128]) : ((((-(gob->gob_angle >> 16)) % 256)) > 64 ? gTrigTable_0045a5c8[128 - (((-(gob->gob_angle >> 16)) % 256))] : gTrigTable_0045a5c8[((-(gob->gob_angle >> 16)) % 256)])) : ((-(gob->gob_angle >> 16)) > 128 ? -(((-(gob->gob_angle >> 16)) - 128) > 64 ? gTrigTable_0045a5c8[128 - ((-(gob->gob_angle >> 16)) - 128)] : gTrigTable_0045a5c8[(-(gob->gob_angle >> 16)) - 128]) : ((-(gob->gob_angle >> 16)) > 64 ? gTrigTable_0045a5c8[128 - (-(gob->gob_angle >> 16))] : gTrigTable_0045a5c8[-(gob->gob_angle >> 16)]))) : ((gob->gob_angle >> 16) > 256 ? (((gob->gob_angle >> 16) % 256) > 128 ? -((((gob->gob_angle >> 16) % 256) - 128) > 64 ? gTrigTable_0045a5c8[128 - (((gob->gob_angle >> 16) % 256) - 128)] : gTrigTable_0045a5c8[((gob->gob_angle >> 16) % 256) - 128]) : ((((gob->gob_angle >> 16) % 256)) > 64 ? gTrigTable_0045a5c8[128 - (((gob->gob_angle >> 16) % 256))] : gTrigTable_0045a5c8[((gob->gob_angle >> 16) % 256)])) : ((gob->gob_angle >> 16) > 128 ? -(((gob->gob_angle >> 16) - 128) > 64 ? gTrigTable_0045a5c8[128 - ((gob->gob_angle >> 16) - 128)] : gTrigTable_0045a5c8[(gob->gob_angle >> 16) - 128]) : ((gob->gob_angle >> 16) > 64 ? gTrigTable_0045a5c8[128 - (gob->gob_angle >> 16)] : gTrigTable_0045a5c8[gob->gob_angle >> 16]))));
            cosine = (((gob->gob_angle >> 16) + 64) < 0 ? -((-((gob->gob_angle >> 16) + 64)) > 256 ? (((-((gob->gob_angle >> 16) + 64)) % 256) > 128 ? -((((-((gob->gob_angle >> 16) + 64)) % 256) - 128) > 64 ? gTrigTable_0045a5c8[128 - (((-((gob->gob_angle >> 16) + 64)) % 256) - 128)] : gTrigTable_0045a5c8[((-((gob->gob_angle >> 16) + 64)) % 256) - 128]) : ((((-((gob->gob_angle >> 16) + 64)) % 256)) > 64 ? gTrigTable_0045a5c8[128 - (((-((gob->gob_angle >> 16) + 64)) % 256))] : gTrigTable_0045a5c8[((-((gob->gob_angle >> 16) + 64)) % 256)])) : ((-((gob->gob_angle >> 16) + 64)) > 128 ? -(((-((gob->gob_angle >> 16) + 64)) - 128) > 64 ? gTrigTable_0045a5c8[128 - ((-((gob->gob_angle >> 16) + 64)) - 128)] : gTrigTable_0045a5c8[(-((gob->gob_angle >> 16) + 64)) - 128]) : ((-((gob->gob_angle >> 16) + 64)) > 64 ? gTrigTable_0045a5c8[128 - (-((gob->gob_angle >> 16) + 64))] : gTrigTable_0045a5c8[-((gob->gob_angle >> 16) + 64)]))) : (((gob->gob_angle >> 16) + 64) > 256 ? ((((gob->gob_angle >> 16) + 64) % 256) > 128 ? -(((((gob->gob_angle >> 16) + 64) % 256) - 128) > 64 ? gTrigTable_0045a5c8[128 - ((((gob->gob_angle >> 16) + 64) % 256) - 128)] : gTrigTable_0045a5c8[(((gob->gob_angle >> 16) + 64) % 256) - 128]) : (((((gob->gob_angle >> 16) + 64) % 256)) > 64 ? gTrigTable_0045a5c8[128 - ((((gob->gob_angle >> 16) + 64) % 256))] : gTrigTable_0045a5c8[(((gob->gob_angle >> 16) + 64) % 256)])) : (((gob->gob_angle >> 16) + 64) > 128 ? -((((gob->gob_angle >> 16) + 64) - 128) > 64 ? gTrigTable_0045a5c8[128 - (((gob->gob_angle >> 16) + 64) - 128)] : gTrigTable_0045a5c8[((gob->gob_angle >> 16) + 64) - 128]) : (((gob->gob_angle >> 16) + 64) > 64 ? gTrigTable_0045a5c8[128 - ((gob->gob_angle >> 16) + 64)] : gTrigTable_0045a5c8[(gob->gob_angle >> 16) + 64]))));
            x >>= 16;
            y >>= 16;
            *outX = x * cosine - y * sine;
            *outY = x * sine + y * cosine;
            return 1;
        }
        *outX = x;
        *outY = y;
        return 1;
    }
    return 0;
}
}
