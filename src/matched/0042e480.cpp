typedef struct GXObject {
    unsigned char _pad0[0x50]; int gob_currentFrameGroup; unsigned char _pad54[0x18];
    unsigned int gob_flags; int gob_state; unsigned char _pad74[0xc];
    int gob_xVel; int gob_maxxVel; int gob_xAccl; int gob_yVel; int gob_maxyVel; int gob_yAccl; int gob_work0;
    unsigned char _pad9c[0x28]; int gob_angle; unsigned char _padC8[0x18]; unsigned int gob_flags2;
} GXObject;
extern "C" void *GEX_pGlob_004a2ad4;
extern "C" GXObject *DAT_004A27FC;
extern "C" GXObject *__cdecl GOB_AddObject_004195d0(int, int, int, void *);
extern "C" void __cdecl GOB_SetObjectDisplayPriority_00419b80(GXObject *, unsigned int);
extern "C" void __cdecl EFECT_AddPuff_0042e480(int x, int y, unsigned int flags, int angle, unsigned int priority)
{
    GXObject *puff = GOB_AddObject_004195d0(0x5c, x, y, GEX_pGlob_004a2ad4);
    if (puff) {
        puff->gob_flags |= flags | 0xc000;
        puff->gob_maxxVel = 0x7fff0000;
        puff->gob_xVel = (flags & 0x80000000) ? -0x10000 : 0x10000;
        puff->gob_xAccl = 0;
        puff->gob_maxyVel = 0x7fff0000;
        puff->gob_yVel = -0x8000;
        puff->gob_yAccl = 0;
        puff->gob_angle = angle;
        puff->gob_currentFrameGroup = 0x18;
        puff->gob_work0 = 3;
        puff->gob_state = 0x30;
        GOB_SetObjectDisplayPriority_00419b80(puff, priority);
        if (DAT_004A27FC->gob_flags2 & 0x40) puff->gob_flags2 |= 0x40;
    }
}
// Rejudge after verified metadata repair.
