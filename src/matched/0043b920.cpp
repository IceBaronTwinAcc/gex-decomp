extern "C" {
void* __cdecl FUN_004195D0(int, int, int, int);
void __cdecl FUN_00419BE0(void*, void*);
void __cdecl FUN_00419B80(void*, int);
extern void** PTR_00464e08;
extern void** PTR_00464e14;
extern int DAT_004A2ABC;
extern int DAT_004A2A04;
extern int DAT_00464e0c;
extern int DAT_00455B8C;
void __cdecl ob259Init_0043b920(void** object, int initFlag)
{
    if ((int)object[0x26] == 0x100) {
        if (initFlag != 0) {
            PTR_00464e08 = (void**)0;
            return;
        }
        PTR_00464e08 = (void**)FUN_004195D0(0x103, (int)object[0x1e], (int)object[0x1f], (int)object[3]);
        if (PTR_00464e08 != 0) {
            PTR_00464e08[0x14] = 0;
            PTR_00464e08[0x15] = 0;
            PTR_00464e08[0x17] = 0;
            if (PTR_00464e08 != 0 && PTR_00464e14 != 0) {
                FUN_00419BE0(PTR_00464e08, PTR_00464e14);
            }
        }
        DAT_004A2ABC = 0;
        object[0x14] = 0;
        object[0x18] = 0;
        DAT_004A2A04 = 0;
        DAT_00464e0c = 1;
        DAT_00455B8C = 1;
        FUN_00419B80(object, 0);
    }
}
}
// Rejudge after verified metadata repair.
