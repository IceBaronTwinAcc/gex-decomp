extern "C" {
extern int DAT_0045A6D0;
extern int DAT_004A025C;
extern int DAT_004A0264;
extern unsigned char DAT_004A0280;
extern unsigned char DAT_004A0281;
extern unsigned char DAT_004A0282;
extern unsigned char DAT_004A0283;
extern unsigned char DAT_004A0294;
void __cdecl FUN_00420BC0(void**);
void __cdecl FUN_00420960(void**);
void __cdecl FUN_004143B0(void**);

void __cdecl InitPlayerFaceCrawlToAir_004144e0(void** player)
{
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x1c] = (void*)0x39;
    player[0x14] = (void*)0x5a;
    void* value = (void*)DAT_0045A6D0;
    player[0x25] = (void*)0x14000;
    player[0x24] = (void*)0xe0000;
    player[0x21] = value;
    player[0x37] = (void*)0xffe00000;
    DAT_004A025C = 0xffe00000;
    player[0x23] = (void*)0x20000;
    player[0x20] = 0;
    if (DAT_004A0280 != 0) {
        player[0x20] = (void*)0xfffc0000;
    } else if (DAT_004A0281 != 0) {
        player[0x20] = (void*)0x40000;
    }
    if (DAT_004A0282 != 0) {
        player[0x23] = (void*)0x80000;
    } else if (DAT_004A0283 != 0) {
        player[0x23] = (void*)0x40000;
    }
    if (DAT_004A0264 != 0) {
        player[0x20] = (void*)(((int)player[0x20] >> 8) * 0x180);
        player[0x23] = (void*)(((int)player[0x23] >> 8) * 0x180);
    }
    player[0x2a] = player[0x20];
    player[0x2b] = player[0x23];
    DAT_004A0294 = 0;
    FUN_00420960(player);
    FUN_004143B0(player);
}
}
