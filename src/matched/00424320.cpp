extern "C" { extern int DAT_0045A6D0; }
extern "C" void __cdecl FUN_00420BC0(void**);
extern "C" void __cdecl FUN_004242E0(void**);

extern "C" void __cdecl InitPlayerSlide45Jump_00424320(void** player)
{
    FUN_00420BC0(player);
    player[0x1c] = (void*)0x28;
    player[0x15] = 0;
    player[0x14] = (void*)0x40;
    player[0x21] = (void*)DAT_0045A6D0;
    player[0x26] = 0;
    FUN_004242E0(player);
}
