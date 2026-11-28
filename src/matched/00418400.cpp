typedef struct GXObject {
    unsigned char _pad0[0x78];
    int gob_xpos;
    int gob_ypos;
    unsigned char _pad1[0xdc];
    struct GXObject *gob_parent;
    struct GXObject *gob_child;
    struct GXObject *gob_sibling;
} GXObject;
extern "C" {
extern void __cdecl TracePrintf_Debug_00405390(const char *);
extern int DAT_00455c54_DebugVar;
extern char DAT_00458e3c[];
unsigned char * __cdecl SCRIPT_UnlinkObject_00418400(unsigned char *script, GXObject *gob)
{
    GXObject *o;
    int x;
    int y;
    if (gob->gob_parent) {
        x = 0;
        y = 0;
        o = gob->gob_parent->gob_child;
        if (DAT_00455c54_DebugVar > 1)
            TracePrintf_Debug_00405390(DAT_00458e3c);
        if (o == gob)
            gob->gob_parent->gob_child = gob->gob_sibling;
        else {
            while (o->gob_sibling != gob)
                o = o->gob_sibling;
            o->gob_sibling = gob->gob_sibling;
        }
        o = gob->gob_parent;
        if (o->gob_parent) {
            do {
                x += o->gob_xpos;
                y += o->gob_ypos;
                o = o->gob_parent;
            } while (o->gob_parent);
        }
        gob->gob_xpos += o->gob_xpos + x;
        gob->gob_ypos += o->gob_ypos + y;
        gob->gob_parent = 0;
    }
    return script;
}
}
// Rejudge after verified project metadata repairs.
