/* context.h for GEX: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
#if defined(_MSC_VER) && _MSC_VER < 1310  /* Visual C++ before 2003 has __int64, not long long */
typedef signed __int64 s64;
typedef unsigned __int64 u64;
#else
typedef signed long long s64;
typedef unsigned long long u64;
#endif
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))

/* Windows globals: define them here WITHOUT `extern` (for example `int g_counter;`). With `extern`, MinGW
 * assumes the name may come from a DLL and loads it through an extra pointer, which never matches the
 * game's direct RIP-relative access. Imported functions are the exception: declare those
 * `__declspec(dllimport)`, which is exactly the indirect call through the import table the game makes. */
