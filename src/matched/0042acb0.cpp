extern "C" {
extern "C" void __cdecl FUN_00444590(void**);
}
extern "C" void __cdecl ob262Draw_0042acb0(int* gob)
{
    int cnt;
    FUN_00444590((void**)gob);
    cnt = gob[0x15];
    if (cnt != -1) {
        int sum = gob[0x29] + gob[0x2a];
        int hi = sum >> 16;
        gob[0x2a] = sum;
        gob[0x15] = cnt + hi;
        if ((sum & ~0xffff) > 0x10000) {
            gob[0x2a] = 0;
        }
    }
}