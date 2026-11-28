typedef unsigned int u32;
typedef struct ExceptionEntry { u32 code; u32 kind; u32 handler; } ExceptionEntry;
extern "C" {
extern u32 D_00461418[];
extern u32 D_00461488;
extern u32 D_0046148C;
extern u32 D_00461494;
extern u32 D_00461498;
ExceptionEntry *__cdecl sub_0044AB20(u32 code);
__declspec(dllimport) int __stdcall UnhandledExceptionFilter(void *exceptionInfo);
int __cdecl sub_0044A9C0(u32 code, void *exceptionInfo)
{
    ExceptionEntry *entry = sub_0044AB20(code);
    u32 handler;
    u32 savedContext;
    u32 savedException;
    if (entry == 0 || entry->handler == 0)
        return UnhandledExceptionFilter(exceptionInfo);
    handler = entry->handler;
    if (handler == 5) {
        entry->handler = 0;
        return 1;
    }
    if (handler == 1)
        return -1;
    savedContext = D_00461498;
    D_00461498 = (u32)exceptionInfo;
    if (entry->kind == 8) {
        u32 *record;
        u32 count;
        if ((int)(D_00461488 + D_0046148C) > (int)D_00461488) {
            count = D_0046148C;
            record = (u32 *)D_00461418 + D_00461488 * 3;
            do {
                *record = 0;
                record += 3;
                --count;
            } while (count != 0);
        }
        savedException = D_00461494;
        if (entry->code == 0xc000008e)
            D_00461494 = 0x83;
        else if (entry->code == 0xc0000090)
            D_00461494 = 0x81;
        else if (entry->code == 0xc0000091)
            D_00461494 = 0x84;
        else if (entry->code == 0xc0000093)
            D_00461494 = 0x85;
        else if (entry->code == 0xc000008d)
            D_00461494 = 0x82;
        else if (entry->code == 0xc000008f)
            D_00461494 = 0x86;
        else if (entry->code == 0xc0000092)
            D_00461494 = 0x8a;
        ((int (__cdecl *)(...))handler)(8, D_00461494);
        D_00461494 = savedException;
    } else {
        entry->handler = 0;
        ((int (__cdecl *)(...))handler)(entry->kind);
    }
    D_00461498 = savedContext;
    return -1;
}
}