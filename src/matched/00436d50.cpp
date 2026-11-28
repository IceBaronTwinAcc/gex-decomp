extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
}
typedef void (__cdecl *DrawProc)(int *);
typedef struct ObjectType { DrawProc init, doit, draw, clid, unk10, unk14; } ObjectType;

extern "C" {
extern int decl_pad_0;
void __cdecl RezInit_00436cf0(int *);
void __cdecl FUN_0042E850(int *);
void __cdecl object_draw_transformed_if_needed(int *);
extern int FUN_0045C960[];
extern int DAT_0045c988;
extern unsigned char DAT_004642e4;
extern ObjectType obs_0045ca38[];
}

extern "C" void __cdecl RezInDraw2_00436d50(int *obj)
{
    int oldX, oldY;
    register int *parent = (int *)obj[0x57];
    int savedX, savedY, savedW, savedH;
    int sumX, sumY;
    RezInit_00436cf0(obj);
    if (parent) {
        sumX = 0;
        sumY = 0;
        oldX = obj[0x1e];
        oldY = obj[0x1f];
        if (parent[0x57]) do {
            sumX += parent[0x1e];
            sumY += parent[0x1f];
            parent = (int *)*(parent + 0x57);
        } while (parent[0x57]);
        obj[0x1e] = parent[0x1e] + sumX + oldX;
        obj[0x1f] = parent[0x1f] + sumY + (unsigned)oldY;
    }
    unsigned resource = FUN_0045C960[obj[0x2e]];
    if (resource) {
        if (obj[0x38] & 0x40) {
            savedX = obj[0x1e];
            savedY = obj[0x1f];
            savedW = obj[0x32];
            savedH = obj[0x33];
            FUN_0042E850(obj);
        }
        *(obj + 0x30) = 0;
        obj[0x2f] = resource;
        object_draw_transformed_if_needed(obj);
        resource = *(&DAT_0045c988 - obj[0x2e]);
        obj[0x30] = (int)&DAT_004642e4;
        obj[0x2f] = resource;
        object_draw_transformed_if_needed(obj);
        if (obj[0x38] & 0x40) {
            *(obj + 0x1e) = savedX;
            obj[0x1f] = savedY;
            obj[0x32] = savedW;
            obj[0x33] = savedH;
        }
        ++obj[0x2e];
    } else {
        DrawProc draw = obs_0045ca38[obj[2]].draw;
        obj[0x2f] = 0;
        *(obj + 0x30) = 0;
        obj[0x18] = (int)draw;
        obj[0x2e] = 0;
        draw(obj);
    }
    if (parent) {
        obj[0x1e] = oldX;
        obj[0x1f] = oldY;
    }
}
