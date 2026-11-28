extern "C" int DAT_0049fb90;
extern "C" int *DAT_004a27fc;

extern "C" int __cdecl SCRIPT_TrackGXPositionX_00418220(int script, int *object)
{
    int ancestor;
    int parent;

    ancestor = object[0x57];
    if (ancestor == 0) {
        ancestor = object[0x1e];
    } else {
        parent = *(int *)(ancestor + 0x15c);
        while (parent != 0) {
            ancestor = *(int *)(ancestor + 0x15c);
            parent = *(int *)(ancestor + 0x15c);
        }
        ancestor = *(int *)(ancestor + 0x78);
    }
    DAT_0049fb90 = DAT_004a27fc[0x1e] - ancestor;
    return script;
}
