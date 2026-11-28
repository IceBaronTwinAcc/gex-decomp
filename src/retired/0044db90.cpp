typedef struct Node {
    struct Node *next;
    struct Node *prev;
    unsigned char _pad0[0x810 - 8];
    void *regionBase;
} Node;
extern "C" {
extern Node D_00461A40;
extern Node *D_00462254;
extern int D_00462250;
extern void *g_heapHandle;
__declspec(dllimport) int __stdcall VirtualFree(void *, unsigned int, unsigned int);
__declspec(dllimport) int __stdcall HeapFree(void *, unsigned int, void *);
void __cdecl sub_0044DB90(Node *region)
{
    VirtualFree(region->regionBase, 0, 0x8000);
    if (D_00462254 == region)
        D_00462254 = region->prev;
    if (region != &D_00461A40) {
        region->prev->next = region->next;
        region->next->prev = region->prev;
        HeapFree(g_heapHandle, 0, region);
    } else {
        D_00462250 = 0;
    }
}
}