extern "C" int __cdecl FUN_00406fd0_timeSetEventInner(unsigned int buttonMask) {
  int bitIndex = 0;
  while ((buttonMask & 1) == 0) {
    ++bitIndex;
    buttonMask >>= 1;
  }
  return bitIndex;
}