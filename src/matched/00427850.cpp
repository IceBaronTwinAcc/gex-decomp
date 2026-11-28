extern "C" {
void __cdecl FUN_00420BC0(void**);
void __cdecl FUN_00427780(void**);
void __cdecl InitPlayerDuck_00427850(void** player)
{
    FUN_00420BC0(player);
    player[0x20] = 0;
    player[0x22] = 0;
    player[0x31] = 0;
    player[0x1c] = (void*)0x1E;
    player[0x14] = (void*)0x2C;
    player[0x15] = (void*)1;
    FUN_00427780(player);
}
}
