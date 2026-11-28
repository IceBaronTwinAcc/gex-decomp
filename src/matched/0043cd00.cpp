extern "C" int __cdecl FUN_0040FCE0(void**);

extern "C" void __cdecl ob1DoIt_0043cd00(int* object)
{
    int updatedFramePhase;
    int updateResult;
    object[0x35] = object[0x1e];
    object[0x36] = object[0x1f];
    object[0x3f] = object[0x1b];
    object[0x3d] = object[0x14];
    object[0x3e] = object[0x15];
    object[0x39] = 0;
    object[0x3a] = 0;
    object[0x3b] = 0;
    object[0x3c] = 0;
    object[0x38] ^= (((unsigned int)object[0x38] * 2) ^ (unsigned int)object[0x38]) & 0x200;
    object[0x38] &= 0xfffffeff;
    updateResult = FUN_0040FCE0((void**)object);
    if (updateResult == 0 && object[0x26] != 0) {
        updatedFramePhase = object[0x27] + object[0x26];
        object[0x27] = updatedFramePhase;
        if (updatedFramePhase >= 0x10000) {
            object[0x27] = updatedFramePhase - 0x10000;
            object[0x15] = object[0x15] + 1;
        }
    }
    if (object[0x45] == -1) {
        object[0x44] = 0;
    }
    object[0x45] = -1;
}
