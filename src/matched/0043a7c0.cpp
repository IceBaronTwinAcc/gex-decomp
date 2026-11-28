typedef struct GXHitArea { int left, top, right, bottom; } GXHitArea;
typedef struct GXObject { unsigned char pad[0x6c]; unsigned int flags; unsigned char pad70[0x100]; GXHitArea *hit; GXHitArea *hitWith; struct GXObject *other; } GXObject;
extern "C" {
extern int DAT_004a023c;
extern int DAT_00455c54_DebugVar;
extern int DAT_00464700;
extern char DAT_0045B140[];
int __cdecl D_00449E40(const char*, ...);
void __cdecl FUN_00417B70(GXObject*);
void __cdecl ob315Clid_0043a7c0(GXObject *gob, int *event) {
    int myHitLeft; int otherHitLeft;
    if (*event) {
        register myHitLeft = gob->hit->left & 0xffff;
        otherHitLeft = gob->hitWith->left & 0xffff;
        if ((gob->other->flags & (s32)0xf00) == 0x200 && !DAT_004a023c && (myHitLeft == otherHitLeft || myHitLeft == 1)) {
            if (DAT_00455c54_DebugVar > 1) D_00449E40(DAT_0045B140);
            FUN_00417B70(gob);
            return;
        }
        if (otherHitLeft == 1) DAT_00464700 = 1;
    }
}
}