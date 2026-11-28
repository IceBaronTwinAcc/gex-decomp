struct Heap {
  Heap* prev;
  Heap* next;
  int pad8;
  int firstFree;
  unsigned char flags[0x400];
  char pad410[0x400];
  unsigned int base;
};
extern "C" Heap* g_heapList;
extern "C" int g_freePages;
extern "C" __declspec(dllimport) int __stdcall VirtualFree(void*, unsigned int, unsigned int);
extern "C" void sub_0044DB90(Heap* region);
extern "C" void sub_0044DBF0(int pagesToDecommit) {
  Heap* region = g_heapList;
  int decommittedPageCount;
  do {
    if (region->base != 0) {
      int pageIndex = 0x3ff;
      unsigned char* pageStateCursor = &region->flags[0x3ff];
      decommittedPageCount = 0;
      int pageOffset = 0x3ff000;
      do {
        if (*pageStateCursor == 0xf0 && VirtualFree((void*)(region->base + pageOffset), 0x1000, 0x4000) != 0) {
          *pageStateCursor = 0xff;
          g_freePages--;
          if (region->firstFree == -1 || pageIndex < region->firstFree) region->firstFree = pageIndex;
          decommittedPageCount++;
          pagesToDecommit--;
          if (pagesToDecommit == 0) break;
        }
        pageOffset -= 0x1000;
        pageIndex--;
        pageStateCursor--;
      } while (pageOffset >= 0);
      Heap* prev = region;
      region = region->next;
      if (decommittedPageCount != 0 && prev->flags[0] == 0xff) {
        int k = 1;
        unsigned char* freePageScanCursor = &prev->flags[1];
        while (k < 0x400 && *freePageScanCursor == 0xff) {
          k++;
          freePageScanCursor++;
        }
        if (k == 0x400) sub_0044DB90(prev);
      }
    }
  } while (region != g_heapList && pagesToDecommit > 0);
}