extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
extern int probe_pad_6;
extern int probe_pad_7;
extern int probe_pad_8;
extern int probe_pad_9;
extern int probe_pad_10;
extern int probe_pad_11;
extern int probe_pad_12;
extern int probe_pad_13;
extern int probe_pad_14;
extern int probe_pad_15;
extern int probe_pad_16;
extern int probe_pad_17;
extern int probe_pad_18;
extern int probe_pad_19;
extern int probe_pad_20;
extern int probe_pad_21;
extern int probe_pad_22;
extern int probe_pad_23;
extern int probe_pad_24;
extern int probe_pad_25;
extern int probe_pad_26;
extern int probe_pad_27;
extern int probe_pad_28;
extern int probe_pad_29;
extern int probe_pad_30;
extern int probe_pad_31;
extern int probe_pad_32;
extern int probe_pad_33;
extern int probe_pad_34;
extern int probe_pad_35;
extern int probe_pad_36;
extern int probe_pad_37;
extern int probe_pad_38;
extern int probe_pad_39;
extern int probe_pad_40;
extern int probe_pad_41;
extern int probe_pad_42;
extern int probe_pad_43;
extern int probe_pad_44;
extern int probe_pad_45;
extern int probe_pad_46;
extern int probe_pad_47;
extern int probe_pad_48;
extern int probe_pad_49;
extern int probe_pad_50;
extern int probe_pad_51;
extern int probe_pad_52;
extern int probe_pad_53;
extern int probe_pad_54;
extern int probe_pad_55;
extern int probe_pad_56;
extern int probe_pad_57;
extern int probe_pad_58;
extern int probe_pad_59;
extern int probe_pad_60;
extern int probe_pad_61;
extern int probe_pad_62;
extern int probe_pad_63;
extern int probe_pad_64;
extern int probe_pad_65;
extern int probe_pad_66;
extern int probe_pad_67;
extern int probe_pad_68;
extern int probe_pad_69;
extern int probe_pad_70;
extern int probe_pad_71;
extern int probe_pad_72;
extern int probe_pad_73;
extern int probe_pad_74;
extern int probe_pad_75;
extern int probe_pad_76;
extern int probe_pad_77;
extern int probe_pad_78;
}
extern "C" {
  extern u8 *gCurrentSmallBlockHeapRegion;
  extern u8 _D_00461A40[];
  u8 *sub_0044DA20(void);
  s32 sub_0044E000(u32 p, u32 a, u32 b);
}
__declspec(dllimport) void *__stdcall VirtualAlloc(void *, u32, u32, u32);

extern "C" s32 sub_0044DD80(u32 blockSize) {
  u8 *currentRegion, *region, *page, *firstPage;
  s32 i, block, nextPageIndex, firstPageIndex, pageRangeEnd;
  u32 pageOffsetBytes;
  currentRegion = gCurrentSmallBlockHeapRegion;
  do {
    if (*(u32 *)(currentRegion + 0x810) != 0) {
      i = *(s32 *)(currentRegion + 8);
      pageOffsetBytes = i << 12;
      for (; i < 0x400; i++, pageOffsetBytes += 0x1000) {
        if (currentRegion[i + 0x10] >= blockSize && currentRegion[i + 0x10] != 0xff && currentRegion[i + 0x410] > blockSize) {
          block = sub_0044E000(*(u32 *)(currentRegion + 0x810) + pageOffsetBytes, currentRegion[i + 0x10], blockSize);
          if (block) { gCurrentSmallBlockHeapRegion = currentRegion; currentRegion[i + 0x10] -= blockSize; *(s32 *)(currentRegion + 8) = i; return block; }
          currentRegion[i + 0x410] = (u8)blockSize;
        }
      }
      pageOffsetBytes = 0;
      for (i = 0; i < *(s32 *)(currentRegion + 8); i++, pageOffsetBytes += 0x1000) {
        if (currentRegion[i + 0x10] >= blockSize && currentRegion[i + 0x10] != 0xff && currentRegion[i + 0x410] > blockSize) {
          block = sub_0044E000(*(u32 *)(currentRegion + 0x810) + pageOffsetBytes, currentRegion[i + 0x10], blockSize);
          if (block) { gCurrentSmallBlockHeapRegion = currentRegion; currentRegion[i + 0x10] -= blockSize; *(s32 *)(currentRegion + 8) = i; return block; }
          currentRegion[i + 0x410] = (u8)blockSize;
        }
      }
    }
    currentRegion = *(u8 **)currentRegion;
  } while (gCurrentSmallBlockHeapRegion != currentRegion);
  region = _D_00461A40;
  do {
    if (*(u32 *)(region + 0x810) != 0 && *(s32 *)(region + 0xc) != -1) {
      firstPageIndex = *(s32 *)(region + 0xc); pageRangeEnd = firstPageIndex + 0x10; if (pageRangeEnd >= 0x400) pageRangeEnd = 0x400;
      nextPageIndex = firstPageIndex + 1; while (pageRangeEnd > nextPageIndex && region[nextPageIndex + 0x10] == 0xff) nextPageIndex++;
      firstPage = *(u8 **)(region + 0x810) + (firstPageIndex << 12);
      if (VirtualAlloc(firstPage, (nextPageIndex - firstPageIndex) << 12, 0x1000, 4) != firstPage) return 0;
      for (i = firstPageIndex; i < nextPageIndex; i++) { page = *(u8 **)(region + 0x810) + (i << 12); *(u8 **)page = page + 8; *(u32 *)(page + 4) = 0xf0; page[0xf8] = 0xff; region[i + 0x10] = 0xf0; region[i + 0x410] = 0xf1; }
      gCurrentSmallBlockHeapRegion = region; for (; nextPageIndex < 0x400 && region[nextPageIndex + 0x10] != 0xff; nextPageIndex++) {} *(s32 *)(region + 0xc) = nextPageIndex < 0x400 ? nextPageIndex : -1;
      page = *(u8 **)(region + 0x810) + (firstPageIndex << 12); *(s32 *)(region + 8) = firstPageIndex; page[8] = (u8)blockSize; region[firstPageIndex + 0x10] -= blockSize; *(u8 **)page = page + blockSize + 8; *(s32 *)(page + 4) -= blockSize; return (s32)(page + 0x100);
    }
    region = *(u8 **)region;
  } while (region != _D_00461A40);
  currentRegion = sub_0044DA20(); if (!currentRegion) return 0; page = *(u8 **)(currentRegion + 0x810); *(u8 **)page = page + blockSize + 8; *(s32 *)(page + 4) = 0xf0 - blockSize; page[8] = (u8)blockSize; gCurrentSmallBlockHeapRegion = currentRegion; currentRegion[0x10] -= blockSize; return (s32)(page + 0x100);
}