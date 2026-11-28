extern "C" void GOB_ResetState_00420bc0(void *);
extern "C" void PlayerDuckUnspin_00414e80(void *);

extern "C" void InitPlayerDuckUnspin_00414f60(int *player)
{
    GOB_ResetState_00420bc0(player);
    player[0x1c] = 0x23;
    player[0x26] = 0;
    player[0x14] = 0x33;
    player[0x15] = 2;
    PlayerDuckUnspin_00414e80(player);
}
