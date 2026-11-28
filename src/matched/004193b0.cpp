extern "C" int DAT_0049FB90;

extern "C" int __cdecl SCRIPT_GetParentGroup_004193b0(int script, int **objects)
{
    int *parentObject = objects[87];
    if (parentObject != 0) {
        DAT_0049FB90 = parentObject[20];
        return script;
    }
    DAT_0049FB90 = -1;
    return script;
}
