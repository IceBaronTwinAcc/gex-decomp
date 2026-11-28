typedef struct GXObject_Boss {
    unsigned char pad0[0xc];
    void *loadData;
    unsigned char pad10[0x40];
    int frameGroup, frameIndex;
    void *initFunc, *doitFunc, *drawFunc, *hitFunc;
    unsigned char pad68[4];
    unsigned int flags;
    unsigned char pad70[8];
    int xpos, ypos;
    unsigned char pad80[0x18];
    int work0, work1;
    struct GXObject_Boss *work2;
    unsigned char padA4[0xb0 - 0xa4];
    int speed;
    unsigned char padB4[0xc8 - 0xb4];
    int c8, cc;
} GXObject_Boss;

extern "C" {
int __cdecl sub_00449E40(const char *, ...);
extern char D_0045C9DC[];
extern GXObject_Boss *D_004644E8[10];
extern GXObject_Boss *PTR_00464518;
extern GXObject_Boss *PTR_00464510;
extern int DAT_0045C994;
extern int DAT_0045C990;
void __cdecl FUN_004379d0_KFBossStateInner_MoveGex(GXObject_Boss *);
GXObject_Boss *__cdecl GOB_AddObject_004195d0(int, int, int, void *);
void __cdecl KFBossDraw_00434080(GXObject_Boss *);
int __cdecl GOB_PutObjectInfrontOfObject_00419be0(GXObject_Boss *, GXObject_Boss *);
void __cdecl GOB_RemoveMapObject_00419840(GXObject_Boss *);
void __cdecl FUN_00437500_KFBossStateInner(GXObject_Boss *);
int __cdecl FUN_00437790_KFBossStateInner(GXObject_Boss *);
int __cdecl FUN_00437b20_DamageToGex(GXObject_Boss *);
int __cdecl GOB_GetHotSpot_00419c00(GXObject_Boss *, int, int, int *, int *);
int __cdecl FUN_00437b70_KFBossState(GXObject_Boss *gob) {
    int x, y, i;
    int result;
    GXObject_Boss *o, **p;
    PTR_00464510 = gob;
    switch (DAT_0045C990) {
    case 0:
        FUN_004379d0_KFBossStateInner_MoveGex(gob);
        if ((result = GOB_GetHotSpot_00419c00(gob, 0, 0, &x, &y))) {
            result = (int)(o = GOB_AddObject_004195d0(0xe4, x, y, gob->loadData));
            if (o) {
                PTR_00464518 = o;
                o->frameGroup = 12;
                o->frameIndex = 0;
                o->flags = gob->flags;
                o->xpos = gob->xpos + x;
                o->ypos = gob->ypos + y;
                o->doitFunc = 0;
                o->hitFunc = FUN_00437b20_DamageToGex;
                o->drawFunc = KFBossDraw_00434080;
                o->c8 = gob->c8;
                o->cc = gob->cc;
                result = GOB_PutObjectInfrontOfObject_00419be0(o, PTR_00464510);
            }
            for (i = 0; i < 10; i++) {
                result = (int)(o = GOB_AddObject_004195d0(0xe4, x, y, gob->loadData));
                if (o) {
                    o->frameGroup = 13;
                    o->frameIndex = 0;
                    o->flags = gob->flags;
                    o->xpos = gob->xpos + x;
                    o->ypos = gob->ypos + y;
                    o->doitFunc = 0;
                    o->hitFunc = FUN_00437b20_DamageToGex;
                    o->drawFunc = KFBossDraw_00434080;
                    o->speed = i;
                    D_004644E8[i] = o;
                    o->c8 = gob->c8;
                    o->cc = gob->cc;
                    result = GOB_PutObjectInfrontOfObject_00419be0(o, PTR_00464510);
                }
            }
        }
        DAT_0045C990 = 1;
        return result;
    case 1:
        if (++DAT_0045C994 < 8 && PTR_00464518->xpos <= 0x1960000 && PTR_00464518->ypos <= 0xda0000 &&
            PTR_00464518->xpos >= 0x200000) {
            FUN_00437500_KFBossStateInner(PTR_00464518);
            for (p = D_004644E8; p < D_004644E8 + 10; p++)
                result = FUN_00437790_KFBossStateInner(*p);
            return result;
        }
        DAT_0045C994--;
        DAT_0045C990 = 2;
        return 0;
    case 2:
        DAT_0045C994--;
        FUN_00437500_KFBossStateInner(PTR_00464518);
        for (p = D_004644E8; p < D_004644E8 + 10; p++)
            result = FUN_00437790_KFBossStateInner(*p);
        result = DAT_0045C994;
        if (result <= 0)
            DAT_0045C990 = 3;
        return result;
    case 3:
        DAT_0045C990 = 4;
        return 3;
    case 4:
        GOB_RemoveMapObject_00419840(PTR_00464518);
        PTR_00464518 = 0;
        for (p = D_004644E8; p < D_004644E8 + 10; p++) {
            GOB_RemoveMapObject_00419840(*p);
            *p = 0;
        }
        DAT_0045C990 = 0;
        return 1;
    default:
        sub_00449E40(D_0045C9DC, DAT_0045C990);
        return 0;
    }
    return 0;
}
}
