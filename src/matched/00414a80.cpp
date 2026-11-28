extern "C" {
extern unsigned char DAT_004A0293;
extern unsigned char DAT_004A0294;
extern unsigned char DAT_004A0295;
extern int FUN_004A2990;
int __cdecl FUN_00421820(void*);
int __cdecl FUN_00421560(int, void*);
void __cdecl FUN_00422360(void*);
void __cdecl FUN_004250B0(void*);
void __cdecl FUN_00424B80(void*);
void __cdecl FUN_00414C90(void*);
void __cdecl FUN_00427850(void*);
void __cdecl FUN_004213F0(void*);
void __cdecl FUN_004213C0(int, void*);

void __cdecl PlayerDuckSwallow_00414a80(void* player)
{
    int iVar1 = FUN_00421820(player);
    if (FUN_00421560(FUN_004A2990, player) == 0) {
        FUN_00422360(player);
        FUN_004250B0(player);
        return;
    }
    if (((iVar1 == 0 && DAT_004A0294 != 0) || DAT_004A0295 != 0) && DAT_004A0293 == 0) {
        FUN_00422360(player);
        if (DAT_004A0294 != 0) {
            FUN_00424B80(player);
            return;
        }
        FUN_00414C90(player);
        return;
    }
    ++*(int*)((char*)player + 0x98);
    if (*(int*)((char*)player + 0x98) >= 3) {
        *(int*)((char*)player + 0x98) = 0;
        ++*(int*)((char*)player + 0x54);
        if (*(int*)((char*)player + 0x54) > 3) {
            FUN_00422360(player);
            FUN_00427850(player);
            return;
        }
    }
    FUN_004213F0(player);
    FUN_004213C0(FUN_004A2990, player);
}
}
