typedef struct GXObject {
    unsigned char p0[0x50];
    int group;
    int frame;
    unsigned char p58[0x14];
    unsigned int flags;
    int state;
    unsigned char p74[4];
    unsigned int xpos;
    int ypos;
    int xvel;
    unsigned char p84[8];
    int yvel;
    unsigned char p90[8];
    int work;
    unsigned char p9c[0x28];
    int angle;
} GXObject;
extern "C" {
extern GXObject *FUN_004A2864;
extern int DAT_004a23c8;
extern int DAT_004a0218_pState;
void __cdecl GOB_ResetState_00420bc0(GXObject *);
void __cdecl InitPlayerPlatSideCrawl_00411a40(GXObject *);
void __cdecl PlayerSideCrawl_00427d30(GXObject *);
void __cdecl InitPlayerSideCrawl_00411160(GXObject *player) {
    GOB_ResetState_00420bc0(player);
    if (FUN_004A2864) {
        InitPlayerPlatSideCrawl_00411a40(player);
        return;
    }
    player->state = 0x3d;
    player->group = 0x49;
    player->frame = 4;
    player->yvel = 0;
    player->xvel = 0;
    player->work = 0;
    DAT_004a23c8 = 0;
    unsigned int orientationIndex = ((player->flags & 0x80000000u) ? 8u : 0u) | (player->angle >> 21);
    switch (orientationIndex) {
    case 0:
    case 12:
        player->xpos |= 0x1f0000;
        break;
    case 4:
    case 8:
        player->xpos &= 0xffe00000;
        break;
    }
    DAT_004a0218_pState = 0x6b;
    PlayerSideCrawl_00427d30(player);
}
}