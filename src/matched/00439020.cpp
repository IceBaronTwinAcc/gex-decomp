// Adapted from pc_decomp_backup/src/functions/FUN_00439020.cpp
// Historical source SHA256: 872f63a4e1521517d2afc628feee4a88e7a7d5c248919589704a45512b6d67bf
extern "C" {
extern int DAT_00455c54_DebugVar;
extern const char s_Object_Type_0045f088[];
extern const char D_0045F1E8[];
extern "C" void __cdecl TracePrintf_Debug_00405390(char*, ...);

extern "C" int __cdecl event_wallBreak_00439020(void** object)
{
    if (((unsigned int)object[0x38] & 0x800000) != 0) {
        if (DAT_00455c54_DebugVar > 1) {
            TracePrintf_Debug_00405390((char*)s_Object_Type_0045f088, object[2]);
            TracePrintf_Debug_00405390((char*)D_0045F1E8);
        }
        object[0x38] = (void*)((unsigned int)object[0x38] & 0xff7fffff);
        return 1;
    }
    return 0;
}
}
