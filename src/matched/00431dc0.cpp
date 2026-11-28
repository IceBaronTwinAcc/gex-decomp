// Adapted from pc_decomp_backup/src/functions/FUN_00431DC0.cpp
// Historical source SHA256: 0dff873cc3d250f3ad65b672c98dfb5dfce2ba9511fad8f511b0d151691cb39b
extern "C" {
extern "C" int __cdecl FUN_00428C80(int);

extern "C" void __cdecl ob93Init_00431dc0(int object)
{
    *(int*)(object + 0x50) = 0x1a;
    int randomDelay = FUN_00428C80(5);
    *(int*)(object + 0xa0) = 2;
    *(int*)(object + 0xd0) = 0x200000;
    *(int*)(object + 0xdc) = 0xfff60000;
    *(int*)(object + 0x9c) = randomDelay + 1;
}
}
