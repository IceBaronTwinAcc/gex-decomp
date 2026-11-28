extern "C" {
extern int probe_pad_0;
extern int probe_pad_1;
extern int probe_pad_2;
extern int probe_pad_3;
extern int probe_pad_4;
extern int probe_pad_5;
}
extern "C" { extern u32 D_00461A40; }
extern "C" u32 sub_0044DCD0(u32 blockAddress, u32 *outNode, u32 *outBase) {
  u32 *regionNode = (u32 *)&D_00461A40;
  do {
    u32 regionBase = regionNode[0x810 / 4];
    if (regionBase != 0 && regionBase < blockAddress) {
      u32 regionEnd = regionBase + 0x400000;
      if (regionEnd > blockAddress) {
        *outNode = (u32)regionNode;
        u32 pageBase = blockAddress & 0xfffff000;
        *outBase = pageBase;
        return (u32)((s32)(blockAddress - pageBase - 0x100) >> 4) + pageBase + 8;
      }
    }
    regionNode = (u32 *)regionNode[0];
  } while (regionNode != (u32 *)&D_00461A40);
  return 0;
}