extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
}
extern "C" void __cdecl ___shr_12(u32 *value) {
  u32 *esi = value;
  u32 ecx = esi[2];
  u32 eax = esi[1];
  u32 edx = ecx;
  u32 edi = eax;
  ecx >>= 1;
  edx &= 1;
  edx <<= 31;
  edi &= 1;
  edi <<= 31;
  esi[2] = ecx;
  eax >>= 1;
  eax |= edx;
  esi[1] = eax;
  eax = esi[0];
  eax >>= 1;
  eax |= edi;
  esi[0] = eax;
}