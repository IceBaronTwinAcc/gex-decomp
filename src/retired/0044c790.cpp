extern "C" {
s32 sub_0044C6B0(u32* bits, s32 index);
s32 sub_0044C720(u32* bits, s32 index);
}

extern "C" s32 sub_0044C790(u32* bits, s32 index) {
  s32 result = 0;
  s32 w = index / 32;
  s32 b = 31 - index % 32;
  s32 n = index;
  n--;
  if (bits[w] & (1u << b)) {
    index++;
    if (sub_0044C6B0(bits, index) == 0) {
      result = sub_0044C720(bits, n);
    }
  }
  bits[w] &= 0xffffffffu << b;
  w++;
  if (w < 3) {
    for (s32 j = w; j < 3; j++) bits[j] = 0;
  }
  return result;
}