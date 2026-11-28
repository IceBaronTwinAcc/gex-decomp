extern "C" unsigned char D_00458208;
extern "C" {
extern int DAT_00457F68;
extern int DAT_00457F6C;
extern int DAT_004582A8;
extern int DAT_004582AC;
extern void __cdecl GOB_ResetState_00420bc0(void*);
extern void __cdecl PlayerSideOutside45Trans_00411c60(void*);
void __cdecl InitPlayerSideOutside45Trans_00411d70(int* gex)
{
    unsigned int direction;
    int position;
    int xPosition;
    direction = (((unsigned int)gex[0x1b] & 0x80000000) ? 8 : 0) | (int)gex[0x31] >> 0x15;
    GOB_ResetState_00420bc0(gex);
    gex[0x26] = 0;
    gex[0x15] = 0;
    gex[0x1c] = 0x40;
    gex[0x14] = 0x50;
    position = gex[0x1e];
    gex[0x1e] = position & 0xffe00000;
    xPosition = *(int*)((char*)&DAT_00457F68 + direction * 8) | (position & 0xffe00000);
    position = gex[0x1f];
    gex[0x1e] = xPosition;
    gex[0x1f] = position & 0xffe00000;
    position = *(int*)((char*)&DAT_00457F6C + direction * 8) | (position & 0xffe00000);
    gex[0x1f] = position;
    gex[0x1e] = xPosition + *(int*)(((u32)&D_00458208) + *(int*)((char*)&DAT_004582A8 + direction * 8) * 0x14);
    gex[0x1f] = position + *(int*)(((u32)&D_00458208) + *(int*)((char*)&DAT_004582AC + direction * 8) * 0x14);
    PlayerSideOutside45Trans_00411c60(gex);
}
}