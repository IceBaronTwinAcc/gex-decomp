extern "C" {
unsigned char D_004614A8[0x101];
int D_004615AC;
int D_004615B0;
int D_004615B8[3];
void* __cdecl memset(void*, int, unsigned int);
void __cdecl setSBCS(void)
{
    memset(D_004614A8, 0, 0x101);
    D_004615B8[0] = 0;
    D_004615AC = 0;
    D_004615B0 = 0;
    D_004615B8[1] = 0;
    D_004615B8[2] = 0;
}
}
