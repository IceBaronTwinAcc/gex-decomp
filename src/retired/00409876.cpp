extern "C" __declspec(dllimport) s32 __stdcall DirectDrawCreate(void*, void*, void*);
extern "C" s32 __stdcall sub_00409876(void* guid, void* directDraw, void* outer) {
    return DirectDrawCreate(guid, directDraw, outer);
}