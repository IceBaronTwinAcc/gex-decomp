extern "C" void sub_0044C840(unsigned int *dst, unsigned int *src) {
  for (int i = 0; i < 3; i++) {
    *dst++ = *src++;
  }
}

extern "C" int sub_0044C6B0(unsigned int *bits, int bit) {
  int w = bit / 32;
  unsigned int mask = ~(0xffffffffu << (31 - bit % 32));
  if (bits[w] & mask) {
    return 0;
  }
  for (w++; w < 3; w++) {
    if (bits[w]) {
      return 0;
    }
  }
  return 1;
}