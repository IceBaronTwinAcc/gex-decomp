extern "C" unsigned char D_0045B9A4;
extern "C" {
extern int decl_pad_0;
extern int decl_pad_1;
extern int decl_pad_2;
extern int decl_pad_3;
extern int decl_pad_4;
int __cdecl M1_GetBlockAttributeIDAtPos_0040f170(int, unsigned int, unsigned int);
void __cdecl tiles_apply_directional_alternate_pattern(int, int, int, unsigned int, int);
void __cdecl FUN_00419520(void**);
extern int DAT_004592b0;
extern int DAT_0045B9A4;
extern int DAT_004A23D0;
extern int DAT_004A2990_BlockAnims;

void __cdecl ob284DoIt_0041b500(void** object) {
    void* direction = object[0x29];
    unsigned int uVar2 = (unsigned int)(object[0x28] != 0);
    void* xPos = object[0x1e];
    void* yPos = object[0x1f];
    if (object[0x27] == 0) {
        object[0x27] = (void*)1;
        uVar2 = M1_GetBlockAttributeIDAtPos_0040f170(DAT_004A2990_BlockAnims, (unsigned int)xPos, (unsigned int)yPos);
        void* pGVar3 = *(void**)(((u32)&D_0045B9A4) + (uVar2 << 5));
        object[0x28] = pGVar3;
        uVar2 = (unsigned int)(pGVar3 != 0);
        tiles_apply_directional_alternate_pattern((int)xPos, (int)yPos, (int)direction, uVar2, 0);
    }
    void* pGVar3 = (void*)((int)object[0x26] + 1);
    object[0x26] = pGVar3;
    if ((int)pGVar3 >= DAT_004592b0) {
        object[0x26] = 0;
        pGVar3 = (void*)((int)object[0x27] + 1);
        object[0x27] = pGVar3;
        if (pGVar3 == (void*)6) {
            tiles_apply_directional_alternate_pattern((int)xPos, (int)yPos, (int)direction, uVar2, 2);
            *(int*)((int)&DAT_004A23D0 + (int)object[0x29] * 4) = 0;
            FUN_00419520(object);
            return;
        }
        tiles_apply_directional_alternate_pattern((int)xPos, (int)yPos, (int)direction, uVar2, 1);
    }
}
}