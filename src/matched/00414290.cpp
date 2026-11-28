typedef struct GXObject {
    unsigned char _pad0[0x50];
    int gob_currentFrameGroup;
    int gob_currentFrameIndex;
    unsigned char _pad58[0x6c - 0x58];
    u32 gob_flags;
    int gob_state;
    unsigned char _pad74[0x7c - 0x74];
    int gob_ypos;
    unsigned char _pad80[0x98 - 0x80];
    int gob_work0;
    unsigned char _pad9c[0xc4 - 0x9c];
    int gob_angle;
} GXObject;
extern "C" {
void __cdecl GOB_ResetState_00420bc0(GXObject *gob);
void __cdecl PlayerPlatAirToSideCrawl_00414240(GXObject *gex);
void __cdecl InitPlayerPlatAirToSideCrawl_00414290(GXObject *gex)
{
    GOB_ResetState_00420bc0(gex);
    gex->gob_currentFrameIndex = 0;
    gex->gob_work0 = 0;
    gex->gob_state = 0x4e;
    gex->gob_currentFrameGroup = 0x59;
    u32 sector = ((gex->gob_flags & 0x80000000U) ? 8 : 0) | (gex->gob_angle >> 21);
    switch (sector) {
    case 0:
    case 12:
        gex->gob_ypos -= 0x200000;
        PlayerPlatAirToSideCrawl_00414240(gex);
        return;
    case 4:
    case 8:
        gex->gob_ypos -= 0x200000;
        break;
    }
    PlayerPlatAirToSideCrawl_00414240(gex);
}
}
