extern "C" int sub_0044B59C(int arg1, int arg2) {
  int eax = arg2;
  int ebx = arg1;
  int esi, edi, idx;
  // Test [arg2+4] & 6
  int test_val = *(int *)(eax + 4) & 6;
  if (test_val != 0) {
    return 1;
  }
  // Fall through - set up locals
  esi = *(int *)(ebx + 0xc);
  if (esi == -1) {
    return 1;
  }
  idx = esi + esi * 2;
  if (*(int *)(edi + idx * 4 + 4) == 0) {
    return 0;
  }
  // Main path
  return 1;
}
