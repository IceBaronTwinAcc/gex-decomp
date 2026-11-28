extern "C" int __cdecl TracePrintf_Debug_00405390(const char* format, int arg1, int arg2);
extern "C" const char D_0045B068[];

extern "C" int __cdecl tiles_trace_removal_coordinates(int object) {
    TracePrintf_Debug_00405390(D_0045B068,
                               *(int *)(object + 0x184) / 2097152,
                               *(int *)(object + 0x188) / 2097152);
    return 0;
}