typedef struct GXHitArea { int gxha_left; int gxha_top; int gxha_right; int gxha_bottom; } GXHitArea;
typedef struct GXObject {
    unsigned char _pad0[0x54];
    int gob_currentFrameIndex;
    unsigned char _pad58[0x14];
    unsigned int gob_flags;
    unsigned char _pad70[0x2c];
    int gob_work1;
    unsigned char _padA0[0x18];
    int gob_flashTime;
    unsigned char _padBC[0xb4];
    GXHitArea *gob_phaClid;
    GXHitArea *gob_phaClidWith;
    struct GXObject *gob_pgobClidWith;
} GXObject;
extern "C" {
extern unsigned int DAT_004a023c;
extern void *PTR_00464e14;
void __cdecl PlayerDamage_00417b70(GXObject *gob);
void __cdecl SND_PlaySound_0041a340(void *sound, int id);
void __cdecl ob261Clid_0043cbd0(GXObject *gob, int *event)
{
    unsigned int mine;
    unsigned int theirs;
    unsigned int kind;
    if (!*event)
        return;
    if (gob->gob_flashTime > 0)
        return;
    if (gob->gob_work1 <= 0x10 || gob->gob_work1 >= 0x70)
        return;
    mine = gob->gob_phaClid->gxha_left & 0xffff;
    theirs = gob->gob_phaClidWith->gxha_left & 0xffff;
    kind = (gob->gob_pgobClidWith->gob_flags & 0xf00) >> 8;
    if (kind == 2 && !DAT_004a023c && (theirs == mine || mine == 1)) {
        PlayerDamage_00417b70(gob);
        return;
    }
    if ((DAT_004a023c && kind == 2) || mine == 2 || theirs == 1) {
        if (theirs != 3) {
            SND_PlaySound_0041a340(PTR_00464e14, 0x115);
            gob->gob_currentFrameIndex = 0;
        }
    }
}
}