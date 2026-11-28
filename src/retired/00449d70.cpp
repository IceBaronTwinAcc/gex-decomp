extern "C" {
extern int D_00461178;
extern void (__cdecl *D_00461174)(int);
extern void __cdecl sub_0044B680(void);
extern void __cdecl sub_0044B6C0(int);

void __cdecl sub_00449D70(int runtimeErrorCode)
{
    if (D_00461178 == 1)
        sub_0044B680();
    sub_0044B6C0(runtimeErrorCode);
    D_00461174(255);
}
}