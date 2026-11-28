typedef struct Event { int eventNumber; void *eventToCall; } Event;
typedef struct GXObject GXObject;
struct GXObject {
    char pad0[8]; int type; char pad0c[0x60]; unsigned int flags;
    char pad70[0x48]; int flashTime; char padbc[0x24]; unsigned int flags2;
    char pade4[0x8c]; unsigned int *attack; unsigned int *defend; GXObject *other;
    char pad17c[0x18]; Event events[12];
};
extern "C" {
void __cdecl SCRIPT_DoEvent_00433590(GXObject *, void *, void *, int);
void __cdecl PlayerDamage_00417b70(GXObject *);
void __cdecl TracePrintf_Debug_00405390(char *, ...);
extern char D_00464280[16];
extern int DAT_004a023c;
extern int DAT_00455c54_DebugVar;
extern int *DAT_0045B570;
extern char DAT_0045B140[];
}
extern "C" void __cdecl DefHit_00433690(GXObject *gob, int *hit) {
    unsigned int attackType, defendType, otherCategory, objectCategory;
    int i;
    Event *event;
    if (*hit == 0) return;
    if (gob->flashTime > 0) return;
    attackType = *gob->attack & 0xffff;
    defendType = *gob->defend & 0xffff;
    otherCategory = (gob->other->flags & 0xf00) >> 8;
    if (attackType == 5) return;
    if (gob->other->type == 1 && !(gob->flags2 & 4) && otherCategory == 2 && !DAT_004a023c &&
        (defendType == attackType || attackType == 1 || attackType == 7 || defendType == 2 || defendType == 6 || (defendType == 0 && attackType == 8) || (defendType == 8 && attackType == 0))) {
        if (DAT_00455c54_DebugVar > 1) TracePrintf_Debug_00405390(DAT_0045B140);
        PlayerDamage_00417b70(gob);
        event = gob->events; i = 12;
        do {
            if (event->eventNumber == 0xd) SCRIPT_DoEvent_00433590(gob, D_00464280, event->eventToCall, event->eventNumber);
            event++;
        } while (--i);
        return;
    }
    if (((DAT_004a023c && otherCategory == 2) || ((attackType == 2 || (int)attackType == 6 || defendType == 1 || defendType == 7) && otherCategory == 2)) && defendType != 3 || otherCategory == 5) {
        DAT_0045B570 = hit;
        {
            void **call = &gob->events[0].eventToCall;
            i = 12;
            do {
                int n = ((int *)call)[-1];
                if (n == 1 || (((otherCategory == 2 && defendType == 1) || DAT_004a023c) && n == 0x12))
                    SCRIPT_DoEvent_00433590(gob, D_00464280, *call, n);
                call += 2;
            } while (--i);
        }
        DAT_0045B570 = 0;
        return;
    }
    objectCategory = gob->flags & 0xf00;
    if (objectCategory == 0xb00 && otherCategory == 3) {
        event = gob->events; i = 12;
        do {
            if (event->eventNumber == 0x10) SCRIPT_DoEvent_00433590(gob, D_00464280, event->eventToCall, event->eventNumber);
            event++;
        } while (--i);
    } else if (objectCategory == 0x500) {
        event = gob->events; i = 12;
        do {
            if (event->eventNumber == 0x13) SCRIPT_DoEvent_00433590(gob, D_00464280, event->eventToCall, event->eventNumber);
            event++;
        } while (--i);
    }
}