// Adapted from pc_decomp_backup/src/functions/FUN_00438C30.cpp
// Historical source SHA256: 16642f06a3fa75d71002a23e700a45bcd8334e97cab4e6390fea84c3efff385f
extern "C" {
extern "C" { extern int DAT_00455c54_DebugVar; }
extern "C" char DAT_0045f088[];
extern "C" char D_0045F11C[];
extern "C" void __cdecl TracePrintf_Debug_00405390(const char*, ...);

extern "C" int __cdecl event_45left_00438c30(void* object)
{
    if ((*(int*)((char*)object + 0x6c) & 0x1f000000) == 0x0d000000) {
        if (DAT_00455c54_DebugVar > 1) {
            TracePrintf_Debug_00405390(DAT_0045f088, *(int*)((char*)object + 0x8));
            TracePrintf_Debug_00405390(D_0045F11C);
        }
        return 1;
    }
    return 0;
}
}
