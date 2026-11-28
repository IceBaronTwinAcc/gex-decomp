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
}
extern "C" void __cdecl TracePrintf_Debug_00405390(const char *fmt, ...);
extern "C" void __cdecl assertfail_00405350(const char *fmt, ...);
extern "C" void __debugbreak(void);

extern "C" void __cdecl IMG_Unpack_0043e730(unsigned int *output, int *input, int outputBytes)
{
    unsigned int *source = (unsigned int *)(*input + (int)input);
    unsigned int *outputEnd = (unsigned int *)((int)output + outputBytes);
    unsigned char * volatile control = (unsigned char *)(input + 1);

    TracePrintf_Debug_00405390((const char *)0x4601b0, outputBytes, control, source);

    while (output < outputEnd) {
        ++control;
        unsigned char token = control[-1];
        int count;
        if (token & 0x80) {
            count = token & 0x7f;
            if (count == 0) count = 0x80;
            while (count > 0) {
                *output++ = *source;
                --count;
            }
            ++source;
        } else {
            count = token & 0x7f;
            if (count == 0) count = 0x80;
            while (count > 0) {
                *output++ = *source++;
                --count;
            }
        }
    }

    if (output != outputEnd) {
        assertfail_00405350((const char *)0x460174, input, output, outputEnd);
        __debugbreak();
    }
    if ((unsigned char *)(*input + (int)input) < control - 1) {
        assertfail_00405350((const char *)0x460134, input, control - 1, source);
        __debugbreak();
    }
}