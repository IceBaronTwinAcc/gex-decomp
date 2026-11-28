extern "C" unsigned char D_00458758;
typedef struct GXObject {
    unsigned char _pad0[0x50];
    int gob_currentFrameGroup;
    int gob_currentFrameIndex;
    unsigned char _pad58[0x6c - 0x58];
    unsigned int gob_flags;
    int gob_state;
    unsigned char _pad74[0x98 - 0x74];
    int gob_work0;
    unsigned char _pad9c[0xa0 - 0x9c];
    int gob_work2;
    unsigned char _pada4[0xc4 - 0xa4];
    int gob_angle;
} GXObject;
extern "C" unsigned int DAT_004A02A0;
extern "C" void __cdecl GOB_ResetState_00420bc0(GXObject *gob);
extern "C" void __cdecl InitPlayerSideTongueLash90_00413050(GXObject *gex);
extern "C" void __cdecl PlayerSideTongueLash_00412880(GXObject *gex);
extern "C" void __cdecl InitPlayerSideTongueLash_00412960(GXObject *gex)
{
    unsigned int pad;
    unsigned int direction;
    unsigned int nextDirection;
    unsigned int previousDirection;
    pad = DAT_004A02A0;
    direction = ((unsigned int *)((u32)&D_00458758))[(gex->gob_flags & 0x80000000 ? 8 : 0) | gex->gob_angle >> 21];
    GOB_ResetState_00420bc0(gex);
    if (pad) {
        nextDirection = (direction & 7) + 1;
        previousDirection = (direction - 2 & 7) + 1;
        if (pad)
            pad = (pad + 3 & 7) + 1;
        if (direction == pad || nextDirection == pad || previousDirection == pad) {
            InitPlayerSideTongueLash90_00413050(gex);
            return;
        }
    }
    gex->gob_currentFrameIndex = 0;
    gex->gob_work0 = 0;
    gex->gob_state = 0x3a;
    gex->gob_currentFrameGroup = 0x4a;
    gex->gob_work2 = 0;
    PlayerSideTongueLash_00412880(gex);
}