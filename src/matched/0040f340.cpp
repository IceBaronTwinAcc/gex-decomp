extern "C" int __cdecl FUN_0040F7A0(int, int, unsigned int*);

extern "C" unsigned int __cdecl ReadBitsFromDigital_0040f340(int controllerIndex) {
    unsigned int currentInputBits;
    int inputStatus = FUN_0040F7A0(controllerIndex + 1, 0, &currentInputBits);
    if (inputStatus >= 0) {
        return (currentInputBits >> 0x1c | currentInputBits) & 0xffc000f;
    }
    return 0;
}
