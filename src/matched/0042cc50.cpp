// Adapted from pc_decomp_backup/src/functions/FUN_0042CC50.cpp
// Historical source SHA256: 29474efe7e95792ea68a74afefc78f56e1a0b3988a28c32010e22b439b074722
extern "C" {
extern "C" void __cdecl LST_Init_0042cc50(int *list)
{
    list[2] = (int)list;
    *list = (int)(list + 1);
    list[1] = 0;
}
}
