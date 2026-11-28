/* VC4 _doexit: reconstructed from the 45-instruction target at 0x004497C0.
 *
 * NOT byte-verifiable with the pinned compiler (CL 10.00.5270, /O2 /G5 /Oy /GR-):
 * the target is MSVC-5/6-era /O2 codegen.  It emits memory-operand compares
 *   cmp dword ptr [D_00461140], 1        cmp dword ptr [esp+0x14], 0
 *   cmp dword ptr [D_0044A44DC], 0       cmp edi, dword ptr [D_0044A44DC]
 * and schedules the first compare *before* the callee-save pushes.
 * Measured locally with the project's own CL.EXE:
 *   /O2 /G5 /Oy   -> push ebx; mov eax,[g]; push esi; cmp eax,1   (always a load)
 *   /O2 /G5       -> still loads (and ebp-relative args)
 *   /O1 /G5 /Oy   -> cmp [g],1 and cmp [esp+x],0, but push ebp; mov ebp,esp and
 *                    ebp-relative arguments, which the target does not have.
 * volatile / const / pointer-to-global / switch / goto spellings were probed for
 * the compare; none changes CL 10.00's /O2 load.  Body semantics below are the
 * CRT doexit: terminate process if already terminating, mark termination, run
 * atexit callbacks unless quick, run both __initterm ranges, ExitProcess unless
 * returning to the caller.
 */
typedef void (__cdecl *ExitCallback)(void);
extern "C" {
extern int D_00461140;
extern int D_0046113C;
extern unsigned char D_00461138;
extern int *D_004A44D8;
extern int *D_004A44DC;
extern ExitCallback D_00451014[];
extern ExitCallback D_0045101C[];
extern ExitCallback D_00451020[];
extern ExitCallback D_00451024[];
__declspec(dllimport) void * __stdcall GetCurrentProcess(void);
__declspec(dllimport) int __stdcall TerminateProcess(void *, unsigned int);
__declspec(dllimport) void __stdcall ExitProcess(unsigned int);
void __cdecl _initterm(ExitCallback *, ExitCallback *);

void __cdecl _doexit(int code, int quick, int retcaller)
{
    if (D_00461140 == 1)
        TerminateProcess(GetCurrentProcess(), code);
    D_0046113C = 1;
    D_00461138 = (unsigned char)retcaller;
    if (!quick) {
        if (D_004A44DC != 0) {
            int *p = D_004A44D8 - 1;
            while (p >= D_004A44DC) {
                if (*p)
                    ((ExitCallback)*p)();
                p--;
            }
        }
        _initterm(D_00451014, D_0045101C);
    }
    _initterm(D_00451020, D_00451024);
    if (!retcaller) {
        D_00461140 = 1;
        ExitProcess(code);
    }
}
}
