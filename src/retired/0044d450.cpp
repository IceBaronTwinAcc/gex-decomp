extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
}
extern "C" unsigned int sub_0044D4C0(unsigned int);
extern "C" unsigned int sub_0044D570(unsigned int);
extern "C" unsigned short sub_0044D450(unsigned int newControlFlags, unsigned int controlMask) {
  unsigned int currentControlFlags = sub_0044D4C0(0);
  unsigned int mergedControlFlags = (currentControlFlags & ~controlMask) | (newControlFlags & controlMask);
  unsigned short r = (unsigned short)sub_0044D570(mergedControlFlags);
  return r;
}