extern "C" void __cdecl FUN_004344b0_X_Y_Movement(void**);
extern "C" void __cdecl FUN_00434550(int);

extern "C" void __cdecl GOB_SetupMovement_004344d0(char* object)
{
    if (*(int*)(object + 0xb4) & 2) {
        int *local70 = (int*)(object + 0x70);
        *local70 = 1;
        int *local90 = (int*)(object + 0x90);
        *local90 = 0x000e0000;
        int *local94 = (int*)(object + 0x94);
        *local94 = 0x00012000;
        int *local8c = (int*)(object + 0x8c);
        *local8c = 0;
        int *local88 = (int*)(object + 0x88);
        *local88 = 0;
        int *local84 = (int*)(object + 0x84);
        *local84 = 0x50000;
        int *local9c = (int*)(object + 0x9c);
        int *local80 = (int*)(object + 0x80);
        *local80 = *local9c;
        FUN_004344b0_X_Y_Movement((void**)object);
        return;
    }
    FUN_00434550((int)object);
}