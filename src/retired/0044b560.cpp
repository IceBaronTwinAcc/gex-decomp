typedef unsigned long DWORD;
typedef unsigned long SIZE_T;
typedef void* HANDLE;
extern "C" {
HANDLE heap_004a43c4;
HANDLE (__stdcall *HeapCreate_004a5514)(DWORD, SIZE_T, SIZE_T);
int (__stdcall *HeapDestroy_004a551c)(HANDLE);
int __sbh_new_region(void);
int __heap_init(void) {
    heap_004a43c4 = HeapCreate_004a5514(1, 0x1000, 0);
    if (heap_004a43c4 == 0) return 0;
    if (__sbh_new_region() == 0) {
        HeapDestroy_004a551c(heap_004a43c4);
        return 0;
    }
    return 1;
}
}