extern "C" {
void __cdecl FUN_00420BC0(int *);
void __cdecl player_process_caught_object(int *);
void __cdecl PlayerFaceSwallow_00414fa0(int *);

void __cdecl InitPlayerFaceSwallow_00415040(int *player)
{
    FUN_00420BC0(player);
    player[0x15] = 0;
    player[0x26] = 0;
    player[0x1c] = 0x30;
    player[0x14] = 0x47;
    player_process_caught_object(player);
    PlayerFaceSwallow_00414fa0(player);
}
}
