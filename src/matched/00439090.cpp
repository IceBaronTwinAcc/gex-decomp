extern "C" void __cdecl FUN_00437F40(void *, int);
extern "C" void __cdecl GOB_ProcessXPositionChange_00439090(int *gob)
{
    int sum = gob[0x22] + gob[0x20];
    int bound = gob[0x21];
    gob[0x20] = sum;
    if (bound < sum)
        gob[0x20] = bound;
    else {
        int lower = -bound;
        if (sum < lower)
            gob[0x20] = lower;
    }
    FUN_00437F40(gob, gob[0x20]);
}
