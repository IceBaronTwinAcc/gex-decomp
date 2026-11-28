extern "C" {
extern int _DAT_0045b0b0[];
void __cdecl ob231DoIt_00430e20(void** gob)
{
    if ((int)gob[0x26] == 1) {
        gob[0x14] = 0;
    } else {
        int v = (int)gob[0x15] + 1;
        gob[0x15] = (void*)v;
        if (v < 3) goto LAB;
    }
    gob[0x15] = 0;
LAB:
    {
        int v = (int)gob[0x2c] - 1;
        gob[0x2c] = (void*)v;
        if (v > 0) goto END;
    }
    gob[0x2c] = (void*)3;
    {
        int v = (int)gob[0x2b] + 1;
        gob[0x2b] = (void*)v;
        if (v == 10) gob[0x2b] = 0;
    }
    ((int*)gob)[0x1f] = ((int*)gob)[0x1f] + (_DAT_0045b0b0[((int*)gob)[0x2b]] << 16);
END:
    ;
}
}
