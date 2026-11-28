extern "C" {
unsigned int* __cdecl FUN_0040C110(int, int);
extern int DAT_00456034;

int __cdecl menu_update_item_and_query_links(int itemFrame, unsigned int operationFlags)
{
    unsigned int* object = FUN_0040C110(0x7b, itemFrame);
    if (operationFlags & 1) object[0x2d] &= 0xfffffffe;
    if (operationFlags & 2) object[0x15] = 0;
    if (operationFlags & 4) object[0x15] = 0xffffffff;
    if (operationFlags & 8) DAT_00456034 = 0;
    if (operationFlags & 0x10) return (int)object[0x28];
    if (operationFlags & 0x20) return (int)object[0x29];
    return 0;
}
}
