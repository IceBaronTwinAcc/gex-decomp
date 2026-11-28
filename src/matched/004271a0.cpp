extern "C" {
void __cdecl GOB_ResetState_00420bc0(void** player);
void __cdecl PlayerRunTurnStop_00427110(void** player);
void __cdecl InitPlayerRunTurnStop_004271a0(void** player)
{
    GOB_ResetState_00420bc0(player);
    player[0x26] = 0;
    player[0x20] = 0;
    player[0x22] = 0;
    player[0x1c] = (void*)8;
    player[0x14] = (void*)0x3E;
    player[0x15] = (void*)1;
    PlayerRunTurnStop_00427110(player);
}
}
