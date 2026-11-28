extern "C" unsigned char D_004A25D0;
typedef unsigned int uint;
typedef unsigned __int64 ulonglong;
extern "C" {
uint map_count_available_tvs(void)
{
  uint uVar1;
  int iVar2;
  ulonglong uVar2;
  uVar1 = 0;
  iVar2 = 0;
  uVar2 = 0;
  do {
    if (((unsigned char *)((u32)&D_004A25D0))[iVar2] != 0) {
      uVar1 = uVar1 + 1;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x90);
  return (uint)(uVar2 | (ulonglong)uVar1);
}
}