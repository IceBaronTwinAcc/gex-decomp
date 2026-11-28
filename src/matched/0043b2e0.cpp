extern "C" {
extern int DAT_004a2824;
extern int DAT_004a285c;
extern int DAT_004a2880;
extern int DAT_004a283c;
extern int DAT_004a2844;
extern int DAT_004a2834;
extern int DAT_00460008[];
extern int DAT_0046000c[];

void __cdecl ob271Clid_0043b2e0(char* object, int* collisionEvent)
{
    int savedFrameIndex;

    if (*collisionEvent != 0) {
        DAT_004a2824 = 1;
        DAT_004a285c = ~*(unsigned int*)(object + 0x9c) & 1;
        if ((**(unsigned int**)(object + 0x170) & 0xffff) == 8) {
            DAT_004a2880 = 1;
            DAT_004a283c = *(int*)(object + 0xa0);
        }
        savedFrameIndex = *(int*)(object + 0x54);
        *(int*)(object + 0x54) = 0;
        DAT_004a2844 = DAT_00460008[*(int*)(object + 0xa0) * 2] + *(int*)(object + 0x78);
        DAT_004a2834 = DAT_0046000c[*(int*)(object + 0xa0) * 2] + *(int*)(object + 0x7c);
        *(int*)(object + 0x54) = savedFrameIndex;
    }
}
}
