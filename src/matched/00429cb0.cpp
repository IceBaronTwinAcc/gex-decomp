extern "C" unsigned char D_004A25D0;
extern "C" {
int __cdecl map_advance_to_available_tv(int selectedTv, int remainingCount)
{
  do {
    selectedTv = selectedTv + 1;
    if (selectedTv >= 0x90) {
      selectedTv = 0;
    }
    if (((unsigned char *)((u32)&D_004A25D0))[selectedTv] != 0) {
      remainingCount = remainingCount - 1;
    }
  } while (remainingCount != 0);
  return selectedTv;
}
}
