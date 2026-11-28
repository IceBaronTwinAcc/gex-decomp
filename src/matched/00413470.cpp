extern "C" void GOB_ResetState_00420bc0(int *);
extern "C" void PlayerSideUnspin_004133a0(int *);

extern "C" void InitPlayerSideUnspin_00413470(int *player)
{
  GOB_ResetState_00420bc0(player);
  player[0x1c] = 0x4a;
  player[0x26] = 0;
  player[0x14] = 0x55;
  player[0x15] = 0x9;
  PlayerSideUnspin_004133a0(player);
}
