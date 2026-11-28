extern "C" {
volatile int gRuntimeErrorMode;
volatile int D_0046117C;
void (__cdecl * volatile D_00461760)(void);
void __cdecl sub_0044B6C0(int);
void __cdecl sub_0044B680(void) {
    int mode = gRuntimeErrorMode;
    if (mode == 1 || (mode == 0 && D_0046117C == 1)) {
        sub_0044B6C0(0xfc);
        void (__cdecl *callback)(void) = D_00461760;
        if (callback) callback();
        sub_0044B6C0(0xff);
    }
}
}