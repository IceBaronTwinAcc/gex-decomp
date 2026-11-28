extern "C" __declspec(dllimport) void __stdcall RtlUnwind(void*, void*, void*, void*);
extern "C" void __stdcall sub_0044F5EA(void* targetFrame, void* targetIp, void* exceptionRecord, void* returnValue) {
    RtlUnwind(targetFrame, targetIp, exceptionRecord, returnValue);
}