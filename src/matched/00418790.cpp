extern "C" int DAT_0049FB90;

extern "C" int __cdecl SCRIPT_GetCLIDObjType_00418790(int script, void** object)
{
    void* obj = object[0x5e];
    if (obj != 0) {
        DAT_0049FB90 = *(int*)((char*)obj + 8);
        return script;
    }
    DAT_0049FB90 = -1;
    return script;
}
