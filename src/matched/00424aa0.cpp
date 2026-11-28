struct GXObject;

extern "C" void __cdecl GOB_ResetState_00420bc0(GXObject **);
extern "C" void __cdecl PlayerRun_004249e0(GXObject **);

extern "C" void __cdecl InitPlayerRun_00424aa0(GXObject **player)
{
    GOB_ResetState_00420bc0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x1c] = (GXObject *)0x16;
    player[0x14] = (GXObject *)0x26;
    player[0x21] = (GXObject *)0x90000;
    PlayerRun_004249e0(player);
}
