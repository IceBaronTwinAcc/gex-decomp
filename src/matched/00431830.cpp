extern "C" unsigned char D_0045B9A0;
extern "C" {
// Unused declarations below are compiler-state padding, not recovered source:
// VC4 orders commutative operands/registers by internal symbol numbering,
// which the original headers set. They emit no code or relocations.
// See docs/knowledge/symbol-numbering.md.
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
extern int decl_pad_5;
extern int decl_pad_6;
extern int decl_pad_7;
extern int decl_pad_8;
extern int decl_pad_9;
extern int decl_pad_10;
int __cdecl FUN_0040F170(int, unsigned int, unsigned int);
void __cdecl FUN_0042CEC0(int, void**, void (__cdecl *)(void), int);
void __cdecl LAB_00431820(void);
extern int DAT_004A2990_BlockAnims;
extern int DAT_00463FE0;

void __cdecl collision_probe_solid_tile_at_position(void** object, unsigned int tileX, unsigned int tileY) {
    DAT_00463FE0 = 0;
    unsigned int tileId = FUN_0040F170(DAT_004A2990_BlockAnims, tileX, tileY);
    if ((((unsigned int *)((u32)&D_0045B9A0))[tileId * 8] & 0x80000000) != 0) {
        void* savedX = object[0x1e];
        void* savedY = object[0x1f];
        void* savedDX = object[0x35];
        void* savedDY = object[0x36];
        object[0x1e] = (void*)tileX;
        object[0x1f] = (void*)tileY;
        *(void* volatile*)&object[0x35] = (void*)(tileX - (unsigned int)object[0x20]);
        object[0x35] = (void*)(tileY - (unsigned int)object[0x23]);
        DAT_00463FE0 = 0;
        FUN_0042CEC0(DAT_004A2990_BlockAnims, object, LAB_00431820, 0);
        object[0x1e] = savedX;
        object[0x1f] = savedY;
        object[0x35] = savedDX;
        object[0x36] = savedDY;
    }
}
}
// Rejudge after verified metadata repair.
