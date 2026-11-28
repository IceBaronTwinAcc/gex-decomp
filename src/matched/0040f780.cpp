extern "C" { extern int* DAT_004a27dc; }
typedef unsigned int undefined4;
extern "C" {
void __cdecl input_clear_controller_playback_state(int controllerIndex)

{
  *(undefined4 *)(controllerIndex * 0x24 + 0xc + (int)DAT_004a27dc) = 0;
  return;
}
}
