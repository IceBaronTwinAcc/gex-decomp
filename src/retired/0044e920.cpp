extern "C" s32 sub_0044F470(s32);
extern "C" void sub_0044D920(s32);
s32 gStreamCount;
s32 gStreamTable;

extern "C" s32 _sub_0044E920(void) {
    s32 count = 0;
    s32 i = 3;
    if (gStreamCount > i) {
        s32 tableByteOffset = 0xc;
        do {
            s32 stream = *(s32 *)(gStreamTable + tableByteOffset);
            if (stream != 0) {
                if (*(u32 *)(stream + 0xc) & 0x83) {
                    if (sub_0044F470(stream) != -1) {
                        count++;
                    }
                }
                if (tableByteOffset >= 0x50) {
                    sub_0044D920(*(s32 *)(gStreamTable + tableByteOffset));
                    *(s32 *)(gStreamTable + tableByteOffset) = 0;
                }
            }
            tableByteOffset += 4;
            i++;
        } while (i < gStreamCount);
    }
    return count;
}