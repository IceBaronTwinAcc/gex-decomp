
extern "C" s32 sub_0044E7F0(s32);
extern "C" s32 sub_0044E770(void *);
extern "C" s32 sub_0044F400(s32);
extern "C" s32 sub_0044E720(void *stream) {
    if (stream == NULL) return sub_0044E7F0(0);
    if (sub_0044E770(stream) != 0) return -1;
    if (*(u8 *)((u8 *)stream + 0xd) & 0x40) {
        u32 r = sub_0044F400(*(s32 *)((u8 *)stream + 0x10));
        return r != 0 ? -1 : 0;
    }
    return 0;
}