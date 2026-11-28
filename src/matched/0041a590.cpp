
extern "C" unsigned char BYTE_ARRAY_004a25d0_8_[];
extern "C" unsigned char BYTE_ARRAY_004a2540_8_[];
extern "C" unsigned int FUN_004A2660[];
extern "C" unsigned int DAT_004a2678;

extern "C" int __cdecl GetRemoteStatus_0041a590(unsigned int remoteLevelId)
{
    int status;
    int i;
    unsigned int kind;
    if (BYTE_ARRAY_004a25d0_8_[remoteLevelId] || (BYTE_ARRAY_004a2540_8_[remoteLevelId] & 1))
        status = 1;
    else
        status = 0;
    if (status)
        return status;
    for (i = 0; i < 6; i++) {
        kind = FUN_004A2660[i] & 0xff;
        if ((kind == 0 || kind == 1 || kind == 2) && ((FUN_004A2660[i] & 0xffff00) >> 8) == remoteLevelId)
            return 2;
    }
    return status;
}
