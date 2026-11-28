typedef struct GXObject {
    unsigned char _pad0[0x54];
    int gob_currentFrameIndex;
    unsigned char _pad58[0x28];
    int gob_xVel;
    unsigned char _pad84[0x14];
    int gob_work0;
    int gob_work1;
} GXObject;
extern "C" {
extern int DAT_004A021C;
extern int DAT_00456018_gex_Init_unk;
extern char DAT_004A0293;
extern char DAT_004A0294;
extern char DAT_004A0295;
void __cdecl InitPlayerRunJumpStart_00425ef0(GXObject *gex);
void __cdecl InitPlayerTongueLash_00427b80(GXObject *gex);
void __cdecl InitPlayerTailSlash_00427760(GXObject *gex);
void __cdecl player_update_walk_run_motion(GXObject *gex, int speed);
void __cdecl PlayerRun_004249e0(GXObject *gex)
{
    if (!DAT_004A021C && !DAT_00456018_gex_Init_unk) {
        if (DAT_004A0294) {
            InitPlayerRunJumpStart_00425ef0(gex);
            return;
        }
        if (!DAT_004A0293) {
            if (DAT_004A0295) {
                InitPlayerTailSlash_00427760(gex);
                return;
            }
        } else {
            InitPlayerTongueLash_00427b80(gex);
            return;
        }
    }
    gex->gob_work1 -= gex->gob_xVel < 0 ? -gex->gob_xVel : gex->gob_xVel;
    if (gex->gob_work1 < 0) {
        gex->gob_currentFrameIndex++;
        gex->gob_work1 += 0xb0000;
        if (gex->gob_work1 < 0)
            gex->gob_work1 = 0;
    }
    gex->gob_work0 = 0;
    player_update_walk_run_motion(gex, 0x8000);
}
}