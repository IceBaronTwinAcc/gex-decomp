extern "C" char *sub_00449890(char *dest, const char *src, unsigned int count) {
  char *destCursor = dest;
  if (count == 0) return dest;
  while (count != 0 && ((unsigned int)src & 3) != 0) {
    char c = *src++;
    *destCursor++ = c;
    count--;
    if (c == 0) goto zero;
  }
  while (count >= 4) {
    unsigned int v = *(unsigned int *)src;
    if (((~v) ^ (v + 0x7efefeffu)) & 0x81010100u) break;
    *(unsigned int *)destCursor = v;
    src += 4; destCursor += 4; count -= 4;
  }
  while (count != 0) {
    char c = *src++;
    *destCursor++ = c;
    count--;
    if (c == 0) goto zero;
  }
  return dest;
zero:
  while (count != 0) { *destCursor++ = 0; count--; }
  return dest;
}