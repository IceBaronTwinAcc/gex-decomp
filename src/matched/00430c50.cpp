typedef struct GXNode { unsigned int nd_next; } GXNode;
typedef struct GXObject GXObject;
struct GXObject {
    unsigned char _pad0[0x6c];
    unsigned int gob_flags;
    unsigned char _pad70[0x98 - 0x70];
    int gob_state;
    unsigned char _pad9c[0xa0 - 0x9c];
    int gob_hidden;
    unsigned char _pada4[0xb8 - 0xa4];
    int gob_health;
    unsigned char _padbc[0x170 - 0xbc];
    GXNode *gob_a;
    GXNode *gob_b;
    GXObject *gob_other;
};
extern "C" {
extern GXObject *DAT_004A27FC;
extern int DAT_00455c54_DebugVar;
extern int DAT_004a023c;
extern int DAT_00463d78;
extern int gEventStreamCursor;
extern int DAT_00463F00;
extern int DAT_00463F04;
extern int DAT_00463F08;
extern int DAT_00463F0C;
extern char DAT_0045B140[];
void __cdecl TracePrintf_Debug_00405390(const char *format, ...);
void __cdecl PlayerDamage_00417b70(GXObject *gob);
int __cdecl FUN_00430B40(GXObject *gob);
void __cdecl ob229Clid_00430c50(GXObject *gob, int *hitFlag)
{
    unsigned int a;
    unsigned int b;
    unsigned int otherObjectCollisionType;
    if (*hitFlag != 0 && gob->gob_hidden == 0 && gob->gob_state == 0x40) {
        a = gob->gob_a->nd_next & 0xffff;
        b = gob->gob_b->nd_next & 0xffff;
        otherObjectCollisionType = (gob->gob_other->gob_flags & 0xf00) >> 8;
        if (a == 5) {
            if (FUN_00430B40(gob))
                PlayerDamage_00417b70(gob);
            DAT_00463F08 = 0;
            DAT_00463F00 = 0;
            DAT_00463F0C = 0;
            DAT_00463F04 = 0;
            return;
        }
        if (otherObjectCollisionType == 2 && DAT_004a023c == 0 && (b == a || a == 1)) {
            if (DAT_00455c54_DebugVar > 1)
                TracePrintf_Debug_00405390(DAT_0045B140);
            PlayerDamage_00417b70(gob);
            return;
        }
        if (otherObjectCollisionType == 5 && gob->gob_health <= 0) {
            gEventStreamCursor = DAT_00463d78;
            return;
        }
    } else if (*hitFlag != 0 && gob->gob_hidden == 0 && (gob->gob_flags >> 8 & 0xf) == 4 && gob->gob_other == DAT_004A27FC) {
        PlayerDamage_00417b70(gob);
    }
}
}