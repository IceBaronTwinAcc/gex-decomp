extern "C" {
int __cdecl FUN_0040FCE0(void**);
extern int DAT_0045B608;
extern int DAT_0045B618;

void __cdecl PlatformDoIt_00434570(void** platform) {
    platform[0x35] = platform[0x1e];
    platform[0x36] = platform[0x1f];
    platform[0x3f] = platform[0x1b];
    platform[0x3d] = platform[0x14];
    platform[0x3e] = platform[0x15];
    platform[0x39] = 0;
    platform[0x3a] = 0;
    platform[0x3b] = 0;
    platform[0x3c] = 0;
    platform[0x38] = (void*)((((unsigned int)platform[0x38] * 2 ^ (unsigned int)platform[0x38]) & 0x200) ^ (unsigned int)platform[0x38]);
    platform[0x38] = (void*)((unsigned int)platform[0x38] & 0xfffffeff);
    int iVar2 = FUN_0040FCE0(platform);
    if (iVar2 == 0) {
        if ((int)platform[0x1d] >= 0) {
            ((void (__cdecl *)(void**))*(int*)((int)&DAT_0045B608 + (int)platform[0x1d] * 4))(platform);
            platform[0x1d] = (void*)-1;
        } else {
            ((void (__cdecl *)(void**))*(int*)((int)&DAT_0045B618 + (int)platform[0x1c] * 4))(platform);
        }
        void* animationPhase = (void*)((int)platform[0x23] + (int)platform[0x26]);
        platform[0x23] = animationPhase;
        if ((int)animationPhase > 0x10000) {
            platform[0x23] = (void*)((int)animationPhase - 0x10000);
            platform[0x15] = (void*)((int)platform[0x15] + 1);
        }
    }
    if (platform[0x45] == (void*)-1) platform[0x44] = 0;
    platform[0x45] = (void*)-1;
}
}
