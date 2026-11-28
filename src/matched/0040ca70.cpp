// Adapted from pc_decomp_backup/src/functions/FUN_0040CA70.cpp
// Historical source SHA256: 0747b2fb5e60667fc6ac1a0921b3c87707c9803407d85acf3c3183eaea1e9b09
extern "C" {
extern "C" void** __cdecl FUN_0040C110(int, int);
extern "C" { extern int DAT_00456034; }
extern "C" void __cdecl menu_select_item_and_reset_text_wave(void** menuObject, int* itemIndex) {
    void** button = FUN_0040C110(0x7b, (int)menuObject[0x2a]);
    button[0x15] = (void*)-1;
    if ((int)button[0x2a] > 0) {
        button = FUN_0040C110(0x7b, (int)button[0x2a]);
        button[0x15] = (void*)-1;
        if (menuObject[0x2a] == (void*)0xc) {
            button = FUN_0040C110(0x7b, 0x19);
            button[0x15] = (void*)-1;
        }
    }
    button = FUN_0040C110(0x7b, (int)itemIndex);
    menuObject[0x28] = button[0x28];
    menuObject[0x29] = button[0x29];
    void* frame = button[0x2a];
    menuObject[0x2b] = button[0x2b];
    void* pGVar2 = button[0x1f];
    button[0x15] = 0;
    if ((int)frame > 0) {
        button = FUN_0040C110(0x7b, (int)frame);
        button[0x15] = 0;
        if (itemIndex == (int*)0xc) {
            button = FUN_0040C110(0x7b, 0x19);
            button[0x15] = 0;
        }
    }
    menuObject[0x2a] = (void*)itemIndex;
    button = FUN_0040C110(0x7b, 0x16);
    if (itemIndex == (int*)0xc)
        pGVar2 = (void*)((int)pGVar2 - 0x60000);
    button[0x1f] = pGVar2;
    DAT_00456034 = 0;
}
}
