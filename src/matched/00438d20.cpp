extern "C" {
extern "C" { extern int DAT_00455c54_DebugVar; }
extern char DAT_0045f088[];
extern char D_0045F150[];
extern "C" void __cdecl TracePrintf_Debug_00405390(const char*, ...);
extern "C" int __cdecl event_topWall_00438d20(void* object)
{
    if ((*(int*)((char*)object + 0x6c) & 0x1f000000) == 0x03000000) {
        if (DAT_00455c54_DebugVar > 1) {
            TracePrintf_Debug_00405390(DAT_0045f088, *(int*)((char*)object + 0x8));
            TracePrintf_Debug_00405390(D_0045F150);
        }
        return 1;
    }
    return 0;
}
}