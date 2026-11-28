extern "C" void crt_copy_96bit_words(unsigned int *dst, unsigned int *src) {
  unsigned int *s = src;
  unsigned int *d = dst;
  int i = 3;
  do {
    *d = *s;
    s++;
    d++;
  } while (--i);
}